#include "global.h"
#include "event_data.h"
#include "heal_location.h"
#include "item.h"
#include "malloc.h"
#include "menu.h"
#include "overworld.h"
#include "pokemon.h"
#include "region_map.h"
#include "string_util.h"
#include "text.h"
#include "wild_encounter.h"
#include "script_pokemon_util.h"
#include "test/battle.h"
#include "constants/heal_locations.h"
#include "constants/region_map_sections.h"

void OI_SetNextWildMonShiny(struct ScriptContext *ctx);
void OI_ClearNextWildMonShiny(struct ScriptContext *ctx);

ASSUMPTIONS
{
    ASSUME(GetMoveType(MOVE_CRYSTAL_THROW) == TYPE_CRYSTAL);
    ASSUME(GetMoveType(MOVE_CRYSTAL_SLIDE) == TYPE_CRYSTAL);
    ASSUME(GetSpeciesType(SPECIES_CRYSTAL_ONIX, 0) == TYPE_CRYSTAL);
    ASSUME(GetSpeciesType(SPECIES_CRYSTAL_ONIX, 1) == TYPE_GROUND);
}

SINGLE_BATTLE_TEST("Orange Islands: Crystal Throw is super effective against Flying and Ice types")
{
    enum Species species;
    PARAMETRIZE { species = SPECIES_TORNADUS; }
    PARAMETRIZE { species = SPECIES_GLACEON; }
    GIVEN {
        PLAYER(SPECIES_CRYSTAL_ONIX);
        OPPONENT(species);
    } WHEN {
        TURN { MOVE(player, MOVE_CRYSTAL_THROW); }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_CRYSTAL_THROW, player);
        HP_BAR(opponent);
        MESSAGE("It's super effective!");
    }
}

SINGLE_BATTLE_TEST("Orange Islands: Water-type moves don't affect Crystal types")
{
    GIVEN {
        PLAYER(SPECIES_WOBBUFFET);
        OPPONENT(SPECIES_CRYSTAL_ONIX);
    } WHEN {
        TURN { MOVE(player, MOVE_SURF); }
    } SCENE {
        NOT HP_BAR(opponent);
        MESSAGE("It doesn't affect the opposing Crystal Onix…");
    }
}

SINGLE_BATTLE_TEST("Orange Islands: Fire-type moves are super effective against Crystal types")
{
    GIVEN {
        PLAYER(SPECIES_WOBBUFFET);
        OPPONENT(SPECIES_CRYSTAL_ONIX);
    } WHEN {
        TURN { MOVE(player, MOVE_EMBER); }
    } SCENE {
        HP_BAR(opponent);
        MESSAGE("It's super effective!");
    }
}

DOUBLE_BATTLE_TEST("Orange Islands: Crystal Slide hits both opponents and can make them flinch")
{
    PASSES_RANDOMLY(30, 100, RNG_SECONDARY_EFFECT);
    GIVEN {
        PLAYER(SPECIES_CRYSTAL_ONIX) { Speed(100); }
        PLAYER(SPECIES_WYNAUT) { Speed(1); }
        OPPONENT(SPECIES_WOBBUFFET) { Speed(50); }
        OPPONENT(SPECIES_WYNAUT) { Speed(40); }
    } WHEN {
        TURN { MOVE(playerLeft, MOVE_CRYSTAL_SLIDE); MOVE(opponentLeft, MOVE_CELEBRATE); }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_CRYSTAL_SLIDE, playerLeft);
        HP_BAR(opponentLeft);
        HP_BAR(opponentRight);
        MESSAGE("The opposing Wobbuffet flinched and couldn't move!");
    }
}

TEST("Orange Islands: the shiny special makes only the next wild Pokémon shiny")
{
    OI_SetNextWildMonShiny(NULL);
    CreateScriptedWildMon(SPECIES_RHYHORN, 20, ITEM_NONE);
    EXPECT(IsMonShiny(&gParties[B_TRAINER_OPPONENT_A][0]));
    CreateScriptedWildMon(SPECIES_RHYHORN, 20, ITEM_NONE);
    EXPECT(!IsMonShiny(&gParties[B_TRAINER_OPPONENT_A][0]));

    OI_SetNextWildMonShiny(NULL);
    CreateWildMon(SPECIES_NIDOKING, 25);
    EXPECT(IsMonShiny(&gParties[B_TRAINER_OPPONENT_A][0]));

    OI_SetNextWildMonShiny(NULL);
    OI_ClearNextWildMonShiny(NULL);
    CreateWildMon(SPECIES_NIDOKING, 25);
    EXPECT(!IsMonShiny(&gParties[B_TRAINER_OPPONENT_A][0]));
}

