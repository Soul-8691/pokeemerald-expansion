OI_TrovitaIsland_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_TrovitaIsland_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, OI_TrovitaIsland_OnFrame
	.byte 0

OI_TrovitaIsland_OnFrame::
	map_script_2 VAR_OI_STORYLINE, 35, OI_TrovitaIsland_EventScript_Frame
	.2byte 0

OI_TrovitaIsland_EventScript_CrushGirl:: @ 0x8999c47
	goto_if_set FLAG_BADGE05_GET, OI_TrovitaIsland_EventScript_CrushGirl_1
	msgbox OI_TrovitaIsland_Text_TrovitaIslandHasANice, MSGBOX_NPC
	end

OI_TrovitaIsland_EventScript_CrushGirl_1:: @ 0x8999c5a
	msgbox OI_TrovitaIsland_Text_AGymBattleInThe, MSGBOX_NPC
	end

OI_TrovitaIsland_EventScript_ItemTm17:: @ 0x89b00ac
	finditem ITEM_TM17
	end

OI_TrovitaIsland_EventScript_Youngster:: @ 0x89b00b9
	msgbox OI_TrovitaIsland_Text_HaveYouSeenTheSteep, MSGBOX_NPC
	end

OI_TrovitaIsland_EventScript_Sign:: @ 0x89b0134
	msgbox OI_TrovitaIsland_Text_TrovitaIslandTheSmallRocky, MSGBOX_SIGN
	end

OI_TrovitaIsland_EventScript_Sign3:: @ 0x89b0166
	msgbox OI_TrovitaIsland_Text_TrovitaRiver, MSGBOX_SIGN
	end

OI_TrovitaIsland_EventScript_Sign2:: @ 0x89b017f
	msgbox OI_TrovitaIsland_Text_TrovitaIslandPokemonGymLeader, MSGBOX_SIGN
	end

OI_TrovitaIsland_OnTransition:: @ 0x8a3e805
	callnative OI_ClearNextWildMonShiny
	setworldmapflag FLAG_WORLD_MAP_OI_TROVITA_ISLAND
	goto_if_eq VAR_OI_STORYLINE, 33, OI_TrovitaIsland_EventScript_OI_TrovitaIsland_OnTransition_1
	goto_if_set FLAG_BADGE05_GET, OI_TrovitaIsland_EventScript_OI_TrovitaIsland_OnTransition_2
	end

OI_TrovitaIsland_EventScript_OI_TrovitaIsland_OnTransition_1:: @ 0x8a3e824
	setflag FLAG_OI_TROVITA_ISLAND_NPC
	setvar VAR_OI_STORYLINE, 34
	end

OI_TrovitaIsland_EventScript_OI_TrovitaIsland_OnTransition_2:: @ 0x8a3e82e
	checkitem ITEM_OI_WHIRLPULLER
	goto_if_eq VAR_RESULT, 0, OI_TrovitaIsland_EventScript_OI_TrovitaIsland_OnTransition_3
	end

OI_TrovitaIsland_EventScript_OI_TrovitaIsland_OnTransition_3:: @ 0x8a3e840
	setobjectxyperm 2, 17, 23
	setobjectmovementtype 2, MOVEMENT_TYPE_FACE_DOWN
	end

OI_TrovitaIsland_EventScript_OldWoman:: @ 0x8a5f4bb
	lock
	faceplayer
	goto_if_set FLAG_BADGE05_GET, OI_TrovitaIsland_EventScript_OldWoman_1
	msgbox OI_TrovitaIsland_Text_HaveYouBattledOurLocal, MSGBOX_AUTOCLOSE
	release
	end

OI_TrovitaIsland_EventScript_OldWoman_1:: @ 0x8a6780f
	checkitem ITEM_OI_WHIRLPULLER
	goto_if_eq VAR_RESULT, 1, OI_TrovitaIsland_EventScript_OldWoman_2
	msgbox OI_TrovitaIsland_Text_WhoaIsThatTheSpike
	giveitem ITEM_OI_WHIRLPULLER
	msgbox OI_TrovitaIsland_Text_WithThatWhirlpullerYoullBe, MSGBOX_AUTOCLOSE
	release
	end

OI_TrovitaIsland_EventScript_OldWoman_2:: @ 0x8a6783e
	msgbox OI_TrovitaIsland_Text_YouveDoneAVeryGood, MSGBOX_AUTOCLOSE
	release
	end

