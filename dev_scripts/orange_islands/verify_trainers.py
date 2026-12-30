#!/usr/bin/env python3
"""Compare every TRAINER_OI_* trainer and TRAINER_PIC_OI_* picture with the Orange Islands ROM.

Run after `make firered`:
    python dev_scripts/orange_islands/verify_trainers.py [--dir ..]
Trainers, classes and palettes are read back from the built ROM. The pictures are
compressed in a format of the expansion's own, so their PNGs are compared instead.
"""
import argparse
import re
import struct
import subprocess
import sys
from pathlib import Path

from PIL import Image

sys.path.insert(0, str(Path(__file__).resolve().parent))
from port_overworlds import ROOT, camel  # noqa: E402
from port_trainers import (CHARS, MUSIC, PIC_NAMES, PICS, VANILLA_COUNT, VANILLA_PICS, TrainerRom,  # noqa: E402
                           constants, differing, differing_pics, plain)

# struct Trainer / struct TrainerMon in include/data.h
TRAINER_SIZE, MON_SIZE, CLASS_SIZE = 52, 36, 16
CLASS_AT = 28  # trainerClass, two bytes of bitfields starting at +1 and +2, trainerPic at +4, trainerName
MUSIC_IDS = {"Cute": "CUTE", "Serious": "SERIOUS", "Dangerous": "DANGEROUS"}


def enum(header, first):
    """constant -> value for the enum in `header` that contains `first`."""
    text = (ROOT / "include/constants" / header).read_text(encoding="utf-8")
    text = re.sub(r"//[^\n]*|/\*.*?\*/", "", text, flags=re.S)
    body = next(b for b in re.findall(r"enum[^{;]*\{([^}]*)\}", text) if re.search(rf"\b{first}\b", b))
    values, value = {}, 0
    for m in re.finditer(r"(\w+)\s*(?:=\s*(\w+))?\s*(?:,|$)", body):
        if m[2]:
            value = int(m[2], 0) if m[2][0].isdigit() else values.get(m[2], value)
        values[m[1]] = value
        value += 1
    return values


