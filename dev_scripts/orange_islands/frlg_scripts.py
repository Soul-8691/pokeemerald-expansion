"""Read FireRed event scripts out of a ROM.

Command layouts come from pokefirered's asm/macros/event.inc, and the names of everything that is
unchanged from FireRed come from pokefirered's symbol file. References are downloaded once into
dev_scripts/orange_islands/.cache (ignored by git).
"""
import re
import struct
import urllib.request
from pathlib import Path

CACHE = Path(__file__).resolve().parent / ".cache"
PRET = "https://raw.githubusercontent.com/pret/pokefirered/"
SOURCES = {
    "pokefirered.sym": "symbols/pokefirered.sym",
    "event.inc": "master/asm/macros/event.inc",
    "movement.inc": "master/asm/macros/movement.inc",
    "charmap.txt": "master/charmap.txt",
    "layouts.json": "master/data/layouts/layouts.json",
    "map_groups.json": "master/data/maps/map_groups.json",
    "tileset_headers.h": "master/src/data/tilesets/headers.h",
}
for _name in ("event_object_movement", "event_objects", "flags", "vars", "items", "songs", "species", "moves", "weather",
              "map_types", "map_scripts", "opponents", "metatile_behaviors", "metatile_labels", "field_effects",
              "menu", "event_bg", "trainer_types", "battle"):
    SOURCES[f"{_name}.h"] = f"master/include/constants/{_name}.h"


def reference(name):
    path = CACHE / name
    if not path.exists():
        CACHE.mkdir(exist_ok=True)
        with urllib.request.urlopen(PRET + SOURCES[name]) as response:
            path.write_bytes(response.read())
    return path.read_text(encoding="utf-8")


def defines(text, known=None):
    """#define and enum values of a C header, as far as they can be evaluated"""
    known = dict(known or {})
    text = re.sub(r"/\*.*?\*/", "", re.sub(r"//[^\n]*", "", text), flags=re.S)
    names = {}

    def evaluate(expression):
        expression = re.sub(r"\((?:u8|u16|u32|s8|s16|s32)\)", "", expression)
        expression = re.sub(r"\b[A-Za-z_]\w*", lambda m: str(known[m[0]]), expression)
        if not re.fullmatch(r"[\w\s()+*/<>|&~^-]+", expression):
            raise ValueError(expression)
        return int(eval(expression))

    for m in re.finditer(r"^[ \t]*#define[ \t]+(\w+)[ \t]+([^\n]+)|\benum\b[^{;]*\{(.*?)\}", text, re.M | re.S):
        if m[1]:
            try:
                names[m[1]] = known[m[1]] = evaluate(m[2])
            except (KeyError, ValueError, SyntaxError, ZeroDivisionError):
                pass
        else:
            value = -1
            for entry in re.sub(r"^\s*#.*$", "", m[3], flags=re.M).split(","):
                entry = entry.strip()
                if not entry:
                    continue
                name, _, expression = entry.partition("=")
                try:
                    value = evaluate(expression) if expression else value + 1
                except (KeyError, ValueError, SyntaxError):
                    break
                names[name.strip()] = known[name.strip()] = value
    return names


def by_value(names, prefix="", skip=()):
    """value -> first name with the prefix"""
    result = {}
    for name, value in names.items():
        if name.startswith(prefix) and not name.startswith(tuple(skip) or ("\0",)):
            result.setdefault(value, name)
    return result


class Commands:
    """opcode -> (macro name, [(argument name, size)])"""

    def __init__(self):
        self.table = {}
        text = re.sub(r"@.*", "", reference("event.inc"))
        for m in re.finditer(r"\.macro (\w+)([^\n]*)\n(.*?)\.endm", text, re.S):
            name, body = m[1], [line.strip() for line in m[3].strip().splitlines()]
            for i, line in enumerate(body):
                op = re.fullmatch(r"\.byte (0x[0-9a-fA-F]{2})", line)
                if not op or name == "trainerbattle":
                    continue
                args = []
                for item in body[i + 1:]:
                    a = re.fullmatch(r"\.(byte|2byte|4byte) (?:\\|SPECIAL_\\)?(\w+)\s*", item)
                    if a:
                        args.append((a[2], {"byte": 1, "2byte": 2, "4byte": 4}[a[1]]))
                    elif item.startswith("map "):
                        args.append(("map", 2))
                    elif item.startswith("formatwarp"):
                        args += [("map", 2), ("warpId", 1), ("x", 2), ("y", 2)]
                    elif item.startswith("stringvar"):
                        args.append(("stringVarId", 1))
                    else:
                        break
                self.table.setdefault(int(op[1], 16), (name, args))


COMMANDS = Commands().table
# pointers and names that follow `trainerbattle type, trainer, local id`
TRAINER_BATTLES = {
    0: ("intro", "lose"), 1: ("intro", "lose", "script"), 2: ("intro", "lose", "script"), 3: ("lose",),
    4: ("intro", "lose", "not_enough"), 5: ("intro", "lose"), 6: ("intro", "lose", "not_enough", "script"),
    7: ("intro", "lose", "not_enough"), 8: ("intro", "lose", "not_enough", "script"), 9: ("lose", "victory"),
}
TERMINAL = {"end", "return", "goto", "gotostd", "returnram", "endram", "gotonative", "vgoto",
            "gotopostbattlescript", "gotobeatenscript"}


class BadScript(Exception):
    pass


def read_command(data, address):
    """-> (name, {argument: value}, next address)"""
    op = data[address]
    if op == 0x5C:
        kind = data[address + 1]
        if kind not in TRAINER_BATTLES:
            raise BadScript(f"trainerbattle type {kind} at {address:X}")
        trainer, local = struct.unpack_from("<2H", data, address + 2)
        args, address = {"type": kind, "trainer": trainer, "local_id": local}, address + 6
        for name in TRAINER_BATTLES[kind]:
            args[name] = struct.unpack_from("<I", data, address)[0]
            address += 4
        return "trainerbattle", args, address
    if op == 0xFF:  # Luana's script has these between its parts; FireRed stops at an opcode past its table
        return "end", {}, address + 1
    if op not in COMMANDS:
        raise BadScript(f"command {op:02X} at {address:X}")
    name, layout = COMMANDS[op]
    args, address = {}, address + 1
    for argument, size in layout:
        if argument == "map":
            value = (data[address], data[address + 1])
        else:
            value = int.from_bytes(data[address:address + size], "little")
        args[argument if argument not in args else argument + "2"] = value
        address += size
    return name, args, address


def read_script(data, address):
    """Straight-line block -> [(address, name, args)]"""
    result = []
    while True:
        name, args, following = read_command(data, address)
        result.append((address, name, args))
        if name in TERMINAL:
            return result, following
        address = following


class Symbols:
    def __init__(self):
        self.names = {}
        for line in reference("pokefirered.sym").splitlines():
            m = re.match(r"(08[0-9a-f]{6}) (\w) ([0-9a-f]{8}) (\S+)", line)
            if m and not m[4].startswith(("$", ".")):
                address = int(m[1], 16) - 0x8000000
                if address not in self.names or m[2] == "g":
                    self.names[address] = m[4]
        self.addresses = {name: address for address, name in self.names.items()}


def specials(fire, orange, symbols):
    """index -> special name, or None where Orange Islands points at its own code"""
    start, result = symbols.addresses["gSpecials"], []
    for address in range(start, symbols.addresses["gStdScripts"], 4):
        old, new = (struct.unpack_from("<I", rom, address)[0] - 0x8000001 for rom in (fire, orange))
        result.append(symbols.names.get(old) if old == new else None)
    return result
