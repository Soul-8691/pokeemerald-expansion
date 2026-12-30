#!/usr/bin/env python3
"""Compare the built pokefirered ROM with the Orange Islands ROM. Run after `make firered`.

Reads the maps back from the built ROM (addresses from the .elf symbol table), so everything from
port_maps.py through mapjson and the linker is covered:
  * every map: size, blocks, border, header, connections, objects, warps, triggers, signs
  * every metatile a map uses: the pixels of each layer, colours included, against the layer nibble
  * every text that has an address comment: byte for byte
  * the wild Pokémon of every ported map, the encounter type of its tiles, and where it lets you dive or surface
  * the graphics of the surfing Lapras
  * every FireRed tileset the triple layer converter touched: same layers as before

    PYTHONIOENCODING=utf-8 python dev_scripts/orange_islands/verify_maps.py
"""
import re
import struct
import subprocess
import sys
from collections import Counter, defaultdict
from functools import lru_cache
from pathlib import Path

from oi_rom import MapRom, new_maps
from map_names import map_names
from oi_tilesets import behavior_numbers

ROOT = Path(__file__).resolve().parents[2]
ROM = 0x8000000
TIMES_OF_DAY = 4
BEFORE = "4d196713c8"  # the last commit with two-layer metatiles
MAP_GROUPS = int(re.search(r"MAP_GROUPS_COUNT\D+(\d+)", (ROOT / "include/constants/map_groups.h").read_text())[1])
problems, passed = Counter(), Counter()


def check(what, good, detail=""):
    if good:
        passed[what] += 1
    else:
        problems[what] += 1
        if problems[what] <= 8:
            print(f"  {what}: {detail}")


def symbols(path):
    """name -> address, from an ELF32's .symtab"""
    d = path.read_bytes()
    offset, size, count = struct.unpack_from("<I", d, 0x20)[0], *struct.unpack_from("<HH", d, 0x2E)
    sections = [struct.unpack_from("<10I", d, offset + size * i) for i in range(count)]
    table = next(s for s in sections if s[1] == 2)
    names, out = sections[table[6]][4], {}
    for a in range(table[4], table[4] + table[5], 16):
        name, value = struct.unpack_from("<II", d, a)
        if name:
            end = d.index(b"\0", names + name)
            out[d[names + name:end].decode()] = value
    return out


def lz77(d, a):
    size, out = int.from_bytes(d[a + 1:a + 4], "little"), bytearray()
    a += 4
    while len(out) < size:
        flags = d[a]
        a += 1
        for bit in range(8):
            if len(out) >= size:
                break
            if flags & 0x80 >> bit:
                n, back = (d[a] >> 4) + 3, ((d[a] & 15) << 8 | d[a + 1]) + 1
                a += 2
                for _ in range(n):
                    out.append(out[-back])
            else:
                out.append(d[a])
                a += 1
    return bytes(out[:size])


class Graphics:
    """Pixels of tiles for a primary/secondary pair"""

    def __init__(self, tiles, palettes):
        self.tiles, self.palettes = tiles, palettes

    @lru_cache(maxsize=None)
    def tile(self, entry):
        number, flip_x, flip_y, palette = entry & 0x3FF, entry >> 10 & 1, entry >> 11 & 1, entry >> 12
        raw = self.tiles[number * 32:number * 32 + 32].ljust(32, b"\0")
        rows = [[p for b in raw[4 * y:4 * y + 4] for p in (b & 15, b >> 4)] for y in range(8)]
        rows = [r[::-1] if flip_x else r for r in (rows[::-1] if flip_y else rows)]
        return tuple(self.palettes[palette * 16 + p] & 0x7FFF if p else None for r in rows for p in r)

    def layer(self, entries):
        return tuple(self.tile(e) for e in entries)


EMPTY = ((None,) * 64,) * 4


BEHAVIORS = behavior_numbers()


