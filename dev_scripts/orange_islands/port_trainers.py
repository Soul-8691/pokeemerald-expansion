#!/usr/bin/env python3
"""Port the trainers and trainer front pics that Orange Islands Beta 5.7 changes from FireRed.

Reads `data.trainers.stats` and `graphics.trainers.sprites.front` from both ROMs
(addresses come from the Hex Maniac Advance .toml next to each ROM). Entries whose
party / picture is the same as in FireRed are skipped; the rest is written as:
  - graphics/trainers/front_pics/orange_islands/*.png
  - TRAINER_PIC_OI_*, TRAINER_CLASS_OI_* and TRAINER_OI_* constants
  - generated blocks (between BEGIN/END markers) in the trainer sources

Run from the repository root; it is safe to run again:
    python dev_scripts/orange_islands/port_trainers.py [--dir ..] [--list]
Requires Pillow.
"""
import argparse
import re
import struct
import sys
from collections import Counter
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from port_overworlds import ROOT, Rom, camel, put_block, write_png  # noqa: E402

PICS = "graphics/trainers/front_pics/orange_islands"
VANILLA_COUNT = 624  # trainers_frlg.party entries before the generated block
FLAG_SPACE = 1024    # MAX_TRAINERS_COUNT_FRLG: one saved flag per trainer, multiple of 8

# Orange Islands `graphics.trainers.sprites.front` index -> name.
PIC_NAMES = {
    80: "RITCHIE", 81: "GULZAR", 106: "TAD", 112: "PRIMA", 113: "BUTCH", 114: "CASSIDY",
    115: "TEAM_ROCKET_TRIO", 116: "BROCK", 117: "MISTY", 118: "CISSY", 119: "DANNY",
    120: "RUDY", 121: "LUANA", 122: "TRACEY", 124: "GARY", 125: "DRAKE", 126: "MARINA",
    127: "KAY", 132: "TUBER_M", 135: "ASH",
}
# FireRed front pic index -> the expansion's TRAINER_PIC_* with the same pixels.
VANILLA_PICS = {
    18: "KINDLER", 60: "POKEMON_RANGER_M", 82: "YOUNGSTER_FRLG", 83: "BUG_CATCHER_FRLG",
    84: "LASS_FRLG", 85: "SAILOR_FRLG", 86: "CAMPER_FRLG", 87: "PICNICKER_FRLG",
    88: "POKEMANIAC_FRLG", 90: "HIKER_FRLG", 92: "BURGLAR_FRLG", 94: "FISHERMAN_FRLG",
    95: "SWIMMER_M_FRLG", 97: "GAMER_FRLG", 98: "BEAUTY_FRLG", 99: "SWIMMER_F_FRLG",
    100: "PSYCHIC_M_FRLG", 101: "ROCKER_FRLG", 102: "JUGGLER_FRLG", 103: "TAMER_FRLG",
    104: "BIRD_KEEPER_FRLG", 105: "BLACK_BELT_FRLG", 107: "SCIENTIST_FRLG",
    109: "ROCKET_GRUNT_M_FRLG", 110: "COOLTRAINER_M_FRLG", 111: "COOLTRAINER_F_FRLG",
    123: "GENTLEMAN_FRLG", 137: "ROCKET_GRUNT_F_FRLG", 138: "PSYCHIC_F_FRLG",
    139: "CRUSH_GIRL_FRLG", 140: "TUBER_F_FRLG", 142: "POKEMON_RANGER_M_FRLG",
    143: "POKEMON_RANGER_F_FRLG", 145: "RUIN_MANIAC_FRLG",
}
# `data.trainers.classes.names` index -> (name for constants, matching expansion class).
# The expansion class is reused only if its name and prize money equal the hack's.
CLASSES = {
    0: ("PKMN_TRAINER", None), 2: ("ACTRESS", None), 18: ("KINDLER", "KINDLER"),
    44: ("PKMN_TRAINER", None), 46: ("PKMN_RANGER", "PKMN_RANGER"), 57: ("YOUNGSTER", "YOUNGSTER_FRLG"),
    58: ("BUG_CATCHER", "BUG_CATCHER_FRLG"), 59: ("LASS", "LASS_FRLG"), 60: ("SAILOR", "SAILOR_FRLG"),
    61: ("CAMPER", "CAMPER_FRLG"), 62: ("PICNICKER", "PICNICKER_FRLG"), 63: ("POKEMANIAC", "POKEMANIAC_FRLG"),
    65: ("HIKER", "HIKER_FRLG"), 67: ("BURGLAR", "BURGLAR_FRLG"), 69: ("FISHERMAN", "FISHERMAN_FRLG"),
    70: ("SWIMMER_M", "SWIMMER_M_FRLG"), 72: ("GAMER", "GAMER_FRLG"), 73: ("BEAUTY", "BEAUTY_FRLG"),
    74: ("SWIMMER_F", "SWIMMER_F_FRLG"), 75: ("PSYCHIC", "PSYCHIC_FRLG"), 76: ("ROCKER", "ROCKER_FRLG"),
    77: ("JUGGLER", "JUGGLER_FRLG"), 78: ("TAMER", "TAMER_FRLG"), 79: ("BIRD_KEEPER", "BIRD_KEEPER_FRLG"),
    80: ("BLACK_BELT", "BLACK_BELT_FRLG"), 82: ("SCIENTIST", "SCIENTIST_FRLG"), 84: ("ORANGE_CREW", None),
    85: ("TEAM_ROCKET", "TEAM_ROCKET_FRLG"), 86: ("COOLTRAINER", "COOLTRAINER_FRLG"),
    88: ("GENTLEMAN", "GENTLEMAN_FRLG"),
    # The expansion prints the player-chosen rival name for its FRLG rival and champion classes.
    89: ("RIVAL", None), 90: ("CHAMPION", None),
    99: ("CRUSH_GIRL", "CRUSH_GIRL_FRLG"), 100: ("TUBER", "TUBER_FRLG"),
    102: ("PKMN_RANGER", "PKMN_RANGER_FRLG"), 104: ("ARCHEOLOGIST", None),
}
STORY_CLASSES = {0, 2, 44, 84, 89, 90}  # TRAINER_OI_MISTY rather than TRAINER_OI_PKMN_TRAINER_MISTY
# FireRed plays one of three tunes; names as already used in trainers_frlg.party.
MUSIC = {1: "Cute", 2: "Cute", 9: "Cute", 3: "Dangerous", 6: "Dangerous", 7: "Dangerous"}
AI = {1: "Check Bad Move", 2: "Try To Faint", 4: "Check Viability"}
SPECIES = {29: "Nidoran F", 32: "Nidoran M", 83: "Farfetchd", 122: "Mr Mime"}