OI_TrovitaIsland_EventScript_Frame:: @ 0x8a788b9
	clearflag FLAG_OI_PROFESSOR_IVY_BROCK
	setvar VAR_OI_STORYLINE, 34
	delay 16
	applymovement 4, OI_TrovitaIsland_Movement_Object4_1
	waitmovement 0
	msgbox OI_TrovitaIsland_Text_RudyFollowMeToThe, MSGBOX_AUTOCLOSE
	applymovement 4, OI_TrovitaIsland_Movement_Object4_2
	applymovement LOCALID_PLAYER, OI_TrovitaIsland_Movement_Player_1
	waitmovement 0
	delay 64
	applymovement LOCALID_PLAYER, OI_TrovitaIsland_Movement_Player_2
	applymovement 4, OI_TrovitaIsland_Movement_Object4_3
	waitmovement 0
	msgbox OI_TrovitaIsland_Text_RudyWithThisBalloonWell, MSGBOX_AUTOCLOSE
	delay 32
	msgbox OI_TrovitaIsland_Text_HeyHey, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 4, OI_TrovitaIsland_Movement_Object4_4
	applymovement LOCALID_PLAYER, OI_TrovitaIsland_Movement_Object4_4
	waitmovement 0
	delay 64
	applymovement 6, OI_TrovitaIsland_Movement_Object6_1
	applymovement 7, OI_TrovitaIsland_Movement_Object6_1
	waitmovement 0
	delay 16
	applymovement 7, OI_TrovitaIsland_Movement_Object4_1
	waitmovement 0
	msgbox OI_TrovitaIsland_Text_TraceyGoodJobYoureAbout, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 6, OI_TrovitaIsland_Movement_Object4_1
	waitmovement 0
	msgbox OI_TrovitaIsland_Text_MistyWeWouldLoveTo, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 4, OI_TrovitaIsland_Movement_Object4_5
	waitmovement 0
	msgbox OI_TrovitaIsland_Text_RudyThatsNoProblemWe, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 6, OI_TrovitaIsland_Movement_Object6_2
	applymovement 7, OI_TrovitaIsland_Movement_Object6_2
	waitmovement 0
	delay 80
	applymovement 4, OI_TrovitaIsland_Movement_Object4_6
	applymovement 6, OI_TrovitaIsland_Movement_Object6_3
	applymovement 7, OI_TrovitaIsland_Movement_Object7_1
	applymovement LOCALID_PLAYER, OI_TrovitaIsland_Movement_Player_3
	waitmovement 0
	playse SE_EXIT
	waitse
	applymovement 7, OI_TrovitaIsland_Movement_Object7_2
	applymovement 6, OI_TrovitaIsland_Movement_Object6_4
	waitmovement 0
	playse SE_EXIT
	waitse
	applymovement 7, OI_TrovitaIsland_Movement_Object6_4
	waitmovement 0
	playse SE_EXIT
	waitse
	applymovement 4, OI_TrovitaIsland_Movement_Object4_7
	waitmovement 0
	playse SE_EXIT
	waitse
	applymovement 4, OI_TrovitaIsland_Movement_Object4_8
	applymovement 6, OI_TrovitaIsland_Movement_Object4_8
	applymovement 7, OI_TrovitaIsland_Movement_Object4_8
	applymovement LOCALID_PLAYER, OI_TrovitaIsland_Movement_Object4_8
	waitmovement 0
	delay 64
	applymovement 4, OI_TrovitaIsland_Movement_Object4_9
	applymovement 5, OI_TrovitaIsland_Movement_Object4_9
	applymovement 6, OI_TrovitaIsland_Movement_Object4_9
	applymovement 7, OI_TrovitaIsland_Movement_Object4_9
	applymovement LOCALID_PLAYER, OI_TrovitaIsland_Movement_Object4_9
	waitmovement 0
	delay 32
	applymovement 4, OI_TrovitaIsland_Movement_Object4_10
	waitmovement 0
	playse SE_EXIT
	applymovement 4, OI_TrovitaIsland_Movement_Object4_11
	waitmovement 0
	waitse
	applymovement 4, OI_TrovitaIsland_Movement_Object4_12
	waitmovement 0
	delay 16
	applymovement 7, OI_TrovitaIsland_Movement_Object4_10
	waitmovement 0
	playse SE_EXIT
	applymovement 7, OI_TrovitaIsland_Movement_Object4_11
	waitmovement 0
	waitse
	applymovement 7, OI_TrovitaIsland_Movement_Object7_3
	waitmovement 0
	delay 16
	applymovement 6, OI_TrovitaIsland_Movement_Object4_10
	waitmovement 0
	playse SE_EXIT
	applymovement 6, OI_TrovitaIsland_Movement_Object4_11
	waitmovement 0
	waitse
	applymovement 6, OI_TrovitaIsland_Movement_Object6_5
	waitmovement 0
	delay 16
	applymovement LOCALID_PLAYER, OI_TrovitaIsland_Movement_Object4_10
	waitmovement 0
	playse SE_EXIT
	applymovement LOCALID_PLAYER, OI_TrovitaIsland_Movement_Object4_11
	waitmovement 0
	waitse
	delay 16
	applymovement 4, OI_TrovitaIsland_Movement_Object4_13
	waitmovement 0
	msgbox OI_TrovitaIsland_Text_RudyLetsAllTakeOur, MSGBOX_AUTOCLOSE
	delay 16
	special SpawnCameraObject
	applymovement 4, OI_TrovitaIsland_Movement_Object4_14
	applymovement 5, OI_TrovitaIsland_Movement_Object5_1
	applymovement 6, OI_TrovitaIsland_Movement_Object6_6
	applymovement 7, OI_TrovitaIsland_Movement_Object7_4
	applymovement LOCALID_PLAYER, OI_TrovitaIsland_Movement_Player_4
	applymovement LOCALID_CAMERA, OI_TrovitaIsland_Movement_Camera_1
	waitmovement 6
	special RemoveCameraObject
	delay 32
	applymovement 4, OI_TrovitaIsland_Movement_Object4_13
	waitmovement 0
	msgbox OI_TrovitaIsland_Text_RudyTheseCliffsFormedYears, MSGBOX_AUTOCLOSE
	delay 16
	setflag FLAG_OI_TROVITA_ISLAND_NPC
	trainerbattle_no_intro TRAINER_OI_RUDY, OI_TrovitaIsland_Text_OutstandingBattleYouveShownYou
	delay 64
	setflag FLAG_BADGE05_GET
	special SpawnCameraObject
	applymovement LOCALID_PLAYER, OI_TrovitaIsland_Movement_Player_5
	applymovement 4, OI_TrovitaIsland_Movement_Object4_15
	waitmovement 0
	special RemoveCameraObject
	delay 16
	applymovement 4, OI_TrovitaIsland_Movement_Object4_13
	waitmovement 0
	msgbox OI_TrovitaIsland_Text_TheSpikeShellBadgeSlightly
	giveitem ITEM_TM29
	msgbox OI_TrovitaIsland_Text_Tm29ContainsPsychicWhatsIn, MSGBOX_AUTOCLOSE
	delay 32
	applymovement 4, OI_TrovitaIsland_Movement_Object4_1
	waitmovement 0
	msgbox OI_TrovitaIsland_Text_RudyIThinkWeveSpent, MSGBOX_AUTOCLOSE
	applymovement 6, OI_TrovitaIsland_Movement_Object4_5
	applymovement 7, OI_TrovitaIsland_Movement_Object4_5
	waitmovement 0
	msgbox OI_TrovitaIsland_Text_TraceyGoodIdeaMistyGood, MSGBOX_AUTOCLOSE
	applymovement 4, OI_TrovitaIsland_Movement_Object4_16
	applymovement 5, OI_TrovitaIsland_Movement_Object5_2
	applymovement 6, OI_TrovitaIsland_Movement_Object6_7
	applymovement 7, OI_TrovitaIsland_Movement_Object7_5
	applymovement LOCALID_PLAYER, OI_TrovitaIsland_Movement_Player_6
	waitmovement 5
	delay 32
	playse SE_EXIT
	applymovement 6, OI_TrovitaIsland_Movement_Object6_8
	waitmovement 0
	waitse
	applymovement 7, OI_TrovitaIsland_Movement_Object7_6
	waitmovement 0
	playse SE_EXIT
	applymovement 7, OI_TrovitaIsland_Movement_Object6_8
	waitmovement 0
	waitse
	applymovement LOCALID_PLAYER, OI_TrovitaIsland_Movement_Player_7
	waitmovement 0
	playse SE_EXIT
	applymovement LOCALID_PLAYER, OI_TrovitaIsland_Movement_Object6_8
	waitmovement 0
	waitse
	applymovement 4, OI_TrovitaIsland_Movement_Object4_17
	waitmovement 0
	playse SE_EXIT
	applymovement 4, OI_TrovitaIsland_Movement_Object6_8
	waitmovement 0
	waitse
	applymovement 4, OI_TrovitaIsland_Movement_Object4_17
	applymovement 6, OI_TrovitaIsland_Movement_Object4_17
	applymovement 7, OI_TrovitaIsland_Movement_Object4_17
	applymovement LOCALID_PLAYER, OI_TrovitaIsland_Movement_Object4_17
	waitmovement 0
	delay 16
	applymovement 4, OI_TrovitaIsland_Movement_Object4_18
	applymovement 5, OI_TrovitaIsland_Movement_Object4_18
	applymovement 6, OI_TrovitaIsland_Movement_Object4_18
	applymovement 7, OI_TrovitaIsland_Movement_Object4_18
	applymovement LOCALID_PLAYER, OI_TrovitaIsland_Movement_Object4_18
	waitmovement 0
	delay 32
	applymovement 6, OI_TrovitaIsland_Movement_Object6_9
	waitmovement 0
	playse SE_EXIT
	applymovement 6, OI_TrovitaIsland_Movement_Object6_10
	waitmovement 0
	waitse
	applymovement 6, OI_TrovitaIsland_Movement_Object6_11
	waitmovement 0
	applymovement 7, OI_TrovitaIsland_Movement_Object6_9
	waitmovement 0
	playse SE_EXIT
	applymovement 7, OI_TrovitaIsland_Movement_Object6_10
	waitmovement 0
	waitse
	applymovement 7, OI_TrovitaIsland_Movement_Object7_7
	waitmovement 0
	applymovement LOCALID_PLAYER, OI_TrovitaIsland_Movement_Object6_9
	waitmovement 0
	playse SE_EXIT
	applymovement LOCALID_PLAYER, OI_TrovitaIsland_Movement_Object6_10
	waitmovement 0
	waitse
	applymovement LOCALID_PLAYER, OI_TrovitaIsland_Movement_Player_8
	waitmovement 0
	applymovement 4, OI_TrovitaIsland_Movement_Object6_9
	waitmovement 0
	playse SE_EXIT
	applymovement 4, OI_TrovitaIsland_Movement_Object6_10
	waitmovement 0
	waitse
	applymovement 4, OI_TrovitaIsland_Movement_Object4_19
	waitmovement 0
	delay 16
	applymovement 6, OI_TrovitaIsland_Movement_Object4_1
	waitmovement 0
	msgbox OI_TrovitaIsland_Text_MistyThanksRudyItWas, MSGBOX_AUTOCLOSE
	applymovement 7, OI_TrovitaIsland_Movement_Object4_1
	waitmovement 0
	msgbox OI_TrovitaIsland_Text_TraceyIndeedThatWasOne, MSGBOX_AUTOCLOSE
	applymovement 4, OI_TrovitaIsland_Movement_Object4_5
	waitmovement 0
	msgbox OI_TrovitaIsland_Text_RudyItWasMyPleasure, MSGBOX_AUTOCLOSE
	applymovement 6, OI_TrovitaIsland_Movement_Object4_1
	waitmovement 0
	msgbox OI_TrovitaIsland_Text_MistyWellBeHeadingNorth, MSGBOX_AUTOCLOSE
	applymovement 7, OI_TrovitaIsland_Movement_Object4_1
	waitmovement 0
	msgbox OI_TrovitaIsland_Text_TraceyTheFourthAndLast, MSGBOX_AUTOCLOSE
	applymovement 6, OI_TrovitaIsland_Movement_Object4_1
	applymovement 7, OI_TrovitaIsland_Movement_Object4_1
	waitmovement 0
	msgbox OI_TrovitaIsland_Text_MistySeeYaTraceySee, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PLAYER, OI_TrovitaIsland_Movement_Player_9
	applymovement 6, OI_TrovitaIsland_Movement_Object6_12
	applymovement 7, OI_TrovitaIsland_Movement_Object7_8
	waitmovement 0
	removeobject 6
	removeobject 7
	applymovement 4, OI_TrovitaIsland_Movement_Object4_20
	waitmovement 0
	msgbox OI_TrovitaIsland_Text_RudyPfewWhatABeauty, MSGBOX_AUTOCLOSE
	waitmovement 0
	playse SE_PIN
	applymovement 4, OI_TrovitaIsland_Movement_Object4_21
	waitmovement 0
	delay 80
	applymovement 4, OI_TrovitaIsland_Movement_Object4_22
	waitmovement 0
	msgbox OI_TrovitaIsland_Text_RudyGoodLuckOnYour, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 4, OI_TrovitaIsland_Movement_Object4_23
	waitmovement 0
	opendoor 29, 22
	waitdooranim
	applymovement 4, OI_TrovitaIsland_Movement_Object4_24
	waitmovement 0
	removeobject 4
	closedoor 29, 22
	waitdooranim
	setobjectxyperm 2, 17, 23
	setobjectmovementtype 2, MOVEMENT_TYPE_FACE_DOWN
	setvar VAR_OI_STORYLINE, 36
	end

