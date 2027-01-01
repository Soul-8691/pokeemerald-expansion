#include "global.h"
#include "battle_main.h"
#include "pokemon.h"
#include "test/battle.h"

TEST("Cosmic type: matchups are those of pokefirered's cosmic branch")
{
    for (enum Type type = TYPE_NORMAL; type < NUMBER_OF_MON_TYPES; type++)
    {
        uq4_12_t attacking = UQ_4_12(1.0), defending = UQ_4_12(1.0);

        if (type == TYPE_STEEL)
            attacking = UQ_4_12(2.0);
        else if (type == TYPE_GRASS || type == TYPE_ICE || type == TYPE_BUG)
            attacking = UQ_4_12(0.5);
        else if (type == TYPE_DRAGON)
            attacking = UQ_4_12(0.0);

        if (type == TYPE_POISON || type == TYPE_PSYCHIC || type == TYPE_BUG || type == TYPE_DRAGON)
            defending = UQ_4_12(2.0);
        else if (type == TYPE_GHOST || type == TYPE_STEEL)
            defending = UQ_4_12(0.5);

        EXPECT_EQ(gTypeEffectivenessTable[TYPE_COSMIC][type], attacking);
        EXPECT_EQ(gTypeEffectivenessTable[type][TYPE_COSMIC], defending);
    }
}

TEST("Cosmic type: Pokémon have their new types while the option is on")
{
    static const struct { enum Species species; enum Type types[2]; } sSpecies[] =
    {
        {SPECIES_CLEFFA,               {TYPE_COSMIC, TYPE_COSMIC}},
        {SPECIES_CLEFAIRY,             {TYPE_COSMIC, TYPE_COSMIC}},
        {SPECIES_CLEFABLE,             {TYPE_COSMIC, TYPE_COSMIC}},
        {SPECIES_STARMIE,              {TYPE_WATER,  TYPE_COSMIC}},
        {SPECIES_UMBREON,              {TYPE_COSMIC, TYPE_COSMIC}},
        {SPECIES_BALTOY,               {TYPE_GROUND, TYPE_COSMIC}},
        {SPECIES_CLAYDOL,              {TYPE_GROUND, TYPE_COSMIC}},
        {SPECIES_LUNATONE,             {TYPE_ROCK,   TYPE_COSMIC}},
        {SPECIES_SOLROCK,              {TYPE_ROCK,   TYPE_COSMIC}},
        {SPECIES_BELDUM,               {TYPE_STEEL,  TYPE_COSMIC}},
        {SPECIES_METANG,               {TYPE_STEEL,  TYPE_COSMIC}},
        {SPECIES_METAGROSS,            {TYPE_STEEL,  TYPE_COSMIC}},
        {SPECIES_JIRACHI,              {TYPE_STEEL,  TYPE_COSMIC}},
        {SPECIES_DEOXYS_NORMAL,        {TYPE_COSMIC, TYPE_COSMIC}},
        {SPECIES_ELGYEM,               {TYPE_COSMIC, TYPE_COSMIC}},
        {SPECIES_BEHEEYEM,             {TYPE_COSMIC, TYPE_COSMIC}},
        {SPECIES_MINIOR_METEOR_RED,    {TYPE_ROCK,   TYPE_COSMIC}},
        {SPECIES_MINIOR_CORE_RED,      {TYPE_ROCK,   TYPE_COSMIC}},
        {SPECIES_URSALUNA_BLOODMOON,   {TYPE_NORMAL, TYPE_COSMIC}},
        {SPECIES_COSMOG,               {TYPE_COSMIC, TYPE_COSMIC}},
        {SPECIES_COSMOEM,              {TYPE_COSMIC, TYPE_COSMIC}},
        {SPECIES_SOLGALEO,             {TYPE_COSMIC, TYPE_STEEL}},
        {SPECIES_LUNALA,               {TYPE_COSMIC, TYPE_GHOST}},
        {SPECIES_NECROZMA,             {TYPE_COSMIC, TYPE_COSMIC}},
        {SPECIES_NECROZMA_DUSK_MANE,   {TYPE_COSMIC, TYPE_STEEL}},
        {SPECIES_NECROZMA_DAWN_WINGS,  {TYPE_COSMIC, TYPE_GHOST}},
        {SPECIES_HOOPA_CONFINED,       {TYPE_COSMIC, TYPE_GHOST}},
        {SPECIES_HOOPA_UNBOUND,        {TYPE_COSMIC, TYPE_DARK}},
        {SPECIES_NECROZMA_ULTRA,       {TYPE_COSMIC, TYPE_DRAGON}},
        {SPECIES_ETERNATUS,            {TYPE_COSMIC, TYPE_DRAGON}},
        {SPECIES_PALKIA,               {TYPE_COSMIC, TYPE_DRAGON}},
        {SPECIES_CRESSELIA,            {TYPE_COSMIC, TYPE_COSMIC}},
    };

    gSaveBlock2Ptr->optionsCosmicType = TRUE;
    for (u32 i = 0; i < ARRAY_COUNT(sSpecies); i++)
    {
        EXPECT_EQ(GetSpeciesType(sSpecies[i].species, 0), sSpecies[i].types[0]);
        EXPECT_EQ(GetSpeciesType(sSpecies[i].species, 1), sSpecies[i].types[1]);
    }
}

