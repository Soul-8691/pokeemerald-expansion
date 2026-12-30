OI_FireIsland_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_FireIsland_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, OI_FireIsland_OnLoad
	.byte 0

OI_FireIsland_OnLoad:: @ 0x8a4c51d
	goto_if_eq VAR_OI_FIRE_ISLAND, 0, OI_FireIsland_EventScript_OI_FireIsland_OnLoad_1
	goto_if_eq VAR_OI_FIRE_ISLAND, 1, OI_FireIsland_EventScript_OI_FireIsland_OnLoad_2
	goto_if_eq VAR_OI_FIRE_ISLAND, 2, OI_FireIsland_EventScript_OI_FireIsland_OnLoad_3
	goto_if_eq VAR_OI_FIRE_ISLAND, 3, OI_FireIsland_EventScript_OI_FireIsland_OnLoad_4
	goto_if_eq VAR_OI_FIRE_ISLAND, 4, OI_FireIsland_EventScript_OI_FireIsland_OnLoad_5
	end

OI_FireIsland_EventScript_OI_FireIsland_OnLoad_1:: @ 0x8a4c556
	setmetatile 25, 35, 0x288, TRUE
	setmetatile 26, 35, 0x289, TRUE
	setmetatile 27, 35, 0x28a, TRUE
	setmetatile 25, 36, 0x298, TRUE
	setmetatile 26, 36, 0x299, TRUE
	setmetatile 27, 36, 0x29a, TRUE
	setmetatile 25, 32, 0x288, TRUE
	setmetatile 26, 32, 0x289, TRUE
	setmetatile 27, 32, 0x28a, TRUE
	setmetatile 25, 33, 0x298, TRUE
	setmetatile 26, 33, 0x299, TRUE
	setmetatile 27, 33, 0x29a, TRUE
	setmetatile 22, 13, 0x2ea, TRUE
	setmetatile 23, 13, 0x2eb, TRUE
	setmetatile 22, 14, 0x290, TRUE
	setmetatile 23, 14, 0x292, TRUE
	setmetatile 22, 15, 0x298, TRUE
	setmetatile 23, 15, 0x29a, TRUE
	setmetatile 28, 5, 0x288, TRUE
	setmetatile 29, 5, 0x28a, TRUE
	setmetatile 28, 6, 0x290, TRUE
	setmetatile 29, 6, 0x292, TRUE
	setmetatile 28, 7, 0x290, TRUE
	setmetatile 29, 7, 0x292, TRUE
	setmetatile 28, 8, 0x298, TRUE
	setmetatile 29, 8, 0x29a, TRUE
	end

OI_FireIsland_EventScript_OI_FireIsland_OnLoad_2:: @ 0x8a4c642
	setmetatile 25, 32, 0x288, TRUE
	setmetatile 26, 32, 0x289, TRUE
	setmetatile 27, 32, 0x28a, TRUE
	setmetatile 25, 33, 0x298, TRUE
	setmetatile 26, 33, 0x299, TRUE
	setmetatile 27, 33, 0x29a, TRUE
	setmetatile 22, 13, 0x2ea, TRUE
	setmetatile 23, 13, 0x2eb, TRUE
	setmetatile 22, 14, 0x290, TRUE
	setmetatile 23, 14, 0x292, TRUE
	setmetatile 22, 15, 0x298, TRUE
	setmetatile 23, 15, 0x29a, TRUE
	setmetatile 28, 5, 0x288, TRUE
	setmetatile 29, 5, 0x28a, TRUE
	setmetatile 28, 6, 0x290, TRUE
	setmetatile 29, 6, 0x292, TRUE
	setmetatile 28, 7, 0x290, TRUE
	setmetatile 29, 7, 0x292, TRUE
	setmetatile 28, 8, 0x298, TRUE
	setmetatile 29, 8, 0x29a, TRUE
	end