OI_TrovitaIsland_Movement_Object4_1:: @ 0x8a7941b
	walk_in_place_up
	step_end

OI_TrovitaIsland_Movement_Object4_2:: @ 0x8a7941e
	walk_right
	walk_right
	walk_right
	walk_right
	face_up
	step_end

OI_TrovitaIsland_Movement_Player_1:: @ 0x8a79425
	walk_down
	walk_right
	walk_right
	walk_right
	face_up
	step_end

OI_TrovitaIsland_Movement_Player_2:: @ 0x8a7942c
	face_right
	step_end

OI_TrovitaIsland_Movement_Object4_3:: @ 0x8a7942f
	face_left
	walk_in_place_left
	step_end

OI_TrovitaIsland_Movement_Object4_4:: @ 0x8a79433
	emote_exclamation_mark
	face_down
	step_end

OI_TrovitaIsland_Movement_Object6_1:: @ 0x8a79437
	walk_up
	walk_up
	walk_left
	walk_left
	walk_up
	walk_up
	walk_up
	step_end

OI_TrovitaIsland_Movement_Object4_5:: @ 0x8a79440
	walk_in_place_down
	step_end

OI_TrovitaIsland_Movement_Object6_2:: @ 0x8a79443
	emote_heart
	step_end

OI_TrovitaIsland_Movement_Object4_6:: @ 0x8a79446
	delay_16
	face_up
	step_end

