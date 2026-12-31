OI_RindIsland_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_RindIsland_OnTransition
	.byte 0

OI_RindIsland_OnTransition:: @ 0x8880862
	setworldmapflag FLAG_WORLD_MAP_OI_RIND_ISLAND
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 32, OI_RindIsland_EventScript_OI_RindIsland_OnTransition_1
	call_if_eq VAR_TEMP_0, 33, OI_RindIsland_EventScript_OI_RindIsland_OnTransition_2
	goto_if_le VAR_OI_RIND_ISLAND, 1, OI_RindIsland_EventScript_OI_RindIsland_OnTransition_3
	goto_if_eq VAR_OI_RIND_ISLAND, 2, OI_RindIsland_EventScript_OI_RindIsland_OnTransition_4
	end

OI_RindIsland_EventScript_OI_RindIsland_OnTransition_1:: @ 0x8880898
	setescapewarp MAP_OI_ROUTE_U, 0, 255, 255
	return

OI_RindIsland_EventScript_OI_RindIsland_OnTransition_2:: @ 0x88808a2
	setescapewarp MAP_OI_ROUTE_U, 1, 255, 255
	return

OI_RindIsland_EventScript_OI_RindIsland_OnTransition_3:: @ 0x88808ac
	setflag FLAG_OI_RIND_ISLAND_GYARADOS
	end

OI_RindIsland_EventScript_OI_RindIsland_OnTransition_4:: @ 0x88808b1
	setobjectxyperm 4, 25, 8
	setobjectxyperm 5, 11, 10
	setobjectxyperm 6, 13, 10
	setobjectxyperm 7, 15, 10
	setobjectxyperm 8, 17, 10
	setobjectxyperm 9, 17, 8
	setobjectxyperm 10, 17, 6
	setobjectmovementtype 5, MOVEMENT_TYPE_FACE_RIGHT
	setobjectmovementtype 6, MOVEMENT_TYPE_FACE_RIGHT
	setobjectmovementtype 7, MOVEMENT_TYPE_FACE_RIGHT
	setobjectmovementtype 8, MOVEMENT_TYPE_FACE_UP
	setobjectmovementtype 9, MOVEMENT_TYPE_FACE_UP
	setobjectmovementtype 10, MOVEMENT_TYPE_FACE_LEFT
	end

OI_RindIsland_EventScript_ItemTm32:: @ 0x897b361
	finditem ITEM_TM32
	end