TEST("Cosmic type: moves have their new type while the option is on")
{
    static const enum Move sMoves[] =
    {
        MOVE_COMET_PUNCH, MOVE_SWIFT, MOVE_MOONLIGHT, MOVE_WISH, MOVE_METEOR_MASH, MOVE_COSMIC_POWER, MOVE_DOOM_DESIRE,
        MOVE_PSYCHO_BOOST, MOVE_METEOR_BEAM, MOVE_DRACO_METEOR, MOVE_MOONBLAST, MOVE_BLOOD_MOON, MOVE_MOONGEIST_BEAM,
        MOVE_SUNSTEEL_STRIKE, MOVE_HYPERSPACE_HOLE, MOVE_HYPERSPACE_FURY, MOVE_SPACIAL_REND, MOVE_LUNAR_DANCE, MOVE_LUNAR_BLESSING,
    };

    gSaveBlock2Ptr->optionsCosmicType = TRUE;
    for (u32 i = 0; i < ARRAY_COUNT(sMoves); i++)
        EXPECT_EQ(GetMoveType(sMoves[i]), TYPE_COSMIC);
}

TEST("Cosmic type: no Pokémon or move has it by default")
{
    EXPECT(!IsCosmicTypeEnabled());
    for (enum Species species = SPECIES_NONE; species < NUM_SPECIES; species++)
    {
        if (IsSpeciesEnabled(species))
            EXPECT(!IsSpeciesOfType(species, TYPE_COSMIC));
    }
    for (enum Move move = MOVE_NONE; move < MOVES_COUNT_ALL; move++)
        EXPECT_NE(GetMoveType(move), TYPE_COSMIC);

    EXPECT_EQ(GetSpeciesType(SPECIES_CLEFABLE, 0), TYPE_NORMAL); // as in Gen 3
    EXPECT_EQ(GetSpeciesType(SPECIES_UMBREON, 0), TYPE_DARK);
    EXPECT_EQ(GetSpeciesType(SPECIES_METAGROSS, 1), TYPE_PSYCHIC);
    EXPECT_EQ(GetSpeciesType(SPECIES_MINIOR_CORE_RED, 1), TYPE_FLYING);
    EXPECT_EQ(GetSpeciesType(SPECIES_ETERNATUS, 0), TYPE_POISON);
    EXPECT_EQ(GetMoveType(MOVE_MOONLIGHT), TYPE_NORMAL);
    EXPECT_EQ(GetMoveType(MOVE_DRACO_METEOR), TYPE_DRAGON);
}

TEST("Cosmic type: what would be Fairy type is Normal type while the option is off")
{
    EXPECT_EQ(GetMoveType(MOVE_MOONBLAST), TYPE_NORMAL);
    EXPECT_EQ(GetSpeciesType(SPECIES_CLEFABLE_MEGA, 0), TYPE_NORMAL);
    EXPECT_EQ(GetSpeciesType(SPECIES_CLEFABLE_MEGA, 1), TYPE_FLYING);

    for (enum Species species = SPECIES_NONE; species < NUM_SPECIES; species++)
    {
        if (IsSpeciesEnabled(species) && gSpeciesInfo[species].cosmicTypes[0] != TYPE_NONE)
            EXPECT(!IsSpeciesOfType(species, TYPE_FAIRY));
    }
    for (enum Move move = MOVE_NONE; move < MOVES_COUNT_ALL; move++)
    {
        if (gMovesInfo[move].cosmicType)
            EXPECT_NE(GetMoveType(move), TYPE_FAIRY);
    }
}