OI_TrovitaIsland_Movement_Object6_3:: @ 0x8a7944a
	walk_up
	walk_up
	step_end

OI_TrovitaIsland_Movement_Object7_1:: @ 0x8a7944e
	walk_left
	walk_up
	step_end

OI_TrovitaIsland_Movement_Player_3:: @ 0x8a79452
	walk_up
	walk_right
	walk_in_place_slow_up
	set_invisible
	step_end

OI_TrovitaIsland_Movement_Object7_2:: @ 0x8a79458
	walk_up
	step_end

OI_TrovitaIsland_Movement_Object6_4:: @ 0x8a7945b
	walk_right
	walk_in_place_slow_up
	set_invisible
	step_end

OI_TrovitaIsland_Movement_Object4_7:: @ 0x8a79460
	walk_up
	walk_in_place_slow_up
	set_invisible
	step_end

OI_TrovitaIsland_Movement_Object4_8:: @ 0x8a79465
	walk_slow_stairs_up
	step_end

OI_TrovitaIsland_Movement_Object4_9:: @ 0x8a79468
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_up
	walk_slow_up
	walk_slow_right
	walk_slow_right
	step_end

OI_TrovitaIsland_Movement_Object4_10:: @ 0x8a7947a
	walk_right
	step_end

OI_TrovitaIsland_Movement_Object4_11:: @ 0x8a7947d
	set_visible
	walk_in_place_right
	step_end