OI_FireIsland_EventScript_OI_FireIsland_OnLoad_3:: @ 0x8a4c6f8
	setmetatile 25, 35, 0x288, TRUE
	setmetatile 26, 35, 0x289, TRUE
	setmetatile 27, 35, 0x28a, TRUE
	setmetatile 25, 36, 0x298, TRUE
	setmetatile 26, 36, 0x299, TRUE
	setmetatile 27, 36, 0x29a, TRUE
	setmetatile 22, 13, 0x2ea, TRUE
	setmetatile 23, 13, 0x2eb, TRUE
	setmetatile 22, 14, 0x290, TRUE
	setmetatile 23, 14, 0x292, TRUE
	setmetatile 22, 15, 0x298, TRUE
	setmetatile 23, 15, 0x29a, TRUE
	setmetatile 28, 5, 0x288, TRUE
	setmetatile 29, 5, 0x28a, TRUE
	setmetatile 28, 6, 0x290, TRUE
	setmetatile 29, 6, 0x292, TRUE
	setmetatile 28, 7, 0x290, TRUE
	setmetatile 29, 7, 0x292, TRUE
	setmetatile 28, 8, 0x298, TRUE
	setmetatile 29, 8, 0x29a, TRUE
	end

OI_FireIsland_EventScript_OI_FireIsland_OnLoad_4:: @ 0x8a4c7ae
	setmetatile 22, 13, 0x2ea, TRUE
	setmetatile 23, 13, 0x2eb, TRUE
	setmetatile 22, 14, 0x290, TRUE
	setmetatile 23, 14, 0x292, TRUE
	setmetatile 22, 15, 0x298, TRUE
	setmetatile 23, 15, 0x29a, TRUE
	setmetatile 28, 5, 0x288, TRUE
	setmetatile 29, 5, 0x28a, TRUE
	setmetatile 28, 6, 0x290, TRUE
	setmetatile 29, 6, 0x292, TRUE
	setmetatile 28, 7, 0x290, TRUE
	setmetatile 29, 7, 0x292, TRUE
	setmetatile 28, 8, 0x298, TRUE
	setmetatile 29, 8, 0x29a, TRUE
	end

OI_FireIsland_EventScript_OI_FireIsland_OnLoad_5:: @ 0x8a4c82e
	setmetatile 28, 5, 0x288, TRUE
	setmetatile 29, 5, 0x28a, TRUE
	setmetatile 28, 6, 0x290, TRUE
	setmetatile 29, 6, 0x292, TRUE
	setmetatile 28, 7, 0x290, TRUE
	setmetatile 29, 7, 0x292, TRUE
	setmetatile 28, 8, 0x298, TRUE
	setmetatile 29, 8, 0x29a, TRUE
	end

OI_FireIsland_EventScript_ItemTm38:: @ 0x8a4c883
	finditem ITEM_TM38
	end

OI_FireIsland_EventScript_Sign2:: @ 0x8a4c890
	lockall
	goto_if_eq VAR_OI_FIRE_ISLAND, 1, OI_FireIsland_EventScript_Sign2_1
	goto_if_ge VAR_OI_FIRE_ISLAND, 3, OI_FireIsland_EventScript_Sign2_1
	msgbox OI_FireIsland_Text_ThereSeemsToBeA2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_FireIsland_EventScript_Sign2_2
	closemessage
	delay 16
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 44, OI_FireIsland_EventScript_Sign2_3
	call_if_eq VAR_TEMP_0, 46, OI_FireIsland_EventScript_Sign2_4
	call_if_eq VAR_TEMP_1, 32, OI_FireIsland_EventScript_Sign2_5
	call_if_eq VAR_TEMP_1, 34, OI_FireIsland_EventScript_Sign2_6
	delay 16
	setvar VAR_0x8004, 1
	setvar VAR_0x8005, 1
	setvar VAR_0x8006, 15
	setvar VAR_0x8007, 2
	special ShakeScreen
	setmetatile 25, 35, 0x281, FALSE
	setmetatile 26, 35, 0x281, FALSE
	setmetatile 27, 35, 0x281, FALSE
	setmetatile 25, 36, 0x281, FALSE
	setmetatile 26, 36, 0x281, FALSE
	setmetatile 27, 36, 0x281, FALSE
	special DrawWholeMapView
	delay 64
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_FireIsland_Movement_Player_2
	waitmovement 0
	delay 64
	msgbox OI_FireIsland_Text_TheSwitchSeemsToHave2, MSGBOX_AUTOCLOSE
	addvar VAR_OI_FIRE_ISLAND, 1
	releaseall
	end