OI_RindIsland_EventScript_Trigger:: @ 0x89a7057
	lockall
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_RindIsland_Movement_Player_1
	waitmovement 0
	delay 64
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 29, OI_RindIsland_EventScript_Trigger_1
	call_if_eq VAR_TEMP_0, 30, OI_RindIsland_EventScript_Trigger_2
	call_if_eq VAR_TEMP_0, 31, OI_RindIsland_EventScript_Trigger_3
	delay 16
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_RindIsland_Movement_Player_2
	applymovement 4, OI_RindIsland_Movement_Object4_1
	waitmovement 0
	delay 64
	msgbox OI_RindIsland_Text_QuackenpokerImGladToSee, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 4, OI_RindIsland_Movement_Object4_2
	applymovement LOCALID_PLAYER, OI_RindIsland_Movement_Object4_2
	waitmovement 0
	delay 16
	applymovement 4, OI_RindIsland_Movement_Object4_3
	waitmovement 0
	msgbox OI_RindIsland_Text_QuackenpokerTheMagikarpThatWere, MSGBOX_AUTOCLOSE
	delay 16
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_RindIsland_Movement_Camera_1
	waitmovement 0
	applymovement LOCALID_CAMERA, OI_RindIsland_Movement_Camera_2
	applymovement 5, OI_RindIsland_Movement_Object5_1
	applymovement 6, OI_RindIsland_Movement_Object5_1
	applymovement 7, OI_RindIsland_Movement_Object7_1
	applymovement 8, OI_RindIsland_Movement_Object7_1
	applymovement 9, OI_RindIsland_Movement_Object9_1
	applymovement 10, OI_RindIsland_Movement_Object9_1
	waitmovement 0
	setflag FLAG_OI_RIND_ISLAND_MAGIKARP_QUINCY_T_QUACKENPOKER
	removeobject 5
	removeobject 6
	removeobject 7
	removeobject 8
	removeobject 9
	removeobject 10
	setobjectxyperm 5, 11, 10
	setobjectxyperm 6, 13, 10
	setobjectxyperm 7, 15, 10
	setobjectxyperm 8, 17, 10
	setobjectxyperm 9, 17, 8
	setobjectxyperm 10, 17, 6
	setobjectmovementtype 5, MOVEMENT_TYPE_FACE_RIGHT
	setobjectmovementtype 6, MOVEMENT_TYPE_FACE_RIGHT
	setobjectmovementtype 7, MOVEMENT_TYPE_FACE_RIGHT
	setobjectmovementtype 8, MOVEMENT_TYPE_FACE_UP
	setobjectmovementtype 9, MOVEMENT_TYPE_FACE_UP
	setobjectmovementtype 10, MOVEMENT_TYPE_FACE_LEFT
	applymovement LOCALID_CAMERA, OI_RindIsland_Movement_Camera_3
	waitmovement 0
	special RemoveCameraObject
	delay 16
	applymovement LOCALID_PLAYER, OI_RindIsland_Movement_Player_2
	applymovement 4, OI_RindIsland_Movement_Object4_4
	waitmovement 0
	msgbox OI_RindIsland_Text_QuackenpokerTheMagikarpAreSwimming, MSGBOX_AUTOCLOSE
	delay 16
	applymovement LOCALID_PLAYER, OI_RindIsland_Movement_Player_3
	applymovement 4, OI_RindIsland_Movement_Object4_5
	waitmovement 0
	setobjectxyperm 4, 25, 8
	removeobject 4
	clearflag FLAG_OI_RIND_ISLAND_MAGIKARP_QUINCY_T_QUACKENPOKER
	addobject 4
	setvar VAR_OI_RIND_ISLAND, 2
	releaseall
	end

OI_RindIsland_EventScript_Trigger_1:: @ 0x89a71c9
	applymovement LOCALID_PLAYER, OI_RindIsland_Movement_Player_8
	waitmovement 0
	return

OI_RindIsland_EventScript_Trigger_2:: @ 0x89a71d5
	applymovement LOCALID_PLAYER, OI_RindIsland_Movement_Player_9
	waitmovement 0
	return

OI_RindIsland_EventScript_Trigger_3:: @ 0x89a71e1
	applymovement LOCALID_PLAYER, OI_RindIsland_Movement_Player_10
	waitmovement 0
	return

OI_RindIsland_EventScript_ItemCarbos:: @ 0x8a29820
	finditem ITEM_CARBOS
	end

OI_RindIsland_EventScript_Sign:: @ 0x8a30000
	msgbox OI_RindIsland_Text_RindIslandLake, MSGBOX_SIGN
	end