OI_TrovitaIsland_Movement_Object4_12:: @ 0x8a79481
	walk_right
	walk_right
	face_left
	step_end

OI_TrovitaIsland_Movement_Object7_3:: @ 0x8a79486
	walk_up
	face_right
	step_end

OI_TrovitaIsland_Movement_Object6_5:: @ 0x8a7948a
	walk_down
	face_right
	step_end

OI_TrovitaIsland_Movement_Object4_13:: @ 0x8a7948e
	walk_in_place_left
	step_end

OI_TrovitaIsland_Movement_Object4_14:: @ 0x8a79491
	walk_right
	walk_right
	face_left
	step_end

OI_TrovitaIsland_Movement_Object5_1:: @ 0x8a79496
	walk_slow_stairs_up
	walk_up
	walk_slow_stairs_up
	walk_slow_stairs_left
	walk_left
	walk_slow_stairs_left
	face_down
	step_end

OI_TrovitaIsland_Movement_Object6_6:: @ 0x8a7949f
	delay_16
	walk_up
	walk_up
	walk_up
	walk_right
	walk_right
	face_down
	step_end

OI_TrovitaIsland_Movement_Object7_4:: @ 0x8a794a8
	delay_16
	walk_up
	walk_right
	walk_right
	walk_right
	face_down
	step_end

