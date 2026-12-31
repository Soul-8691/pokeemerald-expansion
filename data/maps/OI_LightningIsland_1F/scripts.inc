OI_LightningIsland_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_LightningIsland_1F_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, OI_LightningIsland_1F_OnLoad
	map_script MAP_SCRIPT_ON_FRAME_TABLE, OI_LightningIsland_1F_OnFrame
	map_script MAP_SCRIPT_ON_RESUME, OI_LightningIsland_1F_OnResume
	.byte 0

OI_LightningIsland_1F_OnFrame::
	map_script_2 VAR_OI_SHAMOUTI_ISLAND, 7, OI_LightningIsland_1F_EventScript_Frame
	.2byte 0

OI_LightningIsland_1F_OnResume:: @ 0x8a3381d
	goto_if_eq VAR_OI_SHAMOUTI_ISLAND, 8, OI_LightningIsland_1F_EventScript_OI_LightningIsland_1F_OnResume_1
	end

OI_LightningIsland_1F_EventScript_OI_LightningIsland_1F_OnResume_1:: @ 0x8a3382a
	savebgm MUS_RG_MT_MOON
	end

OI_LightningIsland_1F_EventScript_ItemTm25:: @ 0x8a33894
	finditem ITEM_TM25
	end

OI_LightningIsland_1F_EventScript_Melody:: @ 0x8a338a1
	msgbox OI_LightningIsland_1F_Text_MelodyYoullHaveToHurry2, MSGBOX_NPC
	end

OI_LightningIsland_1F_OnLoad:: @ 0x8a4de60
	call_if_le VAR_OI_SHAMOUTI_ISLAND, 7, OI_LightningIsland_1F_EventScript_OI_LightningIsland_1F_OnLoad_1
	goto_if_eq VAR_OI_LIGHTNING_ISLAND, 0, OI_LightningIsland_1F_EventScript_OI_LightningIsland_1F_OnLoad_2
	goto_if_eq VAR_OI_LIGHTNING_ISLAND, 1, OI_LightningIsland_1F_EventScript_OI_LightningIsland_1F_OnLoad_3
	goto_if_eq VAR_OI_LIGHTNING_ISLAND, 2, OI_LightningIsland_1F_EventScript_OI_LightningIsland_1F_OnLoad_4
	goto_if_eq VAR_OI_LIGHTNING_ISLAND, 3, OI_LightningIsland_1F_EventScript_OI_LightningIsland_1F_OnLoad_5
	end

OI_LightningIsland_1F_EventScript_OI_LightningIsland_1F_OnLoad_1:: @ 0x8a4de99
	setmetatile 36, 10, 0x297, TRUE
	setmetatile 37, 10, 0x296, TRUE
	setmetatile 37, 11, 0x283, TRUE
	setmetatile 37, 12, 0x283, TRUE
	return

OI_LightningIsland_1F_EventScript_OI_LightningIsland_1F_OnLoad_2:: @ 0x8a4f6d6
	setmetatile 31, 21, 0x288, TRUE
	setmetatile 32, 21, 0x289, TRUE
	setmetatile 33, 21, 0x28a, TRUE
	setmetatile 31, 22, 0x298, TRUE
	setmetatile 32, 22, 0x299, TRUE
	setmetatile 33, 22, 0x29a, TRUE
	setmetatile 22, 17, 0x288, TRUE
	setmetatile 23, 17, 0x289, TRUE
	setmetatile 24, 17, 0x28a, TRUE
	setmetatile 22, 18, 0x298, TRUE
	setmetatile 23, 18, 0x299, TRUE
	setmetatile 24, 18, 0x29a, TRUE
	setmetatile 21, 6, 0x288, TRUE
	setmetatile 22, 6, 0x289, TRUE
	setmetatile 23, 6, 0x289, TRUE
	setmetatile 24, 6, 0x289, TRUE
	setmetatile 25, 6, 0x28a, TRUE
	setmetatile 21, 7, 0x298, TRUE
	setmetatile 22, 7, 0x299, TRUE
	setmetatile 23, 7, 0x299, TRUE
	setmetatile 24, 7, 0x299, TRUE
	setmetatile 25, 7, 0x29a, TRUE
	end

