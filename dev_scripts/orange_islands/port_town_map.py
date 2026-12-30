#!/usr/bin/env python3
"""Port the Orange Islands town map, its Fly spots and the catch map of the Pokédex.

    python dev_scripts/orange_islands/port_town_map.py

Can be run again. Run port_maps.py first: it gives the map sections their place on the town map.
"""
import re
import struct
import sys
from pathlib import Path

from PIL import Image

sys.path.insert(0, str(Path(__file__).resolve().parent))
import oi_tilesets  # noqa: E402
from map_names import section_words  # noqa: E402
from oi_constants import upper  # noqa: E402
from port_maps import SECTION_CORNERS, SECTION_SIZES, SHARED_SECTIONS, Port, write  # noqa: E402
from port_overworlds import ROOT, put_block  # noqa: E402

SCRIPT = "port_town_map.py"
NONE = 197
# Town map: 4bpp tiles, a 30x20 tilemap, and two layers of 22x15 sections (surface, dungeons). Sevii 1-3 became the islands.
TILES, TILEMAP, PALETTE = 0xC0330, 0xC0370, 0x3EF2DC  # the first two are pointers
SECTIONS = 0x3F2724
GRID_LEFT, GRID_TOP, GRID_W, GRID_H = 4, 4, 22, 15  # of the sections, in tiles of the tilemap
MAP_LEFT, MAP_RIGHT, MAP_TOP, MAP_BOTTOM = 3, 27, 2, 20  # what is not frame
BUTTON = {(x, y) for x in range(24, 27) for y in range(16, 19)}  # the exit button
# Here the sections are 28x15, from tile (1, 1); region_map.c has the same numbers
OUT_LEFT, OUT_TOP, OUT_W = 1, 1, 28
FLY_FLAGS = 0xC3654  # world map flag of each section from 88 on, or 0xFFFF
HEAD, HEAD_PALETTE = 0x87F784, 0x3EF27C
# Catch map: window templates and pictures of the 8 pieces, table of areas, and which section has which area
PIECES, FIRST_PICTURE, OTHER_PICTURES = 0x452214, 0x106454, 0x452254
CATCH_PALETTE, AREAS, AREA_COUNT = 0x4406E0, 0x463580, 80
AREA_OF, AREA_OF_COUNT = 0x13CAC8, 0x13CA9C
MARKERS, MARKER_PALETTE = 0x46343C, 0x46341C
CATCH_LEFT, CATCH_TOP = 7, 3  # tiles; the screen starts 8 pixels above the tilemap
PAPER = 3  # color around the catch map
FIRST_COLOR = 7 * 16  # both maps use palettes 7 to 9


def pixels(tiles, tile, hflip=0, vflip=0):
    data = tiles[32 * tile:32 * tile + 32].ljust(32, b"\0")
    flat = [n for b in data for n in (b & 15, b >> 4)]
    rows = [flat[8 * y:8 * y + 8] for y in range(8)]
    return [p for r in (rows[::-1] if vflip else rows) for p in (r[::-1] if hflip else r)]


