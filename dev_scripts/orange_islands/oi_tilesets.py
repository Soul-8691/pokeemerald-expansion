"""Orange Islands tilesets -> triple-layer expansion tilesets, with their animations and doors."""
import io
import re
import struct
import sys
from collections import defaultdict

from PIL import Image

from frlg_scripts import by_value, defines, reference
from oi_rom import ROM
from port_overworlds import ROOT, put_block, rgb
from triple_layer_converter import COVERED, NORMAL, SPLIT, TRIPLE, to_triple

sys.path.insert(0, str(ROOT / "migration_scripts"))
from frlg_metatile_behavior_converter import EMERALD_BEHAVIORS, FRLG_BEHAVIORS, FRLG_TO_EMERALD  # noqa: E402

SCRIPT = "port_maps.py"
SLOTS = 0x2D4A94
PRIMARY_METATILES, SECONDARY_METATILES = 640, 384
# Layer nibble in the top byte of the attributes, see routines/pc_post.txt of "Triple-Layer Blocks (FireRed)":
# 0x30 draws the block's own 8 tiles, then the background half of the next block on top.
LAYERS = {0: NORMAL, 1: SPLIT, 2: COVERED, 3: TRIPLE}
MB_CLIMB = 0xA4
# Behaviours Orange Islands added to FireRed (its table of tile scripts is at 0x81A3000).
NEW_BEHAVIORS = {MB_CLIMB: "MB_OI_CLIMBABLE_WALL", 0xA5: "MB_OI_LOCKED_DOOR", 0xA6: "MB_OI_CHAMPION_FOOTPRINTS", 0xA7: "MB_OI_PROPHECY"}
MB_WARP_DOOR = 0x69
# Bits 8-15 of the attributes: Orange Islands lets the player dive on 0x23 (always MB_DEEP_WATER) and surface on 0x24
CAN_DIVE, CAN_SURFACE = 0x23, 0x24
DOOR_TABLE, DOOR_COUNT = 0x35B5D8, 32


def tileset_names():
    """address -> name without gTileset_"""
    names = re.findall(r"^const struct Tileset gTileset_(\w+)", reference("tileset_headers.h"), re.M)
    return {SLOTS + 24 * i: name for i, name in enumerate(names)}


def snake(name):
    return re.sub(r"(?<=[a-z0-9])(?=[A-Z])|(?<=[A-Z])(?=[A-Z][a-z])", "_", name).lower()


def behavior_numbers():
    """Expansion behaviour ids, read from the header so that added ones are included."""
    body = re.search(r"enum[^{]*\{(.*?)\}", (ROOT / "include/constants/metatile_behaviors.h").read_text(encoding="utf-8"), re.S)[1]
    names = re.findall(r"^\s*(MB_\w+)", re.sub(r"//[^\n]*", "", body), re.M)
    return {name: i for i, name in enumerate(names)}


class Behaviors:
    def __init__(self):
        self.numbers = behavior_numbers()
        frlg = FRLG_BEHAVIORS if isinstance(next(iter(FRLG_BEHAVIORS)), int) else {v: k for k, v in FRLG_BEHAVIORS.items()}
        self.table = {}
        for value, name in frlg.items():
            target = FRLG_TO_EMERALD.get(name)
            if target is not None:
                self.table[value] = target if isinstance(target, int) else self.numbers.get(target, 0)

    def convert(self, behavior):
        behavior &= 0xFF  # FireRed's MetatileBehavior_* functions take a u8, and OI's sea is 0x112
        if behavior in NEW_BEHAVIORS:
            return self.numbers[NEW_BEHAVIORS[behavior]]
        return self.table.get(behavior, 0)


