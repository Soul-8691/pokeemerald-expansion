OI_Underwater_1_MapScripts::
	.byte 0

OI_Underwater_1_EventScript_Shellder:: @ 0x8966a98
	lock
	faceplayer
	playmoncry SPECIES_SHELLDER, CRY_MODE_NORMAL
	msgbox OI_Underwater_1_Text_Shellder
	waitmoncry
	closemessage
	release
	end

OI_Underwater_1_EventScript_NurseJoyDiving:: @ 0x8966ab7
	lock
	applymovement 1, OI_Underwater_1_Movement_Object1_1
	applymovement 2, OI_Underwater_1_Movement_Object2_1
	waitmovement 0
	msgbox OI_Underwater_1_Text_Blank, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 2, OI_Underwater_1_Movement_Object2_2
	waitmovement 0
	delay 64
	applymovement 1, OI_Underwater_1_Movement_Object1_2
	applymovement LOCALID_PLAYER, OI_Underwater_1_Movement_Object1_2
	applymovement 2, OI_Underwater_1_Movement_Object2_3
	waitmovement 0
	setflag FLAG_OI_NURSE_JOY_ROUTE_H_UNDERWATER
	removeobject 2
	delay 32
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_1, 14, OI_Underwater_1_EventScript_NurseJoyDiving_1
	call_if_eq VAR_TEMP_1, 16, OI_Underwater_1_EventScript_NurseJoyDiving_2
	call_if_eq VAR_TEMP_0, 33, OI_Underwater_1_EventScript_NurseJoyDiving_3
	msgbox OI_Underwater_1_Text_ItSeemsLikeNurseJoy, MSGBOX_AUTOCLOSE
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject 1
	fadescreenswapbuffers FADE_FROM_BLACK
	clearflag FLAG_OI_NURSE_JOY_ROUTE_H_INSIDE
	release
	end

OI_Underwater_1_EventScript_NurseJoyDiving_1:: @ 0x8966b3d
	applymovement 1, OI_Underwater_1_Movement_Object1_3
	applymovement LOCALID_PLAYER, OI_Underwater_1_Movement_Player_1
	waitmovement 0
	return

OI_Underwater_1_EventScript_NurseJoyDiving_2:: @ 0x8966b50
	applymovement 1, OI_Underwater_1_Movement_Object1_3
	applymovement LOCALID_PLAYER, OI_Underwater_1_Movement_Player_2
	waitmovement 0
	return

OI_Underwater_1_EventScript_NurseJoyDiving_3:: @ 0x8966b63
	applymovement 1, OI_Underwater_1_Movement_Object1_3
	applymovement LOCALID_PLAYER, OI_Underwater_1_Movement_Object1_1
	waitmovement 0
	return

OI_Underwater_1_EventScript_ItemMysticWater:: @ 0x8966c84
	finditem ITEM_MYSTIC_WATER
	end

OI_Underwater_1_Movement_Object1_1:: @ 0x8966c5d
	face_left
	step_end

OI_Underwater_1_Movement_Object2_1:: @ 0x8966c60
	face_right
	step_end

OI_Underwater_1_Movement_Object2_2:: @ 0x8966c63
	emote_heart
	step_end

OI_Underwater_1_Movement_Object1_2:: @ 0x8966c66
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	face_right
	step_end

OI_Underwater_1_Movement_Object2_3:: @ 0x8966c6e
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

OI_Underwater_1_Movement_Object1_3:: @ 0x8966c7c
	face_player
	step_end

OI_Underwater_1_Movement_Player_1:: @ 0x8966c7f
	face_down
	step_end

OI_Underwater_1_Movement_Player_2:: @ 0x8966c82
	face_up
	step_end

OI_Underwater_1_Text_Shellder:: @ 0x8966aac
	.string "Shellder!$"

OI_Underwater_1_Text_Blank:: @ 0x8966b76
	.string "{COLOR DARK_GRAY}...\n"
	.string "...$"

OI_Underwater_1_Text_ItSeemsLikeNurseJoy:: @ 0x8966b83
	.string "{COLOR DARK_GRAY}It seems like NURSE JOY is telling\n"
	.string "you that she is heading back to\l"
	.string "the surface.\p"
	.string "Besides that she’s pointing at the\n"
	.string "beautiful underwater environment.\p"
	.string "Perhaps she means that I should\n"
	.string "explore the area a bit.\p"
	.string "...\n"
	.string "...$"