OI_LightningIsland_1F_EventScript_OI_LightningIsland_1F_OnLoad_3:: @ 0x8a4f79e
	setmetatile 22, 17, 0x288, TRUE
	setmetatile 23, 17, 0x289, TRUE
	setmetatile 24, 17, 0x28a, TRUE
	setmetatile 22, 18, 0x298, TRUE
	setmetatile 23, 18, 0x299, TRUE
	setmetatile 24, 18, 0x29a, TRUE
	setmetatile 21, 6, 0x288, TRUE
	setmetatile 22, 6, 0x289, TRUE
	setmetatile 23, 6, 0x289, TRUE
	setmetatile 24, 6, 0x289, TRUE
	setmetatile 25, 6, 0x28a, TRUE
	setmetatile 21, 7, 0x298, TRUE
	setmetatile 22, 7, 0x299, TRUE
	setmetatile 23, 7, 0x299, TRUE
	setmetatile 24, 7, 0x299, TRUE
	setmetatile 25, 7, 0x29a, TRUE
	end

OI_LightningIsland_1F_EventScript_OI_LightningIsland_1F_OnLoad_4:: @ 0x8a4f830
	setmetatile 31, 21, 0x288, TRUE
	setmetatile 32, 21, 0x289, TRUE
	setmetatile 33, 21, 0x28a, TRUE
	setmetatile 31, 22, 0x298, TRUE
	setmetatile 32, 22, 0x299, TRUE
	setmetatile 33, 22, 0x29a, TRUE
	setmetatile 21, 6, 0x288, TRUE
	setmetatile 22, 6, 0x289, TRUE
	setmetatile 23, 6, 0x289, TRUE
	setmetatile 24, 6, 0x289, TRUE
	setmetatile 25, 6, 0x28a, TRUE
	setmetatile 21, 7, 0x298, TRUE
	setmetatile 22, 7, 0x299, TRUE
	setmetatile 23, 7, 0x299, TRUE
	setmetatile 24, 7, 0x299, TRUE
	setmetatile 25, 7, 0x29a, TRUE
	end

OI_LightningIsland_1F_EventScript_OI_LightningIsland_1F_OnLoad_5:: @ 0x8a4f8c2
	setmetatile 21, 6, 0x288, TRUE
	setmetatile 22, 6, 0x289, TRUE
	setmetatile 23, 6, 0x289, TRUE
	setmetatile 24, 6, 0x289, TRUE
	setmetatile 25, 6, 0x28a, TRUE
	setmetatile 21, 7, 0x298, TRUE
	setmetatile 22, 7, 0x299, TRUE
	setmetatile 23, 7, 0x299, TRUE
	setmetatile 24, 7, 0x299, TRUE
	setmetatile 25, 7, 0x29a, TRUE
	end

OI_LightningIsland_1F_EventScript_Sign:: @ 0x8a4f91d
	lockall
	goto_if_eq VAR_OI_LIGHTNING_ISLAND, 1, OI_LightningIsland_1F_EventScript_Sign_1
	goto_if_ge VAR_OI_LIGHTNING_ISLAND, 3, OI_LightningIsland_1F_EventScript_Sign_1
	msgbox OI_LightningIsland_1F_Text_ThereSeemsToBeA, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_LightningIsland_1F_EventScript_Sign_2
	closemessage
	delay 16
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 3, OI_LightningIsland_1F_EventScript_Sign_3
	call_if_eq VAR_TEMP_0, 5, OI_LightningIsland_1F_EventScript_Sign_4
	call_if_eq VAR_TEMP_1, 34, OI_LightningIsland_1F_EventScript_Sign_5
	call_if_eq VAR_TEMP_1, 36, OI_LightningIsland_1F_EventScript_Sign_6
	delay 16
	setvar VAR_0x8004, 1
	setvar VAR_0x8005, 1
	setvar VAR_0x8006, 15
	setvar VAR_0x8007, 2
	special ShakeScreen
	setmetatile 31, 21, 0x281, FALSE
	setmetatile 32, 21, 0x281, FALSE
	setmetatile 33, 21, 0x281, FALSE
	setmetatile 31, 22, 0x281, FALSE
	setmetatile 32, 22, 0x281, FALSE
	setmetatile 33, 22, 0x281, FALSE
	special DrawWholeMapView
	delay 64
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_LightningIsland_1F_Movement_Player_6
	waitmovement 0
	delay 64
	msgbox OI_LightningIsland_1F_Text_TheSwitchSeemsToHave, MSGBOX_AUTOCLOSE
	addvar VAR_OI_LIGHTNING_ISLAND, 1
	releaseall
	end

