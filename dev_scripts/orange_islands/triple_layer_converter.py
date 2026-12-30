#!/usr/bin/env python3
"""Convert every tileset in data/tilesets to triple-layer metatiles.

This is https://gist.github.com/SBird1337/ccfa47b5ef41c454b637735d4574592a (linked from
https://github.com/pret/pokeemerald/wiki/Triple-layer-metatiles), extended for pokeemerald-expansion:
the gist only knows Emerald's 2-byte metatile attributes and skips FireRed's 4-byte ones, which is
every *_frlg tileset. Behaviour for 2-byte tilesets is the same as the gist's.

A converted tileset has 12 tiles per metatile: 4 bottom, 4 middle, 4 top. The layer type bits of the
attributes are cleared. Tilesets that are already converted are skipped, so it can be run again.

    python dev_scripts/orange_islands/triple_layer_converter.py [--tsroot data/tilesets]
"""
import argparse
import os
import struct
import sys

NORMAL, COVERED, SPLIT, TRIPLE = range(4)

# attribute size: (struct format, layer mask, layer shift)
FORMATS = {2: ('H', 0xF000, 12), 4: ('I', 0x60000000, 29)}


def to_triple(tiles, layer, next_tiles=None):
    """8 tiles of a vanilla metatile -> 12 tiles. next_tiles is only used by Orange Islands' TRIPLE."""
    tiles = list(tiles)
    if layer == NORMAL:
        return [0] * 4 + tiles
    if layer == COVERED:
        return tiles + [0] * 4
    if layer == SPLIT:
        return tiles[:4] + [0] * 4 + tiles[4:]
    if layer == TRIPLE and next_tiles is not None:
        return tiles + list(next_tiles[:4])
    return [0] * 12


def convert(directory):
    name = os.path.basename(directory)
    metatiles_path = os.path.join(directory, 'metatiles.bin')
    attributes_path = os.path.join(directory, 'metatile_attributes.bin')
    for path in (metatiles_path, attributes_path):
        if not os.path.exists(path):
            return f'[SKIP] {name}: no {os.path.basename(path)}'
    metatiles = open(metatiles_path, 'rb').read()
    attributes = open(attributes_path, 'rb').read()

    size = 4 if name.endswith('_frlg') or name.startswith('oi_') else 2
    count = len(attributes) // size
    if len(metatiles) == count * 24:
        return f'[SKIP] {name}: already converted'
    if len(metatiles) != count * 16 or len(attributes) % size:
        return f'[ERR] {name}: {len(metatiles)} bytes of metatiles for {len(attributes)} bytes of attributes'

    fmt, mask, shift = FORMATS[size]
    new_metatiles, new_attributes = [], []
    for i, attribute in enumerate(struct.unpack(f'<{count}{fmt}', attributes)):
        tiles = struct.unpack_from('<8H', metatiles, i * 16)
        new_metatiles += to_triple(tiles, (attribute & mask) >> shift)
        new_attributes.append(attribute & ~mask)
    with open(metatiles_path, 'wb') as f:
        f.write(struct.pack(f'<{len(new_metatiles)}H', *new_metatiles))
    with open(attributes_path, 'wb') as f:
        f.write(struct.pack(f'<{count}{fmt}', *new_attributes))
    return f'[OK] {name}: {count} metatiles, {size}-byte attributes'


def main():
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument('--tsroot', default='data/tilesets')
    args = parser.parse_args()
    results = []
    for level in ('primary', 'secondary'):
        root = os.path.join(args.tsroot, level)
        for name in sorted(os.listdir(root)):
            if os.path.isdir(os.path.join(root, name)):
                results.append(convert(os.path.join(root, name)))
    print('\n'.join(results))
    sys.exit(any(r.startswith('[ERR]') for r in results))


if __name__ == '__main__':
    main()
