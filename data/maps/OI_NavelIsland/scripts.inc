OI_NavelIsland_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_NavelIsland_OnTransition
	.byte 0

OI_NavelIsland_EventScript_Beauty:: @ 0x8966cb7
	msgbox OI_NavelIsland_Text_ThisSmallVillageOnNavel, MSGBOX_NPC
	end

OI_NavelIsland_EventScript_Sign:: @ 0x8966d61
	msgbox OI_NavelIsland_Text_NavelIslandTheSteepSnowy, MSGBOX_SIGN
	end

OI_NavelIsland_EventScript_OldMan1:: @ 0x8966d91
	goto_if_set FLAG_BADGE03_GET, OI_NavelIsland_EventScript_OldMan1_1
	msgbox OI_NavelIsland_Text_YoureLookingForThePokemon, MSGBOX_NPC
	end

OI_NavelIsland_EventScript_OldMan1_1:: @ 0x8966da4
	msgbox OI_NavelIsland_Text_WellWellYouBeatDanny, MSGBOX_NPC
	end

OI_NavelIsland_EventScript_SwimmerF:: @ 0x8966f05
	msgbox OI_NavelIsland_Text_PfewISwamHereAll, MSGBOX_NPC
	end

OI_NavelIsland_EventScript_Youngster:: @ 0x8967008
	msgbox OI_NavelIsland_Text_IWantToLeaveMy, MSGBOX_NPC
	end

OI_NavelIsland_OnTransition:: @ 0x8a3f3bb
	callnative OI_ClearNextWildMonShiny
	setworldmapflag FLAG_WORLD_MAP_OI_NAVEL_ISLAND
	end

OI_NavelIsland_Text_ThisSmallVillageOnNavel:: @ 0x8966cc1
	.string "This small village on NAVEL ISLAND\n"
	.string "has a nice climate and beaches.\p"
	.string "The mountain up north, however, is\n"
	.string "the roughest and coldest area of\l"
	.string "the ORANGE ARCHIPELAGO.$"

OI_NavelIsland_Text_NavelIslandTheSteepSnowy:: @ 0x8966d6b
	.string "NAVEL ISLAND \n"
	.string "The Steep Snowy Island$"

OI_NavelIsland_Text_YoureLookingForThePokemon:: @ 0x8966dae
	.string "You’re looking for the POKéMON GYM\n"
	.string "building?\p"
	.string "Young man, there is no such thing\n"
	.string "around here.\p"
	.string "The GYM challenge is up north at\n"
	.string "NAVEL MOUNTAIN.\p"
	.string "I heard you’ll have to climb the\n"
	.string "mountain first, before you can\l"
	.string "take part in a GYM battle.$"

OI_NavelIsland_Text_WellWellYouBeatDanny:: @ 0x8966e98
	.string "Well, well, you beat DANNY in a\n"
	.string "POKéMON battle.\p"
	.string "You must be a good trainer to beat\n"
	.string "the pride of our island.$"

OI_NavelIsland_Text_PfewISwamHereAll:: @ 0x8966f0f
	.string "Pfew... I swam here all the way\n"
	.string "from MORO ISLAND.\p"
	.string "Luckily there were some snacks on\n"
	.string "the GRAPEFRUIT ISLANDS.\p"
	.string "Don’t tell the owner I took a few\n"
	.string "grapefruits with me though.\p"
	.string "She can be very strict about\n"
	.string "picking a grapefruit from one of\l"
	.string "her islands.$"

OI_NavelIsland_Text_IWantToLeaveMy:: @ 0x8967012
	.string "I want to leave my footprints in\n"
	.string "the sand everywhere, but they\l"
	.string "disappear quickly…$"