OI_RindIsland_EventScript_Trigger2:: @ 0x8a74cf8
	lockall
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_RindIsland_Movement_Player_4
	waitmovement 0
	delay 64
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 30, OI_RindIsland_EventScript_Trigger2_1
	call_if_eq VAR_TEMP_0, 31, OI_RindIsland_EventScript_Trigger2_2
	call_if_eq VAR_TEMP_0, 32, OI_RindIsland_EventScript_Trigger2_3
	delay 16
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_RindIsland_Movement_Player_5
	applymovement 4, OI_RindIsland_Movement_Object4_6
	waitmovement 0
	delay 64
	applymovement 4, OI_RindIsland_Movement_Object4_7
	waitmovement 0
	msgbox OI_RindIsland_Text_QuackenpokerWelcomeToTheRind, MSGBOX_AUTOCLOSE
	delay 16
	fadescreen FADE_TO_BLACK
	applymovement LOCALID_PLAYER, OI_RindIsland_Movement_Player_6
	applymovement 4, OI_RindIsland_Movement_Player_6
	waitmovement 0
	delay 32
	msgbox OI_RindIsland_Text_YoureWaitingForTheEvolution, MSGBOX_AUTOCLOSE
	fadescreen FADE_FROM_BLACK
	delay 16
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_RindIsland_Movement_Camera_4
	waitmovement 0
	delay 16
	applymovement 5, OI_RindIsland_Movement_Object5_2
	applymovement 6, OI_RindIsland_Movement_Object6_1
	applymovement 7, OI_RindIsland_Movement_Object7_2
	applymovement 8, OI_RindIsland_Movement_Object8_1
	applymovement 9, OI_RindIsland_Movement_Object9_2
	applymovement 10, OI_RindIsland_Movement_Object10_1
	applymovement 11, OI_RindIsland_Movement_Object11_1
	applymovement 12, OI_RindIsland_Movement_Object12_1
	applymovement 13, OI_RindIsland_Movement_Object13_1
	applymovement 14, OI_RindIsland_Movement_Object14_1
	waitmovement 0
	fadescreenswapbuffers FADE_TO_WHITE
	removeobject 7
	clearflag FLAG_OI_RIND_ISLAND_GYARADOS
	addobject 15
	fadescreenswapbuffers FADE_FROM_WHITE
	playmoncry SPECIES_GYARADOS, CRY_MODE_NORMAL
	waitmoncry
	playse SE_PIN
	applymovement 15, OI_RindIsland_Movement_Object15_1
	waitmovement 0
	delay 64
	applymovement 5, OI_RindIsland_Movement_Object10_1
	applymovement 6, OI_RindIsland_Movement_Object11_1
	applymovement 15, OI_RindIsland_Movement_Object12_1
	applymovement 8, OI_RindIsland_Movement_Object13_1
	applymovement 9, OI_RindIsland_Movement_Object14_1
	applymovement 10, OI_RindIsland_Movement_Object5_2
	applymovement 11, OI_RindIsland_Movement_Object6_1
	applymovement 12, OI_RindIsland_Movement_Object7_2
	applymovement 13, OI_RindIsland_Movement_Object8_1
	applymovement 14, OI_RindIsland_Movement_Object9_2
	waitmovement 0
	fadescreenswapbuffers FADE_TO_WHITE
	removeobject 12
	addobject 16
	fadescreenswapbuffers FADE_FROM_WHITE
	playmoncry SPECIES_GYARADOS, CRY_MODE_NORMAL
	waitmoncry
	playse SE_PIN
	applymovement 16, OI_RindIsland_Movement_Object15_1
	waitmovement 0
	delay 64
	applymovement 5, OI_RindIsland_Movement_Object5_2
	applymovement 6, OI_RindIsland_Movement_Object6_1
	applymovement 15, OI_RindIsland_Movement_Object7_2
	applymovement 8, OI_RindIsland_Movement_Object8_1
	applymovement 9, OI_RindIsland_Movement_Object9_2
	applymovement 10, OI_RindIsland_Movement_Object10_1
	applymovement 11, OI_RindIsland_Movement_Object11_1
	applymovement 16, OI_RindIsland_Movement_Object12_1
	applymovement 13, OI_RindIsland_Movement_Object13_1
	applymovement 14, OI_RindIsland_Movement_Object14_1
	waitmovement 0
	fadescreenswapbuffers FADE_TO_WHITE
	removeobject 9
	addobject 17
	fadescreenswapbuffers FADE_FROM_WHITE
	playmoncry SPECIES_GYARADOS, CRY_MODE_NORMAL
	waitmoncry
	playse SE_PIN
	applymovement 17, OI_RindIsland_Movement_Object15_1
	waitmovement 0
	delay 64
	applymovement 5, OI_RindIsland_Movement_Object10_1
	applymovement 6, OI_RindIsland_Movement_Object11_1
	applymovement 15, OI_RindIsland_Movement_Object12_1
	applymovement 8, OI_RindIsland_Movement_Object13_1
	applymovement 17, OI_RindIsland_Movement_Object14_1
	applymovement 10, OI_RindIsland_Movement_Object5_2
	applymovement 11, OI_RindIsland_Movement_Object6_1
	applymovement 16, OI_RindIsland_Movement_Object7_2
	applymovement 13, OI_RindIsland_Movement_Object8_1
	applymovement 14, OI_RindIsland_Movement_Object9_2
	waitmovement 0
	fadescreenswapbuffers FADE_TO_WHITE
	removeobject 14
	addobject 18
	fadescreenswapbuffers FADE_FROM_WHITE
	playmoncry SPECIES_GYARADOS, CRY_MODE_NORMAL
	waitmoncry
	playse SE_PIN
	applymovement 18, OI_RindIsland_Movement_Object15_1
	waitmovement 0
	delay 64
	applymovement 5, OI_RindIsland_Movement_Object5_3
	applymovement 6, OI_RindIsland_Movement_Object6_2
	applymovement 15, OI_RindIsland_Movement_Object15_2
	applymovement 8, OI_RindIsland_Movement_Object8_2
	applymovement 17, OI_RindIsland_Movement_Object17_1
	applymovement 10, OI_RindIsland_Movement_Object10_2
	applymovement 11, OI_RindIsland_Movement_Object11_2
	applymovement 16, OI_RindIsland_Movement_Object16_1
	applymovement 13, OI_RindIsland_Movement_Object13_2
	applymovement 18, OI_RindIsland_Movement_Object18_1
	applymovement LOCALID_CAMERA, OI_RindIsland_Movement_Camera_5
	waitmovement 0
	addobject 4
	applymovement LOCALID_CAMERA, OI_RindIsland_Movement_Camera_6
	waitmovement 0
	special RemoveCameraObject
	removeobject 5
	removeobject 6
	removeobject 15
	removeobject 8
	removeobject 17
	removeobject 10
	removeobject 11
	removeobject 16
	removeobject 13
	removeobject 18
	delay 16
	applymovement LOCALID_PLAYER, OI_RindIsland_Movement_Player_5
	applymovement 4, OI_RindIsland_Movement_Object4_7
	waitmovement 0
	msgbox OI_RindIsland_Text_QuackenpokerTheyAreHeadingTowards, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PLAYER, OI_RindIsland_Movement_Player_7
	applymovement 4, OI_RindIsland_Movement_Object4_8
	waitmovement 0
	removeobject 4
	setflag FLAG_OI_RIND_ISLAND_MAGIKARP_QUINCY_T_QUACKENPOKER
	setflag FLAG_OI_RIND_ISLAND_MAGIKARP
	setflag FLAG_OI_RIND_ISLAND_GYARADOS
	clearflag FLAG_OI_QUINCY_T_QUACKENPOKER
	setvar VAR_OI_RIND_ISLAND, 3
	releaseall
	end

