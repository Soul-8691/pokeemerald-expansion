"""Orange Islands ROM numbers -> pokeemerald-expansion constants."""
import json
import re
from collections import Counter, defaultdict

from frlg_scripts import by_value, defines, reference
from oi_rom import LINK_ROOMS, ROM
from port_overworlds import NAMES as OVERWORLDS
from port_overworlds import ROOT
from port_trainers import constants as trainer_constants
from port_trainers import differing, plain

LABELS = "../Orange Islands - Flags & Variables.txt"
# Item index -> suffix of ITEM_OI_*. Orange Islands wrote these over key items FireRed never hands out.
NEW_ITEMS = {265: "SHOWBOAT_PASS", 266: "ORANGE_PASS", 268: "PICKAXE", 269: "CLIMB_KIT", 270: "GS_BALL", 271: "WHIRLPULLER",
             272: "SALVEYO_WEED", 273: "SCUBA_GEAR", 274: "WINNER_TROPHY"}
NEW_SPECIES = {409: "SPECIES_CRYSTAL_ONIX", 410: "SPECIES_CRYSTAL_ONIX"}  # written over Jirachi and Deoxys
NEW_MOVES = {353: "MOVE_CRYSTAL_THROW", 354: "MOVE_CRYSTAL_SLIDE"}  # written over Doom Desire and Psycho Boost
SYSTEM_FLAGS = {0x820: "FLAG_BADGE01_GET", 0x822: "FLAG_BADGE03_GET", 0x824: "FLAG_BADGE05_GET", 0x826: "FLAG_BADGE07_GET",
                0x828: "FLAG_SYS_POKEMON_GET", 0x829: "FLAG_SYS_POKEDEX_GET", 0x82F: "FLAG_SYS_B_DASH",
                0x834: "FLAG_SYS_PC_LANETTE", 0x845: "FLAG_SYS_SEVII_MAP_123", 0x4000: "FLAG_HIDE_MAP_NAME_POPUP"}
HIDDEN_ITEMS_START = 1000
SPECIAL_VARS = {0x8010: "VAR_MON_BOX_ID", 0x8011: "VAR_MON_BOX_POS", 0x800C: "VAR_FACING", 0x800D: "VAR_RESULT", 0x800E: "VAR_ITEM_ID", 0x800F: "VAR_LAST_TALKED"}
VANILLA_VARS = {0x4037: "VAR_PC_BOX_TO_SEND_MON", 0x403A: "VAR_ELEVATOR_FLOOR", 0x406F: "VAR_CABLE_CLUB_STATE_FRLG",
                0x4085: "VAR_MAP_SCENE_INDIGO_PLATEAU_EXTERIOR"}


def upper(name):
    """OI_PalletTown_PlayersHouse_1F -> OI_PALLET_TOWN_PLAYERS_HOUSE_1F"""
    return re.sub(r"(?<=[a-z])(?=[A-Z0-9])|(?<=[A-Z])(?=[A-Z][a-z])", "_", name).upper().replace("__", "_")


def symbol(text):
    text = re.sub(r"['’]s?\b", "", text.replace("&", " ").replace("é", "e"))
    return re.sub(r"\W+", "_", text).strip("_").upper()


def header_names(path):
    return set(re.findall(r"\b[A-Z][A-Z0-9]+_\w+", (ROOT / path).read_text(encoding="utf-8")))


