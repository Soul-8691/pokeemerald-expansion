#include "global.h"
#include "event_data.h"
#include "event_object_movement.h"
#include "field_effect.h"
#include "field_effect_helpers.h"
#include "field_player_avatar.h"
#include "field_weather.h"
#include "fieldmap.h"
#include "orange_islands.h"
#include "party_menu.h"
#include "pokemon.h"
#include "script.h"
#include "sprite.h"
#include "constants/event_objects.h"
#include "constants/metatile_behaviors.h"
#include "constants/moves.h"

// Things the Orange Islands scripts expect from the engine. See dev_scripts/orange_islands/port_maps.py.

#if IS_FRLG
extern const u8 OI_Common_EventScript_Whirlpool[];
extern const u8 OI_Common_EventScript_ClimbableWall[];
extern const u8 OI_Common_EventScript_LockedDoor[];
extern const u8 OI_Common_EventScript_ChampionFootprints[];
extern const u8 OI_Common_EventScript_Prophecy[];
#endif

static EWRAM_DATA bool8 sNextWildMonIsShiny = FALSE;

// Orange Islands special 0x51
void OI_SetNextWildMonShiny(struct ScriptContext *ctx)
{
    sNextWildMonIsShiny = TRUE;
}

void OI_ClearNextWildMonShiny(struct ScriptContext *ctx)
{
    sNextWildMonIsShiny = FALSE;
}

void OI_TryMakeWildMonShiny(struct Pokemon *mon)
{
    bool32 isShiny = TRUE;

    if (!sNextWildMonIsShiny)
        return;
    sNextWildMonIsShiny = FALSE;
    SetMonData(mon, MON_DATA_IS_SHINY, &isShiny);
}

// Orange Islands has a table of scripts by metatile behaviour at 0x81A3000; these are the entries it added to FireRed.
const u8 *OI_GetInteractedMetatileScript(u32 metatileBehavior)
{
#if IS_FRLG
    switch (metatileBehavior)
    {
    case MB_SLIDE_EAST: // whirlpools
    case MB_SLIDE_WEST:
    case MB_SLIDE_NORTH:
    case MB_SLIDE_SOUTH:
        return OI_Common_EventScript_Whirlpool;
    case MB_OI_CLIMBABLE_WALL:
        return OI_Common_EventScript_ClimbableWall;
    case MB_OI_LOCKED_DOOR:
        return OI_Common_EventScript_LockedDoor;
    case MB_OI_CHAMPION_FOOTPRINTS:
        return OI_Common_EventScript_ChampionFootprints;
    case MB_OI_PROPHECY:
        return OI_Common_EventScript_Prophecy;
    }
#endif
    return NULL;
}

void OI_BufferPlayerFacing(struct ScriptContext *ctx)
{
    gSpecialVar_Facing = GetPlayerFacingDirection();
}

// In: VAR_0x8004, VAR_0x8005 = map coordinates. Out: VAR_RESULT = metatile id.
void OI_GetMetatileId(struct ScriptContext *ctx)
{
    gSpecialVar_Result = MapGridGetMetatileIdAt(gSpecialVar_0x8004 + MAP_OFFSET, gSpecialVar_0x8005 + MAP_OFFSET);
}

// In: VAR_0x8004, VAR_0x8005 = map coordinates. Out: VAR_0x8005 = metatile behaviour.
void OI_GetMetatileBehavior(struct ScriptContext *ctx)
{
    gSpecialVar_0x8005 = MapGridGetMetatileBehaviorAt(gSpecialVar_0x8004 + MAP_OFFSET, gSpecialVar_0x8005 + MAP_OFFSET);
}

// Surfing on a Lapras shows a Lapras instead of the usual blob (Orange Islands hooks FldEff_SurfBlob with 0x8B00E9C).
// Its head and neck are a second sprite, in front of the player. Graphics are from dev_scripts/orange_islands/port_surf.py.

#define PAL_TAG_SURF_LAPRAS       0x1BF0
#define PAL_TAG_SURF_LAPRAS_SHINY 0x1BF1

static const u32 sSurfLapras_Gfx[] = INCGFX_U32("graphics/field_effects/pics/orange_islands/surf_lapras.png", ".4bpp", "-mwidth 4 -mheight 4"); // Orange Islands 0xB01080
static const u32 sSurfLaprasFront_Gfx[] = INCGFX_U32("graphics/field_effects/pics/orange_islands/surf_lapras_front.png", ".4bpp", "-mwidth 4 -mheight 4"); // Orange Islands 0xB01C80
static const u16 sSurfLapras_Pal[] = INCGFX_U16("graphics/field_effects/palettes/orange_islands/surf_lapras.pal", ".gbapal"); // Orange Islands 0xB02880
static const u16 sSurfLaprasShiny_Pal[] = INCGFX_U16("graphics/field_effects/palettes/orange_islands/surf_lapras_shiny.pal", ".gbapal"); // Orange Islands 0xB028A0

static const struct SpritePalette sSpritePalettes_SurfLapras[] =
{
    [FALSE] = {sSurfLapras_Pal, PAL_TAG_SURF_LAPRAS},
    [TRUE] = {sSurfLaprasShiny_Pal, PAL_TAG_SURF_LAPRAS_SHINY},
};

static const struct SpriteFrameImage sPicTable_SurfLapras[] =
{
    overworld_ascending_frames(sSurfLapras_Gfx, 4, 4),
};

static const struct SpriteFrameImage sPicTable_SurfLaprasFront[] =
{
    overworld_ascending_frames(sSurfLaprasFront_Gfx, 4, 4),
};

static const union AnimCmd sSurfLaprasAnim_FaceSouth[] =
{
    ANIMCMD_FRAME(0, 48),
    ANIMCMD_FRAME(1, 48),
    ANIMCMD_JUMP(0),
};