class Tileset:
    def __init__(self, rom, address, name):
        self.rom, self.address, self.vanilla = rom, address, name
        self.name = "OI_" + name
        h = rom.tileset(address)
        self.header, self.secondary = h, bool(h["secondary"])
        self.first = PRIMARY_METATILES if self.secondary else 0
        self.cap = SECONDARY_METATILES if self.secondary else PRIMARY_METATILES
        self.real_count = (h["attributes"] - h["metatiles"]) // 16
        self.count = min(self.real_count, self.cap)
        self.used = set()
        self.dir = f"data/tilesets/{'secondary' if self.secondary else 'primary'}/oi_{snake(name)}"

    def use(self, ids):
        self.used |= {i - self.first for i in ids if self.first <= i < self.first + self.cap}

    def raw(self, i):
        tiles = struct.unpack_from("<8H", self.rom.data, self.header["metatiles"] + 16 * i)
        return tiles, self.rom.u32(self.header["attributes"] + 4 * i)

    def convert(self, behaviors, underwater=False):
        """Sets metatiles/attributes, and burners: metatile -> 'cleared' or the reason it was kept"""
        self.count = max(self.count, max(self.used, default=-1) + 1)
        self.burners, self.metatiles, self.attributes, self.overrun = {}, [], [], []
        for i in range(self.count):
            tiles, attribute = self.raw(i)
            nibble = attribute >> 28
            if i >= self.real_count:
                self.overrun.append(i)
            if nibble not in LAYERS:
                self.metatiles.append([0] * 12)
                self.attributes.append(0)
                continue
            donor = self.raw(i + 1)[0] if i + 1 < self.cap else [0] * 8
            self.metatiles.append(to_triple(tiles, LAYERS[nibble], donor))
            behavior = behaviors.convert(attribute & 0x1FF) if i < self.real_count else 0
            if underwater and not behavior and attribute >> 8 & 0xFF != CAN_SURFACE and i < self.real_count:
                behavior = behaviors.numbers["MB_NO_SURFACING"]
            self.attributes.append(behavior | attribute & 0x3E00 | attribute & 0x7000000)
        for i in range(min(self.count, self.real_count) - 1):
            if self.raw(i)[1] >> 28 != 3 or i + 1 >= self.count:
                continue
            if i + 1 in self.used:
                self.burners[i + 1] = "used in a map"
            elif self.raw(i + 1)[1] >> 28 == 3:
                self.burners[i + 1] = "is a 0x30 block itself"
            else:
                self.burners[i + 1] = "cleared"
                self.metatiles[i + 1], self.attributes[i + 1] = [0] * 12, 0

    def write(self):
        folder = ROOT / self.dir
        (folder / "palettes").mkdir(parents=True, exist_ok=True)
        put(folder / "metatiles.bin", b"".join(struct.pack("<12H", *m) for m in self.metatiles))
        put(folder / "metatile_attributes.bin", struct.pack(f"<{len(self.attributes)}I", *self.attributes))
        tiles = self.rom.lz(self.header["tiles"]) if self.header["compressed"] else None
        assert tiles is not None, self.name
        colors = [struct.unpack_from("<16H", self.rom.data, self.header["palettes"] + 32 * i) for i in range(16)]
        write_tiles(folder / "tiles.png", tiles, 16, colors[self.secondary * 7])
        for i, palette in enumerate(colors):
            lines = ["JASC-PAL", "0100", "16"] + ["%d %d %d" % rgb(c) for c in palette]
            put(folder / "palettes" / f"{i:02}.pal", ("\r\n".join(lines) + "\r\n").encode())


def put(path, data):
    if not path.exists() or path.read_bytes() != data:
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_bytes(data)


