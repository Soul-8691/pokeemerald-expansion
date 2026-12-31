#!/usr/bin/env python3
"""Port the Orange Islands maps, with their tilesets, scripts, flags, items, trades and move tutors.

    python dev_scripts/orange_islands/port_maps.py [--check]

Can be run again: generated blocks are replaced, never duplicated. --check only reads and reports.
Run triple_layer_converter.py first (once); the tilesets written here are already triple-layer.
"""
import argparse
import json
import re
import struct
import subprocess
import sys
from collections import Counter
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import oi_tilesets  # noqa: E402
from map_names import camel_section, map_names, section_words  # noqa: E402
from oi_constants import NEW_ITEMS, Constants, heal_locations, upper  # noqa: E402
from oi_rom import ROM, SINGLE, MapRom, new_maps  # noqa: E402
from oi_scripts import COMMON, Scripts, swap_fades  # noqa: E402
from port_overworlds import ROOT, camel, put_block  # noqa: E402

SCRIPT = "port_maps.py"
MAP_TYPE_UNDERWATER = 5
DIRECTIONS = {1: "down", 2: "up", 3: "left", 4: "right", 5: "dive", 6: "emerge"}
FACINGS = {0: "BG_EVENT_PLAYER_FACING_ANY", 1: "BG_EVENT_PLAYER_FACING_NORTH", 2: "BG_EVENT_PLAYER_FACING_SOUTH",
           3: "BG_EVENT_PLAYER_FACING_EAST", 4: "BG_EVENT_PLAYER_FACING_WEST"}
# Scripts Orange Islands runs from metatile behaviours, buttons and from the Climb Kit
EXTRA_SCRIPTS = [(0x89B055C, "Whirlpool"), (0x8951824, "ClimbableWall"), (0x895343C, "ClimbKit"), (0x8A39F0D, "LockedDoor"),
                 (0x8A2E9D6, "ChampionFootprints"), (0x8A2943B, "Prophecy"),
                 (0x81A6A7A, "PhoneCall"),  # PROF. OAK's PC in FireRed, see pc.inc
                 (0x8966508, "ScubaDive"), (0x89667A6, "ScubaSurface")]  # the last two: A and B buttons, hook at 0x9665A8
# Orange Islands map section -> FireRed section with the same name
SHARED_SECTIONS = {88: "PALLET_TOWN", 89: "ROUTE_1", 165: "WATER_PATH", 166: "RUIN_VALLEY", 167: "TRAINER_TOWER",
                   169: "SEVAULT_CANYON", 174: "NAVEL_ROCK_FRLG", 179: "TRAINER_TOWER_2", 180: "DOTTED_HOLE",
                   187: "BIRTH_ISLAND_FRLG"}
