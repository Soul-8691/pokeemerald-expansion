"""Names for the ported Orange Islands maps, keyed by their (bank, map) index in the Orange Islands ROM."""
import re
from collections import Counter

# Everything not listed is named after its map section, plus PokemonCenter/Mart/House.
NAMES = {
    (1, 0): "ValenciaPark", (1, 1): "PokemonPark", (1, 4): "MurcottMeadows",
    (1, 5): "PokemonShowboat_1F", (1, 6): "PokemonShowboat_B1F", (1, 7): "PokemonShowboat_Deck",
    (1, 11): "PokemonShowboat_DressingRoom",
    **{(1, 12 + i): f"PokemonShowboat_1F_Room{i + 1}" for i in range(5)},
    **{(1, 18 + i): f"PokemonShowboat_Deck_Room{i + 1}" for i in range(4)},
    (1, 30): "Sewers_Entrance1", (1, 31): "Sewers", (1, 32): "Sewers_Entrance2", (1, 33): "Sewers_Room1",
    (1, 34): "Sewers_Room2", (1, 35): "Sewers_Room3",
    (1, 36): "FairchildIsland", (1, 37): "CleopatraIsland", (1, 38): "AscorbiaForest", (1, 39): "ButwalIsland",
    (1, 40): "RindIsland", (1, 41): "SalveyoIsland",
    (1, 42): "RocketHideout_B1F", (1, 43): "RocketHideout_B2F", (1, 44): "RocketHideout_B3F", (1, 45): "RocketHideout_B4F",
    (1, 46): "RocketHideout_Elevator", (1, 47): "ShamoutiIsland_Shrine",
    (1, 59): "NewIsland_Mansion_1F", (1, 60): "NewIsland_Mansion_2F", (1, 61): "NewIsland_Mansion_3F", (1, 62): "NewIsland_Garden",
    (1, 63): "LightningIsland_SafariCenter", (1, 64): "LightningIsland_SafariEast", (1, 65): "LightningIsland_SafariNorth",
    (1, 66): "LightningIsland_SafariWest", (1, 67): "LightningIsland_SafariCenter_RestHouse",
    (1, 68): "LightningIsland_SafariEast_RestHouse", (1, 69): "LightningIsland_SafariNorth_RestHouse",
    (1, 70): "LightningIsland_SafariWest_RestHouse", (1, 71): "LightningIsland_SafariSecretHouse",
    (1, 81): "LightningIsland_1F", (1, 82): "LightningIsland_B1F",
    (1, 96): "FireIsland_Unused", (1, 97): "FireIsland", (1, 99): "FireIsland_Altar",
    (1, 109): "IceIsland", (1, 110): "IceIsland_Altar", (1, 114): "RocketWarehouse",
    **{(1, 115 + i): f"DottedHole_{f}" for i, f in enumerate(("1F", "B1F", "B2F", "B3F", "B4F", "SapphireRoom"))},
    (2, 0): "ValenciaIsland_Airport", (2, 1): "OrangeLeague_Arena1", (2, 2): "OrangeLeague_Arena2", (2, 3): "OrangeLeague_Arena3",
    (2, 10): "TrainerTower_Lobby", (2, 11): "TrainerTower_Elevator",
    (2, 56): "BirthIsland_Exterior", (2, 58): "BirthIsland_Harbor", (2, 59): "NavelRock_Harbor",
    (3, 60): "ShamoutiIsland_Shrine_Exterior", (3, 63): "Kanto_1", (3, 64): "Kanto_2", (3, 65): "Kanto_3",
    (4, 0): "PalletTown_PlayersHouse_1F", (4, 1): "PalletTown_PlayersHouse_2F", (4, 2): "PalletTown_RivalsHouse",
    (4, 3): "PalletTown_ProfessorOaksLab", (4, 4): "PalletTown_ProfessorOaksLab_BackRoom", (4, 5): "PalletTown_House",
    (5, 0): "ValenciaIsland_House1", (5, 1): "Route1_BlimpHangar", (5, 2): "ValenciaIsland_School", (5, 3): "Route1_Mart",
    (5, 6): "ValenciaIsland_House2", (5, 7): "ValenciaIsland_ProfessorIvysLab", (5, 8): "ValenciaIsland_Airport_Hangar",
    (6, 0): "Underwater_Cave",
    (7, 5): "MikanIsland_Gym", (7, 9): "SalveyoIsland_Cabin", (8, 2): "MandarinNorth_PoliceStation",
    (9, 0): "SunburstIsland_NameRatersHouse", (9, 3): "SunburstIsland_GlassWorkshop", (9, 6): "PinkanIsland_PokemonReserve",
    **{(10, i): f"Trovitopolis_DepartmentStore_{f}" for i, f in enumerate(("1F", "2F", "3F", "4F", "5F", "Roof", "Elevator"))},
    (10, 7): "RouteN_PokemonCenter", (10, 8): "TrovitaIsland_Gym", (10, 9): "Kanto_Condominiums_3F",
    (10, 10): "Kanto_Condominiums_Roof", (10, 14): "RouteH_PokemonCenter", (10, 19): "KinnowIsland_Hotel",
    (11, 0): "NavelIsland_SafariEntrance", (11, 2): "NavelMountain_CableCarStation_Foot",
    (11, 3): "GrapefruitIslands_Headquarters", (11, 7): "NavelMountain_CableCarStation_Top",
    (12, 0): "MoroIsland_Museum_1F", (12, 1): "MoroIsland_Museum_2F", (12, 3): "MoroIsland_MoveDeletersHouse",
    (13, 0): "MurcottIsland_PokemonCenter_1F",
    (14, 0): "MandarinSouth_PrimasHouse", (14, 1): "MandarinSouth_Restaurant", (14, 2): "Yambera_PokemonCenter_1F",
    (14, 3): "Yambera_PokemonCenter_2F",
    (17, 1): "PummeloIsland_PalaceOfVictory", (18, 0): "RouteE_Gatehouse1", (19, 0): "RouteE_Gatehouse2",
    (20, 0): "HamlinIsland_Mart", (22, 0): "HamlinIsland_Harbor", (22, 1): "FukuharaIsland_Gatehouse_2F",
    (23, 0): "RouteG_Gatehouse_1F", (23, 1): "RouteG_Gatehouse_2F", (24, 0): "Kanto_Gatehouse1_1F", (24, 1): "Kanto_Gatehouse1_2F",
    (25, 1): "PummeloStadium_Lobby", (25, 2): "Kanto_Gatehouse2_2F", (26, 0): "SalveyoIsland_Gatehouse_1F",
    (26, 1): "SalveyoIsland_Gatehouse_2F", (28, 0): "KumquatIsland_Gym",
    (30, 0): "Trovitopolis_MayorsHouse", (31, 1): "TrovitaIsland_MoveTutorsHouse",
    (31, 6): "Kanto_Harbor1", (32, 4): "Kanto_Harbor2", (33, 4): "Kanto_Harbor3", (35, 5): "Kanto_Harbor4",
    (32, 0): "Trovitopolis_PokemonCenter_1F", (32, 1): "Trovitopolis_PokemonCenter_2F",
    (34, 0): "AscorbiaIsland_CaptainAidansHouse", (35, 0): "KumquatIsland_Hotel",
    (36, 2): "PummeloIsland_DanceHall", (37, 2): "TarrocoIsland_LargeHouse", (38, 0): "PummeloIsland_DragonTamersHouse",
    (39, 0): "KumquatIsland_Hotel_Elevator", (41, 0): "KumquatIsland_Gym_Entrance",
}
LAYOUT_KINDS = {8: "PokemonCenter_1F", 9: "PokemonCenter_2F", 10: "Mart"}


def camel_section(name):
    name = name.replace("é", "e").replace("'", "").replace(".", "")
    words = "".join(w if re.fullmatch(r"[A-Z]?", w) else w.capitalize() for w in name.split())
    return words


def section_words(orange, maps):
    """section index -> CamelCase name"""
    return {s: camel_section(orange.section_name(s)) for s in sorted({m["sect"] for m in maps.values()})}


def map_names(orange, maps):
    """(bank, map) -> OI_* name"""
    sections, used, bases = section_words(orange, maps), Counter(), {}
    for k, m in maps.items():
        base = NAMES.get(k)
        if base is None:
            base = sections[m["sect"]]
            if k[0] != 3 and not (k[0] == 1 and m["type"] != 8):
                base += "_" + LAYOUT_KINDS.get(m["lid"], "House")
        bases[k] = base
    total = Counter(bases.values())
    names = {}
    for k, base in bases.items():
        used[base] += 1
        if total[base] > 1 and base.endswith("House"):
            base += str(used[base])
        elif total[base] > 1:
            base += f"_{used[base]}"
        names[k] = "OI_" + base
    assert len(set(names.values())) == len(names), [n for n, c in Counter(names.values()).items() if c > 1]
    return names
