OI_TarrocoIsland_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_TarrocoIsland_OnTransition
	.byte 0

OI_TarrocoIsland_EventScript_ItemTm42:: @ 0x8a38c12
	finditem ITEM_TM42
	end

OI_TarrocoIsland_EventScript_BugCatcher:: @ 0x8a38e74
	msgbox OI_TarrocoIsland_Text_DespiteBeingABugCatcher, MSGBOX_NPC
	end

OI_TarrocoIsland_EventScript_OfficerJenny:: @ 0x8a38ef2
	msgbox OI_TarrocoIsland_Text_ThereUsedToBeA, MSGBOX_NPC
	end

OI_TarrocoIsland_EventScript_Sign:: @ 0x8a38fe3
	msgbox OI_TarrocoIsland_Text_TarrocoIslandTheNorthernOasis, MSGBOX_SIGN
	end

OI_TarrocoIsland_EventScript_WorkerF:: @ 0x8a39020
	msgbox OI_TarrocoIsland_Text_EeveeIsAPokemonWith, MSGBOX_NPC
	end

OI_TarrocoIsland_OnTransition:: @ 0x8a3f550
	callnative OI_ClearNextWildMonShiny
	setworldmapflag FLAG_WORLD_MAP_OI_TARROCO_ISLAND
	end

OI_TarrocoIsland_Text_DespiteBeingABugCatcher:: @ 0x8a38e7e
	.string "Despite being a BUG CATCHER I love\n"
	.string "watching the sea.\p"
	.string "Sometimes even a rare herd of\n"
	.string "LAPRAS swims by TARROCO ISLAND!$"

OI_TarrocoIsland_Text_ThereUsedToBeA:: @ 0x8a38efc
	.string "There used to be a lot of pirates\n"
	.string "poaching around TARROCO ISLAND.\p"
	.string "They were trying to poach herds of\n"
	.string "LAPRAS that roam around here.\p"
	.string "Lately we arrested a lot of them,\n"
	.string "therefore it’s a lot calmer around\l"
	.string "the waters of TARROCO ISLAND.$"

OI_TarrocoIsland_Text_TarrocoIslandTheNorthernOasis:: @ 0x8a38fed
	.string "TARROCO ISLAND \n"
	.string "The Northern Oasis of Tranquility$"

OI_TarrocoIsland_Text_EeveeIsAPokemonWith:: @ 0x8a3902a
	.string "EEVEE is a POKéMON with several\n"
	.string "different evolution methods.\p"
	.string "It can be caught in some forest in\n"
	.string "the eastern part of the ORANGE\l"
	.string "ARCHIPELAGO.$"