OI_RindIsland_EventScript_Trigger2_1:: @ 0x8a74ffa
	applymovement LOCALID_PLAYER, OI_RindIsland_Movement_Player_11
	waitmovement 0
	return

OI_RindIsland_EventScript_Trigger2_2:: @ 0x8a75006
	applymovement LOCALID_PLAYER, OI_RindIsland_Movement_Player_12
	waitmovement 0
	return

OI_RindIsland_EventScript_Trigger2_3:: @ 0x8a75012
	applymovement LOCALID_PLAYER, OI_RindIsland_Movement_Player_13
	waitmovement 0
	return

OI_RindIsland_Movement_Player_1:: @ 0x89a73ee
	emote_exclamation_mark
	step_end

OI_RindIsland_Movement_Player_2:: @ 0x89a73f1
	face_down
	step_end

OI_RindIsland_Movement_Object4_1:: @ 0x89a73f4
	emote_exclamation_mark
	face_up
	step_end

OI_RindIsland_Movement_Object4_2:: @ 0x89a73f8
	face_left
	step_end

OI_RindIsland_Movement_Object4_3:: @ 0x89a73fb
	walk_in_place_left
	step_end

OI_RindIsland_Movement_Object5_1:: @ 0x89a73fe
	walk_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

OI_RindIsland_Movement_Object7_1:: @ 0x89a7411
	walk_up
	walk_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

