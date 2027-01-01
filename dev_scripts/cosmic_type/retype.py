#!/usr/bin/env python3
"""Gives Pokémon and moves, for when the Cosmic Type option is on, the types they have in ../pokefirered's cosmic branch, plus a few more.

The types are written next to the
original ones, as .cosmicTypes and .cosmicType. Other forms follow the form that is listed there. Only types change: no Abilities or stats. For learnsets, see learnsets.py.
Safe to run again:  python dev_scripts/cosmic_type/retype.py
"""
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]

SPECIES = {
    "CLEFAIRY": "COSMIC", "CLEFABLE": "COSMIC", "STARMIE": "WATER COSMIC", "UMBREON": "COSMIC",
    "BALTOY": "GROUND COSMIC", "CLAYDOL": "GROUND COSMIC", "LUNATONE": "ROCK COSMIC", "SOLROCK": "ROCK COSMIC",
    "METAGROSS": "STEEL COSMIC", "JIRACHI": "STEEL COSMIC", "DEOXYS_NORMAL": "COSMIC",
    "ELGYEM": "COSMIC", "BEHEEYEM": "COSMIC", "MINIOR": "ROCK COSMIC", "URSALUNA_BLOODMOON": "NORMAL COSMIC",
    "COSMOG": "COSMIC", "COSMOEM": "COSMIC", "SOLGALEO": "COSMIC STEEL", "LUNALA": "COSMIC GHOST",
    "NECROZMA": "COSMIC", "NECROZMA_DUSK_MANE": "COSMIC STEEL", "NECROZMA_DAWN_WINGS": "COSMIC GHOST",
    "HOOPA_CONFINED": "COSMIC GHOST", "HOOPA_UNBOUND": "COSMIC DARK",
    # Forms that are not in ../pokefirered
    "CLEFABLE_MEGA": "COSMIC FLYING", "STARMIE_MEGA": "WATER COSMIC", "METAGROSS_MEGA": "STEEL COSMIC",
    "DEOXYS_ATTACK": "COSMIC", "DEOXYS_DEFENSE": "COSMIC", "DEOXYS_SPEED": "COSMIC",
    # Not in ../pokefirered
    "NECROZMA_ULTRA": "COSMIC DRAGON", "ETERNATUS": "COSMIC DRAGON", "ETERNATUS_ETERNAMAX": "COSMIC DRAGON",
    "PALKIA": "COSMIC DRAGON", "PALKIA_ORIGIN": "COSMIC DRAGON", "CRESSELIA": "COSMIC",
    "CLEFFA": "COSMIC", "BELDUM": "STEEL COSMIC", "METANG": "STEEL COSMIC",
}
MOVES = """COMET_PUNCH SWIFT MOONLIGHT WISH METEOR_MASH COSMIC_POWER DOOM_DESIRE PSYCHO_BOOST METEOR_BEAM DRACO_METEOR
    MOONBLAST BLOOD_MOON MOONGEIST_BEAM SUNSTEEL_STRIKE HYPERSPACE_HOLE HYPERSPACE_FURY
    SPACIAL_REND LUNAR_DANCE LUNAR_BLESSING""".split()  # the last three are not in ../pokefirered


def add_after(text, start, field, new_field, value):
    """Writes `new_field` under the first `field` after `start`, which must belong to the same entry"""
    at = text.index(start)
    line = re.compile(r"^( +)\.%s = .*?,( *\\)?\n" % field, re.M).search(text, at + len(start))
    assert "] =\n" not in text[at + len(start) + 2:line.start()], start
    new = f"{line[1]}.{new_field} = {value},"
    if line[2]:
        new = new.ljust(len(line[0]) - 2) + "\\"
    rest = re.sub(r"\A +\.%s = .*\n" % new_field, "", text[line.end():])  # from an earlier run
    return text[:line.end()] + new + "\n" + rest


def main():
    todo = dict(SPECIES)
    for path in sorted((ROOT / "src/data/pokemon/species_info").glob("gen_*_families.h")):
        text = old = path.read_bytes().decode()
        for name in list(todo):
            start = "#define MINIOR_MISC_INFO" if name == "MINIOR" else f"[SPECIES_{name}] ="
            if start in text:
                types = ", ".join("TYPE_" + t for t in todo.pop(name).split())
                text = add_after(text, start, "types", "cosmicTypes", f"MON_TYPES({types})")
        if text != old:
            path.write_bytes(text.encode())
    assert not todo, todo

    path = ROOT / "src/data/moves_info.h"
    text = old = path.read_bytes().decode()
    for name in MOVES:
        text = add_after(text, f"[MOVE_{name}] =", "type", "cosmicType", "TRUE")
    if text != old:
        path.write_bytes(text.encode())


if __name__ == "__main__":
    main()