LATE_SECTIONS = 133, 178  # Rocket Hideout and Rocket Warehouse: added last, so the sections before them keep their number
# Hoenn sections that make room (map sections have to fit in a byte), and the one that stands in for them
RETIRED = {
    "UNDERWATER_124": "ROUTE_124", "UNDERWATER_127": "ROUTE_127", "UNDERWATER_128": "ROUTE_128", "UNDERWATER_105": "ROUTE_105",
    "UNDERWATER_125": "ROUTE_125", "UNDERWATER_129": "ROUTE_129", "UNDERWATER_SOOTOPOLIS": "SOOTOPOLIS_CITY",
    "UNDERWATER_SEALED_CHAMBER": "ROUTE_134", "UNDERWATER_SEAFLOOR_CAVERN": "SEAFLOOR_CAVERN", "INSIDE_OF_TRUCK": "LITTLEROOT_TOWN",
    "ISLAND_CAVE": "ROUTE_105", "DESERT_RUINS": "ROUTE_111", "ANCIENT_TOMB": "ROUTE_120", "SCORCHED_SLAB": "ROUTE_120",
    "SEALED_CHAMBER": "ROUTE_134", "FIERY_PATH2": "MT_CHIMNEY", "JAGGED_PASS2": "MT_CHIMNEY", "METEOR_FALLS2": "ROUTE_114",
    "FIERY_PATH": "MT_CHIMNEY", "JAGGED_PASS": "MT_CHIMNEY", "METEOR_FALLS": "ROUTE_114", "GRANITE_CAVE": "ROUTE_106",
    "RUSTURF_TUNNEL": "ROUTE_116", "SHOAL_CAVE": "ROUTE_125", "MIRAGE_ISLAND": "ROUTE_130", "CAVE_OF_ORIGIN": "SOOTOPOLIS_CITY",
    "ABANDONED_SHIP": "ROUTE_108", "MIRAGE_TOWER": "ROUTE_111", "DESERT_UNDERPASS": "ROUTE_114",
}
SECTION_CORNERS, SECTION_SIZES = 0x3F1E60, 0x3F2178  # position on the town map, from section 88 on
DUNGEON_SECTIONS, SECTIONS_W, SECTIONS_H = 0x3F2724 + 22 * 15, 22, 15  # dungeon layer of the town map
MAX_SECTIONS = 251  # MAPSEC_NONE has to stay below METLOC_SPECIAL_EGG
# Orange Islands made room for long descriptions; here the window holds three lines of 109 pixels
DESCRIPTIONS = {
    "SHOWBOAT_PASS": ("A pass needed to", "board the [Pokémon]", "[Showboat]."),
    "ORANGE_PASS": ("A pass for travel", "between [Kanto] and", "[Valencia Island]."),
    "PICKAXE": ("A sturdy metal", "pickaxe that can", "smash rocks."),
    "CLIMB_KIT": ("A kit for scaling", "rocky surfaces on", "mountains."),
    "GS_BALL": ("A mysterious gold", "and silver [Ball].", "It won't open."),
    "WHIRLPULLER": ("A device used to", "cross whirlpools", "while surfing."),
    "SALVEYO_WEED": ("A weed from lake", "bottoms. It cures", "severe paralysis."),
    "SCUBA_GEAR": ("Scuba gear used", "to dive underwater", "in the deep sea."),
    "WINNER_TROPHY": ("An award for the", "[Champion] of the", "[Orange League]."),
}
DESCRIPTION_WIDTH = 109


def text_width(text):
    """Pixels in the normal font"""
    table = re.search(r"gFontNormalLatinGlyphWidths\[\] = \{(.*?)\}", (ROOT / "src/fonts.c").read_text(encoding="utf-8"), re.S)[1]
    widths = [int(x) for x in re.findall(r"\d+", table)]
    codes = {char: code for code, char in SINGLE.items()}
    text = re.sub(r"\[(.*?)\]", lambda m: m[1].upper(), text).replace("'", "’")  # [names] are shown in capitals
    return sum(widths[codes[c]] for c in text)


def write(path, text):
    data = text.encode("utf-8")
    file = ROOT / path
    if not file.exists() or file.read_bytes() != data:
        file.parent.mkdir(parents=True, exist_ok=True)
        file.write_bytes(data)


def read_json(path):
    return json.loads((ROOT / path).read_text(encoding="utf-8"))


def write_json(path, value):
    write(path, json.dumps(value, indent=2, ensure_ascii=False) + "\n")


def blocks(table):
    return lambda path, label, body, before, **k: table.append((path, label)) or put_block(path, label, body, before, script=SCRIPT, **k)


