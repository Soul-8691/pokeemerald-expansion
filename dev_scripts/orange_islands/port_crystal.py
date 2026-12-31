#!/usr/bin/env python3
"""Graphics of Crystal Onix (Orange Islands species 409) and of the Crystal type (type 23).

  * front/back: Orange Islands' pictures are the expansion's Onix pixel for pixel, with other colour
    numbers. So this takes the expansion's (which have a second frame) and the hack's colours.
  * icon: from the Orange Islands ROM. Footprint: Onix's, as in the hack.
  * overworld (follower) sprite: Onix's in the hack's colours; the hack has no six-frame sheet.
  * type icons: Orange Islands never drew one, so these are made here in the expansion's style.

Safe to run again:  python dev_scripts/orange_islands/port_crystal.py
"""
import io
import shutil
import struct
from pathlib import Path

from PIL import Image

from oi_rom import MapRom
from verify_maps import lz77

ROOT = Path(__file__).resolve().parents[2]
SPECIES = 409
ONIX, OUT = ROOT / "graphics/pokemon/onix", ROOT / "graphics/pokemon/crystal_onix"
CRYSTAL = (115, 205, 180)

GLYPHS = {
    "C": (".ff.", "f..f", "f...", "f...", "f...", "f..f", ".ff."), "R": ("fff.", "f..f", "f..f", "fff.", "f..f", "f..f", "f..f"),
    "Y": ("f.f", "f.f", "f.f", ".f.", ".f.", ".f.", ".f."), "S": (".ff.", "f..f", "f...", ".ff.", "...f", "f..f", ".ff."),
    "T": ("fff", ".f.", ".f.", ".f.", ".f.", ".f.", ".f."), "L": ("f...", "f...", "f...", "f...", "f...", "f...", "ffff"),
}
GEM = ("....2...", "...222..", "..22222.", "..2.222.", "..2.222.", "..22222.", "...222..", "....2...")


def write_text(image, x0, y0):
    """White letters (15) with a shadow (14)"""
    dots, x = set(), x0
    for letter in "CRYSTL":
        dots |= {(x + i, y0 + j) for j, row in enumerate(GLYPHS[letter]) for i, c in enumerate(row) if c == "f"}
        x += len(GLYPHS[letter][0]) + 1
    for dx, dy in ((1, 0), (0, 1), (1, 1)):
        for x, y in dots:
            image.putpixel((x + dx, y + dy), 14)
    for dot in dots:
        image.putpixel(dot, 15)


def save(image, path):
    """Only touches the file if the picture changed, so that make does not rebuild it"""
    if path.exists():
        old = Image.open(path)
        if old.size == image.size and old.tobytes() == image.tobytes() and old.getpalette() == image.getpalette():
            return
    path.parent.mkdir(parents=True, exist_ok=True)
    data = io.BytesIO()
    image.save(data, "PNG")
    path.write_bytes(data.getvalue())


def write_pal(path, colors):
    colors = (list(colors) + [(0, 0, 0)] * 16)[:16]
    text = "JASC-PAL\r\n0100\r\n16\r\n" + "".join("%d %d %d\r\n" % tuple(c) for c in colors)
    if not path.exists() or path.read_bytes() != text.encode():
        path.write_bytes(text.encode())


def read_pal(path):
    return [tuple(map(int, line.split())) for line in path.read_text().splitlines()[3:]]


def recolored(path, colors):
    image = Image.open(path).copy()
    image.putpalette([v for c in colors for v in c])
    return image