OI_LightningIsland_1F_EventScript_Sign_1:: @ 0x8a4f9f2
	msgbox OI_LightningIsland_1F_Text_TheSwitchHasBeenPressed, MSGBOX_AUTOCLOSE
	releaseall
	end

OI_LightningIsland_1F_EventScript_Sign_2:: @ 0x8a4f9fd
	msgbox OI_LightningIsland_1F_Text_MaybeLater, MSGBOX_AUTOCLOSE
	releaseall
	end

OI_LightningIsland_1F_EventScript_Sign_3:: @ 0x8a4fa08
	applymovement LOCALID_PLAYER, OI_LightningIsland_1F_Movement_Player_9
	waitmovement 0
	return

OI_LightningIsland_1F_EventScript_Sign_4:: @ 0x8a4fa14
	applymovement LOCALID_PLAYER, OI_LightningIsland_1F_Movement_Player_10
	waitmovement 0
	return

OI_LightningIsland_1F_EventScript_Sign_5:: @ 0x8a4fa20
	applymovement LOCALID_PLAYER, OI_LightningIsland_1F_Movement_Player_11
	waitmovement 0
	return

OI_LightningIsland_1F_EventScript_Sign_6:: @ 0x8a4fa2c
	applymovement LOCALID_PLAYER, OI_LightningIsland_1F_Movement_Player_12
	waitmovement 0
	return

OI_LightningIsland_1F_EventScript_Sign2:: @ 0x8a4faef
	lockall
	goto_if_eq VAR_OI_LIGHTNING_ISLAND, 2, OI_LightningIsland_1F_EventScript_Sign2_1
	goto_if_ge VAR_OI_LIGHTNING_ISLAND, 3, OI_LightningIsland_1F_EventScript_Sign2_1
	msgbox OI_LightningIsland_1F_Text_ThereSeemsToBeA2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_LightningIsland_1F_EventScript_Sign2_2
	closemessage
	delay 16
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 41, OI_LightningIsland_1F_EventScript_Sign2_3
	call_if_eq VAR_TEMP_0, 43, OI_LightningIsland_1F_EventScript_Sign2_4
	call_if_eq VAR_TEMP_1, 20, OI_LightningIsland_1F_EventScript_Sign2_5
	call_if_eq VAR_TEMP_1, 22, OI_LightningIsland_1F_EventScript_Sign2_6
	delay 16
	setvar VAR_0x8004, 1
	setvar VAR_0x8005, 1
	setvar VAR_0x8006, 15
	setvar VAR_0x8007, 2
	special ShakeScreen
	setmetatile 22, 17, 0x281, FALSE
	setmetatile 23, 17, 0x281, FALSE
	setmetatile 24, 17, 0x281, FALSE
	setmetatile 22, 18, 0x281, FALSE
	setmetatile 23, 18, 0x281, FALSE
	setmetatile 24, 18, 0x281, FALSE
	special DrawWholeMapView
	delay 64
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_LightningIsland_1F_Movement_Player_7
	waitmovement 0
	delay 64
	msgbox OI_LightningIsland_1F_Text_TheSwitchSeemsToHave2, MSGBOX_AUTOCLOSE
	addvar VAR_OI_LIGHTNING_ISLAND, 2
	releaseall
	end

OI_LightningIsland_1F_EventScript_Sign2_1:: @ 0x8a4fbc4
	msgbox OI_LightningIsland_1F_Text_TheSwitchHasBeenPressed2, MSGBOX_AUTOCLOSE
	releaseall
	end

OI_LightningIsland_1F_EventScript_Sign2_2:: @ 0x8a4fbcf
	msgbox OI_LightningIsland_1F_Text_MaybeLater2, MSGBOX_AUTOCLOSE
	releaseall
	end

OI_LightningIsland_1F_EventScript_Sign2_3:: @ 0x8a4fbda
	applymovement LOCALID_PLAYER, OI_LightningIsland_1F_Movement_Player_13
	waitmovement 0
	return

OI_LightningIsland_1F_EventScript_Sign2_4:: @ 0x8a4fbe6
	applymovement LOCALID_PLAYER, OI_LightningIsland_1F_Movement_Player_14
	waitmovement 0
	return

