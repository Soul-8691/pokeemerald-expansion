#ifndef GUARD_ORANGE_ISLANDS_H
#define GUARD_ORANGE_ISLANDS_H

// The map groups from Orange Islands come after all others
#define OI_FIRST_MAP_GROUP MAP_GROUP(MAP_OI_VALENCIA_PARK)

void OI_TryMakeWildMonShiny(struct Pokemon *mon);
const u8 *OI_GetInteractedMetatileScript(u32 metatileBehavior);
void OI_SetSurfingMon(u32 partySlot);
u32 OI_CreateSurfLaprasSprite(s16 x, s16 y, u32 objectEventId);

extern const u8 OI_Common_EventScript_ScubaDive[];
extern const u8 OI_Common_EventScript_ScubaSurface[];

#endif // GUARD_ORANGE_ISLANDS_H
