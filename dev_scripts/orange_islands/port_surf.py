#!/usr/bin/env python3
"""Lapras that Orange Islands shows instead of the surf blob while surfing on a Lapras (species 131).

The table at 0xB00FB8 holds the species, the normal and shiny palettes and the sprite templates of the
body (0xB01008) and of the head (0xB00FCC), which is drawn in front of the player.

Safe to run again:  python dev_scripts/orange_islands/port_surf.py
"""
from oi_rom import ROM, MapRom
from port_crystal import ROOT, save, write_pal
from port_overworlds import rgb

from PIL import Image

TABLE, FRAMES, SIZE = 0xB00FB8, 6, 32
OUT = ROOT / "graphics/field_effects"


def sheet(rom, template, colors):
    image = Image.new("P", (FRAMES * SIZE, SIZE))
    image.putpalette([v for c in colors for v in c])
    images = rom.u32(template + 12) - ROM
    for f in range(FRAMES):
        address = rom.u32(images + 8 * f) - ROM
        assert rom.u16(images + 8 * f + 4) == SIZE * SIZE // 2
        for i in range(SIZE * SIZE):
            byte = rom.data[address + i // 2]
            tile, pixel = divmod(i, 64)
            image.putpixel((f * SIZE + tile % 4 * 8 + pixel % 8, tile // 4 * 8 + pixel // 8), byte >> 4 if i & 1 else byte & 15)
    return image


def main():
    rom = MapRom(ROOT.parent, "Orange Islands Beta 5.7")
    assert rom.u16(TABLE) == 131
    normal, shiny = ([rgb(rom.u16(rom.u32(TABLE + k) - ROM + 2 * i)) for i in range(16)] for k in (4, 8))
    (OUT / "palettes/orange_islands").mkdir(parents=True, exist_ok=True)
    write_pal(OUT / "palettes/orange_islands/surf_lapras.pal", normal)
    write_pal(OUT / "palettes/orange_islands/surf_lapras_shiny.pal", shiny)
    save(sheet(rom, rom.u32(TABLE + 12) - ROM, normal), OUT / "pics/orange_islands/surf_lapras.png")
    save(sheet(rom, TABLE + 20, normal), OUT / "pics/orange_islands/surf_lapras_front.png")


if __name__ == "__main__":
    main()