OI_LightningIsland_1F_EventScript_Sign2_5:: @ 0x8a4fbf2
	applymovement LOCALID_PLAYER, OI_LightningIsland_1F_Movement_Player_15
	waitmovement 0
	return

OI_LightningIsland_1F_EventScript_Sign2_6:: @ 0x8a4fbfe
	applymovement LOCALID_PLAYER, OI_LightningIsland_1F_Movement_Player_16
	waitmovement 0
	return

OI_LightningIsland_1F_EventScript_Sign3:: @ 0x8a4fcc1
	lockall
	goto_if_ge VAR_OI_LIGHTNING_ISLAND, 4, OI_LightningIsland_1F_EventScript_Sign3_1
	msgbox OI_LightningIsland_1F_Text_ThereSeemsToBeA3, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_LightningIsland_1F_EventScript_Sign3_2
	closemessage
	delay 16
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 38, OI_LightningIsland_1F_EventScript_Sign3_3
	call_if_eq VAR_TEMP_0, 40, OI_LightningIsland_1F_EventScript_Sign3_4
	call_if_eq VAR_TEMP_1, 10, OI_LightningIsland_1F_EventScript_Sign3_5
	call_if_eq VAR_TEMP_1, 12, OI_LightningIsland_1F_EventScript_Sign3_6
	delay 16
	setvar VAR_0x8004, 1
	setvar VAR_0x8005, 1
	setvar VAR_0x8006, 15
	setvar VAR_0x8007, 2
	special ShakeScreen
	setmetatile 21, 6, 0x281, FALSE
	setmetatile 22, 6, 0x281, FALSE
	setmetatile 23, 6, 0x281, FALSE
	setmetatile 24, 6, 0x281, FALSE
	setmetatile 25, 6, 0x281, FALSE
	setmetatile 21, 7, 0x281, FALSE
	setmetatile 22, 7, 0x281, FALSE
	setmetatile 23, 7, 0x281, FALSE
	setmetatile 24, 7, 0x281, FALSE
	setmetatile 25, 7, 0x281, FALSE
	special DrawWholeMapView
	delay 64
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_LightningIsland_1F_Movement_Player_8
	waitmovement 0
	delay 64
	msgbox OI_LightningIsland_1F_Text_TheSwitchSeemsToHave3, MSGBOX_AUTOCLOSE
	setvar VAR_OI_LIGHTNING_ISLAND, 4
	releaseall
	end

OI_LightningIsland_1F_EventScript_Sign3_1:: @ 0x8a4fdaf
	msgbox OI_LightningIsland_1F_Text_TheSwitchHasBeenPressed3, MSGBOX_AUTOCLOSE
	releaseall
	end

OI_LightningIsland_1F_EventScript_Sign3_2:: @ 0x8a4fdba
	msgbox OI_LightningIsland_1F_Text_MaybeLater3, MSGBOX_AUTOCLOSE
	releaseall
	end

OI_LightningIsland_1F_EventScript_Sign3_3:: @ 0x8a4fdc5
	applymovement LOCALID_PLAYER, OI_LightningIsland_1F_Movement_Player_17
	waitmovement 0
	return

OI_LightningIsland_1F_EventScript_Sign3_4:: @ 0x8a4fdd1
	applymovement LOCALID_PLAYER, OI_LightningIsland_1F_Movement_Player_18
	waitmovement 0
	return

OI_LightningIsland_1F_EventScript_Sign3_5:: @ 0x8a4fddd
	applymovement LOCALID_PLAYER, OI_LightningIsland_1F_Movement_Player_19
	waitmovement 0
	return

OI_LightningIsland_1F_EventScript_Sign3_6:: @ 0x8a4fde9
	applymovement LOCALID_PLAYER, OI_LightningIsland_1F_Movement_Player_20
	waitmovement 0
	return

