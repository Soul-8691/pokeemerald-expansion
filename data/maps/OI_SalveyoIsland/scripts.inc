OI_SalveyoIsland_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_SalveyoIsland_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, OI_SalveyoIsland_OnFrame
	.byte 0

OI_SalveyoIsland_OnFrame::
	map_script_2 VAR_OI_SALVEYO_ISLAND_PUMMELO_ISLAND, 2, OI_SalveyoIsland_EventScript_Frame
	.2byte 0

OI_SalveyoIsland_EventScript_ItemMaxPotion:: @ 0x88808fb
	finditem ITEM_MAX_POTION
	end

OI_SalveyoIsland_EventScript_ItemCalcium:: @ 0x8880908
	finditem ITEM_CALCIUM
	end

OI_SalveyoIsland_EventScript_ItemQuickClaw:: @ 0x8880915
	finditem ITEM_QUICK_CLAW
	end

OI_SalveyoIsland_EventScript_Sign:: @ 0x8880a0b
	msgbox OI_SalveyoIsland_Text_ItsANoticeFeelFree, MSGBOX_SIGN
	end

OI_SalveyoIsland_EventScript_Frame:: @ 0x8880b37
	lockall
	applymovement 1, OI_SalveyoIsland_Movement_Object1_1
	waitmovement 0
	playse SE_PIN
	applymovement 1, OI_SalveyoIsland_Movement_Object1_2
	applymovement LOCALID_PLAYER, OI_SalveyoIsland_Movement_Player_1
	waitmovement 0
	setobjectxyperm 1, 19, 26
	setobjectmovementtype 1, MOVEMENT_TYPE_FACE_DOWN
	delay 64
	applymovement LOCALID_PLAYER, OI_SalveyoIsland_Movement_Player_2
	waitmovement 0
	delay 16
	msgbox OI_SalveyoIsland_Text_DidThatPoliwagHaveSome, MSGBOX_AUTOCLOSE
	setvar VAR_OI_SALVEYO_ISLAND_PUMMELO_ISLAND, 3
	releaseall
	end

OI_SalveyoIsland_OnTransition:: @ 0x8880bfa
	setworldmapflag FLAG_WORLD_MAP_OI_SALVEYO_ISLAND
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_1, 26, OI_SalveyoIsland_EventScript_OI_SalveyoIsland_OnTransition_1
	call_if_eq VAR_TEMP_1, 27, OI_SalveyoIsland_EventScript_OI_SalveyoIsland_OnTransition_2
	goto_if_eq VAR_OI_SALVEYO_ISLAND_PUMMELO_ISLAND, 0, OI_SalveyoIsland_EventScript_OI_SalveyoIsland_OnTransition_3
	goto_if_eq VAR_OI_SALVEYO_ISLAND_PUMMELO_ISLAND, 3, OI_SalveyoIsland_EventScript_OI_SalveyoIsland_OnTransition_4
	end

OI_SalveyoIsland_EventScript_OI_SalveyoIsland_OnTransition_1:: @ 0x8880c30
	setescapewarp MAP_OI_ROUTE_V, 0, 255, 255
	return

OI_SalveyoIsland_EventScript_OI_SalveyoIsland_OnTransition_2:: @ 0x8880c3a
	setescapewarp MAP_OI_ROUTE_V, 1, 255, 255
	return

OI_SalveyoIsland_EventScript_OI_SalveyoIsland_OnTransition_3:: @ 0x8880c44
	setflag FLAG_OI_SALVEYO_ISLAND_POLIWAG
	setflag FLAG_OI_SALVEYO_ISLAND_POLIWAG_2
	setvar VAR_OI_SALVEYO_ISLAND_PUMMELO_ISLAND, 1
	end

OI_SalveyoIsland_EventScript_OI_SalveyoIsland_OnTransition_4:: @ 0x8880c51
	setobjectxyperm 1, 19, 26
	setobjectmovementtype 1, MOVEMENT_TYPE_FACE_DOWN
	end

OI_SalveyoIsland_EventScript_Trigger:: @ 0x8880c5d
	lockall
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 18, OI_SalveyoIsland_EventScript_Trigger_1
	call_if_eq VAR_TEMP_0, 20, OI_SalveyoIsland_EventScript_Trigger_2
	call_if_eq VAR_TEMP_0, 21, OI_SalveyoIsland_EventScript_Trigger_3
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_SalveyoIsland_Movement_Camera_1
	waitmovement 0
	delay 16
	playse SE_PIN
	applymovement 1, OI_SalveyoIsland_Movement_Object1_3
	waitmovement 0
	delay 128
	playse SE_LEDGE
	applymovement 1, OI_SalveyoIsland_Movement_Object1_4
	waitmovement 0
	delay 64
	msgbox OI_SalveyoIsland_Text_ThePoliwagSeesYouLooking, MSGBOX_AUTOCLOSE
	delay 16
	applymovement LOCALID_CAMERA, OI_SalveyoIsland_Movement_Camera_2
	applymovement LOCALID_PLAYER, OI_SalveyoIsland_Movement_Player_3
	applymovement 1, OI_SalveyoIsland_Movement_Object1_5
	waitmovement 0
	setflag FLAG_OI_SALVEYO_ISLAND_POLIWAG
	clearflag FLAG_OI_SALVEYO_ISLAND_POLIWAG_2
	addobject 2
	removeobject 1
	applymovement 2, OI_SalveyoIsland_Movement_Object2_1
	waitmovement 0
	delay 16
	fadescreenswapbuffers FADE_TO_WHITE
	removeobject 2
	fadescreenswapbuffers FADE_FROM_WHITE
	delay 32
	msgbox OI_SalveyoIsland_Text_PoliwagDisappearedUnderwater, MSGBOX_AUTOCLOSE
	delay 64
	fadescreenswapbuffers FADE_TO_WHITE
	setobjectxyperm 2, 16, 31
	setobjectmovementtype 2, MOVEMENT_TYPE_FACE_RIGHT
	addobject 2
	fadescreenswapbuffers FADE_FROM_WHITE
	delay 16
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_SalveyoIsland_Movement_Player_4
	waitmovement 0
	delay 64
	applymovement 2, OI_SalveyoIsland_Movement_Object2_2
	waitmovement 0
	delay 16
	msgbox OI_SalveyoIsland_Text_PoliwagIsCarryingSomeWeeds
	giveitem ITEM_OI_SALVEYO_WEED
	closemessage
	delay 16
	playse SE_PIN
	applymovement 2, OI_SalveyoIsland_Movement_Object2_3
	waitmovement 0
	delay 80
	applymovement 2, OI_SalveyoIsland_Movement_Object2_4
	waitmovement 0
	delay 16
	fadescreenswapbuffers FADE_TO_WHITE
	setflag FLAG_OI_SALVEYO_ISLAND_POLIWAG_2
	removeobject 2
	fadescreenswapbuffers FADE_FROM_WHITE
	special RemoveCameraObject
	setvar VAR_OI_SALVEYO_ISLAND_PUMMELO_ISLAND, 4
	releaseall
	end