OI_TrovitaIsland_Movement_Player_4:: @ 0x8a794b0
	delay_16
	walk_right
	step_end

OI_TrovitaIsland_Movement_Player_5:: @ 0x8a794b4
	walk_right
	step_end

OI_TrovitaIsland_Movement_Object4_15:: @ 0x8a794b7
	walk_left
	step_end

OI_TrovitaIsland_Movement_Object4_16:: @ 0x8a794ba
	delay_16
	walk_left
	walk_left
	step_end

OI_TrovitaIsland_Movement_Object5_2:: @ 0x8a794bf
	walk_slow_stairs_down
	walk_slow_down
	walk_slow_stairs_down
	walk_slow_stairs_right
	walk_slow_right
	walk_slow_stairs_right
	step_end

OI_TrovitaIsland_Movement_Object6_7:: @ 0x8a794c7
	delay_16
	walk_left
	walk_left
	walk_down
	walk_down
	face_left
	step_end

OI_TrovitaIsland_Movement_Object7_5:: @ 0x8a794cf
	delay_16
	walk_left
	walk_left
	walk_left
	walk_down
	face_left
	step_end

OI_TrovitaIsland_Movement_Player_6:: @ 0x8a794d7
	delay_16
	walk_left
	walk_left
	walk_down
	face_left
	step_end

OI_TrovitaIsland_Movement_Object6_8:: @ 0x8a794de
	walk_in_place_slow_left
	set_invisible
	step_end

OI_TrovitaIsland_Movement_Object7_6:: @ 0x8a794e2
	walk_down
	face_left
	step_end

OI_TrovitaIsland_Movement_Player_7:: @ 0x8a794e6
	walk_up
	face_left
	step_end

OI_TrovitaIsland_Movement_Object4_17:: @ 0x8a794ea
	walk_left
	step_end

OI_TrovitaIsland_Movement_Object4_18:: @ 0x8a794ed
	walk_slow_left
	walk_slow_left
	walk_slow_down
	walk_slow_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

OI_TrovitaIsland_Movement_Object6_9:: @ 0x8a794ff
	walk_down
	step_end

OI_TrovitaIsland_Movement_Object6_10:: @ 0x8a79502
	set_visible
	walk_in_place_fast_down
	step_end

OI_TrovitaIsland_Movement_Object6_11:: @ 0x8a79506
	walk_down
	walk_down
	face_up
	step_end

OI_TrovitaIsland_Movement_Object7_7:: @ 0x8a7950b
	walk_down
	walk_left
	walk_down
	face_up
	step_end

OI_TrovitaIsland_Movement_Player_8:: @ 0x8a79511
	walk_left
	walk_down
	step_end

OI_TrovitaIsland_Movement_Object4_19:: @ 0x8a79515
	walk_down
	step_end

OI_TrovitaIsland_Movement_Player_9:: @ 0x8a79518
	delay_16
	delay_16
	delay_16
	delay_16
	face_left
	step_end

OI_TrovitaIsland_Movement_Object6_12:: @ 0x8a7951f
	face_down
	walk_down
	walk_left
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

OI_TrovitaIsland_Movement_Object7_8:: @ 0x8a7952d
	face_down
	delay_16
	delay_16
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

OI_TrovitaIsland_Movement_Object4_20:: @ 0x8a7953b
	walk_down
	walk_left
	walk_left
	walk_left
	step_end

OI_TrovitaIsland_Movement_Object4_21:: @ 0x8a79541
	face_right
	emote_exclamation_mark
	step_end

OI_TrovitaIsland_Movement_Object4_22:: @ 0x8a79545
	walk_up
	walk_right
	delay_16
	walk_in_place_right
	step_end