OI_LightningIsland_1F_EventScript_Frame:: @ 0x8a518ae
	setvar VAR_0x8004, 1
	setvar VAR_0x8005, 1
	setvar VAR_0x8006, 288
	setvar VAR_0x8007, 2
	special ShakeScreen
	applymovement LOCALID_PLAYER, OI_LightningIsland_1F_Movement_Player_1
	applymovement 2, OI_LightningIsland_1F_Movement_Player_1
	waitmovement 0
	setvar VAR_0x8006, 4
	special ShakeScreen
	delay 64
	applymovement LOCALID_PLAYER, OI_LightningIsland_1F_Movement_Player_2
	waitmovement 0
	clearflag FLAG_OI_LIGHTNING_ISLAND_MELODY
	addobject 4
	applymovement 4, OI_LightningIsland_1F_Movement_Object4_1
	waitmovement 0
	delay 16
	setvar VAR_0x8006, 8
	setvar VAR_0x8007, 4
	special ShakeScreen
	delay 32
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject 2
	setmetatile 36, 10, 0x2d1, FALSE
	setmetatile 37, 10, 0x2d1, FALSE
	setmetatile 37, 11, 0x281, FALSE
	setmetatile 37, 12, 0x281, FALSE
	setmetatile 22, 17, 0x281, FALSE
	setmetatile 23, 17, 0x281, FALSE
	setmetatile 24, 17, 0x281, FALSE
	setmetatile 22, 18, 0x281, FALSE
	setmetatile 23, 18, 0x281, FALSE
	setmetatile 24, 18, 0x281, FALSE
	setmetatile 31, 21, 0x281, FALSE
	setmetatile 32, 21, 0x281, FALSE
	setmetatile 33, 21, 0x281, FALSE
	setmetatile 31, 22, 0x281, FALSE
	setmetatile 32, 22, 0x281, FALSE
	setmetatile 33, 22, 0x281, FALSE
	special DrawWholeMapView
	fadescreenswapbuffers FADE_FROM_BLACK
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_LightningIsland_1F_Movement_Player_3
	applymovement 4, OI_LightningIsland_1F_Movement_Player_3
	waitmovement 0
	delay 80
	applymovement LOCALID_PLAYER, OI_LightningIsland_1F_Movement_Player_4
	applymovement 4, OI_LightningIsland_1F_Movement_Object4_2
	waitmovement 0
	msgbox OI_LightningIsland_1F_Text_MelodyTheFlyingPalaceFell, MSGBOX_AUTOCLOSE
	applymovement 4, OI_LightningIsland_1F_Movement_Object4_3
	waitmovement 0
	playse SE_PIN
	applymovement 4, OI_LightningIsland_1F_Movement_Player_3
	waitmovement 0
	delay 64
	applymovement 4, OI_LightningIsland_1F_Movement_Object4_2
	waitmovement 0
	msgbox OI_LightningIsland_1F_Text_MelodyWeCrashLandedOn, MSGBOX_AUTOCLOSE
	delay 16
	playmoncry SPECIES_MOLTRES, 5
	waitmoncry
	delay 16
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_LightningIsland_1F_Movement_Player_5
	applymovement 4, OI_LightningIsland_1F_Movement_Player_5
	waitmovement 0
	delay 64
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_LightningIsland_1F_Movement_Camera_1
	waitmovement 0
	addobject 5
	playmoncry SPECIES_MOLTRES, 5
	waitmoncry
	applymovement 5, OI_LightningIsland_1F_Movement_Object5_1
	delay 80
	addobject 6
	playmoncry SPECIES_ZAPDOS, 5
	waitmoncry
	applymovement 6, OI_LightningIsland_1F_Movement_Object5_1
	delay 80
	addobject 7
	playmoncry SPECIES_ARTICUNO, 5
	waitmoncry
	applymovement 7, OI_LightningIsland_1F_Movement_Object5_1
	waitmovement 0
	removeobject 5
	removeobject 6
	removeobject 7
	applymovement LOCALID_CAMERA, OI_LightningIsland_1F_Movement_Camera_2
	waitmovement 0
	special RemoveCameraObject
	delay 16
	applymovement LOCALID_PLAYER, OI_LightningIsland_1F_Movement_Player_4
	applymovement 4, OI_LightningIsland_1F_Movement_Object4_2
	waitmovement 0
	msgbox OI_LightningIsland_1F_Text_MelodyYoullHaveToHurry, MSGBOX_AUTOCLOSE
	fadedefaultbgm
	setobjectxyperm 4, 34, 12
	setobjectmovementtype 4, MOVEMENT_TYPE_WANDER_AROUND
	setescapewarp MAP_OI_SHAMOUTI_ISLAND, 6, 60
	setvar VAR_OI_LIGHTNING_ISLAND, 3
	setvar VAR_OI_SHAMOUTI_ISLAND, 8
	end

