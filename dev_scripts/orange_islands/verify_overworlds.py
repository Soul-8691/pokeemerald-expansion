#!/usr/bin/env python3
"""Compare every OBJ_EVENT_GFX_OI_* sprite in a built ROM with the Orange Islands ROM.

Run after `make firered`:
    python dev_scripts/orange_islands/verify_overworlds.py [--dir ..] [--sheet out.png]
"""
import argparse
import re
import struct
import subprocess
import sys
from pathlib import Path

from PIL import Image

sys.path.insert(0, str(Path(__file__).resolve().parent))
from port_overworlds import FRAME_ORDER, NAMES, ROOT, Rom, camel, rgb  # noqa: E402


def main():
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("--dir", type=Path, default=ROOT.parent)
    parser.add_argument("--sheet", help="also draw the built sprites' first frames to this image")
    args = parser.parse_args()
    orange = Rom(args.dir, "Orange Islands Beta 5.7")
    rom = (ROOT / "pokefirered.gba").read_bytes()
    symbols = {}
    for line in subprocess.check_output(["arm-none-eabi-nm", str(ROOT / "pokefirered.elf")], text=True).splitlines():
        parts = line.split()
        if len(parts) == 3:
            symbols[parts[2]] = int(parts[0], 16) - 0x8000000

    # Enum values, straight from the header the game uses.
    header = (ROOT / "include/constants/event_objects.h").read_text(encoding="utf-8")
    enum = re.search(r"enum[^{]*\{([^}]*OBJ_EVENT_GFX_OI_[^}]*)\}", header).group(1)
    ids, value = {}, 0
    for m in re.finditer(r"^\s*(\w+)\s*(?:=\s*(\w+))?\s*,", enum, re.M):
        value = (int(m[2], 0) if m[2][0].isdigit() else ids[m[2]]) if m[2] else value
        ids[m[1]] = value
        value += 1

    palettes, at = {}, symbols["sObjectEventSpritePalettes"]
    while True:
        p, tag = struct.unpack_from("<IH", rom, at)
        if not p:
            break
        palettes.setdefault(tag, struct.unpack_from("<16H", rom, p - 0x8000000))
        at += 8

    bad, frames_checked, thumbs = 0, 0, []
    for index, name in NAMES.items():
        want = orange.sprites[index]
        slot = symbols["gObjectEventGraphicsInfoPointers"] + 4 * ids[f"OBJ_EVENT_GFX_OI_{name}"]
        info = struct.unpack_from("<I", rom, slot)[0] - 0x8000000
        errors = []
        if info != symbols[f"gObjectEventGraphicsInfo_OI_{camel(name)}"]:
            errors.append("pointer table entry")
        _, tag, _, size, w, h = struct.unpack_from("<HHHHhh", rom, info)
        images = struct.unpack_from("<I", rom, info + 28)[0] - 0x8000000
        if (w, h) != (want["w"], want["h"]) or size != w * h // 2:
            errors.append("dimensions")
        colors = palettes[tag]
        if colors[1:] != want["colors"][1:]:
            errors.append("palette")
        data = struct.unpack_from("<I", rom, images)[0] - 0x8000000
        for n, source in enumerate(FRAME_ORDER.get(index, range(len(want["frames"])))):
            frames_checked += 1
            if rom[data + n * size:data + (n + 1) * size] != want["frames"][source]:
                errors.append(f"frame {n}")
        if errors:
            bad += 1
            print(index, name, errors)
        thumbs.append((w, h, rom[data:data + size], colors))
    print(f"{len(NAMES)} sprites, {frames_checked} frames checked, {bad} with differences")

    if args.sheet:
        sheet = Image.new("RGB", (16 * 66, -(-len(thumbs) // 16) * 66), (200, 220, 200))
        for n, (w, h, data, colors) in enumerate(thumbs):
            cw, ch = (64, 32) if w == 128 else (w, h)
            tile = Image.new("RGB", (w, h), (200, 220, 200))
            for i, byte in enumerate(data):
                c, rest = divmod(i, cw * ch // 2)
                t, rest = divmod(rest, 32)
                x = c % (w // cw) * cw + t % (cw // 8) * 8 + rest % 4 * 2
                y = c // (w // cw) * ch + t // (cw // 8) * 8 + rest // 4
                for dx, v in ((0, byte & 15), (1, byte >> 4)):
                    if v:
                        tile.putpixel((x + dx, y), rgb(colors[v]))
            tile.thumbnail((64, 64))
            sheet.paste(tile, (n % 16 * 66, n // 16 * 66))
        sheet.save(args.sheet)
    sys.exit(bool(bad))


if __name__ == "__main__":
    main()
