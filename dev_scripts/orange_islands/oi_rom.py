"""Maps, events, tilesets and texts of the FireRed / Orange Islands ROMs."""
import re
import struct

from frlg_scripts import reference
from port_trainers import TrainerRom

ROM = 0x8000000
CONTROL_ARGS = {1: 1, 2: 1, 3: 1, 4: 3, 5: 1, 6: 1, 8: 1, 0xB: 2, 0xC: 1, 0xD: 1, 0xE: 1, 0x10: 2, 0x11: 1, 0x12: 1, 0x13: 1, 0x14: 1}


def charmap():
    """byte string -> what to write in a .string"""
    single, multi = {}, {}
    text = reference("charmap.txt").replace("\r", "")
    for m in re.finditer(r"^('(?:\\?.)'|\w+)\s*=\s*((?:[0-9A-F]{2} ?)+)", text, re.M):
        name, code = m[1], bytes.fromhex(m[2])
        if name.startswith("'"):
            if len(code) == 1:
                single.setdefault(code[0], name[1:-1])
        elif not name.startswith(("B_", "SE_", "MUS_")) and code[0] >= 0xF7 or len(code) == 1:
            multi.setdefault(code, "{" + name + "}")
    return single, multi


SINGLE, MULTI = charmap()
COLORS = ["TRANSPARENT", "WHITE", "DARK_GRAY", "LIGHT_GRAY", "RED", "LIGHT_RED", "GREEN", "LIGHT_GREEN", "BLUE", "LIGHT_BLUE"]


def read_text(data, address, limit=2000):
    """-> (assembler text, next address)"""
    out, a = [], address
    while data[a] != 0xFF:
        if a - address > limit:
            raise ValueError(f"unterminated text at {address:X}")
        c = data[a]
        if c == 0xFC:
            code, n = data[a + 1], CONTROL_ARGS.get(data[a + 1], 0)
            args = data[a + 2:a + 2 + n]
            if code == 0xC and MULTI.get(bytes((0xFC, 0xC)) + args):
                out.append(MULTI[bytes((0xFC, 0xC)) + args])
            else:
                name = MULTI[bytes((0xFC, code))][1:-1]
                shown = [COLORS[x] if code in (1, 2, 3, 4) and x < len(COLORS) else str(x) for x in args]
                if code == 0xB or code == 0x10:
                    shown = [str(args[0] | args[1] << 8)]
                out.append("{" + " ".join([name] + shown) + "}")
            a += 2 + n
        elif c in (0xF7, 0xF8, 0xF9, 0xFD):
            out.append(MULTI.get(data[a:a + 2]) or "{DYNAMIC %d}" % data[a + 1])
            a += 2
        else:
            out.append({0xFA: r"\l", 0xFB: r"\p", 0xFE: r"\n"}.get(c) or SINGLE.get(c) or MULTI[bytes((c,))])
            a += 1
    return "".join(out), a + 1