OI_SalveyoIsland_EventScript_Trigger_1:: @ 0x8880d81
	applymovement LOCALID_PLAYER, OI_SalveyoIsland_Movement_Player_5
	waitmovement 0
	return

OI_SalveyoIsland_EventScript_Trigger_2:: @ 0x8880d8d
	applymovement LOCALID_PLAYER, OI_SalveyoIsland_Movement_Player_6
	waitmovement 0
	return

OI_SalveyoIsland_EventScript_Trigger_3:: @ 0x8880d99
	applymovement LOCALID_PLAYER, OI_SalveyoIsland_Movement_Player_7
	waitmovement 0
	return

OI_SalveyoIsland_Movement_Object1_1:: @ 0x8880bd3
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_down
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_down
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	step_end

OI_SalveyoIsland_Movement_Object1_2:: @ 0x8880be7
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

OI_SalveyoIsland_Movement_Player_1:: @ 0x8880bf3
	emote_exclamation_mark
	step_end

OI_SalveyoIsland_Movement_Player_2:: @ 0x8880bf6
	walk_down
	walk_down
	face_left
	step_end

OI_SalveyoIsland_Movement_Object1_3:: @ 0x8880e4c
	emote_exclamation_mark
	face_up
	step_end

OI_SalveyoIsland_Movement_Object1_4:: @ 0x8880e50
	emote_question_mark
	step_end

OI_SalveyoIsland_Movement_Player_3:: @ 0x8880e53
	delay_16
	delay_16
	walk_down
	walk_down
	walk_down
	step_end

OI_SalveyoIsland_Movement_Object1_5:: @ 0x8880e5a
	walk_down
	jump_down
	step_end

OI_SalveyoIsland_Movement_Object2_1:: @ 0x8880e5e
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	step_end

OI_SalveyoIsland_Movement_Player_4:: @ 0x8880e66
	emote_exclamation_mark
	step_end

OI_SalveyoIsland_Movement_Object2_2:: @ 0x8880e69
	walk_right
	walk_right
	walk_right
	walk_up
	walk_up
	walk_up
	step_end

OI_SalveyoIsland_Movement_Object2_3:: @ 0x8880e71
	emote_heart
	step_end

OI_SalveyoIsland_Movement_Object2_4:: @ 0x8880e74
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	step_end

OI_SalveyoIsland_Movement_Player_5:: @ 0x8880e79
	walk_right
	face_down
	step_end

OI_SalveyoIsland_Movement_Player_6:: @ 0x8880e7d
	walk_left
	face_down
	step_end

OI_SalveyoIsland_Movement_Player_7:: @ 0x8880e81
	walk_left
	walk_left
	face_down
	step_end

OI_SalveyoIsland_Movement_Camera_1:: @ 0x8880e86
	walk_slow_stairs_down
	walk_slow_stairs_down
	step_end

OI_SalveyoIsland_Movement_Camera_2:: @ 0x8880e8a
	walk_slow_stairs_down
	step_end

OI_SalveyoIsland_Text_ItsANoticeFeelFree:: @ 0x8880a15
	.string "It’s a notice.\p"
	.string "Feel free to camp in this wooden\n"
	.string "cabin.\p"
	.string "Sincerely, the ORANGE ISLANDS\n"
	.string "TOURIST ASSOCIATION$"

OI_SalveyoIsland_Text_DidThatPoliwagHaveSome:: @ 0x8880b81
	.string "Did that POLIWAG have some kind of\n"
	.string "weed stuck in its tail?\p"
	.string "Better check it out!$"

OI_SalveyoIsland_Text_ThePoliwagSeesYouLooking:: @ 0x8880da5
	.string "The POLIWAG sees you looking at\n"
	.string "the weed in its tail.$"

OI_SalveyoIsland_Text_PoliwagDisappearedUnderwater:: @ 0x8880ddd
	.string "POLIWAG disappeared underwater.$"

OI_SalveyoIsland_Text_PoliwagIsCarryingSomeWeeds:: @ 0x8880dff
	.string "POLIWAG is carrying some weeds in\n"
	.string "its mouth.\p"
	.string "It wants to give them to you!$"