OI_TrovitaIsland_Movement_Object4_23:: @ 0x8a7954b
	walk_left
	walk_left
	walk_up
	step_end

OI_TrovitaIsland_Movement_Object4_24:: @ 0x8a79550
	walk_up
	step_end

OI_TrovitaIsland_Movement_Camera_1:: @ 0x8a79553
	walk_slow_stairs_right
	walk_slow_stairs_right
	step_end

OI_TrovitaIsland_Text_TrovitaIslandHasANice:: @ 0x8999e1e
	.string "TROVITA ISLAND has a nice POKéMON\n"
	.string "GYM building, doesn’t it?\p"
	.string "A GYM battle in there must feel\n"
	.string "very privileged.$"

OI_TrovitaIsland_Text_AGymBattleInThe:: @ 0x8999e8d
	.string "A GYM battle in the POKéMON GYM\n"
	.string "must feel very nice.\p"
	.string "But a GYM battle on top of a high\n"
	.string "cliff must feel even better!$"

OI_TrovitaIsland_Text_HaveYouSeenTheSteep:: @ 0x89b00c3
	.string "Have you seen the steep cliffs\n"
	.string "around TROVITA ISLAND?\p"
	.string "They formed millions of years ago\n"
	.string "when the island arised.$"

OI_TrovitaIsland_Text_TrovitaIslandTheSmallRocky:: @ 0x89b013e
	.string "TROVITA ISLAND \n"
	.string "The Small Rocky Island$"

OI_TrovitaIsland_Text_TrovitaRiver:: @ 0x89b0170
	.string "TROVITA RIVER$"

OI_TrovitaIsland_Text_TrovitaIslandPokemonGymLeader:: @ 0x89b0189
	.string "TROVITA ISLAND POKéMON GYM\n"
	.string "LEADER: RUDY$"

OI_TrovitaIsland_Text_HaveYouBattledOurLocal:: @ 0x8a67849
	.string "Have you battled our local GYM\n"
	.string "LEADER, RUDY?\p"
	.string "He is one of the strongest\n"
	.string "trainers I know.\p"
	.string "Trainers who are capable of\n"
	.string "beating him deserve something\l"
	.string "convenient…$"

OI_TrovitaIsland_Text_WhoaIsThatTheSpike:: @ 0x8a678ea
	.string "Whoa!\n"
	.string "Is that the SPIKE SHELL BADGE?\p"
	.string "So you beat RUDY?\p"
	.string "In that case you’re worthy of\n"
	.string "using this item!$"

OI_TrovitaIsland_Text_WithThatWhirlpullerYoullBe:: @ 0x8a67952
	.string "With that WHIRLPULLER you’ll be\n"
	.string "able to cross whirlpools.\p"
	.string "That could become important when\n"
	.string "you want to travel from here to\l"
	.string "the north of the ORANGE ISLANDS.$"

OI_TrovitaIsland_Text_YouveDoneAVeryGood:: @ 0x8a679f0
	.string "You’ve done a very good job,\n"
	.string "beating RUDY in a POKéMON battle.\p"
	.string "That SPIKE SHELL BADGE looks good\n"
	.string "on you.$"

OI_TrovitaIsland_Text_RudyFollowMeToThe:: @ 0x8a78deb
	.string "{COLOR BLUE}RUDY: Follow me to the hot air\n"
	.string "balloon, {PLAYER}!$"

OI_TrovitaIsland_Text_RudyWithThisBalloonWell:: @ 0x8a78e1c
	.string "{COLOR BLUE}RUDY: With this balloon we’ll go\n"
	.string "to the top of a cliff!\p"
	.string "Doesn’t that sound great?\p"
	.string "...\n"
	.string "...\p"
	.string "That’s what I thought!$"

OI_TrovitaIsland_Text_HeyHey:: @ 0x8a78e92
	.string "{COLOR BLUE}???: Hey, {PLAYER}!\n"
	.string "{COLOR RED}???: Hey, {PLAYER}!$"

OI_TrovitaIsland_Text_TraceyGoodJobYoureAbout:: @ 0x8a78eb6
	.string "{COLOR BLUE}TRACEY: Good job, {PLAYER}!\p"
	.string "You’re about to contend for your\n"
	.string "third BADGE already!$"

OI_TrovitaIsland_Text_MistyWeWouldLoveTo:: @ 0x8a78f07
	.string "{COLOR RED}MISTY: We would love to see you in\n"
	.string "action again, {PLAYER}.$"

