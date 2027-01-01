#include "global.h"
#include "event_data.h"
#include "event_scripts.h"
#include "heal_location.h"
#include "item.h"
#include "malloc.h"
#include "map_preview_screen.h"
#include "menu.h"
#include "orange_islands.h"
#include "overworld.h"
#include "pokemon.h"
#include "region_map.h"
#include "regions.h"
#include "string_util.h"
#include "text.h"
#include "wild_encounter.h"
#include "script_pokemon_util.h"
#include "test/battle.h"
#include "test/overworld_script.h"
#include "constants/heal_locations.h"
#include "constants/region_map_sections.h"

void OI_SetNextWildMonShiny(struct ScriptContext *ctx);
void OI_ClearNextWildMonShiny(struct ScriptContext *ctx);
extern const u8 OI_Common_Text_SelectedPhoneCall[];
extern const u8 OI_Common_Text_WouldYouLikeToCall[];
extern const u8 OI_Common_Text_HelloOohHiNiceTo[];
extern const u8 OI_Common_Text_HelloOohHiNiceTo2[];
extern const u8 OI_Common_Text_HelloOohHiNiceTo3[];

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

SINGLE_BATTLE_TEST("Orange Islands: Crystal-type moves are physical")
{
    GIVEN {
        PLAYER(SPECIES_CRYSTAL_ONIX);
        OPPONENT(SPECIES_WOBBUFFET);
    } WHEN {
        TURN { MOVE(player, MOVE_CRYSTAL_THROW); MOVE(opponent, MOVE_COUNTER); }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_CRYSTAL_THROW, player);
        HP_BAR(opponent);
        ANIMATION(ANIM_TYPE_MOVE, MOVE_COUNTER, opponent);
        HP_BAR(player);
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

TEST("Orange Islands: visited places on the town map have a description that fits, and a picture")
{
    u32 section = gMapHeader.regionMapSectionId;
    u32 count = 0;
    u8 line[64];

    gMapHeader.regionMapSectionId = MAPSEC_OI_VALENCIA_ISLAND;
    FlagClear(FLAG_WORLD_MAP_OI_RIND_ISLAND);
    EXPECT(GetMapDescriptionAt(7, 4) == NULL);
    for (u32 flag = FLAG_WORLD_MAP_OI_VALENCIA_PARK; flag <= FLAG_WORLD_MAP_OI_SALVEYO_ISLAND; flag++)
        FlagSet(flag);
    EXPECT_EQ(GetMapDescriptionAt(7, 4)->mapSecId, MAPSEC_OI_RIND_ISLAND);

    for (u32 y = 0; y < 20; y++)
    {
        for (u32 x = 0; x < 30; x++)
        {
            const struct MapDescription *place = GetMapDescriptionAt(x, y);
            u32 lines = 1, length = 0;

            if (place == NULL)
                continue;
            count++;
            EXPECT(GetMapPreviewScreenInfo(place->mapSecId) != NULL);
            EXPECT_EQ(gRegionMapEntries[place->mapSecId].x, place->x);
            EXPECT_EQ(gRegionMapEntries[place->mapSecId].y, place->y);
            for (const u8 *text = place->text; ; text++)
            {
                if (*text != CHAR_NEWLINE && *text != EOS)
                {
                    line[length++] = *text;
                    continue;
                }
                line[length] = EOS;
                EXPECT_LE(GetStringWidth(FONT_NORMAL, line, 0), 25 * 8 - 2);
                length = 0;
                if (*text == EOS)
                    break;
                lines++;
            }
            EXPECT_LE(lines, 4);
        }
    }
    EXPECT_EQ(count, 11);

    for (u32 flag = FLAG_WORLD_MAP_OI_VALENCIA_PARK; flag <= FLAG_WORLD_MAP_OI_SALVEYO_ISLAND; flag++)
        FlagClear(flag);
    gMapHeader.regionMapSectionId = section;
}

TEST("Orange Islands: the Pokédex can show every section with wild Pokémon on the town map")
{
    u32 section = gMapHeader.regionMapSectionId;

    gMapHeader.regionMapSectionId = MAPSEC_OI_VALENCIA_ISLAND;
    for (u32 i = 0; gWildMonHeaders[i].mapGroup != MAP_GROUP(MAP_UNDEFINED); i++)
    {
        u32 mapSecId;

        if (gWildMonHeaders[i].mapGroup < OI_FIRST_MAP_GROUP)
            continue;
        mapSecId = Overworld_GetMapHeaderByGroupAndId(gWildMonHeaders[i].mapGroup, gWildMonHeaders[i].mapNum)->regionMapSectionId;
        if (!IsOrangeIslandsSectionId(mapSecId))
            continue; // Pallet Town and Route 1, on the map of Kanto
        EXPECT(gRegionMapEntries[mapSecId].x != 0 || gRegionMapEntries[mapSecId].y != 0);
        EXPECT_LT(gRegionMapEntries[mapSecId].x + gRegionMapEntries[mapSecId].width, 28 + 1);
        EXPECT_LT(gRegionMapEntries[mapSecId].y + gRegionMapEntries[mapSecId].height, 15 + 1);
    }
    gMapHeader.regionMapSectionId = section;
}

TEST("Orange Islands: the gift Lapras knows Surf in its first slot")
{
    ZeroPlayerPartyMons();
    RUN_OVERWORLD_SCRIPT(
        givemon SPECIES_PIKACHU, 10;
        givemon SPECIES_LAPRAS, 10;
        setmonmove PARTY_SIZE+1, 0, MOVE_SURF;
    );
    EXPECT_EQ(GetMonData(&gParties[B_TRAINER_PLAYER][1], MON_DATA_SPECIES), SPECIES_LAPRAS);
    EXPECT_EQ(GetMonData(&gParties[B_TRAINER_PLAYER][1], MON_DATA_MOVE1), MOVE_SURF);
    EXPECT_EQ(GetMonData(&gParties[B_TRAINER_PLAYER][1], MON_DATA_PP1), GetMovePP(MOVE_SURF));
    EXPECT_NE(GetMonData(&gParties[B_TRAINER_PLAYER][0], MON_DATA_MOVE1), MOVE_SURF);
}

TEST("Orange Islands: Oak's intro and phone call texts fit the text box")
{
    static const u8 *const sTexts[] =
    {
        gOakSpeech_Text_OI_WelcomeBack, gOakSpeech_Text_OI_Look, gOakSpeech_Text_OI_AtYourPikachu, gOakSpeech_Text_OI_TheDayYouLeft,
        gOakSpeech_Text_OI_ComeToMyLab, gOakSpeech_Text_OI_FillInThisForm, gOakSpeech_Text_OI_ISeeYouFilledInPlayer,
        gOakSpeech_Text_OI_FillInRivalsName, gOakSpeech_Text_OI_ISeeYouFilledInRival, gOakSpeech_Text_OI_Great,
        gOakSpeech_Text_OI_SeeYouAtMyLab, OI_Common_Text_SelectedPhoneCall, OI_Common_Text_WouldYouLikeToCall,
        OI_Common_Text_HelloOohHiNiceTo, OI_Common_Text_HelloOohHiNiceTo2, OI_Common_Text_HelloOohHiNiceTo3,
        gPikachuIntro_Text_OI_Page2, gPikachuIntro_Text_OI_Page3,
    };
    u8 line[128];

    // The widest names there can be
    StringCopy(gSaveBlock2Ptr->playerName, COMPOUND_STRING("WWWWWWW"));
    StringCopy(gSaveBlock1Ptr->rivalName, COMPOUND_STRING("WWWWWWW"));

    for (u32 i = 0; i < ARRAY_COUNT(sTexts); i++)
    {
        u32 length = 0;

        StringExpandPlaceholders(gStringVar4, sTexts[i]);
        for (const u8 *text = gStringVar4; ; text++)
        {
            if (*text != CHAR_NEWLINE && *text != CHAR_PROMPT_SCROLL && *text != CHAR_PROMPT_CLEAR && *text != EOS)
            {
                line[length++] = *text;
                continue;
            }
            line[length] = EOS;
            EXPECT_LE(GetStringWidth(FONT_NORMAL, line, 0), 27 * 8);
            length = 0;
            if (*text == EOS)
                break;
        }
    }
}
