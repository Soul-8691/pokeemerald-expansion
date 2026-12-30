OI_MurcottIsland_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_MurcottIsland_OnTransition
	.byte 0

OI_MurcottIsland_EventScript_Sign:: @ 0x8836951
	msgbox OI_MurcottIsland_Text_MurcottIslandTheHomeOf, MSGBOX_SIGN
	end

OI_MurcottIsland_EventScript_Sign2:: @ 0x8838e70
	msgbox OI_MurcottIsland_Text_MurcottMeadows, MSGBOX_SIGN
	end

OI_MurcottIsland_EventScript_Woman1:: @ 0x89121f4
	msgbox OI_MurcottIsland_Text_WhyILiveOnAn, MSGBOX_NPC
	end

OI_MurcottIsland_EventScript_BugCatcher:: @ 0x897b454
	goto_if_le VAR_OI_MANDARIN_ISLAND_NORTH_ANTENNA_TRACEY_STORYLINE, 4, OI_MurcottIsland_EventScript_BugCatcher_1
	msgbox OI_MurcottIsland_Text_MurcottIslandIsOneOf, MSGBOX_NPC
	end

OI_MurcottIsland_EventScript_BugCatcher_1:: @ 0x897b469
	applymovement 1, OI_MurcottIsland_Movement_Object1_1
	waitmovement 0
	msgbox OI_MurcottIsland_Text_CoolImHopingToFind, MSGBOX_AUTOCLOSE
	end

OI_MurcottIsland_EventScript_BugCatcher2:: @ 0x897b534
	goto_if_le VAR_OI_MANDARIN_ISLAND_NORTH_ANTENNA_TRACEY_STORYLINE, 4, OI_MurcottIsland_EventScript_BugCatcher2_1
	msgbox OI_MurcottIsland_Text_AFriendOfMineShowed, MSGBOX_NPC
	end

OI_MurcottIsland_EventScript_BugCatcher2_1:: @ 0x897b549
	applymovement 2, OI_MurcottIsland_Movement_Object2_1
	waitmovement 0
	msgbox OI_MurcottIsland_Text_ImHopingToFindA, MSGBOX_AUTOCLOSE
	end

OI_MurcottIsland_OnTransition:: @ 0x8a3f414
	call_if_eq VAR_OI_STORYLINE, 27, OI_MurcottIsland_EventScript_OI_MurcottIsland_OnTransition_1
	callnative OI_ClearNextWildMonShiny
	setworldmapflag FLAG_WORLD_MAP_OI_MURCOTT_ISLAND
	goto_if_le VAR_OI_MANDARIN_ISLAND_NORTH_ANTENNA_TRACEY_STORYLINE, 4, OI_MurcottIsland_EventScript_OI_MurcottIsland_OnTransition_2
	end

OI_MurcottIsland_EventScript_OI_MurcottIsland_OnTransition_1:: @ 0x8a3f435
	setflag FLAG_OI_TRACEY_MURCOTT_ISLAND_POKEMON_CENTER
	setvar VAR_OI_STORYLINE, 28
	return

OI_MurcottIsland_EventScript_OI_MurcottIsland_OnTransition_2:: @ 0x8a3f43f
	setobjectxyperm 1, 40, 24
	setobjectxyperm 2, 40, 25
	setobjectmovementtype 1, MOVEMENT_TYPE_FACE_DOWN
	setobjectmovementtype 2, MOVEMENT_TYPE_FACE_UP
	end

OI_MurcottIsland_Movement_Object1_1:: @ 0x897b532
	walk_in_place_down
	step_end

OI_MurcottIsland_Movement_Object2_1:: @ 0x897bb1e
	walk_in_place_up
	step_end

OI_MurcottIsland_Text_MurcottMeadows:: @ 0x8838e7a
	.string "ワ MURCOTT MEADOWS$"

OI_MurcottIsland_Text_MurcottIslandIsOneOf:: @ 0x897b47d
	.string "MURCOTT ISLAND is one of the best\n"
	.string "sites for a BUG CATCHER like me.\p"
	.string "It might be even better than\n"
	.string "VIRIDIAN FOREST in KANTO!$"

OI_MurcottIsland_Text_CoolImHopingToFind:: @ 0x897b4f9
	.string "Cool! I’m hoping to find a SCYTHER\n"
	.string "in MURCOTT MEADOWS.$"

OI_MurcottIsland_Text_WhyILiveOnAn:: @ 0x897b55c
	.string "...\n"
	.string "...\p"
	.string "Why I live on an island with so\n"
	.string "many bug POKéMON?\p"
	.string "Did you just assume my gender?$"

OI_MurcottIsland_Text_MurcottIslandTheHomeOf:: @ 0x897b5f2
	.string "MURCOTT ISLAND \n"
	.string "The Home of Bugs$"

OI_MurcottIsland_Text_AFriendOfMineShowed:: @ 0x897ba28
	.string "A friend of mine showed me his\n"
	.string "rare shiny BEEDRILL.\p"
	.string "He said he caught it as a WEEDLE\n"
	.string "in the western part of the ORANGE\l"
	.string "ARCHIPELAGO.\p"
	.string "Unfortunately he wouldn’t tell me\n"
	.string "where he caught it exactly.$"

OI_MurcottIsland_Text_ImHopingToFindA:: @ 0x897baec
	.string "I’m hoping to find a PINSIR in\n"
	.string "MURCOTT MEADOWS!$"
