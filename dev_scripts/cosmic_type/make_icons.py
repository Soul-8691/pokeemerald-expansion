#!/usr/bin/env python3
"""Type icons of the Cosmic type (type 18 in ../pokefirered's cosmic branch).

  * graphics/interface/menu_info.png: the icon from ../pokefirered (cosmic branch checked out)
  * the others do not exist there, so they are drawn here in the same purple and blue

Safe to run again:  python dev_scripts/cosmic_type/make_icons.py
"""
import io
from pathlib import Path

from PIL import Image

ROOT = Path(__file__).resolve().parents[2]
TYPES = ROOT / "graphics/types"
FRAME = 22  # TYPE_COSMIC
PURPLE = (164, 65, 164)

GLYPHS = {
    "C": (".ff.", "f..f", "f...", "f...", "f...", "f..f", ".ff."), "O": (".ff.", "f..f", "f..f", "f..f", "f..f", "f..f", ".ff."),
    "S": (".ff.", "f..f", "f...", ".ff.", "...f", "f..f", ".ff."), "M": ("f...f", "ff.ff", "f.f.f", "f.f.f", "f...f", "f...f", "f...f"),
    "I": ("f", "f", "f", "f", "f", "f", "f"),
}
STAR = ("....2...", "....2...", "...222..", ".2222222", "...222..", "....2...", "....2...")


def write_text(image, x0, y0):
    """White letters (15) with a shadow (14)"""
    dots, x = set(), x0
    for letter in "COSMIC":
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
    data = io.BytesIO()
    image.save(data, "PNG")
    path.write_bytes(data.getvalue())


def taller(old, height):
    image = Image.new("P", (old.width, height))
    image.putpalette(old.getpalette())
    image.paste(old.crop((0, 0, old.width, min(old.height, height))), (0, 0))
    return image


def summary_icons():
    """Fairy's icons, which use the same palette (move_types_2.pal), in other colours"""
    for folder in (TYPES, TYPES / "tera"):
        image = Image.open(folder / "fairy.png").copy()
        for y in range(16):
            for x in range(32):
                v = image.getpixel((x, y))
                image.putpixel((x, y), {0: 0, 9: 1, 11: 3}.get(v, 11 if y < 8 else 4))
        write_text(image, 2, 4)
        save(image, folder / "cosmic.png")


def battle_icon():
    path = TYPES / "battle_icons2.pal"
    lines = path.read_text().splitlines()
    lines[3 + 13] = "%d %d %d" % PURPLE  # was free
    text = ("\r\n".join(lines) + "\r\n").encode()
    if path.read_bytes() != text:
        path.write_bytes(text)
    image = taller(Image.open(TYPES / "battle_icons2.png"), 11 * 16)
    colors = [int(v) for line in lines[3:] for v in line.split()]
    image.putpalette(colors)
    for y in range(16):
        for x in range(8):
            star = 2 <= y <= 8 and STAR[y - 2][x] == "2"
            image.putpixel((x, 160 + y), 0 if y > 11 else 1 if x == 0 or y in (0, 11) else 2 if star else 13)
    save(image, TYPES / "battle_icons2.png")


def menu_icon():
    theirs = Image.open(ROOT.parent / "pokefirered/graphics/interface/menu_info.png").convert("RGB").crop((32, 0, 64, 12))
    path = ROOT / "graphics/interface/menu_info.png"
    image = Image.open(path).copy()
    colors = image.getpalette()[:48]
    index = {tuple(colors[i * 3:i * 3 + 3]): i for i in range(15, -1, -1)}
    for y in range(12):
        for x in range(32):
            image.putpixel((96 + x, y), index[theirs.getpixel((x, y))])
    save(image, path)


def bxpy_icon():
    path = ROOT / "graphics/bxpy/types.png"
    image = taller(Image.open(path), (FRAME + 1) * 16)
    for y in range(16):  # the shape of the ??? icon. Colours 16-31 are move_types_2.pal's place
        for x in range(16):
            image.putpixel((x, FRAME * 16 + y), 20 if image.getpixel((x, 160 + y)) else 0)
    for y, row in enumerate(STAR):
        for x, c in enumerate(row):
            if c == "2":
                image.putpixel((4 + x, FRAME * 16 + 4 + y), 31)
    save(image, path)


if __name__ == "__main__":
    summary_icons()
    battle_icon()
    menu_icon()
    bxpy_icon()