def write_tiles(path, data, width, colors):
    """4bpp tiles, row by row; padded with blank tiles to a full last row"""
    count = -(-len(data) // 32)
    rows = -(-count // width)
    image = Image.new("P", (width * 8, rows * 8))
    image.putpalette([v for c in colors for v in rgb(c)])
    pixels = bytearray(width * 8 * rows * 8)
    for i, byte in enumerate(data):
        tile, rest = divmod(i, 32)
        at = (tile // width * 8 + rest // 4) * width * 8 + tile % width * 8 + rest % 4 * 2
        pixels[at], pixels[at + 1] = byte & 15, byte >> 4
    image.frombytes(bytes(pixels))
    png = io.BytesIO()
    image.save(png, "PNG", bits=4, optimize=False)
    put(path, png.getvalue())


def used_tilesets(rom, layouts):
    names, sets = tileset_names(), {}
    for layout in layouts:
        ids = {b & 0x3FF for b in rom.blocks(layout) + rom.borders(layout)}
        for key in ("prim", "sec"):
            address = layout[key]
            if address not in sets:
                sets[address] = Tileset(rom, address, names[address])
            sets[address].use(ids)
    return dict(sorted(sets.items()))


def animation_entries(rom, tileset):
    a = tileset.header["animation"]
    entries = []
    if a is None:
        return entries
    for i in range(rom.data[a + 15]):
        frames, shift, mask, phase, tile, count, tiles, flags = struct.unpack_from("<IBxBBHHHBx", rom.data, a + 16 * i)
        n = count if flags & 1 else count + 1
        pointers = [rom.pointer(frames - ROM + 4 * k) for k in range(n)]
        entries.append({"shift": shift, "mask": mask, "phase": phase, "tile": tile, "tiles": tiles, "frames": pointers})
    return entries


def animation_width(tiles):
    return tiles if tiles < 8 and tiles != 4 else 2 if tiles == 4 else 8 if tiles % 8 == 0 else 6 if tiles % 6 == 0 else 4 if tiles % 4 == 0 else tiles


def write_animations(rom, sets):
    """-> tilesets that have an InitTilesetAnim_*"""
    body, protos, animated = [], [], {}
    body.append("""\
struct OrangeIslandsTilesetAnim
{
    const u16 *const *frames;
    u8 numFrames;
    u8 shift;    // frame = (timer >> shift) % numFrames
    u8 mask;     // drawn when (timer & mask) == phase
    u8 phase;
    u16 tile;
    u16 numTiles;
};

static void QueueOrangeIslandsAnims(const struct OrangeIslandsTilesetAnim *anims, u32 count, u16 timer)
{
    for (u32 i = 0; i < count; i++)
    {
        if ((timer & anims[i].mask) == anims[i].phase)
            AppendTilesetAnimToBuffer(anims[i].frames[(timer >> anims[i].shift) % anims[i].numFrames], (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(anims[i].tile)), anims[i].numTiles * TILE_SIZE_4BPP);
    }
}
""")
    for t in sets.values():
        entries = animation_entries(rom, t)
        if not entries:
            continue
        animated[t.address] = f"InitTilesetAnim_{t.name}"
        rows = []
        for n, e in enumerate(entries):
            files = {}
            for p in e["frames"]:
                if p not in files:
                    files[p] = f"{t.dir}/anim/{n}/{len(files)}.png"
                    slot = palette_of(t, sets, e["tile"])
                    colors = struct.unpack_from("<16H", rom.data, t.header["palettes"] + 32 * slot)
                    write_tiles(ROOT / files[p], rom.data[p:p + 32 * e["tiles"]], animation_width(e["tiles"]), colors)
            symbol = f"sTilesetAnims_{t.name}_{n}"
            for k, path in enumerate(files.values()):
                body.append(f'static const u16 {symbol}_Frame{k}[] = INCGFX_U16("{path}", ".4bpp"); // {list(files)[k] + ROM:#x}')
            order = list(files)
            body.append(f"static const u16 *const {symbol}[] = {{" + ", ".join(f"{symbol}_Frame{order.index(p)}" for p in e["frames"]) + "};")
            rows.append(f"    {{{symbol}, {len(e['frames'])}, {e['shift']}, {e['mask']}, {e['phase']}, {e['tile']}, {e['tiles']}}},")
        body += [f"\nstatic const struct OrangeIslandsTilesetAnim sTilesetAnims_{t.name}[] = // {t.header['animation'] + ROM:#x}", "{"] + rows + ["};\n"]
        level = "Secondary" if t.secondary else "Primary"
        body.append(f"""\
static void TilesetAnim_{t.name}(u16 timer)
{{
    QueueOrangeIslandsAnims(sTilesetAnims_{t.name}, ARRAY_COUNT(sTilesetAnims_{t.name}), timer);
}}

void InitTilesetAnim_{t.name}(void)
{{
    s{level}TilesetAnimCounter = 0;
    s{level}TilesetAnimCounterMax = 640;
    s{level}TilesetAnimCallback = TilesetAnim_{t.name};
}}
""")
        protos.append(f"void InitTilesetAnim_{t.name}(void);")
    put_block("src/tileset_anims.c", "tileset animations", "#if IS_FRLG\n" + "\n".join(body) + "#endif // IS_FRLG", None, script=SCRIPT)
    put_block("include/tileset_anims.h", "tileset animations", "\n".join(protos), "\n#endif // GUARD_TILESET_ANIMS_H", script=SCRIPT)
    return animated


def palette_of(tileset, sets, tile):
    for m in tileset.metatiles:
        for t in m:
            if t & 0x3FF == tile:
                return t >> 12
    return 7 if tileset.secondary else 0


def write_sources(sets, animated):
    header, graphics, metatiles, externs = [], [], [], []
    for t in sets.values():
        n, d = t.name, t.dir
        note = f"// Orange Islands ROM {t.address + ROM:#x}, in place of FireRed's gTileset_{t.vanilla}"
        graphics.append(f"{note}\nconst u16 ALIGNED(4) gTilesetPalettes_{n}[][16] =\n{{\n" + "\n".join(
            f'    INCGFX_U16("{d}/palettes/{i:02}.pal", ".gbapal"),' for i in range(16)) + "\n};\n")
        kind = ".4bpp.fastSmol" if t.secondary else ".4bpp.smol"
        graphics.append(f'const u32 gTilesetTiles_{n}[] = INCGFX_U32("{d}/tiles.png", "{kind}");\n')
        metatiles.append(f'const u16 gMetatiles_{n}[] = INCBIN_U16("{d}/metatiles.bin");')
        metatiles.append(f'const u16 gMetatileAttributes_{n}[] = INCBIN_U16("{d}/metatile_attributes.bin");\n')
        header.append(f"""\
{note}
const struct Tileset gTileset_{n} =
{{
    .isCompressed = TRUE,
    .isSecondary = {str(t.secondary).upper()},
    .tiles = gTilesetTiles_{n},
    .palettes = gTilesetPalettes_{n},
    .metatiles = gMetatiles_{n},
    .metatileAttributes = gMetatileAttributes_{n},
    .callback = {animated.get(t.address, 'NULL')},
}};
""")
        externs.append(f"extern const struct Tileset gTileset_{n};")
    for path, lines in (("graphics", graphics), ("metatiles", metatiles), ("headers", header)):
        put_block(f"src/data/tilesets/{path}.h", "tilesets", "\n".join(lines).rstrip("\n"), "\n#endif // IS_FRLG", last=True, script=SCRIPT)
    put_block("include/tilesets.h", "tilesets", "\n".join(externs), "\n#endif //GUARD_tilesets_H", script=SCRIPT)


SIZES = ["DOOR_SIZE_1x1", "DOOR_SIZE_1x2"]


def vanilla_doors():
    """(metatile label, tileset, tiles, palettes) of the expansion's FireRed door table, in ROM order"""
    text = (ROOT / "src/field_door.c").read_text(encoding="utf-8")
    text = text[text.index("METATILE_GeneralFrlg_Door,") - 60:text.index("#endif // !IS_FRLG")]
    return re.findall(r"\.metatileNum = (\w+),\s*\.tileset = &(\w+),.*?\.tiles = (\w+),\s*\.palettes = (\w+)", text, re.S)


def door_table(rom):
    return [struct.unpack_from("<HBBII", rom.data, DOOR_TABLE + 12 * i) for i in range(DOOR_COUNT)]


def write_doors(fire, orange, sets):
    """Door animations look up the tileset too, so each OI tileset with an animated door needs an entry."""
    size = lambda s: 0x180 * (s + 1)  # noqa: E731
    vanilla = {}
    names, slots = vanilla_doors(), tileset_names()
    originals = door_table(fire)
    names += [("", "", "", "")] * (len(originals) - len(names))  # FireRed's last door is not in the expansion
    for (label, owner, tiles, palettes), (metatile, sound, s, t, p) in zip(names, originals):
        if not tiles:
            continue
        vanilla[fire.data[t - ROM:t - ROM + size(s)]] = tiles
        vanilla[metatile, fire.data[p - ROM:p - ROM + 4]] = palettes
    art, pals, rows, report = [], [], [], []
    for i, (metatile, sound, s, t, p) in enumerate(door_table(orange)):
        owner = re.sub(r"_?Frlg$", "", names[i][1][len("gTileset_"):])
        gfx, pal = orange.data[t - ROM:t - ROM + size(s)], orange.data[p - ROM:p - ROM + 8]
        users = []
        for ts in sets.values():
            index = metatile - ts.first
            if not 0 <= index < min(ts.count, ts.real_count):
                continue
            if ts.raw(index)[1] & 0xFF == MB_WARP_DOOR or re.sub(r"_?Frlg$", "", ts.vanilla) == owner:
                users.append(ts)
                ts.used.add(index)
        if not users:
            report.append((i, metatile))
            continue
        tiles, palettes = vanilla.get(gfx), vanilla.get((metatile, pal[:4]))
        if tiles is None:
            tiles = f"sDoorAnimTiles_OI_{i}"
            path = f"graphics/door_anims/oi_{i}.png"
            colors = struct.unpack_from("<16H", orange.data, users[0].header["palettes"] + 32 * min(pal[0], 15))
            write_tiles(ROOT / path, gfx, 2, colors)
            art.append(f'static const u8 {tiles}[] = INCGFX_U8("{path}", ".4bpp"); // {t:#x}')
        if palettes is None:
            palettes = f"sDoorAnimPalettes_OI_{i}"
            pals.append(f"static const u8 {palettes}[] = {{{', '.join(map(str, pal))}}}; // {p:#x}")
        for ts in users:
            rows.append(f"""\
    {{
        .metatileNum = {metatile:#x}, // Orange Islands ROM door {i}
        .tileset = &gTileset_{ts.name},
        .sound = {'DOOR_SOUND_SLIDING' if sound else 'DOOR_SOUND_NORMAL'},
        .size = {SIZES[s]},
        .tiles = {tiles},
        .palettes = {palettes}
    }},""")
    put_block("src/field_door.c", "door tiles", "\n".join(art) or "// all of them are FireRed's", "\n#endif // IS_FRLG\n\nstatic const struct DoorAnimFrame", script=SCRIPT)
    put_block("src/field_door.c", "door palettes", "\n".join(pals) or "// all of them are FireRed's", "\n#endif // IS_FRLG\n\nstatic const struct DoorGraphics", script=SCRIPT)
    put_block("src/field_door.c", "doors", "\n".join(rows), "#endif // !IS_FRLG\n    {},", script=SCRIPT)
    return report


def labelled_metatiles():
    """vanilla tileset name -> metatile ids the game's own code refers to"""
    result = defaultdict(set)
    for value, name in ((v, n) for n, v in defines(reference("metatile_labels.h")).items()):
        m = re.fullmatch(r"METATILE_([A-Za-z0-9]+)_\w+", name)
        if m:
            result[m[1]].add(value)
    return result


BEHAVIOR_NAMES = by_value(defines(reference("metatile_behaviors.h")), "MB_")