OI_LightningIsland_1F_OnTransition:: @ 0x8a51f17
	call_if_eq VAR_OI_SHAMOUTI_ISLAND, 7, OI_LightningIsland_1F_EventScript_OI_LightningIsland_1F_OnTransition_1
	call_if_ge VAR_OI_SHAMOUTI_ISLAND, 8, OI_LightningIsland_1F_EventScript_OI_LightningIsland_1F_OnTransition_2
	goto_if_eq VAR_OI_SHAMOUTI_ISLAND, 11, OI_LightningIsland_1F_EventScript_OI_LightningIsland_1F_OnTransition_3
	goto_if_eq VAR_OI_SHAMOUTI_ISLAND, 12, OI_LightningIsland_1F_EventScript_OI_LightningIsland_1F_OnTransition_3
	setdynamicwarp MAP_OI_SHAMOUTI_ISLAND, 6, 6, 59
	end

OI_LightningIsland_1F_EventScript_OI_LightningIsland_1F_OnTransition_1:: @ 0x8a51f4d
	savebgm MUS_RG_VICTORY_ROAD
	return

OI_LightningIsland_1F_EventScript_OI_LightningIsland_1F_OnTransition_2:: @ 0x8a51f52
	setobjectxyperm 4, 34, 12
	setobjectmovementtype 4, MOVEMENT_TYPE_WANDER_AROUND
	return

OI_LightningIsland_1F_EventScript_OI_LightningIsland_1F_OnTransition_3:: @ 0x8a51f5f
	setdynamicwarp MAP_OI_SHAMOUTI_ISLAND_SHRINE_EXTERIOR, 3, 6, 39
	setescapewarp MAP_OI_SHAMOUTI_ISLAND_SHRINE_EXTERIOR, 6, 40
	end

OI_LightningIsland_1F_Movement_Player_6:: @ 0x8a4fae1
	emote_exclamation_mark
	step_end

OI_LightningIsland_1F_Movement_Player_9:: @ 0x8a4fae4
	walk_in_place_slow_right
	step_end

OI_LightningIsland_1F_Movement_Player_10:: @ 0x8a4fae7
	walk_in_place_slow_left
	step_end

OI_LightningIsland_1F_Movement_Player_11:: @ 0x8a4faea
	walk_in_place_slow_down
	step_end

OI_LightningIsland_1F_Movement_Player_12:: @ 0x8a4faed
	walk_in_place_slow_up
	step_end

OI_LightningIsland_1F_Movement_Player_7:: @ 0x8a4fcb3
	emote_exclamation_mark
	step_end

OI_LightningIsland_1F_Movement_Player_13:: @ 0x8a4fcb6
	walk_in_place_slow_right
	step_end

OI_LightningIsland_1F_Movement_Player_14:: @ 0x8a4fcb9
	walk_in_place_slow_left
	step_end

OI_LightningIsland_1F_Movement_Player_15:: @ 0x8a4fcbc
	walk_in_place_slow_down
	step_end

OI_LightningIsland_1F_Movement_Player_16:: @ 0x8a4fcbf
	walk_in_place_slow_up
	step_end

OI_LightningIsland_1F_Movement_Player_8:: @ 0x8a4fe9e
	emote_exclamation_mark
	step_end

OI_LightningIsland_1F_Movement_Player_17:: @ 0x8a4fea1
	walk_in_place_slow_right
	step_end

OI_LightningIsland_1F_Movement_Player_18:: @ 0x8a4fea4
	walk_in_place_slow_left
	step_end

OI_LightningIsland_1F_Movement_Player_19:: @ 0x8a4fea7
	walk_in_place_slow_down
	step_end

OI_LightningIsland_1F_Movement_Player_20:: @ 0x8a4feaa
	walk_in_place_slow_up
	step_end

OI_LightningIsland_1F_Movement_Player_1:: @ 0x8a51bfd
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

OI_LightningIsland_1F_Movement_Player_2:: @ 0x8a51c07
	set_invisible
	walk_slow_stairs_down
	set_visible
	walk_down
	walk_down
	walk_left
	face_up
	step_end

OI_LightningIsland_1F_Movement_Object4_1:: @ 0x8a51c10
	walk_down
	walk_down
	face_up
	step_end