OI_FireIsland_EventScript_Sign2_1:: @ 0x8a4c965
	msgbox OI_FireIsland_Text_TheSwitchHasBeenPressed2, MSGBOX_AUTOCLOSE
	releaseall
	end

OI_FireIsland_EventScript_Sign2_2:: @ 0x8a4c970
	msgbox OI_FireIsland_Text_MaybeLater2, MSGBOX_AUTOCLOSE
	releaseall
	end

OI_FireIsland_EventScript_Sign2_3:: @ 0x8a4c97b
	applymovement LOCALID_PLAYER, OI_FireIsland_Movement_Player_9
	waitmovement 0
	return

OI_FireIsland_EventScript_Sign2_4:: @ 0x8a4c987
	applymovement LOCALID_PLAYER, OI_FireIsland_Movement_Player_10
	waitmovement 0
	return

OI_FireIsland_EventScript_Sign2_5:: @ 0x8a4c993
	applymovement LOCALID_PLAYER, OI_FireIsland_Movement_Player_11
	waitmovement 0
	return

OI_FireIsland_EventScript_Sign2_6:: @ 0x8a4c99f
	applymovement LOCALID_PLAYER, OI_FireIsland_Movement_Player_12
	waitmovement 0
	return

OI_FireIsland_EventScript_Sign:: @ 0x8a4ca62
	lockall
	goto_if_eq VAR_OI_FIRE_ISLAND, 2, OI_FireIsland_EventScript_Sign_1
	goto_if_ge VAR_OI_FIRE_ISLAND, 3, OI_FireIsland_EventScript_Sign_1
	msgbox OI_FireIsland_Text_ThereSeemsToBeA, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_FireIsland_EventScript_Sign_2
	closemessage
	delay 16
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 5, OI_FireIsland_EventScript_Sign_3
	call_if_eq VAR_TEMP_0, 7, OI_FireIsland_EventScript_Sign_4
	call_if_eq VAR_TEMP_1, 48, OI_FireIsland_EventScript_Sign_5
	call_if_eq VAR_TEMP_1, 50, OI_FireIsland_EventScript_Sign_6
	delay 16
	setvar VAR_0x8004, 1
	setvar VAR_0x8005, 1
	setvar VAR_0x8006, 15
	setvar VAR_0x8007, 2
	special ShakeScreen
	setmetatile 25, 32, 0x281, FALSE
	setmetatile 26, 32, 0x281, FALSE
	setmetatile 27, 32, 0x281, FALSE
	setmetatile 25, 33, 0x281, FALSE
	setmetatile 26, 33, 0x281, FALSE
	setmetatile 27, 33, 0x281, FALSE
	special DrawWholeMapView
	delay 64
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_FireIsland_Movement_Player_1
	waitmovement 0
	delay 64
	msgbox OI_FireIsland_Text_TheSwitchSeemsToHave, MSGBOX_AUTOCLOSE
	addvar VAR_OI_FIRE_ISLAND, 2
	releaseall
	end

OI_FireIsland_EventScript_Sign_1:: @ 0x8a4cb37
	msgbox OI_FireIsland_Text_TheSwitchHasBeenPressed, MSGBOX_AUTOCLOSE
	releaseall
	end

OI_FireIsland_EventScript_Sign_2:: @ 0x8a4cb42
	msgbox OI_FireIsland_Text_MaybeLater, MSGBOX_AUTOCLOSE
	releaseall
	end

OI_FireIsland_EventScript_Sign_3:: @ 0x8a4cb4d
	applymovement LOCALID_PLAYER, OI_FireIsland_Movement_Player_5
	waitmovement 0
	return

OI_FireIsland_EventScript_Sign_4:: @ 0x8a4cb59
	applymovement LOCALID_PLAYER, OI_FireIsland_Movement_Player_6
	waitmovement 0
	return