class Constants:
    def __init__(self, fire, orange, maps, names, scripts=None):
        self.fire, self.orange, self.maps, self.names = fire, orange, maps, names
        self.align()
        self.songs = header_names("include/constants/songs.h")
        self.gfx_names = header_names("include/constants/event_objects.h")
        self.species_names = header_names("include/constants/species.h")
        self.move_names = header_names("include/constants/moves.h")
        self.fire_songs = by_value(defines(reference("songs.h")), ("MUS_", "SE_"))
        self.fire_gfx = by_value(defines(reference("event_objects.h")), "OBJ_EVENT_GFX_")
        self.fire_movements = by_value(defines(reference("event_object_movement.h")), "MOVEMENT_TYPE_")
        self.fire_weather = by_value(defines(reference("weather.h")), "WEATHER_")
        self.fire_types = by_value(defines(reference("map_types.h")), "MAP_TYPE_")
        self.fire_species = by_value(defines(reference("species.h")), "SPECIES_")
        self.fire_moves = by_value(defines(reference("moves.h")), "MOVE_")
        trainers, new = differing(fire, orange)
        vanilla = [fire.trainer(i) for i in range(fire.trainer_count())]
        opponents = by_value(defines(reference("opponents.h")), "TRAINER_")
        here = header_names("include/constants/opponents_frlg.h")
        self.trainers = {i: f"TRAINER_OI_{n}" for i, n in trainer_constants(trainers, new).items()}
        for i, t in enumerate(trainers):
            if i not in self.trainers:
                same = i if vanilla[i]["party"] == t["party"] else next(
                    j for j, v in enumerate(vanilla) if (v["name"], v["party"]) == (t["name"], t["party"]))
                if opponents.get(same) in here:
                    self.trainers[i] = opponents[same]
        text = (ROOT / "include/constants/items.h").read_text(encoding="utf-8")
        self.known_items = {}
        for name in re.findall(r"^\s*ITEM_(\w+)\s*=\s*\w+,", text, re.M):
            self.known_items.setdefault(plain(name), name)
        self.item_address = orange.anchor("data.items.stats")[0]
        self.wanted_specials = set()
        text = (ROOT / "data/specials.inc").read_text(encoding="utf-8")
        self.special_names = set(re.findall(r"def_special (\w+)", text))
        self.waits = set(re.findall(r"def_special (\w+),.*waitstate=1", text))
        self.problems = Counter()
        self.flags, self.vars = {}, {}  # index -> name
        self.heals = []

    def align(self):
        """The expansion already has FireRed's maps: compare them to the ROM to learn its constant names."""
        groups = json.loads(reference("map_groups.json"))
        maps, self.seen = self.fire.maps(), {k: defaultdict(Counter) for k in ("gfx", "movement", "music", "weather", "type", "battle")}
        self.vanilla_maps = {}
        for bank, group in enumerate(groups["group_order"]):
            for number, name in enumerate(groups[group]):
                path = ROOT / f"data/maps/{name}_Frlg/map.json"
                if not path.exists():
                    continue
                j, h = json.loads(path.read_text(encoding="utf-8")), maps[bank, number]
                self.vanilla_maps[bank, number] = j["id"]
                for key, field in (("music", "music"), ("weather", "weather"), ("type", "map_type"), ("battle", "battle_scene")):
                    self.seen[key][h[key]][j[field]] += 1
                here = {(o["x"], o["y"], o.get("elevation")): o for o in j["object_events"] or []}
                for e in self.fire.events(h["events"])["obj"]:
                    o = here.get((e["x"], e["y"], e["elev"]))
                    if o and "movement_type" in o:
                        self.seen["gfx"][e["gfx"]][o["graphics_id"]] += 1
                        self.seen["movement"][e["mv"]][o["movement_type"]] += 1

    def learned(self, key, value):
        found = self.seen[key].get(value)
        return found.most_common(1)[0][0] if found else None

    def gfx(self, i):
        if i in OVERWORLDS:
            return "OBJ_EVENT_GFX_OI_" + OVERWORLDS[i]
        name = self.fire_gfx[i]
        return self.learned("gfx", i) or next(n for n in (name + "_FRLG", name) if n in self.gfx_names)

    def movement_type(self, i):
        name = {0x44: "MOVEMENT_TYPE_JOG_IN_PLACE_DOWN"}.get(i) or self.learned("movement", i) or self.fire_movements[i]
        return name

    def song(self, i):
        if i == 0xFFFF:
            return "MUS_NONE"
        if i >= 0x4000:
            return self.var(i)
        if self.learned("music", i):
            return self.learned("music", i)
        if i == 347:  # past the end of the song table, whose next entry is a null pointer
            return "MUS_DUMMY"
        name = self.fire_songs[i]
        for candidate in (name.replace("MUS_", "MUS_RG_", 1), name.replace("SE_", "SE_RG_", 1), name):
            if candidate in self.songs:
                return candidate
        self.problems[f"song {i} {name}"] += 1
        return name

    def weather(self, i):
        return self.learned("weather", i) or self.fire_weather[i]

    def map_type(self, i):
        return self.learned("type", i) or self.fire_types[i]

    def battle_scene(self, i):
        return self.learned("battle", i)

    def species(self, i):
        if i >= 0x4000:
            return self.var(i)
        name = NEW_SPECIES.get(i) or self.fire_species[i]
        if name not in self.species_names:
            self.problems[f"species {name}"] += 1
        return name

    def move(self, i):
        name = NEW_MOVES.get(i) or self.fire_moves[i]
        assert name in self.move_names, name
        return name

    def item(self, i):
        if 0x4000 <= i:
            return self.var(i)
        if i in NEW_ITEMS:
            return "ITEM_OI_" + NEW_ITEMS[i]
        if i == 0:
            return "ITEM_NONE"
        name = plain(self.orange.text(self.item_address + 44 * i, 14).replace("é", "e"))
        if name not in self.known_items:
            self.problems[f"item {i} {name}"] += 1
            return f"ITEM_{name.upper()}"
        return "ITEM_" + self.known_items[name]

    def trainer(self, i):
        if i not in self.trainers:
            self.problems[f"trainer {i}"] += 1
        return self.trainers.get(i, f"TRAINER_{i}")

    def tutor(self, i):
        return self.move(self.orange.u16(0x459B60 + 2 * i))

    def trade(self, i):
        return "INGAME_TRADE_OI_" + self.fire_species[self.orange.u16(0x26CF8C + 60 * i + 12)][8:]

    def multi(self, i):
        from oi_scripts import MULTICHOICES
        if i in MULTICHOICES:
            return MULTICHOICES[i]
        self.problems[f"multichoice {i}"] += 1
        return str(i)

    def local(self, i):
        return {255: "LOCALID_PLAYER", 127: "LOCALID_CAMERA"}.get(i) or self.value(i)

    @staticmethod
    def boolean(v):
        return {0: "FALSE", 1: "TRUE"}.get(v, str(v))

    @staticmethod
    def buffer(i):
        return f"STR_VAR_{i + 1}"

    def value(self, v):
        if 0x4000 <= v < 0x4100 or 0x8000 <= v <= 0x8014:
            return self.var(v)
        return str(v)

    def var(self, v):
        if v in SPECIAL_VARS:
            return SPECIAL_VARS[v]
        if 0x8000 <= v < 0x8010:
            return f"VAR_0x{v:X}"
        if 0x4000 <= v < 0x4010:
            return f"VAR_TEMP_{v - 0x4000:X}"
        name = self.vars.get(v) or VANILLA_VARS.get(v)
        if name is None:
            self.problems[f"var {v:#x}"] += 1
            return f"VAR_{v:#x}"
        return name

    def flag(self, v):
        if 0 < v < 0x20:
            return f"FLAG_TEMP_{v:X}"
        name = self.flags.get(v) or SYSTEM_FLAGS.get(v)
        if name is None:
            self.problems[f"flag {v:#x}"] += 1
        return name

    def map(self, k):
        if k == (127, 127):
            return "MAP_DYNAMIC"
        if k in self.names:
            return "MAP_" + upper(self.names[k])
        if k not in LINK_ROOMS:
            self.problems[f"map {k}"] += 1
        return self.vanilla_maps[k]

    def heal(self, i, respawn=None):
        """respawn: (map, x, y) that the script stores for Orange Islands' own whiteout code"""
        return next(h["id"] for h in self.heals if h["index"] == i and respawn in (None, h["respawn"]))

    def need_special(self, name):
        if name not in self.special_names:
            self.problems[f"special {name}"] += 1

    # Labels from "Orange Islands - Flags & Variables.txt"

    def labels(self):
        text = (ROOT / LABELS).read_text(encoding="utf-8", errors="replace")
        used, flags, variables = Counter(), {}, {}
        for first, last, label in re.findall(r"^0x([0-9A-F]+)(?:-0x([0-9A-F]+))? \((.*)\)?\s*$", text, re.M):
            start, end = int(first, 16), int(last or first, 16)
            table, prefix = (variables, "VAR_OI_") if start >= 0x4000 else (flags, "FLAG_OI_")
            label = re.sub(r"\)$", "", label.strip())
            base = symbol(re.sub(r",? always 0x0", "", label))
            if table is variables:
                base = base.replace("_VARIABLE", "")
            for v in range(start, end + 1):
                used[prefix + base] += 1
                n = used[prefix + base]
                name = prefix + base + (f"_{n}" if n > 1 or start != end else "")
                table[v] = (name, label)
        return flags, variables

    def name_flags(self, scripts):
        """All flags the ported maps use -> [(index, name, comment)] for the ones that need a new slot"""
        labels, variables = self.labels()
        rows = [(v, name, label) for v, (name, label) in sorted(labels.items())]
        self.flags = {v: name for v, name, _ in rows}
        self.vars = {v: name for v, (name, _) in variables.items()}
        used = Counter()

        def add(v, base, comment):
            if v in self.flags or v in SYSTEM_FLAGS or 0 < v < 0x20 or v == 0:
                return
            used[base] += 1
            self.flags[v] = base + (f"_{used[base]}" if used[base] > 1 else "")
            rows.append((v, self.flags[v], comment))

        for k in self.maps:
            for o in scripts.events[k]["obj"]:
                hint = upper(scripts.object_hint(o)).replace("ITEM_", "", 1)
                add(o["flag"], f"FLAG_HIDE_{upper(self.names[k])}_{hint}", self.names[k])
        for k in self.maps:
            for o in scripts.events[k]["bg"]:
                if o["kind"] == 7:
                    add(HIDDEN_ITEMS_START + (o["script"] >> 16 & 0xFF),
                        f"FLAG_HIDDEN_ITEM_{upper(self.names[k])}_{self.item(o['script'] & 0xFFFF)[5:]}", self.names[k])
        for a, block in scripts.blocks.items():
            for _, n, g in block:
                if n == "setworldmapflag" and a in scripts.reach:
                    owner = min(scripts.reach[a])
                    add(g["worldmapflag"], f"FLAG_WORLD_MAP_{upper(self.names[owner])}", self.names[owner])
        return rows