OI_LightningIsland_1F_Movement_Player_3:: @ 0x8a51c15
	emote_exclamation_mark
	step_end

OI_LightningIsland_1F_Movement_Player_4:: @ 0x8a51c18
	face_right
	step_end

OI_LightningIsland_1F_Movement_Object4_2:: @ 0x8a51c1b
	walk_in_place_left
	step_end

OI_LightningIsland_1F_Movement_Object4_3:: @ 0x8a51c1e
	delay_16
	delay_16
	face_down
	delay_16
	delay_16
	face_right
	delay_16
	delay_16
	face_up
	delay_16
	delay_16
	face_left
	delay_16
	delay_16
	step_end

OI_LightningIsland_1F_Movement_Player_5:: @ 0x8a51c2e
	emote_exclamation_mark
	face_up
	step_end

OI_LightningIsland_1F_Movement_Object5_1:: @ 0x8a51c32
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
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

OI_LightningIsland_1F_Movement_Camera_1:: @ 0x8a51c46
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	step_end

OI_LightningIsland_1F_Movement_Camera_2:: @ 0x8a51c50
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	step_end

OI_LightningIsland_1F_Text_ThereSeemsToBeA:: @ 0x8a4fa38
	.string "There seems to be a secret switch!\n"
	.string "Do you want to press it?$"

OI_LightningIsland_1F_Text_TheSwitchHasBeenPressed:: @ 0x8a4fa76
	.string "The switch has been pressed\n"
	.string "already!$"

OI_LightningIsland_1F_Text_MaybeLater:: @ 0x8a4fa9d
	.string "Maybe later!$"

OI_LightningIsland_1F_Text_TheSwitchSeemsToHave:: @ 0x8a4faac
	.string "The switch seems to have triggered\n"
	.string "a small tremor!$"

OI_LightningIsland_1F_Text_ThereSeemsToBeA2:: @ 0x8a4fc0a
	.string "There seems to be a secret switch!\n"
	.string "Do you want to press it?$"

OI_LightningIsland_1F_Text_TheSwitchHasBeenPressed2:: @ 0x8a4fc48
	.string "The switch has been pressed\n"
	.string "already!$"

OI_LightningIsland_1F_Text_MaybeLater2:: @ 0x8a4fc6f
	.string "Maybe later!$"

OI_LightningIsland_1F_Text_TheSwitchSeemsToHave2:: @ 0x8a4fc7e
	.string "The switch seems to have triggered\n"
	.string "a small tremor!$"

OI_LightningIsland_1F_Text_ThereSeemsToBeA3:: @ 0x8a4fdf5
	.string "There seems to be a secret switch!\n"
	.string "Do you want to press it?$"

OI_LightningIsland_1F_Text_TheSwitchHasBeenPressed3:: @ 0x8a4fe33
	.string "The switch has been pressed\n"
	.string "already!$"

OI_LightningIsland_1F_Text_MaybeLater3:: @ 0x8a4fe5a
	.string "Maybe later!$"

OI_LightningIsland_1F_Text_TheSwitchSeemsToHave3:: @ 0x8a4fe69
	.string "The switch seems to have triggered\n"
	.string "a small tremor!$"

OI_LightningIsland_1F_Text_MelodyYoullHaveToHurry2:: @ 0x8a4ffa4
	.string "MELODY: You’ll have to hurry with\n"
	.string "getting the LIGHTNING SPHERE!$"

OI_LightningIsland_1F_Text_MelodyTheFlyingPalaceFell:: @ 0x8a51abf
	.string "{COLOR RED}MELODY: The flying palace fell\n"
	.string "down that ravine!\p"
	.string "What will have happened to\n"
	.string "LAWRENCE III...$"

OI_LightningIsland_1F_Text_MelodyWeCrashLandedOn:: @ 0x8a51b20
	.string "{COLOR RED}MELODY: We crash landed on\n"
	.string "LIGHTNING ISLAND.\p"
	.string "You should be able to find the\n"
	.string "LIGHTNING SPHERE here!$"

OI_LightningIsland_1F_Text_MelodyYoullHaveToHurry:: @ 0x8a51b88
	.string "{COLOR RED}MELODY: You’ll have to hurry!\p"
	.string "The battle between the legendary\n"
	.string "bird trio will wreak destruction\l"
	.string "upon the world!$"