class MapRom(TrainerRom):
    def u16(self, a):
        return struct.unpack_from("<H", self.data, a)[0]

    def u32(self, a):
        return struct.unpack_from("<I", self.data, a)[0]

    def layout(self, a):
        w, h = struct.unpack_from("<2i", self.data, a)
        border, blocks, primary, secondary = (self.pointer(a + 8 + 4 * k) for k in range(4))
        return {"a": a, "w": w, "h": h, "border": border, "map": blocks, "prim": primary, "sec": secondary,
                "bw": self.data[a + 24], "bh": self.data[a + 25]}

    def blocks(self, layout):
        return struct.unpack_from("<%dH" % (layout["w"] * layout["h"]), self.data, layout["map"])

    def borders(self, layout):
        return struct.unpack_from("<%dH" % (layout["bw"] * layout["bh"]), self.data, layout["border"])

    def tileset(self, a):
        d = self.data
        return {"a": a, "compressed": d[a], "secondary": d[a + 1], "tiles": self.pointer(a + 4), "palettes": self.pointer(a + 8),
                "metatiles": self.pointer(a + 12), "animation": self.pointer(a + 16), "attributes": self.pointer(a + 20)}

    def maps(self):
        a, fmt = self.anchor("data.maps.banks")
        count = int(fmt.rsplit("]", 1)[1])
        banks = [self.pointer(a + 4 * i) for i in range(count)]
        ends, out = sorted(set(banks + [a])), {}
        for b, p in enumerate(banks):
            end, k = min([x for x in ends if x > p] or [p + 800]), 0
            while p + 4 * k < end and k < 256:
                h = self.pointer(p + 4 * k)
                if h is None:
                    break
                out[b, k] = self.header(h)
                k += 1
        return out

    def header(self, h):
        d = self.data
        layout, events, scripts, connections = (self.pointer(h + 4 * k) for k in range(4))
        return {"a": h, "layout": layout, "events": events, "scripts": scripts, "conn": connections,
                "music": self.u16(h + 16), "lid": self.u16(h + 18), "sect": d[h + 20], "cave": d[h + 21],
                "weather": d[h + 22], "type": d[h + 23], "bike": d[h + 24], "flags": d[h + 25],
                "floor": d[h + 26], "battle": d[h + 27]}

    def encounters(self):
        """-> {map: {kind: (rate, [(lowest level, highest level, species)])}}. The game uses the first entry of a map."""
        a, out = self.anchor("data.pokemon.wild")[0], {}
        while self.data[a] != 0xFF:
            entry = {}
            for i, (kind, count) in enumerate((("land_mons", 12), ("water_mons", 5), ("rock_smash_mons", 5), ("fishing_mons", 10))):
                p = self.pointer(a + 4 + 4 * i)
                if p is not None and self.u32(p):  # a rate of 0 is an unused table
                    entry[kind] = self.u32(p), list(struct.iter_unpack("<BBH", self.data[(q := self.pointer(p + 4)):q + 4 * count]))
            out.setdefault((self.data[a], self.data[a + 1]), entry)
            a += 20
        return out

    def section_name(self, section):
        return self.text(self.pointer(self.anchor("data.maps.names")[0] + 4 * (section - 88)), 24)

    def events(self, a):
        d, o = self.data, {"obj": [], "warp": [], "coord": [], "bg": []}
        if a is None:
            return o
        n, p = d[a:a + 4], [self.pointer(a + 4 + 4 * k) for k in range(4)]
        for i in range(n[0]):
            q = p[0] + 24 * i
            gfx, kind, x, y, elevation, movement, reach, trainer, sight, script, flag = struct.unpack_from("<xBBxhhBBHHHIH", d, q)
            o["obj"].append({"id": d[q], "gfx": gfx, "kind": kind, "x": x, "y": y, "elev": elevation, "mv": movement,
                             "rx": reach & 15, "ry": reach >> 4 & 15, "trainer": trainer, "sight": sight, "script": script, "flag": flag})
        for i in range(n[1]):
            x, y, e, w, m, g = struct.unpack_from("<hhBBBB", d, p[1] + 8 * i)
            o["warp"].append({"x": x, "y": y, "elev": e, "id": w, "to": (g, m)})
        for i in range(n[2]):
            x, y, e, v, value, s = struct.unpack_from("<hhBxHHxxI", d, p[2] + 16 * i)
            o["coord"].append({"x": x, "y": y, "elev": e, "var": v, "value": value, "script": s})
        for i in range(n[3]):
            x, y, e, k, s = struct.unpack_from("<hhBBxxI", d, p[3] + 12 * i)
            o["bg"].append({"x": x, "y": y, "elev": e, "kind": k, "script": s})
        return o

    def connections(self, a):
        if a is None:
            return []
        n, p = self.u32(a), self.pointer(a + 4)
        if p is None or n > 20:
            return []
        rows = [struct.unpack_from("<BxxxiBB", self.data, p + 12 * i) for i in range(n)]
        return [{"direction": r[0], "offset": r[1], "to": (r[2], r[3])} for r in rows]

    def map_scripts(self, a):
        """-> [(type, script address)] or [(type, [(var, value, script address)])]"""
        out = []
        while a is not None and self.data[a]:
            kind, p = self.data[a], self.u32(a + 1) - ROM
            if kind in (2, 4):
                rows = []
                while (var := self.u16(p)) >= 0x4000:  # (2, 0) lacks the final 0
                    rows.append((var, self.u16(p + 2), self.u32(p + 4) - ROM))
                    p += 8
                out.append((kind, rows))
            else:
                out.append((kind, p))
            a += 5
        return out


LINK_ROOMS = {(0, k): name for k, name in enumerate(
    ("BATTLE_COLOSSEUM_2P", "TRADE_CENTER", "RECORD_CORNER", "BATTLE_COLOSSEUM_4P", "UNION_ROOM"))}


def new_maps(fire, orange):
    """Maps that differ from FireRed, plus everything reachable from them; link rooms are unchanged and stay vanilla."""
    fm, om = fire.maps(), orange.maps()

    def look(rom, m):
        layout = rom.layout(m["layout"])
        return layout["w"], layout["h"], rom.blocks(layout)

    def people(rom, m):
        return [(o["gfx"], o["x"], o["y"]) for o in rom.events(m["events"])["obj"]]

    found = {k for k, m in om.items() if k not in fm or look(orange, m) != look(fire, fm[k])
             or (people(orange, m) and people(orange, m) != people(fire, fm[k]))}
    found -= set(LINK_ROOMS)
    queue = sorted(found)
    while queue:
        m = om[queue.pop()]
        targets = {w["to"] for w in orange.events(m["events"])["warp"]} | {c["to"] for c in orange.connections(m["conn"])}
        for t in targets - found - set(LINK_ROOMS):
            if t in om:
                found.add(t)
                queue.append(t)
    return {k: om[k] for k in sorted(found)}