CHARS = {0x00: " ", 0x1B: "é", 0x2D: "&", 0x53: "{PK}", 0x54: "{MN}", 0xAB: "!", 0xAC: "?", 0xAD: ".", 0xAE: "-", 0xB4: "'",
         0xB5: "♂", 0xB6: "♀"}
CHARS.update({0xA1 + i: str(i) for i in range(10)})
CHARS.update({0xBB + i: chr(65 + i) for i in range(26)})
CHARS.update({0xD5 + i: chr(97 + i) for i in range(26)})


class TrainerRom(Rom):
    def __init__(self, directory, stem):  # no overworld parsing
        self.data = (directory / f"{stem}.gba").read_bytes()
        self.toml = (directory / f"{stem}.toml").read_text(encoding="utf-8")

    def text(self, address, size):
        raw = self.data[address:address + size].split(b"\xFF")[0]
        return "".join(CHARS[c] for c in raw)

    def names(self, anchor, size, count):
        address, _ = self.anchor(anchor)
        return [self.text(address + size * i, size) for i in range(count)]

    def trainer(self, index):
        d, a = self.data, self.anchor("data.trainers.stats")[0] + 40 * index
        kind, cls, music, pic = d[a:a + 4]
        items = struct.unpack_from("<4H", d, a + 16)
        double, ai, count, _ = struct.unpack_from("<4I", d, a + 24)
        party, mon, size = [], self.pointer(a + 36), 16 if kind & 1 else 8
        for _ in range(count if mon is not None else 0):
            iv, level, species, item = struct.unpack_from("<4H", d, mon)
            moves = struct.unpack_from("<4H", d, mon + (8 if kind & 2 else 6)) if kind & 1 else ()
            party.append({"iv": iv * 31 // 255, "level": level, "species": species,
                          "item": item if kind & 2 else 0, "moves": [m for m in moves if m]})
            mon += size
        return {"class": cls, "music": music & 0x7F, "female": music >> 7, "pic": pic, "name": self.text(a + 4, 12),
                "items": [i for i in items if i], "double": double, "ai": ai, "party": party}

    def trainer_count(self):
        return int(re.search(r"\](\d+)$", self.anchor("data.trainers.stats")[1])[1])

    def prize_money(self):
        address, _ = self.anchor("data.trainers.money")
        table = {}
        while self.data[address] != 0xFF:
            table[self.data[address]] = self.data[address + 1]
            address += 4
        return table, self.data[address + 1]  # last entry is the default

    def lz(self, a):
        size, out = int.from_bytes(self.data[a + 1:a + 4], "little"), bytearray()
        assert self.data[a] == 0x10
        a += 4
        while len(out) < size:
            flags = self.data[a]
            a += 1
            for bit in range(7, -1, -1):
                if flags >> bit & 1:
                    b = self.data[a] << 8 | self.data[a + 1]
                    a += 2
                    for _ in range((b >> 12) + 3):
                        out.append(out[-(b & 0xFFF) - 1])
                else:
                    out.append(self.data[a])
                    a += 1
                if len(out) >= size:
                    break
        return bytes(out[:size])

    def pics(self):
        sprites, _ = self.anchor("graphics.trainers.sprites.front")
        palettes, _ = self.anchor("graphics.trainers.palettes.front")
        return [(self.lz(self.pointer(sprites + 8 * i))[:0x800],
                 struct.unpack("<16H", self.lz(self.pointer(palettes + 8 * i))[:32]))
                for i in range((palettes - sprites) // 8)]


def visible(pic):
    """Pixels as colours, so that palette order and the transparent colour do not matter."""
    return [pic[1][v] & 0x7FFF if v else None for b in pic[0] for v in (b & 15, b >> 4)]


def enum_names(header, prefix):
    """value -> constant for the enum members written as `PREFIX_X = number`."""
    text = (ROOT / "include/constants" / header).read_text(encoding="utf-8")
    return {int(m[2]): m[1] for m in re.finditer(rf"^\s*{prefix}_(\w+) = (\d+),", text, re.M)}


def plain(name):
    return re.sub(r"[^a-z0-9♂♀é]", "", name.replace("{PKMN}", "pkmn").replace("{PK}{MN}", "pkmn").lower())


def human(constant):
    return constant.replace("_", " ").title()


def differing(fire, orange):
    """Orange Islands trainer indices whose party is not vanilla."""
    trainers = [orange.trainer(i) for i in range(orange.trainer_count())]
    vanilla = [fire.trainer(i) for i in range(fire.trainer_count())]
    known = [(t["name"], t["party"]) for t in vanilla]
    # A nameless filler entry is skipped if FireRed has its party anywhere, not only at the same index.
    return trainers, [i for i, t in enumerate(trainers) if t["party"] != vanilla[i]["party"]
                      and (t["name"], t["party"]) not in known]


def differing_pics(fire, orange):
    old = [visible(p) for p in fire.pics()]
    pics = orange.pics()
    return pics, [i for i, p in enumerate(pics) if visible(p) not in old]


def constants(trainers, new):
    """index -> TRAINER_OI_* name (without the prefix); repeats get _2, _3... like TEAM_ROCKET_GRUNT_2."""
    used, result = Counter(), {}
    for i in new:
        t = trainers[i]
        name = re.sub(r"\W+", "_", t["name"].upper()).strip("_") or "UNNAMED"
        cls = CLASSES[t["class"]][0]
        story = t["class"] in STORY_CLASSES or name in ("BUTCH", "CASSIDY")
        base = name if story else f"{cls}_{name}"
        used[base] += 1
        result[i] = base if used[base] == 1 else f"{base}_{used[base]}"
    return result


def expansion_classes():
    text = (ROOT / "src/battle_main.c").read_text(encoding="utf-8")
    return {m[1]: (m[2].replace("[", "").replace("]", ""), int(m[3] or 5), m[4])
            for m in re.finditer(r"\[TRAINER_CLASS_(\w+)\] =\s*\{ _\(\"(.*?)\"\)(?:, (\d+))?(?:, (.*?))? \},", text)}


def pick_classes(orange, trainers, new):
    """class index -> (constant, None if reused else (display name, money, ball))"""
    names = orange.names("data.trainers.classes.names", 13, 107)
    money, default = orange.prize_money()
    existing, result = expansion_classes(), {}
    for c in sorted({trainers[i]["class"] for i in new}):
        constant, base = CLASSES[c]
        pay = money.get(c, default)
        if base:
            name, base_pay, ball = existing[base]
            if plain(name) == plain(names[c]) and base_pay == pay:
                result[c] = (base, None)
                continue
        else:
            ball = None
        shown = names[c].replace("{PK}{MN}", "{PKMN}")
        shown = re.sub(r"[^{} ]+(?![^{]*\})", lambda m: m[0].capitalize(), shown)
        shown = re.sub(r"^(\{PKMN\} )?(.*)$", r"\1[\2]", shown)
        result[c] = (f"OI_{constant}", (shown, pay, ball))
    return result


def replace_line(path, pattern, line):
    file = ROOT / path
    text, count = re.subn(pattern, lambda _: line, file.read_bytes().decode("utf-8"), flags=re.M)
    assert count == 1, (path, pattern)
    if text.encode("utf-8") != file.read_bytes():  # an untouched header saves a full rebuild
        file.write_bytes(text.encode("utf-8"))


def main():
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("--dir", type=Path, default=ROOT.parent, help="folder holding the ROMs and TOMLs")
    parser.add_argument("--list", action="store_true", help="only print what would be ported")
    args = parser.parse_args()
    fire = TrainerRom(args.dir, "FireRed")
    orange = TrainerRom(args.dir, "Orange Islands Beta 5.7")

    pics, new_pics = differing_pics(fire, orange)
    trainers, new = differing(fire, orange)
    names = constants(trainers, new)
    classes = pick_classes(orange, trainers, new)
    if args.list:
        for i in new_pics:
            print(f"pic {i:3} TRAINER_PIC_OI_{PIC_NAMES.get(i, '?')}")
        for i in new:
            print(f"trainer {i:3} TRAINER_OI_{names[i]}")
        return
    if set(new_pics) != set(PIC_NAMES):
        sys.exit(f"PIC_NAMES out of date: {sorted(set(new_pics) ^ set(PIC_NAMES))}")
    total = VANILLA_COUNT + len(new)
    if total > FLAG_SPACE:
        sys.exit(f"{total} trainers do not fit in {FLAG_SPACE} trainer flags")

    def block(path, label, body, before, **kwargs):
        put_block(path, label, body, before, script="port_trainers.py", **kwargs)

    # Front pics
    (ROOT / PICS).mkdir(parents=True, exist_ok=True)
    ids, graphics, table = [], [], []
    for i in new_pics:
        name, note = PIC_NAMES[i], f"// Orange Islands ROM index {i}"
        ident, file = camel(name), f"{PICS}/{name.lower()}.png"
        write_png(ROOT / file, {"w": 64, "h": 64, "colors": pics[i][1]}, [pics[i][0]])
        ids.append(f"    TRAINER_PIC_OI_{name}, {note}")
        graphics.append(f'{note}\nconst u32 gTrainerFrontPic_OI_{ident}[] = INCGFX_U32("{file}", ".4bpp.smol");\n'
                        f'const u16 gTrainerPalette_OI_{ident}[] = INCGFX_U16("{file}", ".gbapal");\n')
        back = ""
        if name == "ASH":  # the player; port_intro.py writes the picture
            back_file = "graphics/trainers/back_pics/oi_ash.png"
            graphics.append(f'const u8 gTrainerBackPic_OI_Ash[] = INCGFX_U8("{back_file}", ".4bpp"); // Orange Islands ROM index 0\n'
                            f'const u16 gTrainerBackPicPalette_OI_Ash[] = INCGFX_U16("{back_file}", ".gbapal");\n')
            back = "\n        .backPic = TRAINER_BACK_PIC(5, gTrainerBackPic_OI_Ash, gTrainerBackPicPalette_OI_Ash, sBackAnims_Kanto),"
        table.append(f"    [TRAINER_PIC_OI_{name}] = {note}\n    {{\n        .frontPic = "
                     f"TRAINER_FRONT_PIC(gTrainerFrontPic_OI_{ident}, gTrainerPalette_OI_{ident}),{back}\n    }},")
    header, source = "include/constants/trainers.h", "src/data/graphics/trainers.h"
    block(header, "trainer pics", "\n".join(ids), "    TRAINER_PIC_COUNT,")
    block(source, "trainer pics", "\n".join(graphics), "#define TRAINER_FRONT_PIC(")
    block(source, "trainer pic table", "\n".join(table), "};", last=True)

    # Classes
    added = {}  # constant -> (indices, data); two indices can be the same class
    for c, (constant, data) in classes.items():
        if data:
            added.setdefault(constant, ([], data))[0].append(c)
            assert added[constant][1] == data, constant

    def class_note(indices):
        return f"// Orange Islands ROM class ind{'ex' if len(indices) == 1 else 'ices'} {', '.join(map(str, indices))}"

    block(header, "trainer classes", "\n".join(f"    TRAINER_CLASS_{c}, {class_note(x)}" for c, (x, _) in added.items()),
          "\n    TRAINER_CLASS_COUNT,")
    block("src/battle_main.c", "trainer classes", "\n".join(
        f'    {f"[TRAINER_CLASS_{c}] =":<38} {{ _("{name}"), {pay}{f", {ball}" if ball else ""} }}, {class_note(x)}'
        for c, (x, (name, pay, ball)) in added.items()),
        "};\n\nstatic void (*const sTurnActionsFuncsTable[])(void) =")
    # FireRed gives these two classes the gym leader / champion themes.
    block("src/battle_main.c", "victory music", "        case TRAINER_CLASS_OI_ORANGE_CREW:\n        case TRAINER_CLASS_OI_CHAMPION:\n"
          "            PlayBGM(MUS_RG_VICTORY_GYM_LEADER);\n            break;",
          "        default:\n            PlayBGM(MUS_VICTORY_TRAINER);")
    block("src/pokemon.c", "champion music", "        case TRAINER_CLASS_OI_CHAMPION:", "        case TRAINER_CLASS_CHAMPION_FRLG:\n")
    block("src/pokemon.c", "leader music", "        case TRAINER_CLASS_OI_ORANGE_CREW:", "        case TRAINER_CLASS_LEADER_FRLG:\n")

    # Trainers
    species, moves = enum_names("species.h", "SPECIES"), enum_names("moves.h", "MOVE")
    header_text = (ROOT / "include/constants/items.h").read_text(encoding="utf-8")
    known_items = {}
    for name in re.findall(r"^\s*ITEM_(\w+) = \w+,", header_text, re.M):
        known_items.setdefault(plain(name), name)  # old spellings are aliases below the current one
    items = {}
    address, _ = orange.anchor("data.items.stats")

    def item(i):
        if i not in items:
            items[i] = human(known_items[plain(orange.text(address + 44 * i, 14))])
        return items[i]

    entries = []
    for i in new:
        t = trainers[i]
        pic = f"OI_{PIC_NAMES[t['pic']]}" if t["pic"] in PIC_NAMES else VANILLA_PICS[t["pic"]]
        lines = [f"/* Orange Islands ROM index {i} */", f"=== TRAINER_OI_{names[i]} ===",
                 f"Name: [{t['name'].title()}]",  # [] still gets a terminator, a missing name does not
                 f"Class: {human(classes[t['class']][0])}", f"Pic: {human(pic)}",
                 f"Gender: {'Female' if t['female'] else 'Male'}", f"Music: {MUSIC.get(t['music'], 'Serious')}"]
        if t["items"]:
            lines.append("Items: " + " / ".join(map(item, t["items"])))
        lines.append(f"Double Battle: {'Yes' if t['double'] else 'No'}")
        lines.append("AI: " + " / ".join(n for bit, n in AI.items() if t["ai"] & bit))
        assert not t["ai"] & ~7
        for m in t["party"]:
            name = SPECIES.get(m["species"]) or human(species[m["species"]])
            iv = " / ".join(f"{m['iv']} {s}" for s in ("HP", "Atk", "Def", "SpA", "SpD", "Spe"))
            lines += ["", name + (f" @ {item(m['item'])}" if m["item"] else ""), f"Level: {m['level']}", f"IVs: {iv}"]
            lines += [f"- {human(moves[x])}" for x in m["moves"]]
        entries.append("\n".join(lines) + "\n")
    party = ROOT / "src/data/trainers_frlg.party"
    if not party.read_bytes().endswith(b"\n"):
        party.write_bytes(party.read_bytes() + b"\n")
    block("src/data/trainers_frlg.party", "trainers", "\n" + "\n".join(entries), None, comment="/* {} */")

    opponents = "include/constants/opponents_frlg.h"
    block(opponents, "trainers", "\n".join(f"#define {f'TRAINER_OI_{names[i]}':<42} {VANILLA_COUNT + n} // Orange Islands ROM index {i}"
                                           for n, i in enumerate(new)), "\n// NOTE: Because each Trainer uses a flag")
    replace_line(opponents, r"^//       only space for \d+ additional", f"//       only space for {FLAG_SPACE - total} additional")
    replace_line(opponents, r"^#define TRAINERS_COUNT_FRLG .*$", f"#define TRAINERS_COUNT_FRLG                      {total}")
    replace_line(opponents, r"^#define MAX_TRAINERS_COUNT_FRLG .*$", f"#define MAX_TRAINERS_COUNT_FRLG                  {FLAG_SPACE}")
    print(f"{len(new_pics)} front pics, {len(added)} classes, {len(new)} trainers ({total} of {FLAG_SPACE} flags)")


if __name__ == "__main__":
    main()
