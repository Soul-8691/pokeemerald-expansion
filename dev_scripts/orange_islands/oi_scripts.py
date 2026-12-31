"""Decompile Orange Islands event scripts into pokeemerald-expansion scripts."""
import re
from collections import Counter, defaultdict

from frlg_scripts import BadScript, Symbols, by_value, defines, read_script, reference, specials
from oi_constants import RESPAWN_VARS, respawn_of
from oi_rom import ROM, read_text
from port_overworlds import camel

MSGBOX = {2: "MSGBOX_NPC", 3: "MSGBOX_SIGN", 4: "MSGBOX_DEFAULT", 5: "MSGBOX_YESNO", 6: "MSGBOX_AUTOCLOSE"}
CONDITIONS = {0: "lt", 1: "eq", 2: "gt", 3: "le", 4: "ge", 5: "ne"}
DIRECTIONS = {1: "DIR_SOUTH", 2: "DIR_NORTH", 3: "DIR_WEST", 4: "DIR_EAST"}
FACING_BYTE = {17: 1, 34: 2, 51: 3, 68: 4}  # gObjectEvents[0].facingDirection | movementDirection << 4
PLAYER_FACING = 0x2036E50
OUTCOMES = {1: "B_OUTCOME_WON", 2: "B_OUTCOME_LOST", 3: "B_OUTCOME_DREW", 4: "B_OUTCOME_RAN", 5: "B_OUTCOME_PLAYER_TELEPORTED",
            6: "B_OUTCOME_MON_FLED", 7: "B_OUTCOME_CAUGHT"}
FADES = {0: "FADE_FROM_BLACK", 1: "FADE_TO_BLACK", 2: "FADE_FROM_WHITE", 3: "FADE_TO_WHITE"}
TEXT_COLORS = {0: "NPC_TEXT_COLOR_MALE", 1: "NPC_TEXT_COLOR_FEMALE", 2: "NPC_TEXT_COLOR_MON", 3: "NPC_TEXT_COLOR_NEUTRAL", 255: "NPC_TEXT_COLOR_DEFAULT"}
MAP_SCRIPTS = {1: ("ON_LOAD", "OnLoad"), 2: ("ON_FRAME_TABLE", "OnFrame"), 3: ("ON_TRANSITION", "OnTransition"),
               4: ("ON_WARP_INTO_MAP_TABLE", "OnWarp"), 5: ("ON_RESUME", "OnResume"), 6: ("ON_DIVE_WARP", "OnDiveWarp"),
               7: ("ON_RETURN_TO_FIELD", "OnReturnToField")}
# FireRed special -> what the expansion calls it
SPECIALS = {
    "StartLegendaryBattle": "BattleSetup_StartLegendaryBattle", "StartRematchBattle": "BattleSetup_StartRematchBattle",
    "ChangeBoxPokemonNickname": "ChangePokemonNickname", "SelectMoveDeleterMove": "MoveDeleterChooseMoveToForget",
    "GetPartyMonSpecies": "ScriptGetPartyMonSpecies", "IsMonOTNameNotPlayers": "MonOTNameNotPlayer",
    "NameRaterWasNicknameChanged": "TryPutNameRaterShowOnTheAir", "ShowDiploma": "Special_ShowDiploma",
    "GetPokedexCount": "GetFrlgPokedexCount", "DoCredits": "CB2_StartCreditsSequence",
}
SHINY, METATILE_ID, METATILE_BEHAVIOR = 0x51, 126, 127  # specials added by Orange Islands
# A block holding this special is a copy of the helper that expansion scripts share
HELPERS = {"GetInGameTradeSpeciesInfo": "EventScript_GetInGameTradeSpeciesInfo", "GetTradeSpecies": "EventScript_GetInGameTradeSpecies",
           "CreateInGameTradePokemon": "EventScript_DoInGameTrade", "ChooseMonForMoveTutor": "EventScript_ChooseMoveTutorMon"}
# FireRed movement macros whose expansion name differs. FireRed's walk_slow (24 frames) is the expansion's stairs speed,
# its walk_slower (32 frames) is Emerald's walk_slow. There is no smile emote.
MOVEMENTS = {**{f"walk_slower_{d}": f"walk_slow_{d}" for d in ("down", "up", "left", "right")},
             **{f"walk_slow_{d}": f"walk_slow_stairs_{d}" for d in ("down", "up", "left", "right")},
             "emote_smile": "emote_heart", "shake_head_or_walk_in_place": "walk_in_place_down"}