OI_TrovitaIsland_Text_RudyThatsNoProblemWe:: @ 0x8a78f41
	.string "{COLOR BLUE}RUDY: That’s no problem!\p"
	.string "We were just about to enter the\n"
	.string "hot air balloon.\p"
	.string "If you want, you may both join us.\p"
	.string "Hop in!$"

OI_TrovitaIsland_Text_RudyLetsAllTakeOur:: @ 0x8a78fbb
	.string "{COLOR BLUE}RUDY: Let’s all take our places!$"

OI_TrovitaIsland_Text_RudyTheseCliffsFormedYears:: @ 0x8a78fe1
	.string "{COLOR BLUE}RUDY: These cliffs formed years\n"
	.string "ago when TROVITA ISLAND arised.\p"
	.string "I love to use them for POKéMON\n"
	.string "battles.\p"
	.string "But enough chit-chat.\p"
	.string "To obtain the SPIKE SHELL BADGE\n"
	.string "you need to defeat me, {PLAYER}!\p"
	.string "You won’t stand a chance!$"

OI_TrovitaIsland_Text_TheSpikeShellBadgeSlightly:: @ 0x8a790b9
	.string "{COLOR BLUE}The SPIKE SHELL BADGE slightly\n"
	.string "increases your POKéMON’s defense.\p"
	.string "You’re also worthy of receiving\n"
	.string "this!$"

OI_TrovitaIsland_Text_Tm29ContainsPsychicWhatsIn:: @ 0x8a79125
	.string "{COLOR BLUE}TM29 contains PSYCHIC.\p"
	.string "What’s in the name, a PSYCHIC\n"
	.string "POKéMON would love it!$"

OI_TrovitaIsland_Text_RudyIThinkWeveSpent:: @ 0x8a79176
	.string "{COLOR BLUE}RUDY: I think we’ve spent enough\n"
	.string "time on this cliff.\p"
	.string "Let’s get back to the GYM!$"

OI_TrovitaIsland_Text_TraceyGoodIdeaMistyGood:: @ 0x8a791cb
	.string "{COLOR BLUE}TRACEY: Good idea!\n"
	.string "{COLOR RED}MISTY: Good idea!$"

OI_TrovitaIsland_Text_MistyThanksRudyItWas:: @ 0x8a791f8
	.string "{COLOR RED}MISTY: Thanks RUDY! It was great\n"
	.string "to see {PLAYER} battle again.$"

OI_TrovitaIsland_Text_TraceyIndeedThatWasOne:: @ 0x8a79236
	.string "{COLOR BLUE}TRACEY: Indeed, that was one of\n"
	.string "the best battles I’ve ever seen!$"

OI_TrovitaIsland_Text_RudyItWasMyPleasure:: @ 0x8a7927c
	.string "{COLOR BLUE}RUDY: It was my pleasure.$"

OI_TrovitaIsland_Text_MistyWellBeHeadingNorth:: @ 0x8a7929b
	.string "{COLOR RED}MISTY: We’ll be heading north now.$"

OI_TrovitaIsland_Text_TraceyTheFourthAndLast:: @ 0x8a792c3
	.string "{COLOR BLUE}TRACEY: The fourth and last GYM\n"
	.string "should be somewhere around there.$"

OI_TrovitaIsland_Text_MistySeeYaTraceySee:: @ 0x8a7930a
	.string "{COLOR RED}MISTY: See ya, {PLAYER}!\n"
	.string "{COLOR BLUE}TRACEY: See ya, {PLAYER}!$"

OI_TrovitaIsland_Text_RudyPfewWhatABeauty:: @ 0x8a79339
	.string "{COLOR BLUE}RUDY: Pfew…\n"
	.string "What a beauty…$"

OI_TrovitaIsland_Text_RudyGoodLuckOnYour:: @ 0x8a79359
	.string "{COLOR BLUE}RUDY: Good luck on your further\n"
	.string "journey, {PLAYER}!\p"
	.string "You’re always welcome to visit us\n"
	.string "in the TROVITA ISLAND GYM.\p"
	.string "Goodbye!$"

OI_TrovitaIsland_Text_OutstandingBattleYouveShownYou:: @ 0x8a793d1
	.string "Outstanding battle, {PLAYER}!\p"
	.string "You’ve shown you deserve the SPIKE\n"
	.string "SHELL BADGE.$"
