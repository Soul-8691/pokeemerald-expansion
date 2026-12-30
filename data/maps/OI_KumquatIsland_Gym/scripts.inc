OI_KumquatIsland_Gym_MapScripts::
	.byte 0

OI_KumquatIsland_Gym_EventScript_Luana:: @ 0x89a2602
	lock
	faceplayer
	goto_if_ge VAR_OI_STORYLINE, 44, OI_KumquatIsland_Gym_EventScript_Luana_1
	getpartysize
	goto_if_eq VAR_RESULT, 1, OI_KumquatIsland_Gym_EventScript_Luana_2
	msgbox OI_KumquatIsland_Gym_Text_LuanaWelcomeToTheBattle, MSGBOX_AUTOCLOSE
	delay 16
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	goto_if_eq VAR_TEMP_1, 12, OI_KumquatIsland_Gym_EventScript_Luana_3
	goto_if_eq VAR_TEMP_1, 10, OI_KumquatIsland_Gym_EventScript_Luana_4
	goto_if_eq VAR_TEMP_0, 8, OI_KumquatIsland_Gym_EventScript_Luana_5
	goto_if_eq VAR_TEMP_0, 10, OI_KumquatIsland_Gym_EventScript_Luana_6
	end

OI_KumquatIsland_Gym_EventScript_Luana_2:: @ 0x89a2658
	msgbox OI_KumquatIsland_Gym_Text_LuanaWelcomeToTheBattle2, MSGBOX_AUTOCLOSE
	release
	end

OI_KumquatIsland_Gym_EventScript_Luana_3:: @ 0x89a2663
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_KumquatIsland_Gym_Movement_Camera_1
	waitmovement 0
	delay 16
	applymovement LOCALID_PLAYER, OI_KumquatIsland_Gym_Movement_Player_1
	applymovement 1, OI_KumquatIsland_Gym_Movement_Object1_1
	waitmovement 0
	special RemoveCameraObject
	goto OI_KumquatIsland_Gym_EventScript_Luana_7

OI_KumquatIsland_Gym_EventScript_Luana_4:: @ 0x89a268d
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_KumquatIsland_Gym_Movement_Camera_2
	waitmovement 0
	delay 16
	applymovement LOCALID_PLAYER, OI_KumquatIsland_Gym_Movement_Player_2
	applymovement 1, OI_KumquatIsland_Gym_Movement_Object1_2
	waitmovement LOCALID_PLAYER
	special RemoveCameraObject
	goto OI_KumquatIsland_Gym_EventScript_Luana_7

OI_KumquatIsland_Gym_EventScript_Luana_5:: @ 0x89a26b7
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_KumquatIsland_Gym_Movement_Camera_3
	waitmovement 0
	delay 16
	applymovement LOCALID_PLAYER, OI_KumquatIsland_Gym_Movement_Player_3
	applymovement 1, OI_KumquatIsland_Gym_Movement_Object1_1
	waitmovement LOCALID_PLAYER
	special RemoveCameraObject
	goto OI_KumquatIsland_Gym_EventScript_Luana_7

OI_KumquatIsland_Gym_EventScript_Luana_6:: @ 0x89a26e1
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_KumquatIsland_Gym_Movement_Camera_4
	waitmovement 0
	delay 16
	applymovement LOCALID_PLAYER, OI_KumquatIsland_Gym_Movement_Player_4
	applymovement 1, OI_KumquatIsland_Gym_Movement_Object1_1
	waitmovement LOCALID_PLAYER
	special RemoveCameraObject
	goto OI_KumquatIsland_Gym_EventScript_Luana_7

OI_KumquatIsland_Gym_EventScript_Luana_7:: @ 0x89a270b
	delay 32
	trainerbattle_no_intro TRAINER_OI_LUANA, OI_KumquatIsland_Gym_Text_OutstandingBattleItsMyPleasure
	delay 32
	setflag FLAG_BADGE07_GET
	special SpawnCameraObject
	applymovement LOCALID_PLAYER, OI_KumquatIsland_Gym_Movement_Player_5
	applymovement 1, OI_KumquatIsland_Gym_Movement_Object1_3
	waitmovement 0
	applymovement LOCALID_CAMERA, OI_KumquatIsland_Gym_Movement_Camera_2
	waitmovement 0
	special RemoveCameraObject
	delay 16
	applymovement 1, OI_KumquatIsland_Gym_Movement_Object1_4
	waitmovement 0
	msgbox OI_KumquatIsland_Gym_Text_TheJadeStarBadgeSlightly
	giveitem ITEM_TM26
	msgbox OI_KumquatIsland_Gym_Text_ThatsTm26EarthquakeAVery, MSGBOX_AUTOCLOSE
	setflag FLAG_OI_KUMQUAT_ISLAND_MISTY_TRACEY
	setvar VAR_OI_STORYLINE, 44
	release
	end

