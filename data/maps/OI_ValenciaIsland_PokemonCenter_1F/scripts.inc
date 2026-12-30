OI_ValenciaIsland_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_Common_OnTransition2
	map_script MAP_SCRIPT_ON_RESUME, OI_Common_OnResume2
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, OI_ValenciaIsland_PokemonCenter_1F_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, OI_ValenciaIsland_PokemonCenter_1F_OnFrame
	.byte 0

OI_ValenciaIsland_PokemonCenter_1F_OnWarp::
	map_script_2 VAR_OI_STORYLINE, 8, OI_ValenciaIsland_PokemonCenter_1F_EventScript_Warp
	.2byte 0

OI_ValenciaIsland_PokemonCenter_1F_OnFrame::
	map_script_2 VAR_OI_STORYLINE, 9, OI_ValenciaIsland_PokemonCenter_1F_EventScript_Frame
	.2byte 0

OI_ValenciaIsland_PokemonCenter_1F_EventScript_Boy:: @ 0x88dc028
	msgbox OI_ValenciaIsland_PokemonCenter_1F_Text_TheresAPokemonCenterIn, MSGBOX_NPC
	end

OI_ValenciaIsland_PokemonCenter_1F_EventScript_BugCatcher:: @ 0x88dc09e
	msgbox OI_ValenciaIsland_PokemonCenter_1F_Text_FeelFreeToUseThe, MSGBOX_NPC
	end

OI_ValenciaIsland_PokemonCenter_1F_EventScript_Warp:: @ 0x88dc12b
	turnobject LOCALID_PLAYER, DIR_NORTH
	setvar VAR_OI_STORYLINE, 9
	end

OI_ValenciaIsland_PokemonCenter_1F_EventScript_Frame:: @ 0x8a5ea2d
	lockall
	delay 16
	applymovement 5, OI_ValenciaIsland_PokemonCenter_1F_Movement_Object5_1
	waitmovement 0
	msgbox OI_ValenciaIsland_PokemonCenter_1F_Text_ProfessorIvyThankYouFor
	msgbox OI_ValenciaIsland_PokemonCenter_1F_Text_NurseJoyNoProblemPhilena, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 5, OI_ValenciaIsland_PokemonCenter_1F_Movement_Object5_2
	applymovement 6, OI_ValenciaIsland_PokemonCenter_1F_Movement_Object6_1
	applymovement LOCALID_PLAYER, OI_ValenciaIsland_PokemonCenter_1F_Movement_Player_1
	waitmovement 5
	msgbox OI_ValenciaIsland_PokemonCenter_1F_Text_IAlsoCouldntThankYou
	giveitem ITEM_LEAF_STONE
	msgbox OI_ValenciaIsland_PokemonCenter_1F_Text_ThatLeafStoneCanEvolve, MSGBOX_AUTOCLOSE
	applymovement 5, OI_ValenciaIsland_PokemonCenter_1F_Movement_Object5_3
	applymovement 6, OI_ValenciaIsland_PokemonCenter_1F_Movement_Object6_2
	applymovement LOCALID_PLAYER, OI_ValenciaIsland_PokemonCenter_1F_Movement_Player_2
	waitmovement 5
	playse SE_EXIT
	removeobject 5
	applymovement 6, OI_ValenciaIsland_PokemonCenter_1F_Movement_Object6_3
	waitmovement 0
	playse SE_EXIT
	removeobject 6
	setflag FLAG_OI_BROCK_IVY_VALENCIA_PARK
	setflag FLAG_OI_VILEPLUME_RATICATE_VALENCIA_PARK
	clearflag FLAG_OI_PROFESSOR_IVY_BROCK
	setvar VAR_OI_STORYLINE, 10
	releaseall
	end

OI_ValenciaIsland_PokemonCenter_1F_Movement_Object6_1:: @ 0x8a5ece3
	face_left
	step_end

OI_ValenciaIsland_PokemonCenter_1F_Movement_Player_1:: @ 0x8a5ece6
	face_right
	step_end

OI_ValenciaIsland_PokemonCenter_1F_Movement_Object5_3:: @ 0x8a5ece9
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_ValenciaIsland_PokemonCenter_1F_Movement_Object6_2:: @ 0x8a5ecef
	walk_left
	walk_down
	walk_down
	walk_down
	step_end

OI_ValenciaIsland_PokemonCenter_1F_Movement_Player_2:: @ 0x8a5ecf5
	face_down
	step_end

OI_ValenciaIsland_PokemonCenter_1F_Movement_Object6_3:: @ 0x8a5ecf8
	walk_down
	step_end

OI_ValenciaIsland_PokemonCenter_1F_Movement_Object5_1:: @ 0x8a5ecfb
	walk_in_place_up
	step_end

OI_ValenciaIsland_PokemonCenter_1F_Movement_Object5_2:: @ 0x8a5ecfe
	walk_in_place_left
	step_end

OI_ValenciaIsland_PokemonCenter_1F_Text_TheresAPokemonCenterIn:: @ 0x88dc032
	.string "There’s a POKéMON CENTER in every\n"
	.string "town ahead.\p"
	.string "They charge no money, so don’t\n"
	.string "be shy about healing POKéMON.$"

OI_ValenciaIsland_PokemonCenter_1F_Text_FeelFreeToUseThe:: @ 0x88dc0a8
	.string "Feel free to use the green PC in\n"
	.string "the corner.\p"
	.string "It can be used to call someone or\n"
	.string "store POKéMON in the PC system.$"

OI_ValenciaIsland_PokemonCenter_1F_Text_ProfessorIvyThankYouFor:: @ 0x8a5eac1
	.string "{COLOR RED}PROFESSOR IVY: Thank you for all\n"
	.string "your help, NURSE JOY!$"

OI_ValenciaIsland_PokemonCenter_1F_Text_NurseJoyNoProblemPhilena:: @ 0x8a5eafd
	.string "{COLOR RED}NURSE JOY: No problem, PHILENA.\n"
	.string "I’m glad I could help!$"

OI_ValenciaIsland_PokemonCenter_1F_Text_IAlsoCouldntThankYou:: @ 0x8a5eb39
	.string "{COLOR RED}I also couldn’t thank you enough\n"
	.string "for helping me, {PLAYER}.\p"
	.string "Both you and BROCK really saved me\n"
	.string "in VALENCIA PARK.\p"
	.string "I’m glad RATICATE and I are\n"
	.string "feeling better now.\p"
	.string "Because you went through all this\n"
	.string "trouble, I want you to have this!$"

OI_ValenciaIsland_PokemonCenter_1F_Text_ThatLeafStoneCanEvolve:: @ 0x8a5ec1c
	.string "{COLOR RED}That LEAF STONE can evolve certain\n"
	.string "species of POKéMON that can be\l"
	.string "found in VALENCIA PARK.\p"
	.string "...\n"
	.string "...\p"
	.string "Well, we’re going back to my lab.\p"
	.string "Feel free to drop in anytime you\n"
	.string "like, you’re always welcome.$"