RESPAWN_VARS = (0x405A, 0x405B, 0x405C)  # map | bank << 8 as bytes, x, y


def respawn_of(block):
    """The setvars next to a setrespawn: Orange Islands' whiteout code reads the respawn point from them."""
    v = {g["destination"]: g["value"] for _, n, g in block if n == "setvar" and g["destination"] in RESPAWN_VARS}
    return ((v[0x405A] & 0xFF, v[0x405A] >> 8), v[0x405B], v[0x405C]) if v else None


def heal_locations(orange, constants, names, scripts):
    """One heal location for each (index, respawn point) the scripts set"""
    found = Counter()
    for a in scripts.reach:
        block = scripts.block(a)
        for _, n, g in block:
            if n == "setrespawn":
                found[g["heallocation"], respawn_of(block)] += 1
    seen = set()
    for (i, respawn), _ in sorted(found.items(), key=lambda x: (x[0][0], -x[1])):
        a = 0x3EEBF8 + 8 * (i - 1)
        k, x, y = (orange.data[a], orange.data[a + 1]), orange.u16(a + 2), orange.u16(a + 4)
        nurses = [o["id"] for o in scripts.events[respawn[0]]["obj"] if constants.gfx(o["gfx"]) == "OBJ_EVENT_GFX_OI_NURSE_JOY"]
        npc = (nurses + [orange.data[0x3EECE8 + i - 1]])[0]  # the table still has FireRed's ids for two of them
        if i in seen:  # the same town, but coming to somewhere else
            k, x, y = respawn
        seen.add(i)
        constants.heals.append({"id": "HEAL_LOCATION_" + upper(names[k]), "index": i, "map": k, "x": x, "y": y, "respawn": respawn, "npc": npc})
    ids = [h["id"] for h in constants.heals]
    assert len(set(ids)) == len(ids), ids


assert ROM == 0x8000000