TEST("Orange Islands: Crystal Onix learns Crystal Throw and Crystal Slide")
{
    u32 i;
    bool32 crystalThrow = FALSE, crystalSlide = FALSE;

    CreateWildMon(SPECIES_CRYSTAL_ONIX, 30);
    for (i = 0; i < MAX_MON_MOVES; i++)
    {
        enum Move move = GetMonData(&gParties[B_TRAINER_OPPONENT_A][0], MON_DATA_MOVE1 + i);
        crystalThrow |= (move == MOVE_CRYSTAL_THROW);
        crystalSlide |= (move == MOVE_CRYSTAL_SLIDE);
    }
    EXPECT(crystalThrow);
    EXPECT(crystalSlide);
}

TEST("Orange Islands: item descriptions fit the bag's description window")
{
    u32 lines = 1, length = 0;
    u8 line[64];

    for (u32 item = ITEM_OI_SHOWBOAT_PASS; item <= ITEM_OI_WINNER_TROPHY; item++)
    {
        lines = 1;
        length = 0;
        for (const u8 *text = GetItemDescription(item); ; text++)
        {
            if (*text != CHAR_NEWLINE && *text != EOS)
            {
                line[length++] = *text;
                continue;
            }
            line[length] = EOS;
            EXPECT_LE(GetStringWidth(FONT_NORMAL, line, 0), 14 * 8 - 3);
            length = 0;
            if (*text == EOS)
                break;
            lines++;
        }
        EXPECT_LE(lines, 3);
    }
}

TEST("Orange Islands: Fly spots are towns on the town map and land in that town")
{
    static const mapsec_u8_t sTowns[] =
    {
        MAPSEC_OI_TANGELO_ISLAND, MAPSEC_OI_MIKAN_ISLAND, MAPSEC_OI_MANDARIN_NORTH, MAPSEC_OI_SUNBURST_ISLAND, MAPSEC_OI_TROVITOPOLIS,
        MAPSEC_OI_NAVEL_ISLAND, MAPSEC_OI_MORO_ISLAND, MAPSEC_OI_MURCOTT_ISLAND, MAPSEC_OI_MANDARIN_SOUTH, MAPSEC_OI_YAMBERA,
        MAPSEC_OI_KINNOW_ISLAND, MAPSEC_OI_VALENCIA_ISLAND, MAPSEC_OI_TROVITA_ISLAND, MAPSEC_OI_SHAMOUTI_ISLAND,
        MAPSEC_OI_ASCORBIA_ISLAND, MAPSEC_OI_KUMQUAT_ISLAND, MAPSEC_OI_PUMMELO_ISLAND, MAPSEC_OI_TARROCO_ISLAND, MAPSEC_OI_HAMLIN_ISLAND,
    };
    struct RegionMap *regionMap = AllocZeroed(sizeof(*regionMap));
    u32 section = gMapHeader.regionMapSectionId;

    gMapHeader.regionMapSectionId = MAPSEC_OI_VALENCIA_ISLAND;
    for (u32 i = 0; i < ARRAY_COUNT(sTowns); i++)
    {
        const struct HealLocation *heal;

        EXPECT_EQ(GetRegionMapType(sTowns[i]), REGION_MAP_ORANGE_ISLANDS);
        // The map starts at tile (1, 1)
        EXPECT_EQ(GetRegionMapSecIdAt(gRegionMapEntries[sTowns[i]].x + 1, gRegionMapEntries[sTowns[i]].y + 1), sTowns[i]);
        regionMap->mapSecId = sTowns[i];
        heal = GetHealLocation(FilterFlyDestination(regionMap));
        EXPECT(heal != NULL);
        EXPECT_EQ(Overworld_GetMapHeaderByGroupAndId(heal->mapGroup, heal->mapNum)->regionMapSectionId, sTowns[i]);
    }
    gMapHeader.regionMapSectionId = section;

    regionMap->mapSecId = MAPSEC_PALLET_TOWN;
    FlagClear(FLAG_WORLD_MAP_OI_PALLET_TOWN);
    EXPECT_EQ(FilterFlyDestination(regionMap), HEAL_LOCATION_PALLET_TOWN);
    FlagSet(FLAG_WORLD_MAP_OI_PALLET_TOWN);
    EXPECT_EQ(FilterFlyDestination(regionMap), HEAL_LOCATION_OI_PALLET_TOWN);
    FlagClear(FLAG_WORLD_MAP_OI_PALLET_TOWN);
    Free(regionMap);
}
