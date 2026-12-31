"""Convert the "moon" tileset (../moon_tileset/moon) to data/tilesets/secondary/moon_frlg.

Usage: python dev_scripts/moon_tileset/port_moon.py [source folder]

The source already has triple-layer metatiles, FireRed's tile numbering (secondary tiles start
at 640) and only uses palettes 7, 8, 9 and 12, so all that has to change is:
  - the metatile attributes: Emerald's 2 bytes -> FireRed's 4 bytes. FireRed takes wild encounters
    from the attributes and not from the behavior, so MB_CAVE also gets the land encounter bit.
  - tiles taken from the primary tileset (metatile 134's middle layer), which belonged to another
    project's primary tileset and are part of the water in FireRed's: cleared.
"""
import shutil
import struct
import sys
from pathlib import Path

from PIL import Image

REPO = Path(__file__).resolve().parents[2]
SRC = Path(sys.argv[1]) if len(sys.argv) > 1 else REPO.parent / "moon_tileset" / "moon"
DST = REPO / "data" / "tilesets" / "secondary" / "moon_frlg"

FIRST_SECONDARY_TILE = 640
MB_CAVE = 0x08
ENCOUNTER_LAND = 1 << 24
# Each folder's suffix is the first tile it replaces, except for the comet's
ANIMS = {"star_a_22": 22, "cross_23": 23, "cross_24": 24, "comet": 53, "star_a_85": 85, "star_b_86": 86, "star_b_87": 87}


def tiles_of(image):
    return [image.crop((x, y, x + 8, y + 8)).tobytes() for y in range(0, image.height, 8) for x in range(0, image.width, 8)]


def save_4bpp(src, dst):
    image = Image.open(src)
    assert image.mode == "P" and max(image.tobytes()) < 16, src
    dst.parent.mkdir(parents=True, exist_ok=True)
    image.putpalette(image.getpalette()[:48])
    image.save(dst, bits=4)
    return tiles_of(image)


tiles = save_4bpp(SRC / "tiles.png", DST / "tiles.png")

(DST / "palettes").mkdir(exist_ok=True)
for i in range(16):
    shutil.copyfile(SRC / f"palettes/{i:02}.pal", DST / f"palettes/{i:02}.pal")

metatiles = list(struct.unpack("<3072H", (SRC / "metatiles.bin").read_bytes()))
for i, entry in enumerate(metatiles):
    tile, palette = entry & 0x3FF, entry >> 12
    if entry and tile < FIRST_SECONDARY_TILE:
        print(f"metatile {i // 12}: cleared primary tile {tile} (palette {palette})")
        metatiles[i] = 0
    elif entry:
        assert tile - FIRST_SECONDARY_TILE < len(tiles) and 7 <= palette <= 12, (i, hex(entry))
(DST / "metatiles.bin").write_bytes(struct.pack("<3072H", *metatiles))

attributes = []
for i, attribute in enumerate(struct.unpack("<256H", (SRC / "metatile_attributes.bin").read_bytes())):
    assert attribute < 0x100, (i, hex(attribute))  # behavior only, no layer type
    attributes.append(attribute | (ENCOUNTER_LAND if attribute == MB_CAVE else 0))
    if attribute:
        print(f"metatile {i}: behavior {attribute:#x}")
(DST / "metatile_attributes.bin").write_bytes(struct.pack("<256I", *attributes))

for name, first_tile in ANIMS.items():
    for frame in sorted((SRC / "anim" / name).glob("*.png")):
        frame_tiles = save_4bpp(frame, DST / "anim" / name / frame.name)
        if frame.stem == "0":  # the first frame is what's in tiles.png
            assert frame_tiles == tiles[first_tile:first_tile + len(frame_tiles)], frame
shutil.copyfile(SRC / "anim/sparkle_12.pal", DST / "anim/sparkle_12.pal")