TEST("Cosmic type: Pokémon learn Cosmic moves at their later levels")
{
    static const struct { enum Species species; enum Move move; u8 level; } sLearned[] =
    {
        {SPECIES_CLEFAIRY,  MOVE_MOONBLAST,      46}, // Ultra Sun/Ultra Moon, new
        {SPECIES_METAGROSS, MOVE_METEOR_MASH,    44}, // Ultra Sun/Ultra Moon, 55 in Gen 3
        {SPECIES_MEW,       MOVE_SWIFT,          11}, // Let's Go
        {SPECIES_CRESSELIA, MOVE_LUNAR_BLESSING, 57}, // Legends: Arceus
        {SPECIES_LUGIA,     MOVE_SWIFT,          66}, // Gen 3, as it isn't in the later learnsets
    };

    for (u32 i = 0; i < ARRAY_COUNT(sLearned); i++)
    {
        const struct LevelUpMove *learnset = GetSpeciesLevelUpLearnset(sLearned[i].species);
        u32 count = 0;
        for (u32 j = 0; learnset[j].move != LEVEL_UP_MOVE_END; j++)
        {
            if (learnset[j].move == sLearned[i].move)
            {
                EXPECT_EQ(learnset[j].level, sLearned[i].level);
                count++;
            }
        }
        EXPECT_EQ(count, 1);
    }
}

TEST("Cosmic type: Pokémon that start with a Cosmic move also learn it at the later level other games have")
{
    static const struct { enum Species species; enum Move move; u8 level; } sLearned[] =
    {
        {SPECIES_CLEFABLE, MOVE_MOONBLAST, 37}, // 1 in Sword/Shield, 37 in Legends: Arceus
        {SPECIES_UMBREON,  MOVE_SWIFT,     11},
        {SPECIES_LATIAS,   MOVE_WISH,      30}, // 1 in Ultra Sun/Ultra Moon, 30 in Sword/Shield
    };

    for (u32 i = 0; i < ARRAY_COUNT(sLearned); i++)
    {
        const struct LevelUpMove *learnset = GetSpeciesLevelUpLearnset(sLearned[i].species);
        bool32 early = FALSE, later = FALSE;
        for (u32 j = 0; learnset[j].move != LEVEL_UP_MOVE_END; j++)
        {
            if (learnset[j].move == sLearned[i].move)
            {
                early |= learnset[j].level == 1;
                later |= learnset[j].level == sLearned[i].level;
            }
        }
        EXPECT(early);
        EXPECT(later);
    }
}

SINGLE_BATTLE_TEST("Cosmic type: Swift affects Dragon types while the option is off")
{
    GIVEN {
        PLAYER(SPECIES_CLEFABLE);
        OPPONENT(SPECIES_DRATINI);
    } WHEN {
        TURN { MOVE(player, MOVE_SWIFT); }
    } SCENE {
        HP_BAR(opponent);
    }
}

SINGLE_BATTLE_TEST("Cosmic type: Swift is super effective against Steel types")
{
    GIVEN {
        gSaveBlock2Ptr->optionsCosmicType = TRUE;
        PLAYER(SPECIES_CLEFABLE);
        OPPONENT(SPECIES_REGISTEEL);
    } WHEN {
        TURN { MOVE(player, MOVE_SWIFT); }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_SWIFT, player);
        HP_BAR(opponent);
        MESSAGE("It's super effective!");
    }
}

SINGLE_BATTLE_TEST("Cosmic type: Swift doesn't affect Dragon types")
{
    GIVEN {
        gSaveBlock2Ptr->optionsCosmicType = TRUE;
        PLAYER(SPECIES_CLEFABLE);
        OPPONENT(SPECIES_DRATINI);
    } WHEN {
        TURN { MOVE(player, MOVE_SWIFT); }
    } SCENE {
        NOT HP_BAR(opponent);
        MESSAGE("It doesn't affect the opposing Dratini…");
    }
}