def main():
    orange, fire = MapRom(ROOT.parent, "Orange Islands Beta 5.7"), MapRom(ROOT.parent, "FireRed")
    elf = next(p for p in (ROOT / "pokefirered.elf", *ROOT.glob("*firered*.elf")) if p.exists())
    new, syms = elf.with_suffix(".gba").read_bytes(), symbols(elf)
    maps = new_maps(fire, orange)
    names = map_names(orange, maps)
    u16 = lambda a: struct.unpack_from("<H", new, a)[0]  # noqa: E731
    u32 = lambda a: struct.unpack_from("<I", new, a)[0]  # noqa: E731
    ptr = lambda a: u32(a) - ROM if u32(a) else None  # noqa: E731
    group_table, header_of = syms["gMapGroups"] - ROM, {syms[n] - ROM: k for k, n in names.items()}
    number_to_oi = {}
    group_starts = [(ptr(group_table + 4 * g), g) for g in range(MAP_GROUPS)
                    if ROM <= u32(group_table + 4 * g) < ROM + len(new)]
    for start, g in group_starts:
        for n in range(256):
            h = u32(start + 4 * n) - ROM
            if h in header_of:
                number_to_oi[g, n] = header_of[h]
            elif not 0 < h < len(new):
                break
    check("maps in gMapGroups", set(number_to_oi.values()) == set(maps), set(maps) - set(number_to_oi.values()))

    flags, pairs, gfx, items = defaultdict(set), {}, defaultdict(set), defaultdict(set)

    def script_ok(kind, k, theirs, mine):
        mine_null, their_null = mine == 0, theirs in (0, ROM)
        check("event scripts", mine_null == their_null, f"{names[k]} {kind} {theirs:x} -> {mine:x}")
        if not their_null and theirs - ROM < len(orange.data):
            pairs.setdefault(theirs, set()).add(mine)

    sheets_built = [(f.read_bytes(), f.with_suffix("")) for f in (ROOT / "build/assets/data/tilesets").glob("*/*/tiles.png.4bpp.*")]

    def unpacked(t):  # the expansion's own compression: find the compressed file and read what went into it
        found = [f for packed, f in sheets_built if new.startswith(packed, t)]
        if not found:
            raise SystemExit(f"no compressed tile sheet matches the ROM at {t:X}")
        return found[0].read_bytes()

    graphics = {}
    for k, m in maps.items():
        name, h = names[k], syms[names[k]] - ROM
        theirs, a = orange.layout(m["layout"]), ptr(h)
        w, height, border, blocks, primary, secondary = struct.unpack_from("<2i4I", new, a)
        bw, bh = new[a + 25], new[a + 26]
        check("layout sizes", (w, height, bw, bh, new[a + 24]) == (theirs["w"], theirs["h"], theirs["bw"], theirs["bh"], 1), name)
        used = set()
        for what, mine, their in (("map blocks", struct.unpack_from(f"<{w * height}H", new, blocks - ROM), orange.blocks(theirs)),
                                  ("border blocks", struct.unpack_from(f"<{bw * bh}H", new, border - ROM), orange.borders(theirs))):
            check(what, mine == tuple(their), name)
            used |= {b & 0x3FF for b in their}
        # Tilesets
        key = (theirs["prim"], theirs["sec"])
        if key not in graphics:
            old, now = [orange.tileset(x) for x in key], [struct.unpack_from("<BBBB5I", new, x - ROM) for x in (primary, secondary)]
            check("tileset kind", all(bool(n[1]) == bool(o["secondary"]) for n, o in zip(now, old)), name)
            sheets, palettes = [], []
            for rom, sources in ((orange.data, [(o["compressed"], o["tiles"], o["palettes"]) for o in old]),
                                 (new, [(n[0] & 1, n[4] - ROM, n[5] - ROM) for n in now])):
                part = [(lz77(rom, t) if rom is orange.data else unpacked(t)) if c else rom[t:t + 32 * size] for (c, t, _), size in zip(sources, (640, 384))]
                sheets.append(part[0][:640 * 32].ljust(640 * 32, b"\0") + part[1])
                palettes.append(struct.unpack_from("<112H", rom, sources[0][2]) + struct.unpack_from("<96H", rom, sources[1][2] + 7 * 32) + (0,) * 48)
            graphics[key] = old, now, Graphics(sheets[0], palettes[0]), Graphics(sheets[1], palettes[1]), set()
        old, now, before, after, done = graphics[key]
        for block in used - done:
            done.add(block)
            side = block >= 640
            i, o, n = block - 640 * side, old[side], now[side]
            if i >= (o["attributes"] - o["metatiles"]) // 16:
                continue
            tiles = struct.unpack_from("<16H", orange.data, o["metatiles"] + 16 * i)  # with the next metatile
            theirs_attribute, attribute = orange.u32(o["attributes"] + 4 * i), u32(n[7] - ROM + 4 * i)
            nibble = theirs_attribute >> 28
            if nibble <= 3:
                check("encounter types", theirs_attribute >> 24 & 7 == attribute >> 24 & 7, f"{name} block {block:#x}")
            if nibble not in (0, 1, 2, 3, 4):
                continue
            first, second = before.layer(tiles[:4]), before.layer(tiles[4:8])
            expected = {0: (EMPTY, first, second), 1: (first, EMPTY, second), 2: (first, second, EMPTY),
                        3: (first, second, before.layer(tiles[8:12]))}.get(nibble)
            if expected is None:
                continue
            mine = struct.unpack_from("<12H", new, n[6] - ROM + 24 * i)
            shown = tuple(after.layer(mine[j:j + 4]) for j in (0, 4, 8))
            if expected[0] is EMPTY:  # tile 0 of the bottom layer is drawn, but nothing shows below it either way
                shown, expected = shown[1:], expected[1:]
            check("metatile pixels", shown == expected, f"{name} block {block:#x} layer {nibble}")
        # Diving: the tiles that have it in Orange Islands, on maps with somewhere to go
        for direction, mark in ((5, 0x23), (6, 0x24)):
            if any(x["direction"] == direction for x in orange.connections(m["conn"])):
                for block in used:
                    side = block >= 640
                    i, o, n = block - 640 * side, old[side], now[side]
                    if i < (o["attributes"] - o["metatiles"]) // 16 and (theirs_attribute := orange.u32(o["attributes"] + 4 * i)) >> 28 <= 3:
                        behavior = u32(n[7] - ROM + 4 * i) & 0x1FF
                        mine = behavior == BEHAVIORS["MB_DEEP_WATER"] if mark == 0x23 else behavior != BEHAVIORS["MB_NO_SURFACING"]
                        # a door is left through its warp before the button matters
                        check("dive tiles", mine == (theirs_attribute >> 8 & 0xFF == mark) or mark == 0x24 and theirs_attribute & 0xFF in (0x60, 0x65),
                              f"{name} block {block:#x} {theirs_attribute:#x} -> {behavior:#x}")
        # Header
        c = ptr(h + 12)
        mine = [] if c is None else [struct.unpack_from("<BxxxiBB", new, ptr(c + 4) + 12 * i) for i in range(u32(c))]
        their = [(x["direction"], x["offset"], x["to"]) for x in orange.connections(m["conn"]) if x["direction"]]
        check("connections", [(d, o, number_to_oi.get((g, n))) for d, o, g, n in mine] == their, f"{name} {mine} {their}")
        # Events
        e, a = orange.events(m["events"]), ptr(h + 4)
        counts = tuple(new[a:a + 4])
        if counts != tuple(len(e[x]) for x in ("obj", "warp", "coord", "bg")):
            check("event counts", False, f"{name} {counts}")
            continue
        check("event counts", True)
        p = [u32(a + 4 + 4 * i) - ROM for i in range(4)]
        for i, o in enumerate(e["obj"]):
            q = p[0] + 24 * i
            local, graphic, x, y, elevation, movement, reach, trainer, sight, script, flag = struct.unpack_from("<BHxhhBBHHHIH", new, q)
            check("objects", (local, x, y, elevation, reach & 0xFF, trainer, sight) ==
                  (i + 1, o["x"], o["y"], o["elev"], o["rx"] | o["ry"] << 4, o["trainer"], o["sight"]), f"{name} object {i + 1}")
            gfx[o["gfx"]].add(graphic)
            flags[o["flag"]].add(flag)
            script_ok("object", k, o["script"], script)
        for i, o in enumerate(e["warp"]):
            x, y, elevation, warp, number, group = struct.unpack_from("<hhBBBB", new, p[1] + 8 * i)
            check("warps", (x, y, elevation) == (o["x"], o["y"], o["elev"]) and
                  (number_to_oi.get((group, number)) == o["to"] or o["to"] not in maps) and
                  (warp == o["id"] or o["id"] == 127), f"{name} warp {i} -> {number_to_oi.get((group, number))}, expected {o}")
        for i, o in enumerate(e["coord"]):
            x, y, elevation, var, value, script = struct.unpack_from("<hhBxHHxxI", new, p[2] + 16 * i)
            check("triggers", (x, y, elevation, value) == (o["x"], o["y"], o["elev"], o["value"]), f"{name} trigger {i}")
            flags["var", o["var"]].add(var)
            script_ok("trigger", k, o["script"], script)
        for i, o in enumerate(e["bg"]):
            x, y, elevation, kind, value = struct.unpack_from("<hhBBxxI", new, p[3] + 12 * i)
            check("signs", (x, y, elevation, kind) == (o["x"], o["y"], o["elev"], o["kind"]), f"{name} sign {i} {kind} {o['kind']}")
            if o["kind"] == 7:
                items[o["script"] & 0xFFFF].add(value & 0x7FF)
                check("hidden item details", value >> 24 & 0x7F == o["script"] >> 24 & 0x7F and value >> 31 == o["script"] >> 31, name)
            else:
                script_ok("sign", k, o["script"], value)
    for what, table in (("one new flag/var per old one", flags), ("one new graphic per old one", gfx), ("one new item per old one", items)):
        for old, now in table.items():
            check(what, len(now) == 1, f"{old} -> {now}")
    owners = defaultdict(set)
    for old, now in flags.items():
        owners[isinstance(old, tuple), next(iter(now))].add(old)
    for now, old in owners.items():
        check("no two flags/vars merged", len(old) == 1, f"{now} <- {old}")
    for old, now in pairs.items():
        check("one new script per old one", len(now) == 1, f"{old:x} -> {now}")

    # Texts, and the script each event points to
    for path in [*sorted((ROOT / "data/maps").glob("OI_*/scripts.inc")), ROOT / "data/scripts/orange_islands.inc"]:
        text = path.read_text(encoding="utf-8")
        for label, address in re.findall(r"^(\w+)::? @ (0x[0-9a-fA-F]+)\n(?=\t\.string)", text, re.M):
            there, here = int(address, 16) - ROM, syms[label] - ROM
            end = orange.data.index(b"\xff", there)
            check("texts", orange.data[there:end + 1] == new[here:here + end + 1 - there], f"{label} {address}")
        for label, address in re.findall(r"^(\w+)::? @ (0x[0-9a-fA-F]+)\n(?!\t\.string)", text, re.M):
            if int(address, 16) in pairs:
                check("event script labels", pairs[int(address, 16)] == {syms[label]}, label)

    # Surfing Lapras: body and front frames, palettes
    for label, address, size in (("sSurfLapras_Pal", 0xB02880, 32), ("sSurfLaprasShiny_Pal", 0xB028A0, 32)):
        here = syms[label] - ROM
        check("surfing Lapras", new[here:here + size] == orange.data[address:address + size], label)
    for label, table in (("sSurfLapras_Gfx", 0xB01050), ("sSurfLaprasFront_Gfx", 0xB01020)):
        for f in range(6):
            here, there = syms[label] - ROM + 512 * f, orange.u32(table + 8 * f) - ROM
            check("surfing Lapras", new[here:here + 512] == orange.data[there:there + 512], f"{label} frame {f}")

    # Wild Pokémon: every table of a ported map, the way the game looks it up (first header of the map)
    names_of_species = defaultdict(set)
    a, found = syms["gWildMonHeaders"] - ROM, {}
    size = 4 + 20 * TIMES_OF_DAY
    while new[a:a + 2] != b"\xff\xff":
        k = number_to_oi.get((new[a], new[a + 1]))
        if k and k not in found:
            found[k] = {}
            for i, (kind, count) in enumerate((("land_mons", 12), ("water_mons", 5), ("rock_smash_mons", 5), ("fishing_mons", 10))):
                p = ptr(a + 4 + 4 * i)
                if p:
                    q = ptr(p + 4)
                    found[k][kind] = new[p], list(struct.iter_unpack("<BBH", new[q:q + 4 * count]))
        a += size
    expected = {k: e for k, e in orange.encounters().items() if k in maps and e}
    check("maps with wild Pokémon", set(expected) == set(found), set(expected) ^ set(found))
    for k, entry in expected.items():
        mine = found.get(k, {})
        check("wild Pokémon", {kind: (rate, [s[:2] for s in slots]) for kind, (rate, slots) in entry.items()} ==
              {kind: (rate, [s[:2] for s in slots]) for kind, (rate, slots) in mine.items()}, names[k])
        for kind, (_, slots) in entry.items():
            for old, now in zip(slots, mine.get(kind, (0, []))[1]):
                names_of_species[old[2]].add(now[2])
    for old, now in names_of_species.items():  # the expansion numbers the first 251 Pokémon as FireRed does
        check("wild species", now == {old} if old < 252 else len(now) == 1, f"{old} -> {now}")

    verify_vanilla()
    for what, n in passed.items():
        print(f"{n:6} ok {what}" + (f", {problems[what]} WRONG" if problems[what] else ""))
    print("all good" if not problems else f"PROBLEMS: {dict(problems)}")
    sys.exit(bool(problems))