def main():
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("--dir", type=Path, default=ROOT.parent)
    args = parser.parse_args()
    fire = TrainerRom(args.dir, "FireRed")
    orange = TrainerRom(args.dir, "Orange Islands Beta 5.7")
    rom, symbols, sizes = (ROOT / "pokefirered.gba").read_bytes(), {}, {}
    for line in subprocess.check_output(["arm-none-eabi-nm", "-S", str(ROOT / "pokefirered.elf")], text=True).splitlines():
        parts = line.split()
        if len(parts) == 4:
            symbols[parts[3]], sizes[parts[3]] = int(parts[0], 16) - 0x8000000, int(parts[1], 16)

    def text(address, size):  # skips the control codes that [brackets] in the sources may add
        return "".join(CHARS.get(c, "") for c in rom[address:address + size].split(b"\xFF")[0])

    pics_enum = enum("trainers.h", "TRAINER_PIC_NONE")
    music_enum = enum("trainers.h", "TRAINER_ENCOUNTER_MUSIC_MALE")
    items_text = (ROOT / "include/constants/items.h").read_text(encoding="utf-8")
    berry = re.search(r"FIRST_BERRY_INDEX = (\d+)", items_text)[1]
    items = {plain(name): int(value) for name, value in
             re.findall(r"^\s*ITEM_(\w+) = (\d+),", items_text.replace("= FIRST_BERRY_INDEX", f"= {berry}"), re.M)}
    item_table, _ = orange.anchor("data.items.stats")
    opponents = dict(re.findall(r"#define (TRAINER_OI_\w+)\s+(\d+)", (ROOT / "include/constants/opponents_frlg.h").read_text(encoding="utf-8")))

    def item(i):
        return items[plain(orange.text(item_table + 44 * i, 14))] if i else 0

    class_names = orange.names("data.trainers.classes.names", 13, 107)
    money, default = orange.prize_money()
    trainers, new = differing(fire, orange)
    names = constants(trainers, new)
    total = VANILLA_COUNT + len(new)
    # gTrainers[DIFFICULTY_COUNT][TRAINERS_COUNT]: use the difficulty that is filled in.
    table, size = symbols["gTrainers"], TRAINER_SIZE
    assert sizes["gTrainers"] % (size * total) == 0, "struct Trainer or TRAINERS_COUNT changed"
    normal = next(d for d in range(sizes["gTrainers"] // size // total)
                  if struct.unpack_from("<I", rom, table + (d * total + 1) * size + 8)[0])
    bad = mons = 0
    for i in new:
        want = trainers[i]
        at = table + (normal * total + int(opponents[f"TRAINER_OI_{names[i]}"])) * size
        ai, party = struct.unpack_from("<QI", rom, at)
        cls, bits, bits2, _, pic = rom[at + CLASS_AT:at + CLASS_AT + 5]
        checks = {
            "ai": (ai, want["ai"]),
            "items": ([x for x in struct.unpack_from("<4H", rom, at + 12) if x], [item(x) for x in want["items"]]),
            "music": (bits & 31, music_enum[f"TRAINER_ENCOUNTER_MUSIC_{MUSIC_IDS[MUSIC.get(want['music'], 'Serious')]}"]),
            "gender": (bits >> 6 & 1, want["female"]),
            "double": (bits2 & 3, want["double"]),
            "party size": (bits2 >> 5 & 7, len(want["party"])),
            "pic": (pic, pics_enum["TRAINER_PIC_" + (f"OI_{PIC_NAMES[want['pic']]}" if want["pic"] in PIC_NAMES
                                                     else VANILLA_PICS[want["pic"]])]),
            "name terminator": (0xFF in rom[at + CLASS_AT + 5:at + CLASS_AT + 16], True),
            "name": (text(at + CLASS_AT + 5, 11).upper(), want["name"]),
        }
        info = symbols["gTrainerClasses"] + CLASS_SIZE * cls
        checks["class name"] = (plain(text(info, 13)), plain(class_names[want["class"]]))
        checks["prize money"] = (rom[info + 13] or 5, money.get(want["class"], default))
        for n, m in enumerate(want["party"]):
            a = party - 0x8000000 + MON_SIZE * n
            iv, *moves, species, held = struct.unpack_from("<I6H", rom, a + 8)
            checks[f"mon {n}"] = ((species, rom[a + 26], held, [iv >> 5 * k & 31 for k in range(6)], [x for x in moves if x]),
                                  (m["species"], m["level"], item(m["item"]), [m["iv"]] * 6, m["moves"]))
            mons += 1
        errors = [f"{k}: built {a}, expected {b}" for k, (a, b) in checks.items() if a != b]
        if errors:
            bad += 1
            print(f"{i} {names[i]}: " + "; ".join(errors))
    print(f"{len(new)} trainers, {mons} Pokemon compared, {bad} trainers differ")

    pics, new_pics = differing_pics(fire, orange)
    wrong = 0
    for i in new_pics:
        tiles, colors = pics[i]
        ident = camel(PIC_NAMES[i])
        palette = struct.unpack_from("<16H", rom, symbols[f"gTrainerPalette_OI_{ident}"])
        image = Image.open(ROOT / PICS / f"{PIC_NAMES[i].lower()}.png")
        px = image.load()
        same = image.size == (64, 64) and all(
            px[t % 8 * 8 + r % 8, t // 8 * 8 + r // 8] == tiles[k // 2] >> 4 * (k & 1) & 15
            for k in range(4096) for t, r in [divmod(k, 64)])
        slot = symbols["gTrainerPicInfo"] + 8 * pics_enum[f"TRAINER_PIC_OI_{PIC_NAMES[i]}"]
        front = struct.unpack_from("<I", rom, slot)[0] - 0x8000000
        linked = struct.unpack_from("<2I", rom, front) == tuple(
            0x8000000 + symbols[f"{kind}_OI_{ident}"] for kind in ("gTrainerFrontPic", "gTrainerPalette"))
        if not (same and linked and palette == tuple(c & 0x7FFF for c in colors)):
            wrong += 1
            print(f"pic {i} {PIC_NAMES[i]}: pixels {same}, table entry {linked}, palette {palette}")
    print(f"{len(new_pics)} front pics compared, {wrong} differ")
    sys.exit(bool(bad or wrong))


if __name__ == "__main__":
    main()
