#!/usr/bin/env python3
"""Gives the Cosmic moves (see retype.py) their later levels in the Gen 3 level-up learnsets, whether the Cosmic Type option is on or off.

For each Pokémon and Cosmic move, the level is taken from the first of these that teaches the move by level-up:
  1. Ultra Sun/Ultra Moon (every level it is listed at), 2. Let's Go (the same), 3. the lowest level in any Gen 8 or 9 game.
If that only gives level 0 or 1, the first later level, looked up in the same order, is added to it.
That replaces the move's Gen 3 levels. Moves that none of these games teach by level-up keep their Gen 3 levels, if any.
The levels come from tools/learnset_helpers/porymoves_files. Level 0 means on evolution.
Safe to run again:  python dev_scripts/cosmic_type/learnsets.py [-n (only show the changes)]
"""
import json
import re
import sys
from collections import defaultdict

from retype import MOVES, ROOT

GAMES_7 = ["usum", "lgpe"]
GAMES_8_9 = ["swsh", "bdsp", "la", "sv", "za"]
LEARNSETS = ROOT / "src/data/pokemon/level_up_learnsets/gen_3.h"
# Names in the game data that differ from the species constants
RENAMED = {"FLABÃ©BÃ©": "FLABEBE"}


def load(game):
    path = ROOT / f"tools/learnset_helpers/porymoves_files/{game}.json"
    levels = defaultdict(lambda: defaultdict(list))
    for species, data in json.loads(path.read_text(encoding="utf-8")).items():
        levels[RENAMED.get(species, species)]  # also notes the Pokémon that are in the game
        for entry in data["LevelMoves"]:
            move = entry["Move"].removeprefix("MOVE_")
            if move in MOVES:
                levels[RENAMED.get(species, species)][move].append(int(entry["Level"]))
    return levels


def names_in_games(learnset):
    """sIndeedeeMLevelUpLearnset -> INDEEDEE_M, then INDEEDEE, as some games don't list male and female forms apart"""
    name = learnset.removeprefix("s").removesuffix("LevelUpLearnset")
    name = re.sub(r"(?<=[a-z0-9])(?=[A-Z])", "_", name).upper()
    return [name, name[:-2]] if name.endswith(("_M", "_F")) else [name]


def main():
    games = {game: load(game) for game in GAMES_7 + GAMES_8_9}
    report = []
    used = set()

    def levels_for(species, move, above=-1):
        def in_game(game):
            return sorted({level for level in games[game].get(species, {}).get(move, []) if level > above})

        for game in GAMES_7:
            if levels := in_game(game):
                return levels, game
        found = [(levels[0], game) for game in GAMES_8_9 if (levels := in_game(game))]
        return ([min(found)[0]], min(found)[1]) if found else (None, None)

    def update(match):
        name, body = match[1], match[2]
        species_names = names_in_games(name)
        if not any(species in game for game in games.values() for species in species_names):
            report.append(f"NO GAME {name}")
        entries = [(int(l), m) for l, m in re.findall(r"LEVEL_UP_MOVE\( *(\d+), *MOVE_(\w+)\)", body)]
        new = list(entries)
        for move in MOVES:
            levels = None
            for species in species_names:
                levels, game = levels_for(species, move)
                if levels:
                    if max(levels) <= 1:
                        later, later_game = levels_for(species, move, above=1)
                        if later:
                            levels, game = levels + later, f"{game}, {later_game}"
                    used.add((species, move))
                    break
            old = [l for l, m in entries if m == move]
            if not levels:
                if old:
                    report.append(f"KEPT    {name} {move} {old}")
                continue
            if old != levels:
                report.append(f"{'MOVED  ' if old else 'ADDED  '} {name} {move} {old or ''} -> {levels} ({game})")
                new = [e for e in new if e[1] != move]
                for level in levels:
                    at = sum(1 for l, _ in new if l <= level)
                    assert all(l <= level for l, _ in new[:at]), name  # sorted
                    new.insert(at, (level, move))
        if new == entries:
            return match[0]
        return match[0].replace(body, "".join(f"    LEVEL_UP_MOVE({l:2}, MOVE_{m}),\n" for l, m in new))

    text = old = LEARNSETS.read_bytes().decode()
    text = re.sub(r"LevelUpMove (\w+)\[\] = \{\n((?:    LEVEL_UP_MOVE\(.*\),\n)+)    LEVEL_UP_END", update, text)
    print("\n".join(report))
    for species, move in sorted({(s, m) for g in games.values() for s in g for m in g[s]} - used):
        print(f"UNUSED  {species} {move}")
    if text != old and "-n" not in sys.argv:
        LEARNSETS.write_bytes(text.encode())


if __name__ == "__main__":
    main()