OI_RindIsland_Movement_Object9_1:: @ 0x89a7424
	walk_up
	walk_up
	walk_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

OI_RindIsland_Movement_Object4_4:: @ 0x89a7437
	walk_in_place_up
	step_end

OI_RindIsland_Movement_Player_3:: @ 0x89a743a
	delay_16
	delay_16
	face_right
	step_end

OI_RindIsland_Movement_Object4_5:: @ 0x89a743f
	walk_right
	walk_right
	walk_right
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

OI_RindIsland_Movement_Player_8:: @ 0x89a744a
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	step_end

OI_RindIsland_Movement_Player_9:: @ 0x89a7451
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	step_end

OI_RindIsland_Movement_Player_10:: @ 0x89a7459
	walk_left
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	step_end

OI_RindIsland_Movement_Camera_1:: @ 0x89a7462
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	step_end

OI_RindIsland_Movement_Camera_2:: @ 0x89a7468
	walk_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	step_end

OI_RindIsland_Movement_Camera_3:: @ 0x89a7471
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	step_end

OI_RindIsland_Movement_Player_4:: @ 0x8a751ea
	emote_exclamation_mark
	step_end

OI_RindIsland_Movement_Player_5:: @ 0x8a751ed
	face_up
	step_end

OI_RindIsland_Movement_Object4_6:: @ 0x8a751f0
	emote_exclamation_mark
	face_down
	step_end

OI_RindIsland_Movement_Object4_7:: @ 0x8a751f4
	walk_in_place_down
	step_end

OI_RindIsland_Movement_Player_6:: @ 0x8a751f7
	face_left
	step_end

OI_RindIsland_Movement_Object5_2:: @ 0x8a751fa
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	step_end

OI_RindIsland_Movement_Object6_1:: @ 0x8a75206
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_left
	walk_slow_stairs_left
	step_end

OI_RindIsland_Movement_Object7_2:: @ 0x8a75212
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	step_end

OI_RindIsland_Movement_Object8_1:: @ 0x8a7521e
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	step_end

OI_RindIsland_Movement_Object9_2:: @ 0x8a7522a
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_down
	walk_slow_stairs_down
	step_end

OI_RindIsland_Movement_Object10_1:: @ 0x8a75236
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	step_end

OI_RindIsland_Movement_Object11_1:: @ 0x8a75242
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_right
	walk_slow_stairs_right
	step_end

OI_RindIsland_Movement_Object12_1:: @ 0x8a7524e
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	step_end

OI_RindIsland_Movement_Object13_1:: @ 0x8a7525a
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	step_end

OI_RindIsland_Movement_Object14_1:: @ 0x8a75266
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_up
	walk_slow_stairs_up
	step_end

OI_RindIsland_Movement_Object15_1:: @ 0x8a75272
	emote_heart
	step_end

