OI_MurcottIsland_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_MurcottIsland_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, OI_Common_OnResume2
	.byte 0

OI_MurcottIsland_PokemonCenter_1F_EventScript_BugCatcher:: @ 0x89121eb
	msgbox OI_MurcottIsland_PokemonCenter_1F_Text_ScytherAndPinsirAreTwo, MSGBOX_NPC
	end

OI_MurcottIsland_PokemonCenter_1F_EventScript_OldWoman:: @ 0x897bb20
	msgbox OI_MurcottIsland_PokemonCenter_1F_Text_YoureAsFarFromAn, MSGBOX_NPC
	end

OI_MurcottIsland_PokemonCenter_1F_OnTransition:: @ 0x897bbca
	setrespawn HEAL_LOCATION_OI_MURCOTT_ISLAND
	end

OI_MurcottIsland_PokemonCenter_1F_EventScript_Tracey:: @ 0x897be66
	lock
	faceplayer
	msgbox OI_MurcottIsland_PokemonCenter_1F_Text_TraceyHiGoodToSee, MSGBOX_AUTOCLOSE
	delay 32
	applymovement 1, OI_MurcottIsland_PokemonCenter_1F_Movement_Object1_1
	waitmovement 0
	msgbox OI_MurcottIsland_PokemonCenter_1F_Text_NurseJoyTrainerComeQuickly, MSGBOX_AUTOCLOSE
	playse SE_LEDGE
	applymovement LOCALID_PLAYER, OI_MurcottIsland_PokemonCenter_1F_Movement_Player_1
	applymovement 5, OI_MurcottIsland_PokemonCenter_1F_Movement_Player_1
	waitmovement 0
	delay 64
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	goto_if_eq VAR_TEMP_0, 10, OI_MurcottIsland_PokemonCenter_1F_EventScript_Tracey_1
	goto_if_eq VAR_TEMP_0, 11, OI_MurcottIsland_PokemonCenter_1F_EventScript_Tracey_2
	goto_if_eq VAR_TEMP_0, 12, OI_MurcottIsland_PokemonCenter_1F_EventScript_Tracey_3
	end

OI_MurcottIsland_PokemonCenter_1F_EventScript_Tracey_1:: @ 0x897bec4
	applymovement 5, OI_MurcottIsland_PokemonCenter_1F_Movement_Object5_1
	applymovement LOCALID_PLAYER, OI_MurcottIsland_PokemonCenter_1F_Movement_Player_2
	waitmovement 0
	goto OI_MurcottIsland_PokemonCenter_1F_EventScript_Tracey_4

OI_MurcottIsland_PokemonCenter_1F_EventScript_Tracey_2:: @ 0x897bedb
	applymovement 5, OI_MurcottIsland_PokemonCenter_1F_Movement_Object5_1
	applymovement LOCALID_PLAYER, OI_MurcottIsland_PokemonCenter_1F_Movement_Player_3
	waitmovement 0
	goto OI_MurcottIsland_PokemonCenter_1F_EventScript_Tracey_4

OI_MurcottIsland_PokemonCenter_1F_EventScript_Tracey_3:: @ 0x897bef2
	applymovement 5, OI_MurcottIsland_PokemonCenter_1F_Movement_Object5_1
	applymovement LOCALID_PLAYER, OI_MurcottIsland_PokemonCenter_1F_Movement_Player_4
	waitmovement 0
	goto OI_MurcottIsland_PokemonCenter_1F_EventScript_Tracey_4

OI_MurcottIsland_PokemonCenter_1F_EventScript_Tracey_4:: @ 0x897c8d8
	delay 16
	applymovement 1, OI_MurcottIsland_PokemonCenter_1F_Movement_Object1_1
	waitmovement 0
	msgbox OI_MurcottIsland_PokemonCenter_1F_Text_NurseJoyScytherJustFlew, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_MurcottIsland_PokemonCenter_1F_Movement_Player_5
	applymovement 5, OI_MurcottIsland_PokemonCenter_1F_Movement_Player_5
	waitmovement 0
	delay 64
	applymovement 5, OI_MurcottIsland_PokemonCenter_1F_Movement_Object5_2
	waitmovement 0
	msgbox OI_MurcottIsland_PokemonCenter_1F_Text_TraceyIllGoAfterScyther, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PLAYER, OI_MurcottIsland_PokemonCenter_1F_Movement_Player_6
	applymovement 5, OI_MurcottIsland_PokemonCenter_1F_Movement_Object5_3
	waitmovement 0
	playse SE_EXIT
	setflag FLAG_OI_TRACEY_MURCOTT_ISLAND_POKEMON_CENTER
	removeobject 5
	clearflag FLAG_OI_TRACEY_SCYTHER_MURCOTT_MEADOWS
	setvar VAR_OI_MANDARIN_ISLAND_NORTH_ANTENNA_TRACEY_STORYLINE, 6
	release
	end

