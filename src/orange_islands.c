#include "global.h"
#include "event_data.h"
#include "field_player_avatar.h"
#include "fieldmap.h"
#include "orange_islands.h"
#include "script.h"
#include "constants/metatile_behaviors.h"

// Things the Orange Islands scripts expect from the engine. See dev_scripts/orange_islands/port_maps.py.

#if IS_FRLG
extern const u8 OI_Common_EventScript_Whirlpool[];
extern const u8 OI_Common_EventScript_ClimbableWall[];
extern const u8 OI_Common_EventScript_LockedDoor[];
extern const u8 OI_Common_EventScript_ChampionFootprints[];
extern const u8 OI_Common_EventScript_Prophecy[];
#endif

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