def pokemon():
    rom = MapRom(ROOT.parent, "Orange Islands Beta 5.7")
    entry = lambda name, size: rom.pointer(rom.anchor(name)[0] + size * SPECIES)  # noqa: E731
    OUT.mkdir(parents=True, exist_ok=True)

    def tiles(data, width):
        rows = len(data) // 32 // width
        image = Image.new("P", (width * 8, rows * 8))
        for i, b in enumerate(data):
            tile, rest = divmod(i, 32)
            x, y = tile % width * 8 + rest % 4 * 2, tile // width * 8 + rest // 4
            image.putpixel((x, y), b & 15)
            image.putpixel((x + 1, y), b >> 4)
        return image

    pairs = {}  # colour number in the expansion's picture -> {colour number in Orange Islands': pixels}
    for picture, name in (("anim_front.png", "front"), ("back.png", "back")):
        mine = Image.open(ONIX / picture).crop((0, 0, 64, 64)).tobytes()
        theirs = tiles(lz77(rom.data, entry(f"graphics.pokemon.sprites.{name}", 8)), 8).tobytes()
        assert all((a == 0) == (b == 0) for a, b in zip(mine, theirs)), f"{name}: not Onix's outline"
        for a, b in zip(mine, theirs):
            pairs.setdefault(a, {}).setdefault(b, 0)
            pairs[a][b] += 1
    match = {a: max(b, key=b.get) for a, b in pairs.items()}
    battle = {}
    for name in ("normal", "shiny"):
        raw = struct.unpack("<16H", lz77(rom.data, entry(f"graphics.pokemon.palettes.{name}", 8))[:32])
        colors = [tuple((c >> s & 31) * 8 for s in (0, 5, 10)) for c in raw]
        battle[name] = colors
        write_pal(OUT / f"{name}.pal", [colors[match.get(i, 0)] if i in match else (0, 0, 0) for i in range(16)])
    for picture in ("anim_front.png", "back.png"):
        save(recolored(ONIX / picture, read_pal(OUT / "normal.pal")), OUT / picture)

    icon = tiles(rom.data[(a := entry("graphics.pokemon.icons.sprites", 4)):a + 1024], 4)
    index = rom.data[rom.anchor("graphics.pokemon.icons.index")[0] + SPECIES]
    assert index == 0  # .iconPalIndex
    icon.putpalette([v for c in read_pal(ROOT / "graphics/pokemon/icon_palettes/pal0.pal") for v in c])
    save(icon, OUT / "icon.png")
    if not (OUT / "footprint.png").exists():
        shutil.copyfile(ONIX / "footprint.png", OUT / "footprint.png")

    # dark to light: which of the hack's colours (None: black, a number: mixed from two) replace Onix's greys
    greys = read_pal(ONIX / "overworld_normal.pal")
    ramp = sorted((i for i in range(1, 9)), key=lambda i: sum(greys[i]))
    for name, colors in battle.items():
        between = tuple((a + b) // 2 for a, b in zip(colors[4], colors[6]))
        shades = [(0, 0, 0), colors[5], colors[1], colors[2], colors[4], between, colors[3], (248, 248, 248)]
        new = [greys[0]] + [(0, 0, 0)] * 15
        for i, color in zip(ramp, shades):
            new[i] = color
        write_pal(OUT / f"overworld_{name}.pal", new)
    save(recolored(ONIX / "overworld.png", read_pal(OUT / "overworld_normal.pal")), OUT / "overworld.png")


def type_icons():
    folder = ROOT / "graphics/types"
    colors = [v for c in read_pal(folder / "move_types_3.pal") for v in c]
    fill, dark = 11, 12
    for name in ("mystery", "tera/stellar"):
        old = Image.open(folder / f"{name}.png")
        new = Image.new("P", old.size)
        new.putpalette(colors)
        edge = {"mystery": (11, 12), "tera/stellar": (5, 6)}[name]
        for y in range(old.height):
            for x in range(old.width):
                v = old.getpixel((x, y))
                new.putpixel((x, y), v if v in (0, 13) and y in (0, 15) or v == 0 else dark if v in edge else fill)
        write_text(new, 2, 4)
        save(new, folder / f"{'tera/' if '/' in name else ''}crystal.png")

    image = Image.open(folder / "battle_icons2.png").copy()  # the tenth place is free
    for y in range(12):
        for x in range(8):
            image.putpixel((x, 144 + y), 1 if x == 0 or y in (0, 11) else 2 if 2 <= y <= 9 and GEM[y - 2][x] == "2" else 12)
    palette = read_pal(folder / "battle_icons2.pal")
    palette[12] = CRYSTAL
    image.putpalette([v for c in palette for v in c])
    save(image, folder / "battle_icons2.png")
    write_pal(folder / "battle_icons2.pal", palette)

    path = ROOT / "graphics/interface/menu_info.png"
    image = Image.open(path).copy()
    for y in range(12):
        for x in range(32):
            corner = y in (0, 11) and x in (0, 31)
            image.putpixel((64 + x, y), 0 if corner else 6 if y < 6 else 7)
    write_text(image, 64 + 2, 2)
    save(image, path)

    path = ROOT / "graphics/bxpy/types.png"
    old = Image.open(path)
    image = Image.new("P", old.size)
    image.putpalette(old.getpalette())
    image.paste(old, (0, 0))
    for y in range(16):  # the shape of the ??? icon. Colours 32-47 are move_types_3.pal's place
        for x in range(16):
            image.putpixel((x, 336 + y), 46 if old.getpixel((x, 160 + y)) else 0)
    for y, row in enumerate(GEM):
        for x, c in enumerate(row):
            if c == "2":
                image.putpixel((3 + x, 336 + 4 + y), 47)
            elif 2 <= x <= 6 and 2 < y < 5:
                image.putpixel((3 + x, 336 + 4 + y), 45)
    save(image, path)


if __name__ == "__main__":
    pokemon()
    type_icons()