OI_FireIsland_EventScript_Sign_5:: @ 0x8a4cb65
	applymovement LOCALID_PLAYER, OI_FireIsland_Movement_Player_7
	waitmovement 0
	return

OI_FireIsland_EventScript_Sign_6:: @ 0x8a4cb71
	applymovement LOCALID_PLAYER, OI_FireIsland_Movement_Player_8
	waitmovement 0
	return

OI_FireIsland_EventScript_Sign3:: @ 0x8a4cc34
	lockall
	goto_if_ge VAR_OI_FIRE_ISLAND, 4, OI_FireIsland_EventScript_Sign3_1
	msgbox OI_FireIsland_Text_ThereSeemsToBeA3, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_FireIsland_EventScript_Sign3_2
	closemessage
	delay 16
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 50, OI_FireIsland_EventScript_Sign3_3
	call_if_eq VAR_TEMP_0, 52, OI_FireIsland_EventScript_Sign3_4
	call_if_eq VAR_TEMP_1, 12, OI_FireIsland_EventScript_Sign3_5
	call_if_eq VAR_TEMP_1, 14, OI_FireIsland_EventScript_Sign3_6
	delay 16
	setvar VAR_0x8004, 1
	setvar VAR_0x8005, 1
	setvar VAR_0x8006, 15
	setvar VAR_0x8007, 2
	special ShakeScreen
	setmetatile 22, 13, 0x2d1, FALSE
	setmetatile 23, 13, 0x2d1, FALSE
	setmetatile 22, 14, 0x281, FALSE
	setmetatile 23, 14, 0x281, FALSE
	setmetatile 22, 15, 0x281, FALSE
	setmetatile 23, 15, 0x281, FALSE
	special DrawWholeMapView
	delay 64
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_FireIsland_Movement_Player_3
	waitmovement 0
	delay 64
	msgbox OI_FireIsland_Text_TheSwitchSeemsToHave3, MSGBOX_AUTOCLOSE
	addvar VAR_OI_FIRE_ISLAND, 1
	releaseall
	end

OI_FireIsland_EventScript_Sign3_1:: @ 0x8a4ccfe
	msgbox OI_FireIsland_Text_TheSwitchHasBeenPressed3, MSGBOX_AUTOCLOSE
	releaseall
	end

OI_FireIsland_EventScript_Sign3_2:: @ 0x8a4cd09
	msgbox OI_FireIsland_Text_MaybeLater3, MSGBOX_AUTOCLOSE
	releaseall
	end

OI_FireIsland_EventScript_Sign3_3:: @ 0x8a4cd14
	applymovement LOCALID_PLAYER, OI_FireIsland_Movement_Player_13
	waitmovement 0
	return

OI_FireIsland_EventScript_Sign3_4:: @ 0x8a4cd20
	applymovement LOCALID_PLAYER, OI_FireIsland_Movement_Player_14
	waitmovement 0
	return

OI_FireIsland_EventScript_Sign3_5:: @ 0x8a4cd2c
	applymovement LOCALID_PLAYER, OI_FireIsland_Movement_Player_15
	waitmovement 0
	return

OI_FireIsland_EventScript_Sign3_6:: @ 0x8a4cd38
	applymovement LOCALID_PLAYER, OI_FireIsland_Movement_Player_16
	waitmovement 0
	return