OI_RindIsland_Movement_Object5_3:: @ 0x8a75275
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_RindIsland_Movement_Object6_2:: @ 0x8a75298
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_RindIsland_Movement_Object15_2:: @ 0x8a752b9
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_RindIsland_Movement_Object8_2:: @ 0x8a752d8
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_RindIsland_Movement_Object17_1:: @ 0x8a752f5
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_RindIsland_Movement_Object10_2:: @ 0x8a75310
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_RindIsland_Movement_Object11_2:: @ 0x8a75329
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_RindIsland_Movement_Object16_1:: @ 0x8a75354
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_right
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_RindIsland_Movement_Object13_2:: @ 0x8a7537d
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_RindIsland_Movement_Object18_1:: @ 0x8a753a4
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_RindIsland_Movement_Player_7:: @ 0x8a753c9
	delay_16
	face_right
	step_end

OI_RindIsland_Movement_Object4_8:: @ 0x8a753cd
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_down
	walk_fast_down
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

OI_RindIsland_Movement_Player_11:: @ 0x8a753dd
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

OI_RindIsland_Movement_Player_12:: @ 0x8a753e6
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

OI_RindIsland_Movement_Player_13:: @ 0x8a753f0
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

OI_RindIsland_Movement_Camera_4:: @ 0x8a753fb
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	step_end

OI_RindIsland_Movement_Camera_5:: @ 0x8a7540a
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

OI_RindIsland_Movement_Camera_6:: @ 0x8a7543f
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_up
	step_end

OI_RindIsland_Text_QuackenpokerImGladToSee:: @ 0x89a71ed
	.string "{COLOR BLUE}QUACKENPOKER: I’m glad to see your\n"
	.string "interest in MAGIKARP, {PLAYER}.$"

OI_RindIsland_Text_QuackenpokerTheMagikarpThatWere:: @ 0x89a722f
	.string "{COLOR BLUE}QUACKENPOKER: The MAGIKARP that\n"
	.string "were born around the waters of\l"
	.string "RIND ISLAND swim out to the sea as\l"
	.string "they mature.\p"
	.string "Once a year they return to the\n"
	.string "place of their birth.$"

OI_RindIsland_Text_QuackenpokerTheMagikarpAreSwimming:: @ 0x89a72d8
	.string "{COLOR BLUE}QUACKENPOKER: The MAGIKARP are\n"
	.string "swimming up the waterfalls to show\l"
	.string "that they are strong enough.\p"
	.string "Some MAGIKARP don’t make it and\n"
	.string "have to try again next year.\p"
	.string "...\n"
	.string "...\p"
	.string "What happens after they swim all\n"
	.string "the way to the top?\p"
	.string "You’ll find that out if you reach\n"
	.string "the top yourself, {PLAYER}!$"

OI_RindIsland_Text_RindIslandLake:: @ 0x8a3000a
	.string "RIND ISLAND LAKE$"

OI_RindIsland_Text_QuackenpokerWelcomeToTheRind:: @ 0x8a7501e
	.string "{COLOR BLUE}QUACKENPOKER: Welcome to the RIND\n"
	.string "ISLAND LAKE, {PLAYER}.\p"
	.string "This is where MAGIKARP’s evolution\n"
	.string "ritual takes place once a year.\p"
	.string "It will take a while before the\n"
	.string "ritual starts though.\p"
	.string "You should wait here together with\n"
	.string "me, {PLAYER}!$"

OI_RindIsland_Text_YoureWaitingForTheEvolution:: @ 0x8a750fa
	.string "You’re waiting for the evolution\n"
	.string "ritual to start.{PAUSE 63}.{PAUSE 63}.{PAUSE 63}.{PAUSE 63}.{PAUSE 63}\p"
	.string "{COLOR BLUE}QUACKENPOKER: The ritual is about\n"
	.string "to begin!$"

OI_RindIsland_Text_QuackenpokerTheyAreHeadingTowards:: @ 0x8a75170
	.string "{COLOR BLUE}QUACKENPOKER: They are heading\n"
	.string "towards the sea again.\p"
	.string "Let’s try and catch up with them\n"
	.string "before they leave the island!$"
