#!/usr/bin/env python3
"""Port the Orange Islands trainer card: front with four badge slots, badges, and the colors for each number of stars.

    python dev_scripts/orange_islands/port_trainer_card.py

Can be run again. Used by src/graphics.c and src/trainer_card.c; the other parts of the card are the same as FireRed's.
"""
import struct
import sys
from pathlib import Path

from PIL import Image

sys.path.insert(0, str(Path(__file__).resolve().parent))
import oi_tilesets  # noqa: E402
from oi_rom import MapRom  # noqa: E402
from port_overworlds import ROOT  # noqa: E402

OUT = "graphics/trainer_card/orange_islands"
FRONT, FRONT_SIZE = 0x3CC6F0, 30 * 20 * 2
BADGES, BADGE_PALETTE = 0x89530, 0x3CD2E0  # the first is a pointer in LoadCardGfx
PALETTES = {"blue": 0xE99198, "green": 0x3CCFE0, "bronze": 0x3CD0A0, "silver": 0x3CD160, "gold": 0x3CD220}  # 0 to 4 stars


def main():
    o = MapRom(ROOT.parent, "Orange Islands Beta 5.7")
    (ROOT / OUT).mkdir(parents=True, exist_ok=True)
    for name, a in PALETTES.items():
        lines = ["JASC-PAL", "0100", "48"] + ["%d %d %d" % oi_tilesets.rgb(c) for c in struct.unpack_from("<48H", o.data, a)]
        oi_tilesets.put(ROOT / OUT / f"{name}.pal", ("\r\n".join(lines) + "\r\n").encode())
    front = o.lz(FRONT)
    assert len(front) == FRONT_SIZE
    oi_tilesets.put(ROOT / OUT / "front.bin", front)
    badges = o.lz(o.pointer(BADGES))
    assert len(badges) == 16 * 2 * 32
    image = Image.new("P", (128, 16))
    image.putpalette([v for c in struct.unpack_from("<16H", o.data, BADGE_PALETTE) for v in oi_tilesets.rgb(c)])
    for t in range(32):
        tile = bytes(n for b in badges[32 * t:32 * t + 32] for n in (b & 15, b >> 4))
        image.paste(Image.frombytes("P", (8, 8), tile), (t % 16 * 8, t // 16 * 8))
    image.save(ROOT / OUT / "badges.png", bits=4, optimize=False)


if __name__ == "__main__":
    main()