OI_MurcottIsland_PokemonCenter_1F_Movement_Object1_1:: @ 0x897ca84
	walk_in_place_down
	step_end

OI_MurcottIsland_PokemonCenter_1F_Movement_Player_1:: @ 0x897ca87
	emote_question_mark
	face_up
	step_end

OI_MurcottIsland_PokemonCenter_1F_Movement_Object5_1:: @ 0x897ca8b
	delay_16
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	face_up
	step_end

OI_MurcottIsland_PokemonCenter_1F_Movement_Player_2:: @ 0x897ca94
	delay_16
	delay_16
	delay_16
	walk_up
	walk_left
	walk_left
	face_up
	step_end

OI_MurcottIsland_PokemonCenter_1F_Movement_Player_3:: @ 0x897ca9d
	walk_right
	face_left
	delay_16
	walk_left
	walk_left
	walk_left
	walk_left
	face_up
	step_end

OI_MurcottIsland_PokemonCenter_1F_Movement_Player_4:: @ 0x897caa7
	delay_16
	walk_left
	walk_up
	walk_left
	walk_left
	walk_left
	face_up
	step_end

OI_MurcottIsland_PokemonCenter_1F_Movement_Player_5:: @ 0x897cab0
	emote_exclamation_mark
	jump_in_place_up
	step_end

OI_MurcottIsland_PokemonCenter_1F_Movement_Object5_2:: @ 0x897cab4
	walk_in_place_up
	step_end

OI_MurcottIsland_PokemonCenter_1F_Movement_Player_6:: @ 0x897cab7
	face_down
	step_end

OI_MurcottIsland_PokemonCenter_1F_Movement_Object5_3:: @ 0x897caba
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

OI_MurcottIsland_PokemonCenter_1F_Text_ScytherAndPinsirAreTwo:: @ 0x897b3e0
	.string "SCYTHER and PINSIR are two of the\n"
	.string "strongest bug POKéMON around.\p"
	.string "I heard they can both be found in\n"
	.string "MURCOTT MEADOWS.$"

OI_MurcottIsland_PokemonCenter_1F_Text_YoureAsFarFromAn:: @ 0x897bb2a
	.string "You’re as far from an ORANGE CREW\n"
	.string "member as possible at the moment.\p"
	.string "DANNY from NAVEL ISLAND and RUDY\n"
	.string "from TROVITA ISLAND are relatively\l"
	.string "the closest by though.$"

OI_MurcottIsland_PokemonCenter_1F_Text_TraceyHiGoodToSee:: @ 0x897c93b
	.string "TRACEY: Hi, {PLAYER}.\n"
	.string "Good to see you.\p"
	.string "Fortunately SCYTHER is already\n"
	.string "doing a little better.\p"
	.string "To heal completely, it has to take\n"
	.string "a little more rest though.$"

OI_MurcottIsland_PokemonCenter_1F_Text_NurseJoyTrainerComeQuickly:: @ 0x897c9d2
	.string "{COLOR RED}NURSE JOY: Trainer! Come quickly!$"

OI_MurcottIsland_PokemonCenter_1F_Text_NurseJoyScytherJustFlew:: @ 0x897c9f9
	.string "{COLOR RED}NURSE JOY: SCYTHER just flew out\n"
	.string "through the window.\p"
	.string "It went straight to MURCOTT\n"
	.string "MEADOWS!$"

OI_MurcottIsland_PokemonCenter_1F_Text_TraceyIllGoAfterScyther:: @ 0x897ca58
	.string "TRACEY: I’ll go after SCYTHER\n"
	.string "right away!$"