class TileSheet:
    """Tiles of 8-bit colors, each kept once"""
    def __init__(self):
        self.tiles, self.colors = {}, {}

    def add(self, colors):
        tile = bytes(FIRST_COLOR + self.colors.setdefault(c, len(self.colors)) for c in colors)
        return self.tiles.setdefault(tile, len(self.tiles))

    def save(self, path):
        assert len(self.tiles) <= 256 and len(self.colors) <= 48, (len(self.tiles), len(self.colors))
        image = Image.new("P", (128, 8 * ((len(self.tiles) + 15) // 16)), FIRST_COLOR)
        shown = [oi_tilesets.rgb(c) for c in self.colors] + [(0, 0, 0)] * (48 - len(self.colors))
        image.putpalette([0] * 3 * FIRST_COLOR + [v for c in shown for v in c] + [0] * 3 * (256 - FIRST_COLOR - 48))
        for tile, i in self.tiles.items():
            image.paste(Image.frombytes("P", (8, 8), tile), (i % 16 * 8, i // 16 * 8))
        image.save(ROOT / f"{path}.png", optimize=True)
        oi_tilesets.put(ROOT / f"{path}.pal", ("\r\n".join(["JASC-PAL", "0100", "48"] + ["%d %d %d" % c for c in shown]) + "\r\n").encode())


class TownMap:
    def __init__(self):
        self.port = Port()
        self.o, self.d = self.port.orange, self.port.orange.data
        self.words = section_words(self.o, self.port.maps)
        self.named = {s for s in {m["sect"] for m in self.port.maps.values()}}

    def section(self, s):
        return "MAPSEC_" + (SHARED_SECTIONS.get(s) or "OI_" + upper(self.words[s])) if s in self.named else "MAPSEC_NONE"

    def rectangle(self, s):
        return struct.unpack_from("<2H", self.d, SECTION_CORNERS + 4 * (s - 88)) + struct.unpack_from("<2H", self.d, SECTION_SIZES + 4 * (s - 88))

    def write_map(self):
        o = self.o
        tiles, tilemap = o.lz(o.pointer(TILES)), o.lz(o.pointer(TILEMAP))
        palette = struct.unpack_from("<80H", self.d, PALETTE)
        sheet = TileSheet()

        def cell(x, y):
            e = struct.unpack_from("<H", tilemap, 2 * (30 * y + x))[0]
            return tuple(palette[(e >> 12) * 16 + p] for p in pixels(tiles, e & 1023, e >> 10 & 1, e >> 11 & 1))
        sea = cell(MAP_LEFT, MAP_TOP)
        assert len(set(sea)) == 1
        out = []
        for y in range(64):
            for x in range(64):
                at = x - OUT_LEFT + GRID_LEFT, y - OUT_TOP + GRID_TOP
                inside = MAP_LEFT <= at[0] < MAP_RIGHT and MAP_TOP <= at[1] < MAP_BOTTOM and at not in BUTTON
                out.append(sheet.add(cell(*at) if inside else sea))
        sheet.save("graphics/pokenav/region_map/map_oi")
        oi_tilesets.put(ROOT / "graphics/pokenav/region_map/map_oi.bin", bytes(out))
        print(f"town map: {len(sheet.tiles)} tiles, {len(sheet.colors)} colors")

    def write_sections(self):
        """One grid: islands of the dungeon layer show where the surface layer has a route or nothing"""
        rows = []
        for y in range(GRID_H):
            row = []
            for x in range(GRID_W):
                surface, dungeon = (self.d[SECTIONS + layer * GRID_W * GRID_H + y * GRID_W + x] for layer in (0, 1))
                route = surface == NONE or self.o.section_name(surface).startswith("ROUTE")
                row.append(self.section(dungeon if route and dungeon != NONE else surface))
            rows.append("    {" + ", ".join(row + ["MAPSEC_NONE"] * (OUT_W - GRID_W)) + "},")
        write("src/data/region_map/region_map_layout_oi.h", "\n".join(
            [f"// Generated by dev_scripts/orange_islands/{SCRIPT} from {SECTIONS:#x} in the Orange Islands ROM",
             "static const u8 sRegionMapSections_OrangeIslands[MAP_HEIGHT][MAP_WIDTH] = {"] + rows + ["};"]) + "\n")
        self.shown = {s for row in rows for s in re.findall(r"MAPSEC_OI_\w+", row)}

    def write_places(self):
        """Orange Islands has up to two sections of the same name for a route with a bend; here the second depends on the map"""
        first = {}
        for s in sorted(self.named):
            first.setdefault(self.section(s), s)
        rows = [(n, self.rectangle(m["sect"])) for k, m in self.port.maps.items() for n in [self.port.c.map(k)]
                if first[self.section(m["sect"])] != m["sect"]]
        body = [f"// Generated by dev_scripts/orange_islands/{SCRIPT}",
                "// Maps on the second part of a section, which is not where gRegionMapEntries has it",
                "static const struct", "{", "    u8 mapGroup;", "    u8 mapNum;", "    u8 x;", "    u8 y;", "    u8 width;", "    u8 height;",
                "} sOrangeIslandsMapPlaces[] =", "{"]
        body += [f"    {{MAP_GROUP({n}), MAP_NUM({n}), {', '.join(map(str, r))}}}," for n, r in rows] + ["};"]
        write("src/data/region_map/oi_map_places.h", "\n".join(body) + "\n")
        print(f"{len(rows)} maps on a second part of their section")

    def write_fly_spots(self):
        text = (ROOT / "include/constants/flags_frlg.h").read_text(encoding="utf-8")
        flags = {int(v, 16): n for n, v in re.findall(r"#define (FLAG_WORLD_MAP_OI_\w+) .*?// (0x[0-9a-f]+):", text)}
        heals = {h["id"]: h for h in self.port.heals}
        spots = []
        for s in range(90, NONE):
            flag = self.o.u16(FLY_FLAGS + 2 * (s - 88))
            if flag != 0xFFFF:
                section = self.section(s)
                heal = "HEAL_LOCATION" + section[6:]
                assert section in self.shown and self.port.maps[heals[heal]["map"]]["sect"] == s, section
                spots.append((s, section, flags[flag], heal, self.port.c.map(heals[heal]["map"])))
        path = "src/region_map.c"
        put_block(path, "Fly landing places", "\n".join(f"    [{s}] = {{MAP_GROUP({m}), MAP_NUM({m}), {h}}}," for _, s, _, h, m in spots),
                  "};\n\nstatic const u8 *const sEverGrandeCityNames[]", script=SCRIPT)
        put_block(path, "visited towns", "\n".join(
            f"    case {s}: // Orange Islands ROM section {i}\n        return FlagGet({f}) ? MAPSECTYPE_CITY_CANFLY : MAPSECTYPE_CITY_CANTFLY;"
            for i, s, f, _, _ in spots), "    default:\n        return MAPSECTYPE_ROUTE;", script=SCRIPT)
        put_block(path, "Fly spots", "\n".join(
            f"    {{\n        .regionMapType = REGION_MAP_ORANGE_ISLANDS,\n        .mapsec = {s},\n        .flag = {f},\n    }}," for _, s, f, _, _ in spots),
            "};\n\n\n// Sprite data for SpriteCB_FlyDestIcon", script=SCRIPT)
        print(f"{len(spots)} Fly spots")

    def write_head(self):
        colors = struct.unpack_from("<16H", self.d, HEAD_PALETTE)
        data = self.o.lz(HEAD) if self.d[HEAD] == 0x10 else self.d[HEAD:HEAD + 128]
        oi_tilesets.write_tiles(ROOT / "graphics/pokenav/region_map/oi_ash_icon.png", data[:128], 2, colors)
        oi_tilesets.put(ROOT / "graphics/pokenav/region_map/oi_ash_icon.pal", (
            "\r\n".join(["JASC-PAL", "0100", "16"] + ["%d %d %d" % oi_tilesets.rgb(c) for c in colors]) + "\r\n").encode())

    def write_catch_map(self):
        o, d = self.o, self.d
        palette = struct.unpack_from("<16H", d, CATCH_PALETTE)
        pictures = [o.pointer(FIRST_PICTURE)] + [o.pointer(OTHER_PICTURES + 8 * i + 4) for i in range(7)]
        windows = [d[PIECES + 8 * i:PIECES + 8 * i + 8] for i in range(8)]
        left, top = min(w[1] for w in windows), min(w[2] for w in windows)
        cells = {}
        for (_, x, y, w, h, *_), picture in zip(windows, pictures):
            tiles = o.lz(picture)
            for i in range(w * h):
                cells[x - left + i % w, y - top + i // w] = tuple(palette[p] for p in pixels(tiles, i))
        assert set(cells) == {(x, y) for x in range(16) for y in range(13)}
        sheet, blank = TileSheet(), (palette[PAPER],) * 64
        tilemap = [sheet.add(cells.get((x - CATCH_LEFT, y - CATCH_TOP), blank)) for y in range(32) for x in range(32)]
        sheet.save("graphics/pokedex/region_map_oi")
        oi_tilesets.put(ROOT / "graphics/pokedex/region_map_oi.bin", struct.pack("<1024H", *tilemap))
        markers = o.lz(MARKERS)
        oi_tilesets.write_tiles(ROOT / "graphics/pokedex/oi_area_markers.png", markers, len(markers) // 32,
                                struct.unpack_from("<16H", d, MARKER_PALETTE))
        print(f"catch map: {len(sheet.tiles)} tiles, {len(sheet.colors)} colors; {len(markers) // 32} marker tiles")

        table = o.pointer(AREA_OF)
        area = dict(struct.unpack_from("<2H", d, table + 4 * i) for i in range(d[AREA_OF_COUNT]))
        rows = [(self.port.c.map(k), area[m["sect"]]) for k, m in self.port.maps.items() if area.get(m["sect"])]
        missing = sorted({self.section(self.port.maps[k]["sect"]) for k in o.encounters() if k in self.port.maps
                          and not area.get(self.port.maps[k]["sect"])})
        body = [f"// Generated by dev_scripts/orange_islands/{SCRIPT}", f"#define OI_CATCH_MAP_LEFT {8 * CATCH_LEFT}",
                f"#define OI_CATCH_MAP_TOP {8 * CATCH_TOP + 8}", "",
                f"// {AREAS:#x} in the Orange Islands ROM: shape of the marker, and its top left corner on the catch map",
                "static const struct", "{", "    u8 shape;", "    u8 x;", "    u8 y;", "} sOrangeIslandsCatchMapAreas[] =", "{"]
        body += ["    {%d, %d, %d}, // %d" % (*d[AREAS + 4 * i:AREAS + 4 * i + 3], i) for i in range(max(area.values()) + 1)]
        body += ["};", "", "// The area of each map; Orange Islands goes by map section, but has two for some of the routes",
                 "static const struct", "{", "    u8 mapGroup;", "    u8 mapNum;", "    u8 area;", "} sOrangeIslandsCatchMapMaps[] =", "{"]
        body += [f"    {{MAP_GROUP({n}), MAP_NUM({n}), {a}}}," for n, a in rows] + ["};"]
        write("src/data/pokedex_oi_catch_map.h", "\n".join(body) + "\n")
        print(f"{len(rows)} maps have an area; wild Pokémon without one: {missing}")


def main():
    town = TownMap()
    town.write_map()
    town.write_sections()
    town.write_places()
    town.write_fly_spots()
    town.write_head()
    town.write_catch_map()


if __name__ == "__main__":
    main()