OI_FireIsland_EventScript_Sign4:: @ 0x8a4cdfb
	lockall
	goto_if_ge VAR_OI_FIRE_ISLAND, 5, OI_FireIsland_EventScript_Sign4_1
	msgbox OI_FireIsland_Text_ThereSeemsToBeA4, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_FireIsland_EventScript_Sign4_2
	closemessage
	delay 16
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 24, OI_FireIsland_EventScript_Sign4_3
	call_if_eq VAR_TEMP_0, 26, OI_FireIsland_EventScript_Sign4_4
	call_if_eq VAR_TEMP_1, 13, OI_FireIsland_EventScript_Sign4_5
	call_if_eq VAR_TEMP_1, 15, OI_FireIsland_EventScript_Sign4_6
	delay 16
	setvar VAR_0x8004, 1
	setvar VAR_0x8005, 1
	setvar VAR_0x8006, 15
	setvar VAR_0x8007, 2
	special ShakeScreen
	setmetatile 28, 5, 0x281, FALSE
	setmetatile 29, 5, 0x281, FALSE
	setmetatile 28, 6, 0x281, FALSE
	setmetatile 29, 6, 0x281, FALSE
	setmetatile 28, 7, 0x281, FALSE
	setmetatile 29, 7, 0x281, FALSE
	setmetatile 28, 8, 0x281, FALSE
	setmetatile 29, 8, 0x281, FALSE
	special DrawWholeMapView
	delay 64
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_FireIsland_Movement_Player_4
	waitmovement 0
	delay 64
	msgbox OI_FireIsland_Text_TheSwitchSeemsToHave4, MSGBOX_AUTOCLOSE
	addvar VAR_OI_FIRE_ISLAND, 1
	releaseall
	end

OI_FireIsland_EventScript_Sign4_1:: @ 0x8a4ced7
	msgbox OI_FireIsland_Text_TheSwitchHasBeenPressed4, MSGBOX_AUTOCLOSE
	releaseall
	end

OI_FireIsland_EventScript_Sign4_2:: @ 0x8a4cee2
	msgbox OI_FireIsland_Text_MaybeLater4, MSGBOX_AUTOCLOSE
	releaseall
	end

OI_FireIsland_EventScript_Sign4_3:: @ 0x8a4ceed
	applymovement LOCALID_PLAYER, OI_FireIsland_Movement_Player_17
	waitmovement 0
	return

OI_FireIsland_EventScript_Sign4_4:: @ 0x8a4cef9
	applymovement LOCALID_PLAYER, OI_FireIsland_Movement_Player_18
	waitmovement 0
	return

OI_FireIsland_EventScript_Sign4_5:: @ 0x8a4cf05
	applymovement LOCALID_PLAYER, OI_FireIsland_Movement_Player_19
	waitmovement 0
	return

OI_FireIsland_EventScript_Sign4_6:: @ 0x8a4cf11
	applymovement LOCALID_PLAYER, OI_FireIsland_Movement_Player_20
	waitmovement 0
	return

OI_FireIsland_OnTransition:: @ 0x8a51ee6
	goto_if_eq VAR_OI_SHAMOUTI_ISLAND, 11, OI_FireIsland_EventScript_OI_FireIsland_OnTransition_1
	goto_if_eq VAR_OI_SHAMOUTI_ISLAND, 12, OI_FireIsland_EventScript_OI_FireIsland_OnTransition_1
	setdynamicwarp MAP_OI_SHAMOUTI_ISLAND, 8, 42, 52
	end

OI_FireIsland_EventScript_OI_FireIsland_OnTransition_1:: @ 0x8a51f06
	setdynamicwarp MAP_OI_SHAMOUTI_ISLAND_SHRINE_EXTERIOR, 1, 42, 32
	setescapewarp MAP_OI_SHAMOUTI_ISLAND_SHRINE_EXTERIOR, 42, 33
	end

OI_FireIsland_Movement_Player_2:: @ 0x8a4ca54
	emote_exclamation_mark
	step_end

OI_FireIsland_Movement_Player_9:: @ 0x8a4ca57
	walk_in_place_slow_right
	step_end

OI_FireIsland_Movement_Player_10:: @ 0x8a4ca5a
	walk_in_place_slow_left
	step_end

OI_FireIsland_Movement_Player_11:: @ 0x8a4ca5d
	walk_in_place_slow_down
	step_end

OI_FireIsland_Movement_Player_12:: @ 0x8a4ca60
	walk_in_place_slow_up
	step_end

OI_FireIsland_Movement_Player_1:: @ 0x8a4cc26
	emote_exclamation_mark
	step_end

OI_FireIsland_Movement_Player_5:: @ 0x8a4cc29
	walk_in_place_slow_right
	step_end

OI_FireIsland_Movement_Player_6:: @ 0x8a4cc2c
	walk_in_place_slow_left
	step_end