MULTICHOICES = {29: "MULTI_RIGHTLEFT", 15: "MULTI_STATUS_INFO", 21: "MULTI_HELIX", 22: "MULTI_DOME", 23: "MULTI_AMBER", 24: "MULTI_HELIX_AMBER", 25: "MULTI_DOME_AMBER",
                31: "MULTI_DEPT_STORE_ELEVATOR", 1: "MULTI_OI_FOSSILS", 27: "MULTI_OI_HELIX_DOME", 42: "MULTI_OI_HOTEL_ELEVATOR"}
COMMON = None  # owner of blocks that several maps share
STOP = {"end", "return", "goto", "gotostd", "returnram", "endram", "gotonative", "gotopostbattlescript", "gotobeatenscript"}


def words(text, count=5):
    text = re.sub(r"\{[^}]*\}|\\[nlp]", " ", text).replace("é", "e")
    found = re.findall(r"[A-Za-z0-9]+", re.sub(r"['’‘]", "", text))
    return "".join(w[0].upper() + w[1:].lower() for w in found[:count]) or "Blank"


class Scripts:
    def __init__(self, fire, orange, maps, names, constants, labels):
        self.fire, self.orange, self.data = fire, orange, orange.data
        self.maps, self.names, self.c, self.labels = maps, names, constants, labels
        self.symbols = Symbols()
        self.specials = specials(fire.data, orange.data, self.symbols)
        self.blocks, self.reach = {}, defaultdict(set)  # script address -> commands / maps
        self.texts, self.movements, self.marts = defaultdict(set), defaultdict(set), defaultdict(set)
        self.label, self.taken, self.bad, self.notes = {}, set(), [], Counter()
        self.metatiles = defaultdict(set)  # map -> metatile ids its scripts set
        self.events = {k: orange.events(m["events"]) for k, m in maps.items()}
        self.map_scripts = {k: orange.map_scripts(m["scripts"]) for k, m in maps.items()}
        vanilla_maps = [n for n in re.findall(r'"(\w+)"', reference("map_groups.json"))]
        self.vanilla_maps = tuple(n + "_" for n in vanilla_maps if not n.startswith("gMapGroup"))
        self.movement_names = {}
        numbers = defines(reference("event_object_movement.h"))
        for name, constant in re.findall(r"create_movement_action (\w+),? (\w+)", reference("movement.inc")):
            self.movement_names[numbers[constant]] = name
        self.hints = {}

    # Vanilla scripts the expansion has

    def generic(self, a):
        """expansion label of an unchanged FireRed script that is not tied to a map"""
        name = self.symbols.names.get(a)
        if name is None or a >= 0x1E0000 or name.startswith(self.vanilla_maps) or self.data[a:a + 64] != self.fire.data[a:a + 64]:
            return None
        for candidate in (name + "_Frlg", name):
            if candidate in self.labels:
                return candidate
        return None

    def special(self, args):
        i = args["function"]
        return self.specials[i] if i < len(self.specials) else None

    def helper(self, a, caller):
        found = [self.special(g) for _, n, g in self.block(a) if n in ("special", "specialvar")]
        for name in found:
            if name in HELPERS and self.block(a)[-1][1] == "return":
                return HELPERS[name]
        if "ChoosePartyMon" in found and any(n == "setvar" and g["destination"] == 0x8008 for _, n, g in caller):
            return "EventScript_ChooseMonForInGameTrade"
        return None

    def block(self, a):
        if a not in self.blocks:
            try:
                self.blocks[a] = read_script(self.data, a)[0]
            except (BadScript, IndexError) as e:
                self.bad.append((a, str(e)))
                self.blocks[a] = []
        return self.blocks[a]

    # Reachability

    def walk(self, owner, roots):
        queue = [r - ROM for r in roots if 0 < r - ROM < len(self.data)]
        done = set()
        while queue:
            a = queue.pop(0)
            if a in done or self.generic(a):
                continue
            done.add(a)
            self.reach[a].add(owner)
            block = self.block(a)
            for i, (_, n, g) in enumerate(block):
                for v in self.text_pointers(n, g):
                    self.texts[v - ROM].add(owner)
                if n == "pokemart":
                    self.marts[g["products"] - ROM].add(owner)
                if "movements" in g and not self.generic(g["movements"] - ROM):
                    self.movements[g["movements"] - ROM].add(owner)
                    self.hints.setdefault(g["movements"] - ROM, {255: "Player", 127: "Camera"}.get(g["localId"], f"Object{g['localId']}"))
                if n == "setmetatile" and owner is not COMMON:
                    self.metatiles[owner].add(g["metatileId"] & 0x3FF)
                target = None
                if n in ("goto", "call", "goto_if", "call_if"):
                    target = g["destination"]
                elif n == "trainerbattle":
                    target = g.get("script")
                if target and 0 < target - ROM < len(self.data) and not self.helper(target - ROM, block):
                    queue.append(target - ROM)

    @staticmethod
    def text_pointers(n, g):
        if n == "loadword":
            return [g["value"]]
        if n in ("message", "bufferstring", "messageautoscroll"):
            return [g["text"]] if g["text"] else []
        if n == "trainerbattle":
            return [g[f] for f in ("intro", "lose", "not_enough", "victory") if g.get(f)]
        return []

    def roots(self, k):
        """-> [(address, hint)]"""
        out, e = [], self.events[k]
        if self.maps[k]["lid"] != 9:  # Pokémon Center 2F: the expansion's own map scripts
            for kind, content in self.map_scripts[k]:
                name = MAP_SCRIPTS[kind][1]
                if isinstance(content, list):
                    out += [(s + ROM, f"{name[2:]}") for _, _, s in content]
                else:
                    out.append((content + ROM, name))
        out += [(o["script"], self.object_hint(o)) for o in e["obj"] if o["script"]]
        out += [(o["script"], "Trigger") for o in e["coord"] if o["script"]]
        out += [(o["script"], "Sign") for o in e["bg"] if o["kind"] != 7 and o["script"]]
        return out

    def object_hint(self, o):
        gfx = re.sub(r"^OBJ_EVENT_GFX_(OI_)?|_FRLG$", "", self.c.gfx(o["gfx"]))
        a = o["script"] - ROM
        if 0 < a < len(self.data) and not self.generic(a):
            for _, n, g in self.block(a)[:8]:
                if n == "trainerbattle":
                    return camel(self.c.trainer(g["trainer"]).replace("TRAINER_", "", 1).replace("OI_", "", 1))
                if gfx in ("ITEM_BALL", "POKE_BALL") and n == "setorcopyvar" and g["destination"] == 0x8000:
                    return "Item" + camel(self.c.item(g["source"])[5:])
        return camel(gfx)

    def analyse(self, common_roots):
        for k in self.maps:
            self.walk(k, [a for a, _ in self.roots(k)])
        self.walk(COMMON, [a for a, _ in common_roots])
        for a, hint in common_roots:
            self.name_script(a - ROM, COMMON, hint)
        for k in self.maps:
            for a, hint in self.roots(k):
                if a - ROM in self.reach:
                    self.name_script(a - ROM, self.owner(self.reach[a - ROM]), hint)
        # children take their parent's name
        queue = list(self.label)
        for a in queue:
            for _, n, g in self.block(a):
                target = g.get("destination") if n in ("goto", "call", "goto_if", "call_if") else g.get("script")
                if target and target - ROM in self.reach and target - ROM not in self.label:
                    parent = re.sub(r"_\d+$", "", self.label[a].split("_EventScript_", 1)[-1])
                    self.name_script(target - ROM, self.owner(self.reach[target - ROM]), parent + "_")
                    queue.append(target - ROM)
        assert set(self.reach) <= set(self.label)
        for a, owners in self.texts.items():
            text = read_text(self.data, a)[0]
            self.label[a] = self.unique(f"{self.prefix(self.owner(owners))}_Text_{words(text)}")
        for a, owners in self.movements.items():
            self.label[a] = self.unique(f"{self.prefix(self.owner(owners))}_Movement_{self.hints[a]}_")
        for a, owners in self.marts.items():
            self.label[a] = self.unique(f"{self.prefix(self.owner(owners))}_Mart")

    def owner(self, owners):
        return next(iter(owners)) if len(owners) == 1 else COMMON

    def prefix(self, owner):
        return "OI_Common" if owner is COMMON else self.names[owner]

    def name_script(self, a, owner, hint):
        if a in self.reach and a not in self.label:
            self.label[a] = self.unique(f"{self.prefix(owner)}_{'' if hint in ('OnLoad', 'OnTransition', 'OnResume', 'OnDiveWarp', 'OnReturnToField') else 'EventScript_'}{hint}")

    def unique(self, name):
        n, candidate = 1, name + ("1" if name.endswith("_") else "")
        while candidate in self.taken:
            n += 1
            candidate = f"{name}{'' if name.endswith('_') or not name[-1].isdigit() else '_'}{n}"
        self.taken.add(candidate)
        return candidate

    # Output

    def reference(self, v):
        """label for a script, text, movement or mart pointer"""
        a = v - ROM
        return self.generic(a) or self.label[a]

    def target(self, v, caller):
        a = v - ROM
        if not 0 < a < len(self.data):
            self.notes[f"pointer {v:#x}"] += 1
            return "Common_EventScript_NopReturn"
        return self.helper(a, caller) or self.reference(v)

    def render(self, a):
        block, out, i = self.block(a), [f"{self.label[a]}:: @ {a + ROM:#x}"], 0
        if not block:
            self.notes["unreadable script"] += 1
            return "\n".join(out + ["\t@ not readable in the Orange Islands ROM", "\tend"]) + "\n"
        yes_no = outcome = facing = False
        c, tutor, species = self.c, self.tutor_value(block), self.fossil_value(block)
        while i < len(block):
            x, n, g = block[i]
            if x != a and x in self.reach:
                out.append(f"\tgoto {self.label[x]}")
                return "\n".join(out) + "\n"
            following = block[i + 1:i + 5]
            names = [f[1] for f in following]
            line, used = None, 1
            if n in ("nop", "nop1") or n == "setvar" and g["destination"] in RESPAWN_VARS:
                line = ""
            elif n == "setrespawn":
                line = f"setrespawn {c.heal(g['heallocation'], respawn_of(block))}"
            elif n == "copyvar" and g["destination"] == 0x8012:
                line = "@ copyvar VAR_TEXT_COLOR, VAR_PREV_TEXT_COLOR"  # not in the expansion, see obtain_item.inc
            elif n == "loadword" and names[:1] == ["callstd"] and following[0][2]["function"] in MSGBOX:
                std = following[0][2]["function"]
                line = f"msgbox {self.reference(g['value'])}" + (f", {MSGBOX[std]}" if std != 4 else "")
                yes_no, outcome, used = std == 5, False, 2
            elif n == "loadword" and names[:4] == ["setorcopyvar"] * 3 + ["callstd"] and following[3][2]["function"] == 9:
                item, amount, sound = (following[k][2]["source"] for k in range(3))
                line = f"msgreceiveditem {self.reference(g['value'])}, {c.item(item)}, {c.value(amount)}, {c.song(sound)}"
                used = 5
            elif n == "loadword":
                line = f"loadword {g['destIndex']}, {self.reference(g['value'])}"
            elif n == "setorcopyvar" and g["destination"] == 0x8000 and names[:2] == ["setorcopyvar", "callstd"]:
                std = following[1][2]["function"]
                amount = c.value(following[0][2]["source"])
                macro = {0: "giveitem", 1: "finditem", 8: "putitemaway"}[std]
                line, used, yes_no = f"{macro} {c.item(g['source'])}" + (f", {amount}" if amount != "1" else ""), 3, False
            elif n in ("compare_var_to_value", "compare_var_to_var"):
                left = c.var(g.get("var", g.get("var1")))
                if n == "compare_var_to_var":
                    right = c.var(g["var2"])
                elif left == "VAR_RESULT" and yes_no and g["value"] < 2:
                    right = ("NO", "YES")[g["value"]]
                elif left == "VAR_RESULT" and outcome and g["value"] in OUTCOMES:
                    right = OUTCOMES[g["value"]]
                elif left == "VAR_FACING":
                    right = DIRECTIONS.get(g["value"], str(g["value"]))
                elif left == "VAR_0x8005" and g["value"] == 0xA4:
                    right = "MB_OI_CLIMBABLE_WALL"
                else:
                    right = c.value(g["value"])
                if names[:1] and names[0] in ("goto_if", "call_if") and following[0][0] not in self.reach:
                    f = following[0][2]
                    line = f"{names[0]}_{CONDITIONS[f['condition']]} {left}, {right}, {self.target(f['destination'], block)}"
                    if left == "VAR_0x8000" and names[0] == "goto_if" and f["condition"] == 1 and any(o.startswith("\tswitch") for o in out):
                        line = f"case {'MULTI_B_PRESSED' if g.get('value') == 127 else right}, {self.target(f['destination'], block)}"
                    used = 2
                else:
                    line = f"compare {left}, {right}"
            elif n == "compare_ptr_to_value" and g["ptr"] == PLAYER_FACING:
                f = following[0][2]
                out.append("\tcallnative OI_BufferPlayerFacing")
                line = f"{names[0]}_{CONDITIONS[f['condition']]} VAR_FACING, {DIRECTIONS[FACING_BYTE[g['value']]]}, {self.target(f['destination'], block)}"
                used = 2
            elif n in ("checkflag", "checktrainerflag"):
                value, pair = (c.flag(g["flag"]), ("unset", "set")) if n == "checkflag" else (c.trainer(g["trainer"]), ("not_defeated", "defeated"))
                if names[:1] and names[0] in ("goto_if", "call_if") and following[0][2]["condition"] < 2:
                    f = following[0][2]
                    line, used = f"{names[0]}_{pair[f['condition']]} {value}, {self.target(f['destination'], block)}", 2
                else:
                    line = f"{n} {value}"
            elif n in ("goto_if", "call_if"):
                line = f"{n}_{CONDITIONS[g['condition']]} {self.target(g['destination'], block)}"
            elif n in ("goto", "call"):
                line = f"{n} {self.target(g['destination'], block)}"
            elif n == "trainerbattle":
                line = self.trainerbattle(g)
            elif n in ("special", "specialvar"):
                name = self.special(g)
                if name == "GetQuestLogState":  # quest log playback does not exist
                    assert names[:2] == ["compare_var_to_value", "goto_if"]
                    i += 3
                    continue
                if name == "QuestLog_CutRecording":
                    i += 1
                    continue
                outcome, yes_no = name == "GetBattleOutcome", False
                line = self.render_special(n, g, name, out)
                if SPECIALS.get(name, name) in c.waits:  # its macro waits
                    if names[:1] == ["waitstate"]:
                        used = 2
                    else:
                        self.notes[f"special {name} now waits"] += 1
            elif n == "callnative":
                assert g["func"] == 0x80694F5, hex(x)
                line = "callnative HideFieldMessageBox"
            elif n == "copybyte" and g["destination"] == 0x20370D4:
                line = "callnative OI_BufferPlayerFacing"
            elif n == "setptr":  # clears the shiny flag of special 0x51
                line = "callnative OI_ClearNextWildMonShiny"
                assert g["ptr"] == 0x203F480 and g.get("value", 0) == 0
            elif n == "dofieldeffect" and g["animation"] == 44:  # Scuba Gear: no Pokémon to show
                out.append("\tsetfieldeffectargument 0, PARTY_SIZE")
                line = "dofieldeffect FLDEFF_USE_DIVE"
            elif n == "checkpartymove":
                line = {15: "checkfieldmove FIELD_MOVE_CUT"}[g["move"]]
            elif n == "setvar" and g["destination"] == 0x8005 and tutor:
                line = f"setvar VAR_0x8005, {c.tutor(g['value'])}"
            elif n == "setvar" and g["destination"] == 0x8004 and species:
                line = f"setvar VAR_0x8004, {c.species(g['value'])}"
            elif n == "setvar" and g["destination"] == 0x8006 and any(n == "special" and self.special(g) == "DoSeagallopFerryScene" for _, n, g in block):
                line = f"setvar VAR_0x8006, {('SEAGALLOP_OI_HAMLIN_ISLAND', 'SEAGALLOP_OI_NEW_ISLAND')[g['value']]}"
            elif n == "copyvar" and g["destination"] == 0x8000 and names[:2] == ["compare_var_to_value", "goto_if"] and following[0][2]["var"] == 0x8000:
                line = f"switch {c.var(g['source'])}"
            elif n == "setvar" and g["destination"] == 0x8008:
                line = f"setvar VAR_0x8008, {c.trade(g['value'])}"
            else:
                line = self.plain(n, g)
            if line:
                out.append("\t" + line)
            if n == "givemon" and c.species(g["species"]) == "SPECIES_LAPRAS":  # not in Orange Islands: so it can Surf right away
                out.append("\tsetmonmove PARTY_SIZE+1, 0, MOVE_SURF")
            i += used
            if n in STOP:
                break
        return "\n".join(out) + "\n"

    def tutor_value(self, block):
        return any(n == "call" and self.helper(g["destination"] - ROM, block) == "EventScript_ChooseMoveTutorMon" for _, n, g in block)

    def fossil_value(self, block):
        return any(n == "special" and self.special(g) == "OpenMuseumFossilPic" for _, n, g in block)

    def render_special(self, n, g, name, out):
        i = g["function"]
        if name is None and i == SHINY:
            return "callnative OI_SetNextWildMonShiny"
        if name is None and i == METATILE_ID:
            return "callnative OI_GetMetatileId @ of VAR_0x8004, VAR_0x8005"
        if name is None and i == METATILE_BEHAVIOR:
            return "callnative OI_GetMetatileBehavior @ of VAR_0x8004, VAR_0x8005"
        assert name, hex(i)
        if name == "GetPlayerXY":
            return "getplayerxy VAR_0x8004, VAR_0x8005"
        if name == "ChangeBoxPokemonNickname":
            out.append("\tsetvar VAR_0x8004, PC_MON_CHOSEN")
        new = SPECIALS.get(name, name)
        self.c.need_special(new)
        return f"special {new}" if n == "special" else f"specialvar {self.c.var(g['output'])}, {new}"

    def trainerbattle(self, g):
        t, r = self.c.trainer(g["trainer"]), self.reference
        kind = g["type"]
        if kind == 3:
            return f"trainerbattle_no_intro {t}, {r(g['lose'])}"
        if kind == 5:
            return f"trainerbattle_rematch {t}, {r(g['intro'])}, {r(g['lose'])}"
        texts = f"{t}, {r(g['intro'])}, {r(g['lose'])}"
        if kind == 4:
            return f"trainerbattle_double {texts}, {r(g['not_enough'])}"
        assert kind in (0, 1, 2), kind
        if kind == 0:
            return f"trainerbattle_single {texts}"
        return f"trainerbattle_single {texts}, {r(g['script'])}" + (", NO_MUSIC" if kind == 1 else "")

    def plain(self, n, g):
        c = self.c
        v = dict(g)
        warp = lambda: self.warp(v)  # noqa: E731
        formats = {
            "applymovement": lambda: f"{c.local(v['localId'])}, {self.reference(v['movements'])}",
            "message": lambda: self.reference(v["text"]) if v["text"] else "NULL",
            "pokemart": lambda: self.reference(v["products"]),
            "multichoice": lambda: f"{v['x']}, {v['y']}, {c.multi(v['multichoiceId'])}, {c.boolean(v['ignoreBPress'])}",
            "multichoicegrid": lambda: f"{v['x']}, {v['y']}, {c.multi(v['multichoiceId'])}, {v['per_row']}, {c.boolean(v['ignoreBPress'])}",
            "multichoicedefault": lambda: f"{v['x']}, {v['y']}, {c.multi(v['multichoiceId'])}, {v['default']}, {c.boolean(v['ignoreBPress'])}",
            "setmetatile": lambda: f"{c.value(v['x'])}, {c.value(v['y'])}, {v['metatileId'] & 0x3FF:#x}, {c.boolean(v['impassable'])}",
            "givemon": lambda: f"{c.species(v['species'])}, {c.value(v['level'])}" + (f", {c.item(v['item'])}" if v["item"] else ""),
            "setwildbattle": lambda: f"{c.species(v['species'])}, {v['level']}" + (f", {c.item(v['item'])}" if v["item"] else ""),
            "playmoncry": lambda: f"{c.species(v['species'])}, {'CRY_MODE_NORMAL' if v['mode'] == 0 else v['mode']}",
            "setobjectmovementtype": lambda: f"{c.local(v['localId'])}, {c.movement_type(v['movementType'])}",
            "turnobject": lambda: f"{c.local(v['localId'])}, {DIRECTIONS[v['direction']]}",
            "playbgm": lambda: f"{c.song(v['song'])}, {c.boolean(v['save_song'])}",
            "setweather": lambda: c.weather(v["type"]),
            "setworldmapflag": lambda: c.flag(v["worldmapflag"]),
            "fadescreen": lambda: FADES[v["mode"]],
            "fadescreenspeed": lambda: f"{FADES[v['mode']]}, {v['speed']}",
            "textcolor": lambda: TEXT_COLORS[v["color"]],
            "copyvar": lambda: f"{c.var(v['destination'])}, {c.var(v['source'])}",
            "setorcopyvar": lambda: f"{c.var(v['destination'])}, {c.value(v['source'])}",
            "getplayerxy": lambda: f"{c.var(v['x'])}, {c.var(v['y'])}",
            "showmoneybox": lambda: f"{v['x']}, {v['y']}", "hidemoneybox": lambda: "", "updatemoneybox": lambda: "",
            "checkmoney": lambda: str(v["value"]), "removemoney": lambda: str(v["value"]),
            "callstd": lambda: str(v["function"]),
            "bufferspeciesname": lambda: f"{c.buffer(v['stringVarId'])}, {c.species(v['species'])}",
            "bufferitemname": lambda: f"{c.buffer(v['stringVarId'])}, {c.item(v['item'])}",
            "buffermovename": lambda: f"{c.buffer(v['stringVarId'])}, {c.value(v['move'])}",
            "bufferpartymonnick": lambda: f"{c.buffer(v['stringVarId'])}, {c.value(v['slot'])}",
            "bufferboxname": lambda: f"{c.buffer(v['stringVarId'])}, {c.value(v['box'])}",
            "warp": warp, "warpsilent": warp, "warpteleport": warp, "warpspinenter": warp, "setdynamicwarp": warp,
            "setescapewarp": warp, "warpdoor": warp,
        }
        if n in formats:
            args = formats[n]()
        elif n in ("setvar", "addvar", "subvar"):
            args = f"{c.var(v['destination'])}, {c.value(v['value'])}"
        elif n in ("setflag", "clearflag"):
            args = c.flag(v["flag"])
            if args is None:
                self.notes[f"{n} {v['flag']:#x} dropped"] += 1
                return f"@ {n} {v['flag']:#x}: not a flag"
        elif n in ("additem", "removeitem", "checkitem", "checkitemspace"):
            args = c.item(v["itemId"]) + (f", {c.value(v['quantity'])}" if v["quantity"] != 1 else "")
        elif n in ("playse", "playfanfare", "savebgm", "fadenewbgm"):
            args = c.song(v["song"])
        elif n in ("settrainerflag", "cleartrainerflag"):
            args = c.trainer(v["trainer"])
        elif n in ("addobject", "removeobject", "waitmovement", "setobjectxy", "setobjectxyperm"):
            args = ", ".join([c.local(v.pop("localId"))] + [c.value(x) for x in v.values()])
        else:
            assert n in SIMPLE, (n, g)
            args = ", ".join(c.value(x) for x in v.values())
        return f"{n} {args}".rstrip()

    def warp(self, v):
        args = [self.c.map(v["map"])]
        x, y = (z if z >= 0x4000 and z < 0xFF00 else z - 0x10000 if z >= 0x8000 else z for z in (v["x"], v["y"]))
        if v["warpId"] != 255:
            args.append(str(v["warpId"]))
            if x != -1 or y != -1:
                args += [str(x), str(y)]
        elif x != -1 or y != -1:
            args += [self.c.value(v["x"]), self.c.value(v["y"])]
        return ", ".join(args)

    def render_text(self, a):
        text = read_text(self.data, a)[0]
        lines = re.split(r"(?<=\\[nlp])", text)
        if lines[-1] == "" and len(lines) > 1:
            lines.pop()
        lines[-1] += "$"
        escaped = [line.replace('"', '\\"') for line in lines]
        return f"{self.label[a]}:: @ {a + ROM:#x}\n" + "\n".join(f'\t.string "{line}"' for line in escaped) + "\n"

    def render_movement(self, a):
        out, p = [f"{self.label[a]}:: @ {a + ROM:#x}"], a
        while self.data[p] != 0xFE:
            if p != a and p in self.movements or p - a > 400:
                break  # overlaps the next list: copy the rest anyway, it has to end somewhere
            p += 1
        end = self.data.index(b"\xFE", a)
        for byte in self.data[a:end]:
            name = self.movement_names[byte]
            out.append("\t" + MOVEMENTS.get(name, name))
        return "\n".join(out + ["\tstep_end"]) + "\n"

    def render_mart(self, a):
        out = ["\t.align 2", f"{self.label[a]}:: @ {a + ROM:#x}"]
        while item := self.orange.u16(a):
            out.append(f"\t.2byte {self.c.item(item)}")
            a += 2
        return "\n".join(out + ["\tpokemartlistend"]) + "\n"

    def file(self, owner):
        """the scripts.inc of a map, or of the shared scripts"""
        mine = lambda table: sorted(a for a, owners in table.items() if self.owner(owners) == owner)  # noqa: E731
        out = []
        if owner is not COMMON:
            out.append(self.render_map_scripts(owner))
        out += [self.render(a) for a in mine(self.reach)]
        out += [self.render_mart(a) for a in mine(self.marts)]
        out += [self.render_movement(a) for a in mine(self.movements)]
        out += [self.render_text(a) for a in mine(self.texts)]
        return "\n".join(out)

    def render_map_scripts(self, k):
        name = self.names[k]
        head, tables = [f"{name}_MapScripts::"], []
        if self.maps[k]["lid"] == 9:
            head += ["\tmap_script MAP_SCRIPT_ON_FRAME_TABLE, CableClub_OnFrame_Frlg",
                     "\tmap_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, CableClub_OnWarp_Frlg",
                     "\tmap_script MAP_SCRIPT_ON_LOAD, CableClub_OnLoad_Frlg",
                     "\tmap_script MAP_SCRIPT_ON_TRANSITION, CableClub_OnTransition_Frlg"]
        else:
            for kind, content in self.map_scripts[k]:
                constant, label = MAP_SCRIPTS[kind]
                if isinstance(content, list):
                    head.append(f"\tmap_script MAP_SCRIPT_{constant}, {name}_{label}")
                    rows = [f"\tmap_script_2 {self.c.var(v)}, {self.c.value(x)}, {self.reference(s + ROM)}" for v, x, s in content]
                    tables.append("\n".join([f"{name}_{label}::"] + rows + ["\t.2byte 0"]) + "\n")
                else:
                    head.append(f"\tmap_script MAP_SCRIPT_{constant}, {self.reference(content + ROM)}")
        return "\n".join(head + ["\t.byte 0\n"] + tables)