class Port:
    def __init__(self):
        roms = ROOT.parent
        self.fire, self.orange = MapRom(roms, "FireRed"), MapRom(roms, "Orange Islands Beta 5.7")
        self.maps = new_maps(self.fire, self.orange)
        self.names = map_names(self.orange, self.maps)
        self.c = Constants(self.fire, self.orange, self.maps, self.names)
        text = subprocess.run(["git", "grep", "-hoE", "^[A-Za-z_][A-Za-z0-9_]*::?", "HEAD", "--", "data"], cwd=ROOT, capture_output=True, text=True).stdout
        labels = {line.rstrip(":") for line in text.split()}
        self.scripts = Scripts(self.fire, self.orange, self.maps, self.names, self.c, labels)
        self.scripts.analyse(EXTRA_SCRIPTS)
        heal_locations(self.orange, self.c, self.names, self.scripts)
        self.heals = self.c.heals
        self.flags = self.c.name_flags(self.scripts)
        self.layouts = {}
        for k, m in self.maps.items():
            self.layouts.setdefault(m["layout"], self.names[k])
        self.layout_data = {a: self.orange.layout(a) for a in self.layouts}
        self.sets = oi_tilesets.used_tilesets(self.orange, self.layout_data.values())
        for k, ids in self.scripts.metatiles.items():
            for key in ("prim", "sec"):
                self.sets[self.layout_data[self.maps[k]["layout"]][key]].use(ids)

    def section(self, k):
        s = self.maps[k]["sect"]
        return "MAPSEC_" + (SHARED_SECTIONS.get(s) or "OI_" + upper(section_words(self.orange, self.maps)[s]))

    def map_json(self, k):
        m, name, c, s = self.maps[k], self.names[k], self.c, self.scripts
        e, local = s.events[k], {h["npc"]: f"LOCALID_{upper(name)}_HEALER" for h in self.heals if h["respawn"][0] == k}

        def script(v):
            if 0 < v - ROM < len(self.orange.data):
                return s.reference(v)
            if v not in (0, ROM):  # Hex Maniac writes 0x8000000 for "no script"
                s.notes[f"event script pointer {v:#x} in {name}"] += 1
            return "0x0"

        flag = lambda v: c.flag(v) if v else "0"  # noqa: E731
        objects, signs = [], []
        for i, o in enumerate(e["obj"], 1):
            entry = {"local_id": local[i]} if i in local else {}
            entry.update({
                "type": "object", "graphics_id": c.gfx(o["gfx"]), "x": o["x"], "y": o["y"], "elevation": o["elev"],
                "movement_type": c.movement_type(o["mv"]), "movement_range_x": o["rx"], "movement_range_y": o["ry"],
                "trainer_type": {0: "TRAINER_TYPE_NONE", 1: "TRAINER_TYPE_NORMAL"}[o["trainer"]],
                "trainer_sight_or_berry_tree_id": str(o["sight"]), "script": script(o["script"]), "flag": flag(o["flag"])})
            objects.append(entry)
        for o in e["bg"]:
            place = {"x": o["x"], "y": o["y"], "elevation": o["elev"]}
            if o["kind"] == 7:
                v = o["script"]
                signs.append({"type": "hidden_item", **place, "item": c.item(v & 0xFFFF), "flag": c.flag(1000 + (v >> 16 & 0xFF)),
                              "quantity": v >> 24 & 0x7F, "underfoot": bool(v >> 31)})
            else:
                signs.append({"type": "sign", **place, "player_facing_dir": FACINGS[o["kind"]], "script": script(o["script"])})
        connections = [{"map": c.map(x["to"]), "offset": x["offset"], "direction": DIRECTIONS[x["direction"]]}
                       for x in self.orange.connections(m["conn"]) if x["direction"]]
        return {
            "id": "MAP_" + upper(name), "name": name, "oi_map": f"{k[0]}.{k[1]}",
            "layout": "LAYOUT_" + upper(self.layouts[m["layout"]]), "music": c.song(m["music"]), "region": "REGION_KANTO",
            "region_map_section": self.section(k), "requires_flash": bool(m["cave"]), "weather": c.weather(m["weather"]),
            "map_type": c.map_type(m["type"]), "allow_cycling": bool(m["bike"]), "allow_escaping": bool(m["flags"] & 1),
            "allow_running": bool(m["flags"] & 2), "show_map_name": bool(m["flags"] >> 2),
            "floor_number": m["floor"] - 256 if m["floor"] > 127 else m["floor"], "battle_scene": c.battle_scene(m["battle"]),
            "connections": connections or None, "object_events": objects,
            "warp_events": [{"x": w["x"], "y": w["y"], "elevation": w["elev"], "dest_map": c.map(w["to"]),
                             "dest_warp_id": "WARP_ID_DYNAMIC" if w["id"] == 127 else str(w["id"])} for w in e["warp"]],
            "coord_events": [{"type": "trigger", "x": w["x"], "y": w["y"], "elevation": w["elev"], "var": c.var(w["var"]) if w["var"] else "0",
                              "var_value": str(w["value"]), "script": script(w["script"])} for w in e["coord"]],
            "bg_events": signs,
        }

    def render(self):
        """Everything that depends on names, so that problems show up before any file is touched"""
        self.map_jsons = {k: self.map_json(k) for k in self.maps}
        self.script_files = {k: self.scripts.file(k) for k in self.maps}
        self.common = self.scripts.file(COMMON)

    # Writers

    def write_tilesets(self):
        put_block("include/constants/metatile_behaviors.h", "behaviours", "\n".join(
            f"    {name}, // Orange Islands behaviour {v:#x}" for v, name in oi_tilesets.NEW_BEHAVIORS.items()), "    NUM_METATILE_BEHAVIORS", script=SCRIPT)
        behaviors, vanilla = oi_tilesets.Behaviors(), oi_tilesets.labelled_metatiles()
        for t in self.sets.values():  # metatiles that game code places itself (PC, cut grass, escalators...), if they are still FireRed's
            f = oi_tilesets.Tileset(self.fire, t.address, t.vanilla)
            t.use(i for i in vanilla[t.vanilla] if t.first <= i < t.first + min(f.real_count, t.real_count)
                  and f.raw(i - t.first)[0] == t.raw(i - t.first)[0] and any(t.raw(i - t.first)[0]))
        self.door_report = oi_tilesets.write_doors(self.fire, self.orange, self.sets)
        underwater = {self.layout_data[m["layout"]]["sec"] for m in self.maps.values() if m["type"] == MAP_TYPE_UNDERWATER}
        for t in self.sets.values():
            t.convert(behaviors, t.address in underwater)
            t.write()
        animated = oi_tilesets.write_animations(self.orange, self.sets)
        oi_tilesets.write_sources(self.sets, animated)
        lines = ["Burner blocks (the block after a 0x30 one, which only lent it its background layer).",
                 "Cleared ones are free to use in Porymap.", ""]
        for t in self.sets.values():
            free = [i for i, state in t.burners.items() if state == "cleared"]
            kept = [f"{i + t.first:#x} ({state})" for i, state in t.burners.items() if state != "cleared"]
            if t.burners:
                lines += [f"gTileset_{t.name}", "  cleared: " + (", ".join(f"{i + t.first:#x}" for i in free) or "none")]
                lines += ["  kept: " + ", ".join(kept)] if kept else []
        write("dev_scripts/orange_islands/burner_blocks.txt", "\n".join(lines) + "\n")

    def write_layouts(self):
        path = "data/layouts/layouts.json"
        j = read_json(path)
        j["layouts"] = [x for x in j["layouts"] if not x.get("id", "").startswith("LAYOUT_OI_")]
        for a, name in self.layouts.items():
            layout = self.layout_data[a]
            folder = f"data/layouts/{name}"
            oi_tilesets.put(ROOT / folder / "map.bin", struct.pack(f"<{layout['w'] * layout['h']}H", *self.orange.blocks(layout)))
            oi_tilesets.put(ROOT / folder / "border.bin", struct.pack(f"<{layout['bw'] * layout['bh']}H", *self.orange.borders(layout)))
            j["layouts"].append({
                "id": "LAYOUT_" + upper(name), "name": f"{name}_Layout", "oi_address": f"{a + ROM:#x}", "width": layout["w"], "height": layout["h"],
                "border_width": layout["bw"], "border_height": layout["bh"],
                "primary_tileset": "gTileset_" + self.sets[layout["prim"]].name, "secondary_tileset": "gTileset_" + self.sets[layout["sec"]].name,
                "border_filepath": f"{folder}/border.bin", "blockdata_filepath": f"{folder}/map.bin", "layout_version": "frlg"})
        write_json(path, j)

    def write_maps(self):
        for k, name in self.names.items():
            write_json(f"data/maps/{name}/map.json", self.map_jsons[k])
            write(f"data/maps/{name}/scripts.inc", swap_fades(self.script_files[k]))
        write("data/scripts/orange_islands.inc", "@ Orange Islands scripts and texts that several maps, items or metatiles use\n\n" + swap_fades(self.common))
        includes = [f'\t.include "data/maps/{name}/scripts.inc"' for name in self.names.values()] + ['\t.include "data/scripts/orange_islands.inc"']
        put_block("data/event_scripts.s", "map scripts", "\n".join(includes), '\n\t.include "data/scripts/trainer_tower.inc"', script=SCRIPT, comment="@ {}")
        path = "data/maps/map_groups.json"
        j = read_json(path)
        for group in [g for g in j["group_order"] if g.startswith("gMapGroup_OI_")]:
            j["group_order"].remove(group)
            del j[group]
        order = j.pop("connections_include_order", None)
        words = section_words(self.orange, self.maps)
        for bank in sorted({b for b, _ in self.names}):
            members = [k for k in self.names if k[0] == bank]
            common = Counter(words[self.maps[k]["sect"]] for k in members).most_common(1)[0][0]
            name = "gMapGroup_OI_" + {1: "Dungeons", 2: "SpecialArea", 3: "TownsAndRoutes"}.get(bank, f"Indoor{common}")
            while name in j:
                name += f"_{bank}"
            j["group_order"].append(name)
            j[name] = [self.names[k] for k in members]
        if order is not None:
            j["connections_include_order"] = order
        assert len(j["group_order"]) <= 127
        write_json(path, j)

    def write_heal_locations(self):
        path = "src/data/heal_locations.json"
        j = read_json(path)
        j["heal_locations"] = [h for h in j["heal_locations"] if not h["id"].startswith("HEAL_LOCATION_OI_")]
        for h in self.heals:
            k, x, y = h["respawn"]
            entry = {"id": h["id"], "map": self.c.map(h["map"]), "x": h["x"], "y": h["y"], "respawn_map": self.c.map(k),
                     "respawn_npc": f"LOCALID_{upper(self.names[k])}_HEALER"}
            if (x, y) != (7, 4):
                entry.update(respawn_x=x, respawn_y=y)
            j["heal_locations"].append(entry)
        write_json(path, j)

    def write_sections(self):
        path = "src/data/region_map/region_map_sections.json"
        j = read_json(path)
        sections = [s for s in j["map_sections"] if not s["id"].startswith("MAPSEC_OI_")]
        new = {}
        for s in sorted({m["sect"] for m in self.maps.values()}, key=lambda s: (s in LATE_SECTIONS, s)):
            if s not in SHARED_SECTIONS:
                name = self.orange.section_name(s)
                title = " ".join(w if len(w) == 1 else w.capitalize() for w in name.split())
                x, y = struct.unpack_from("<2H", self.orange.data, SECTION_CORNERS + 4 * (s - 88))
                w, h = struct.unpack_from("<2H", self.orange.data, SECTION_SIZES + 4 * (s - 88))
                at = self.orange.data.find(s, DUNGEON_SECTIONS, DUNGEON_SECTIONS + SECTIONS_W * SECTIONS_H)
                if (x, y) == (0, 0) and at >= 0:  # two caves have no corner, but are on the map
                    y, x = divmod(at - DUNGEON_SECTIONS, SECTIONS_W)
                new.setdefault("MAPSEC_OI_" + upper(camel_section(name)), (title, x, y, w, h))
        assert {self.section(k) for k in self.maps} <= set(new) | {s["id"] for s in sections}
        ids = [s["id"] for s in sections]
        surplus = len(ids) + len(new) - MAX_SECTIONS
        gone = [r for r in RETIRED if f"MAPSEC_{r}" not in ids]
        retire = gone + [r for r in RETIRED if r not in gone][:max(0, surplus)]
        assert len(ids) - (len(retire) - len(gone)) + len(new) <= MAX_SECTIONS, surplus
        sections = [s for s in sections if s["id"][7:] not in retire]
        at = [s["id"] for s in sections].index("MAPSEC_SPECIAL_AREA")
        sections[at:at] = [{"id": i, "name": f"[{title}]", "x": x, "y": y, "width": w, "height": h} for i, (title, x, y, w, h) in new.items()]
        j["map_sections"] = sections
        write_json(path, j)
        put_block("src/data/region_map/region_map_sections.constants.json.txt", "map sections", "\n".join(
            ["// Hoenn sections that made room for MAPSEC_OI_*"] + [f"#define MAPSEC_{r} MAPSEC_{RETIRED[r]}" for r in retire]),
            "\n#endif // GUARD_CONSTANTS_REGION_MAP_SECTIONS_H", script=SCRIPT)
        file = ROOT / "src/map_name_popup.c"
        text = file.read_bytes().decode("utf-8")
        for r in retire:
            text = re.sub(rf"^ *\[MAPSEC_{r}(?: - KANTO_MAPSEC_COUNT)?\] = \w+,\r?\n", "", text, flags=re.M)
        write(file, text)
        self.new_sections, self.retired = new, retire

    def write_flags(self):
        lines = ["", "// Orange Islands. The comment is the flag's index in that ROM."]
        for i, (v, name, comment) in enumerate(self.flags, 1):
            lines.append(f"#define {name:<71} (FLAG_0x8FF + {i:#x}) // {v:#x}: {comment}")
        lines.append(f"#define OI_FLAGS_END {self.flags[-1][1]}")
        put_block("include/constants/flags_frlg.h", "flags", "\n".join(lines[1:]), "\n#define FLAGS_COUNT", script=SCRIPT)
        file = ROOT / "include/constants/flags_frlg.h"
        text = file.read_bytes().decode("utf-8")
        write(file, re.sub(r"#define FLAGS_COUNT \(\w+ \+ 1\)", "#define FLAGS_COUNT (OI_FLAGS_END + 1)", text))

    def write_vars(self):
        """Every variable of the label file gets one of the variables FireRed never used."""
        file = ROOT / "include/constants/vars_frlg.h"
        text = file.read_bytes().decode("utf-8")
        body = re.sub(r"// BEGIN.*?// END[^\n]*\n", "", text, flags=re.S)
        free = [v for v in re.findall(r"^#define (VAR_0x40[0-9A-F]{2}) +0x40", body, re.M) if int(v[4:], 16) >= 0x408C]
        labels = self.c.labels()[1]
        grep = subprocess.run(["git", "grep", "-hoE", "VAR_0x40[0-9A-F]{2}", "--", "src", "data", "include", ":!include/constants/vars*.h"],
                              cwd=ROOT, capture_output=True, text=True).stdout.split()
        free = [v for v in free if v not in grep]
        lines = ["// Orange Islands. The comment is the variable's index in that ROM."]
        for slot, (v, (name, label)) in zip(free, sorted(labels.items()), strict=False):
            lines.append(f"#define {name:<78} {slot} // {v:#x}: {label}")
        assert len(lines) == len(labels) + 1, (len(free), len(labels))
        put_block("include/constants/vars_frlg.h", "variables", "\n".join(lines), "\n#endif // GUARD_CONSTANTS_VARS_FRLG_H", script=SCRIPT)

    def write_items(self):
        o, stats = self.orange, self.c.item_address
        sprites, _ = o.anchor("graphics.items.sprites")
        entries, art, externs, enum = [], [], [], []
        for i, suffix in NEW_ITEMS.items():
            a, symbol = stats + 44 * i, "OI" + camel(suffix).replace("_", "")
            lines = DESCRIPTIONS[suffix]
            assert len(lines) <= 3 and max(map(text_width, lines)) <= DESCRIPTION_WIDTH, (suffix, [text_width(x) for x in lines])
            description = "\n".join(f'            "{line}"' for line in (*(x + r"\n" for x in lines[:-1]), lines[-1]))
            name = " ".join(w if w in ("GS",) else w.capitalize() for w in suffix.split("_"))
            enum.append(f"    ITEM_OI_{suffix}, // Orange Islands ROM item {i}")
            use = "ItemUseOutOfBattle_OIClimbKit" if suffix == "CLIMB_KIT" else "ItemUseOutOfBattle_CannotUse"
            entries.append(f"""\
    [ITEM_OI_{suffix}] = // Orange Islands ROM item {i}
    {{
        .name = ITEM_NAME("[{name}]"),
        .price = 0,
        .description = COMPOUND_STRING(
{description}),
        .importance = 1,
        .pocket = POCKET_KEY_ITEMS,
        .type = {'ITEM_USE_FIELD' if suffix == 'CLIMB_KIT' else 'ITEM_USE_BAG_MENU'},
        .fieldUseFunc = {use},
        .iconPic = gItemIcon_{symbol},
        .iconPalette = gItemIconPalette_{symbol},
    }},
""")
            pic, palette = (o.lz(o.pointer(sprites + 8 * i + 4 * k)) for k in (0, 1))
            colors = struct.unpack("<16H", palette[:32])
            file = suffix.lower()
            oi_tilesets.write_tiles(ROOT / f"graphics/items/icons/oi_{file}.png", pic[:0x120], 3, colors)
            lines = ["JASC-PAL", "0100", "16"] + ["%d %d %d" % oi_tilesets.rgb(x) for x in colors]
            oi_tilesets.put(ROOT / f"graphics/items/icon_palettes/oi_{file}.pal", ("\r\n".join(lines) + "\r\n").encode())
            art.append(f'const u32 gItemIcon_{symbol}[] = INCGFX_U32("graphics/items/icons/oi_{file}.png", ".4bpp.smol");\n'
                       f'const u16 gItemIconPalette_{symbol}[] = INCGFX_U16("graphics/items/icon_palettes/oi_{file}.pal", ".gbapal");')
            externs.append(f"extern const u32 gItemIcon_{symbol}[];\nextern const u16 gItemIconPalette_{symbol}[];")
        put_block("include/constants/items.h", "items", "\n".join(enum), "\n    ITEMS_COUNT,", script=SCRIPT)
        put_block("src/data/items.h", "items", "\n".join(entries).rstrip("\n"), "};", last=True, script=SCRIPT)
        put_block("src/data/graphics/items.h", "item icons", "\n".join(art), None, script=SCRIPT)
        put_block("include/graphics.h", "item icons", "\n".join(externs), "\n#endif", last=True, script=SCRIPT)

    def write_trades(self):
        o, c = self.orange, self.c
        enum, entries = [], []
        for i in range(6):  # the last three are FireRed's and no Orange Islands script uses them
            a = 0x26CF8C + 60 * i
            d = o.data[a:a + 60]
            word = lambda p: struct.unpack_from("<I", d, p)[0]  # noqa: E731,B023
            enum.append(f"    {c.trade(i)}, // Orange Islands ROM trade {i}")
            item = c.item(o.u16(a + 40))
            title = lambda p, n: o.text(a + p, n).title()  # noqa: E731,B023
            entries.append(f"""\
    [{c.trade(i)}] = // Orange Islands ROM trade {i}
    {{
        .nickname = _("{title(0, 11)}"),
        .species = {c.species(o.u16(a + 12))},
        .ivs = {{{', '.join(map(str, d[14:20]))}}},
        .abilityNum = {word(20)},
        .otId = {word(24)},
        .conditions = {{{', '.join(map(str, d[28:33]))}}},
        .personality = {word(36):#x},
        .heldItem = {item},
        .mailNum = MAIL_NONE,
        .otName = _("{title(43, 11)}"),
        .otGender = TRAINER_GENDER_{'FEMALE' if d[54] else 'MALE'},
        .sheen = {d[55]},
        .requestedSpecies = {c.species(o.u16(a + 56))}
    }},""")
        put_block("include/constants/trade.h", "trades", "\n".join(enum), "};\n\n// Return values for CanTradeSelectedMon", script=SCRIPT)
        path = ROOT / "src/data/trade.h"
        text = path.read_text(encoding="utf-8")
        table = text[text.index("sIngameTrades[] ="):]
        after = table[table.index("\n};\n") + 1:][:60]  # the end of that table, not of a later one
        put_block("src/data/trade.h", "trades", "\n".join(entries), after, script=SCRIPT)
        text = path.read_text(encoding="utf-8")  # FireRed's last trade has no comma
        write(path, text.replace("\n    }\n    // BEGIN Orange Islands trades", "\n    },\n    // BEGIN Orange Islands trades"))

    def write_multichoices(self):
        put_block("include/constants/script_menu.h", "multichoices", "\n".join((
            "    MULTI_OI_FOSSILS,        // Orange Islands ROM list 1", "    MULTI_OI_HELIX_DOME,     // Orange Islands ROM list 27",
            "    MULTI_OI_HOTEL_ELEVATOR, // Orange Islands ROM list 42")), "};\n\n#define MULTI_NONE 255", script=SCRIPT)
        put_block("src/data/script_menu.h", "multichoice lists", """\
static const struct MenuAction sMultichoiceList_OIFossils[] = {
    {sText_HelixFossil},
    {sText_DomeFossil},
    {sText_OldAmber},
    {gText_Exit}
};

static const struct MenuAction sMultichoiceList_OIHelixDome[] = {
    {sText_HelixFossil},
    {sText_DomeFossil},
    {gText_Exit}
};

static const struct MenuAction sMultichoiceList_OIHotelElevator[] = {
    {COMPOUND_STRING("3F")},
    {COMPOUND_STRING("1F")},
    {COMPOUND_STRING("B1F")},
    {gText_Exit}
};""", "\nstatic const struct MultichoiceListStruct sMultichoiceLists[] =", script=SCRIPT)
        text = (ROOT / "src/data/script_menu.h").read_text(encoding="utf-8")
        table = text[text.index("sMultichoiceLists[] ="):]
        after = table[table.index("\n};\n") + 1:][:60]
        put_block("src/data/script_menu.h", "multichoices", "\n".join((
            "    [MULTI_OI_FOSSILS]                                 = MULTICHOICE(sMultichoiceList_OIFossils),",
            "    [MULTI_OI_HELIX_DOME]                              = MULTICHOICE(sMultichoiceList_OIHelixDome),",
            "    [MULTI_OI_HOTEL_ELEVATOR]                          = MULTICHOICE(sMultichoiceList_OIHotelElevator),")), after, script=SCRIPT)

    def write_encounters(self):
        """The tool compiles a table only if its label names the game"""
        path, new = "src/data/wild_encounters.json", []
        table = read_json(path)
        for k, entry in self.orange.encounters().items():
            if k in self.maps and entry:
                name = self.names[k]
                mons = {kind: {"encounter_rate": rate, "mons": [{"min_level": low, "max_level": high, "species": self.c.species(s)}
                                                                 for low, high, s in slots]} for kind, (rate, slots) in entry.items()}
                new.append({"map": "MAP_" + upper(name), "base_label": f"s{name}_FireRed", **mons})
        group = next(g for g in table["wild_encounter_groups"] if g["label"] == "gWildMonHeaders")
        group["encounters"] = [e for e in group["encounters"] if not e["map"].startswith("MAP_OI_")] + new
        write_json(path, table)
        print(f"wild Pokémon on {len(new)} maps")

    def report(self):
        print(f"{len(self.maps)} maps, {len(self.layouts)} layouts, {len(self.sets)} tilesets, {len(self.scripts.reach)} scripts, "
              f"{len(self.scripts.texts)} texts, {len(self.scripts.movements)} movements, {len(self.flags)} flags")
        for title, table in (("Problems", self.c.problems), ("Notes", self.scripts.notes), ("Unreadable", dict.fromkeys(self.scripts.bad, 1))):
            for key, count in table.items():
                print(f"{title}: {key} x{count}")


def main():
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("--check", action="store_true", help="only report, write nothing")
    args = parser.parse_args()
    port = Port()
    port.render()
    port.report()
    if args.check:
        return
    port.write_tilesets()
    port.write_layouts()
    port.write_maps()
    port.write_heal_locations()
    port.write_sections()
    port.write_flags()
    port.write_vars()
    port.write_items()
    port.write_trades()
    port.write_multichoices()
    port.write_encounters()
    print(f"{len(port.new_sections)} new map sections; retired: {', '.join(port.retired)}")
    print("doors without a tileset:", port.door_report)


if __name__ == "__main__":
    main()