OI_KumquatIsland_Gym_EventScript_Luana_1:: @ 0x89a2773
	msgbox OI_KumquatIsland_Gym_Text_LuanaGoodLuckOnYour, MSGBOX_AUTOCLOSE
	release
	end

OI_KumquatIsland_Gym_Movement_Player_1:: @ 0x89a3428
	walk_down
	walk_down
	walk_down
	face_up
	step_end

OI_KumquatIsland_Gym_Movement_Object1_1:: @ 0x89a342e
	walk_up
	walk_up
	walk_up
	walk_up
	face_down
	step_end

OI_KumquatIsland_Gym_Movement_Player_2:: @ 0x89a3435
	walk_left
	walk_down
	walk_down
	walk_right
	walk_down
	walk_down
	walk_down
	face_up
	step_end

OI_KumquatIsland_Gym_Movement_Object1_2:: @ 0x89a343f
	delay_16
	delay_16
	walk_up
	walk_up
	walk_up
	walk_up
	face_down
	step_end

OI_KumquatIsland_Gym_Movement_Player_3:: @ 0x89a3448
	walk_down
	walk_right
	walk_down
	walk_down
	walk_down
	face_up
	step_end

OI_KumquatIsland_Gym_Movement_Player_4:: @ 0x89a3450
	walk_down
	walk_left
	walk_down
	walk_down
	walk_down
	face_up
	step_end

OI_KumquatIsland_Gym_Movement_Player_5:: @ 0x89a3458
	walk_up
	walk_up
	walk_up
	step_end

OI_KumquatIsland_Gym_Movement_Object1_3:: @ 0x89a345d
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_KumquatIsland_Gym_Movement_Object1_4:: @ 0x89a3463
	walk_in_place_down
	step_end

OI_KumquatIsland_Gym_Movement_Camera_1:: @ 0x89a3466
	walk_slow_stairs_up
	step_end

OI_KumquatIsland_Gym_Movement_Camera_2:: @ 0x89a3469
	walk_slow_stairs_down
	step_end

OI_KumquatIsland_Gym_Movement_Camera_3:: @ 0x89a346c
	walk_slow_stairs_right
	step_end

OI_KumquatIsland_Gym_Movement_Camera_4:: @ 0x89a346f
	walk_slow_stairs_left
	step_end

OI_KumquatIsland_Gym_Text_LuanaWelcomeToTheBattle:: @ 0x89a3090
	.string "LUANA: Welcome to the battle arena\n"
	.string "of the KUMQUAT HOTEL.\p"
	.string "Nice location, isn’t it?\p"
	.string "To entertain our guests, we often\n"
	.string "have POKéMON battles here.\p"
	.string "But enough about the arena, let’s\n"
	.string "talk about our match.\p"
	.string "To obtain the JADE STAR BADGE\n"
	.string "you’ll have to defeat me in a\l"
	.string "double battle.\p"
	.string "That means we both battle with two\n"
	.string "POKéMON at the same time.\p"
	.string "Everything clear?\p"
	.string "Perfect! Let’s take our places and\n"
	.string "let the battle begin!$"

OI_KumquatIsland_Gym_Text_LuanaWelcomeToTheBattle2:: @ 0x89a322c
	.string "LUANA: Welcome to the battle arena\n"
	.string "of the KUMQUAT HOTEL!\p"
	.string "Since we will have a double\n"
	.string "battle, you should bring at least\l"
	.string "two POKéMON with you.\p"
	.string "Please come back when you did so.$"

OI_KumquatIsland_Gym_Text_TheJadeStarBadgeSlightly:: @ 0x89a32dd
	.string "The JADE STAR BADGE slightly\n"
	.string "increases your POKéMON’s special\l"
	.string "attack and special defence.\p"
	.string "I think this will be of good use\n"
	.string "as well!$"

OI_KumquatIsland_Gym_Text_ThatsTm26EarthquakeAVery:: @ 0x89a3363
	.string "That’s TM26, EARTHQUAKE.\p"
	.string "A very risky move to use in a\n"
	.string "double battle!$"

OI_KumquatIsland_Gym_Text_LuanaGoodLuckOnYour:: @ 0x89a33ac
	.string "LUANA: Good luck on your further\n"
	.string "journey, {PLAYER}!$"

OI_KumquatIsland_Gym_Text_OutstandingBattleItsMyPleasure:: @ 0x89a33dc
	.string "Outstanding battle, {PLAYER}!\p"
	.string "It’s my pleasure to give you the\n"
	.string "JADE STAR BADGE.$"