def swap_fades(text):
    """fadescreen -> fadescreenswapbuffers, except around a text on a black screen.

    That one fades with the blend registers, which darken the message box too; fadescreen changes the palettes, and the
    message box loads its own again."""
    lines = text.split("\n")
    start = None  # of a fade out without its fade in yet
    for i, line in enumerate(lines):
        if re.match(r"\w+::?", line):
            start = None
        elif line.startswith("\tfadescreen "):
            talk = start is not None and any(re.match(r"\t(msgbox|message)\b", s) for s in lines[start:i])
            if "_FROM_" in line and talk:
                lines[start] = lines[start].replace("fadescreenswapbuffers ", "fadescreen ")
            else:
                lines[i] = line.replace("fadescreen ", "fadescreenswapbuffers ")
            start = i if "_TO_" in line else None
    return "\n".join(lines)


# commands whose arguments are plain numbers or variables
SIMPLE = {
    "end", "return", "lock", "lockall", "release", "releaseall", "faceplayer", "waitstate", "closemessage", "waitmessage",
    "waitbuttonpress", "waitse", "waitfanfare", "waitmoncry", "waitdooranim", "delay", "opendoor", "closedoor", "getpartysize",
    "random", "dowildbattle", "doweather", "resetweather", "fadedefaultbgm", "fadeoutbgm", "fadeinbgm", "signmsg", "normalmsg",
    "setfieldeffectargument", "dofieldeffect", "waitfieldeffect", "checkplayergender", "showcoinsbox", "hidebox", "setwarp",
}