def verify_vanilla():
    """Independent of the converter: the bottom/middle/top layers of each vanilla metatile against the commit before the conversion"""
    listing = subprocess.run(["git", "ls-tree", "-r", "--name-only", BEFORE, "data/tilesets"], cwd=ROOT, capture_output=True, text=True).stdout.split()
    files = [f for f in listing if f.endswith(("metatiles.bin", "metatile_attributes.bin"))]
    reply = subprocess.run(["git", "cat-file", "--batch"], cwd=ROOT, input="".join(f"{BEFORE}:{f}\n" for f in files).encode(), capture_output=True).stdout
    old, a = {}, 0
    for f in files:
        end = reply.index(b"\n", a)
        size = int(reply[a:end].split()[2])
        old[f] = reply[end + 1:end + 1 + size]
        a = end + 2 + size
    for f in files:
        if not f.endswith("metatiles.bin") or f.replace("metatiles.bin", "metatile_attributes.bin") not in old:
            continue
        other = f.replace("metatiles.bin", "metatile_attributes.bin")
        size, shift, mask = (4, 29, 3) if "_frlg/" in f else (2, 12, 15)
        now, attributes = (ROOT / f).read_bytes(), (ROOT / other).read_bytes()
        good = len(now) * 2 == len(old[f]) * 3 and len(attributes) == len(old[other])
        for i in range(len(old[other]) // size if good else 0):
            was, value = old[f][16 * i:16 * i + 16], int.from_bytes(old[other][size * i:size * (i + 1)], "little")
            blank, layer = bytes(8), value >> shift & mask
            expected = {0: blank + was, 1: was + blank, 2: was[:8] + blank + was[8:]}.get(layer, now[24 * i:24 * i + 24])
            good &= now[24 * i:24 * i + 24] == expected
            good &= int.from_bytes(attributes[size * i:size * (i + 1)], "little") == value & ~(mask << shift)
        check("vanilla tilesets", good, f)


if __name__ == "__main__":
    main()
