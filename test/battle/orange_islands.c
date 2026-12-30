#include "global.h"
#include "event_data.h"
#include "pokemon.h"
#include "wild_encounter.h"
#include "script_pokemon_util.h"
#include "test/battle.h"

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