static const union AnimCmd sSurfLaprasAnim_FaceNorth[] =
{
    ANIMCMD_FRAME(2, 48),
    ANIMCMD_FRAME(3, 48),
    ANIMCMD_JUMP(0),
};

static const union AnimCmd sSurfLaprasAnim_FaceWest[] =
{
    ANIMCMD_FRAME(4, 48),
    ANIMCMD_FRAME(5, 48),
    ANIMCMD_JUMP(0),
};

static const union AnimCmd sSurfLaprasAnim_FaceEast[] =
{
    ANIMCMD_FRAME(4, 48, .hFlip = TRUE),
    ANIMCMD_FRAME(5, 48, .hFlip = TRUE),
    ANIMCMD_JUMP(0),
};

// Same order as the surf blob's, UpdateSurfBlobFieldEffect picks one by direction
static const union AnimCmd *const sAnimTable_SurfLapras[] =
{
    sSurfLaprasAnim_FaceSouth,
    sSurfLaprasAnim_FaceNorth,
    sSurfLaprasAnim_FaceWest,
    sSurfLaprasAnim_FaceEast,
};

static void SpriteCB_SurfLaprasFront(struct Sprite *sprite);

static const struct SpriteTemplate sSpriteTemplate_SurfLapras =
{
    .tileTag = TAG_NONE,
    .paletteTag = TAG_NONE,
    .oam = &gObjectEventBaseOam_32x32,
    .anims = sAnimTable_SurfLapras,
    .images = sPicTable_SurfLapras,
    .callback = UpdateSurfBlobFieldEffect,
};

static const struct SpriteTemplate sSpriteTemplate_SurfLaprasFront =
{
    .tileTag = TAG_NONE,
    .paletteTag = TAG_NONE,
    .oam = &gObjectEventBaseOam_32x32,
    .anims = sAnimTable_SurfLapras,
    .images = sPicTable_SurfLaprasFront,
    .callback = SpriteCB_SurfLaprasFront,
};

static EWRAM_DATA enum Species sSurfingSpecies = SPECIES_NONE;
static EWRAM_DATA bool8 sSurfingMonIsShiny = FALSE;

void OI_SetSurfingMon(u32 partySlot)
{
    if (partySlot >= PARTY_SIZE)
        return;
    sSurfingSpecies = GetMonData(&gParties[B_TRAINER_PLAYER][partySlot], MON_DATA_SPECIES);
    sSurfingMonIsShiny = IsMonShiny(&gParties[B_TRAINER_PLAYER][partySlot]);
}

// Who was surfing is not saved, so after loading a game it is the first Pokémon that knows Surf, as in Orange Islands.
static void FindSurfingMon(void)
{
    for (u32 i = 0; i < PARTY_SIZE; i++)
    {
        struct Pokemon *mon = &gParties[B_TRAINER_PLAYER][i];

        if (GetMonData(mon, MON_DATA_SPECIES) == SPECIES_NONE)
            return;
        if (!GetMonData(mon, MON_DATA_IS_EGG) && MonKnowsMove(mon, MOVE_SURF))
        {
            OI_SetSurfingMon(i);
            return;
        }
    }
}

#define sBodySpriteId data[0]

static void SpriteCB_SurfLaprasFront(struct Sprite *sprite)
{
    struct Sprite *body = &gSprites[sprite->sBodySpriteId];

    if (!body->inUse || body->images != sPicTable_SurfLapras)
    {
        u32 paletteNum = sprite->oam.paletteNum;

        DestroySprite(sprite);
        FieldEffectFreePaletteIfUnused(paletteNum);
        return;
    }

    StartSpriteAnimIfDifferent(sprite, body->animNum);
    sprite->x = body->x;
    sprite->y = body->y;
    sprite->x2 = body->x2;
    sprite->y2 = body->y2;
    sprite->invisible = body->invisible;
    sprite->oam.priority = body->oam.priority;
}

// Returns MAX_SPRITES if the usual surf blob should be used.
u32 OI_CreateSurfLaprasSprite(s16 x, s16 y, u32 objectEventId)
{
    u32 bodyId, frontId, paletteNum;

    if (!IS_FRLG || objectEventId != gPlayerAvatar.objectEventId)
        return MAX_SPRITES;

    if (sSurfingSpecies == SPECIES_NONE)
        FindSurfingMon();
    if (sSurfingSpecies != SPECIES_LAPRAS)
        return MAX_SPRITES;

    paletteNum = LoadSpritePalette(&sSpritePalettes_SurfLapras[sSurfingMonIsShiny]);
    if (paletteNum >= 16)
        return MAX_SPRITES;
    UpdateSpritePaletteWithWeather(paletteNum, FALSE);

    // The front is created first so that it gets the higher sprite id, and is updated after the body it follows.
    frontId = CreateSpriteAtEndUnchecked(&sSpriteTemplate_SurfLaprasFront, x, y, 1);
    bodyId = CreateSpriteAtEndUnchecked(&sSpriteTemplate_SurfLapras, x, y, 150);
    if (bodyId == MAX_SPRITES)
    {
        if (frontId != MAX_SPRITES)
            DestroySprite(&gSprites[frontId]);
        FieldEffectFreePaletteIfUnused(paletteNum);
        return MAX_SPRITES;
    }

    gSprites[bodyId].oam.paletteNum = paletteNum;
    if (frontId != MAX_SPRITES)
    {
        gSprites[frontId].oam.paletteNum = paletteNum;
        gSprites[frontId].coordOffsetEnabled = TRUE;
        gSprites[frontId].sBodySpriteId = bodyId;
    }
    return bodyId;
}

#undef sBodySpriteId