OI_FireIsland_Movement_Player_7:: @ 0x8a4cc2f
	walk_in_place_slow_down
	step_end

OI_FireIsland_Movement_Player_8:: @ 0x8a4cc32
	walk_in_place_slow_up
	step_end

OI_FireIsland_Movement_Player_3:: @ 0x8a4cded
	emote_exclamation_mark
	step_end

OI_FireIsland_Movement_Player_13:: @ 0x8a4cdf0
	walk_in_place_slow_right
	step_end

OI_FireIsland_Movement_Player_14:: @ 0x8a4cdf3
	walk_in_place_slow_left
	step_end

OI_FireIsland_Movement_Player_15:: @ 0x8a4cdf6
	walk_in_place_slow_down
	step_end

OI_FireIsland_Movement_Player_16:: @ 0x8a4cdf9
	walk_in_place_slow_up
	step_end

OI_FireIsland_Movement_Player_4:: @ 0x8a4cfc6
	emote_exclamation_mark
	step_end

OI_FireIsland_Movement_Player_17:: @ 0x8a4cfc9
	walk_in_place_slow_right
	step_end

OI_FireIsland_Movement_Player_18:: @ 0x8a4cfcc
	walk_in_place_slow_left
	step_end

OI_FireIsland_Movement_Player_19:: @ 0x8a4cfcf
	walk_in_place_slow_down
	step_end

OI_FireIsland_Movement_Player_20:: @ 0x8a4cfd2
	walk_in_place_slow_up
	step_end

OI_FireIsland_Text_ThereSeemsToBeA2:: @ 0x8a4c9ab
	.string "There seems to be a secret switch!\n"
	.string "Do you want to press it?$"

OI_FireIsland_Text_TheSwitchHasBeenPressed2:: @ 0x8a4c9e9
	.string "The switch has been pressed\n"
	.string "already!$"

OI_FireIsland_Text_MaybeLater2:: @ 0x8a4ca10
	.string "Maybe later!$"

OI_FireIsland_Text_TheSwitchSeemsToHave2:: @ 0x8a4ca1f
	.string "The switch seems to have triggered\n"
	.string "a small tremor!$"

OI_FireIsland_Text_ThereSeemsToBeA:: @ 0x8a4cb7d
	.string "There seems to be a secret switch!\n"
	.string "Do you want to press it?$"

OI_FireIsland_Text_TheSwitchHasBeenPressed:: @ 0x8a4cbbb
	.string "The switch has been pressed\n"
	.string "already!$"

OI_FireIsland_Text_MaybeLater:: @ 0x8a4cbe2
	.string "Maybe later!$"

OI_FireIsland_Text_TheSwitchSeemsToHave:: @ 0x8a4cbf1
	.string "The switch seems to have triggered\n"
	.string "a small tremor!$"

OI_FireIsland_Text_ThereSeemsToBeA3:: @ 0x8a4cd44
	.string "There seems to be a secret switch!\n"
	.string "Do you want to press it?$"

OI_FireIsland_Text_TheSwitchHasBeenPressed3:: @ 0x8a4cd82
	.string "The switch has been pressed\n"
	.string "already!$"

OI_FireIsland_Text_MaybeLater3:: @ 0x8a4cda9
	.string "Maybe later!$"

OI_FireIsland_Text_TheSwitchSeemsToHave3:: @ 0x8a4cdb8
	.string "The switch seems to have triggered\n"
	.string "a small tremor!$"

OI_FireIsland_Text_ThereSeemsToBeA4:: @ 0x8a4cf1d
	.string "There seems to be a secret switch!\n"
	.string "Do you want to press it?$"

OI_FireIsland_Text_TheSwitchHasBeenPressed4:: @ 0x8a4cf5b
	.string "The switch has been pressed\n"
	.string "already!$"

OI_FireIsland_Text_MaybeLater4:: @ 0x8a4cf82
	.string "Maybe later!$"

OI_FireIsland_Text_TheSwitchSeemsToHave4:: @ 0x8a4cf91
	.string "The switch seems to have triggered\n"
	.string "a small tremor!$"
