OI_ShamoutiIsland_Shrine_Exterior_MapScripts::
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, OI_ShamoutiIsland_Shrine_Exterior_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, OI_ShamoutiIsland_Shrine_Exterior_OnFrame
	.byte 0

OI_ShamoutiIsland_Shrine_Exterior_OnWarp::
	map_script_2 VAR_OI_SHAMOUTI_ISLAND, 10, OI_ShamoutiIsland_Shrine_Exterior_EventScript_Warp
	map_script_2 VAR_OI_SHAMOUTI_ISLAND, 10, OI_ShamoutiIsland_Shrine_Exterior_EventScript_Warp2
	.2byte 0

OI_ShamoutiIsland_Shrine_Exterior_OnFrame::
	map_script_2 VAR_OI_SHAMOUTI_ISLAND, 10, OI_ShamoutiIsland_Shrine_Exterior_EventScript_Warp2
	.2byte 0

OI_ShamoutiIsland_Shrine_Exterior_EventScript_FatMan:: @ 0x8a338aa
	msgbox OI_ShamoutiIsland_Shrine_Exterior_Text_TheChosenOneIsThe, MSGBOX_NPC
	end

OI_ShamoutiIsland_Shrine_Exterior_EventScript_OldMan1:: @ 0x8a339da
	msgbox OI_ShamoutiIsland_Shrine_Exterior_Text_INeverThoughtTheProphecy, MSGBOX_NPC
	end

OI_ShamoutiIsland_Shrine_Exterior_EventScript_Sign:: @ 0x8a3eb69
	lock
	goto_if_ge VAR_OI_SHAMOUTI_ISLAND, 4, OI_ShamoutiIsland_Shrine_Exterior_EventScript_Sign_1
	msgbox OI_ShamoutiIsland_Shrine_Exterior_Text_TheAncientProphecyOfShamouti
	msgbox OI_ShamoutiIsland_Shrine_Exterior_Text_DoYouWantToRead, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_ShamoutiIsland_Shrine_Exterior_EventScript_Sign_2
	msgbox OI_ShamoutiIsland_Shrine_Exterior_Text_DisturbNotTheHarmonyOf, MSGBOX_SIGN
	release
	end

OI_ShamoutiIsland_Shrine_Exterior_EventScript_Sign_1:: @ 0x8a3eb9b
	msgbox OI_ShamoutiIsland_Shrine_Exterior_Text_ThisSpotIsDesignatedFor
	goto_if_unset FLAG_OI_ICE_SPHERE_ALTAR, OI_ShamoutiIsland_Shrine_Exterior_EventScript_Sign_2
	msgbox OI_ShamoutiIsland_Shrine_Exterior_Text_WouldYouLikeToPut, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, OI_ShamoutiIsland_Shrine_Exterior_EventScript_Sign_3
	msgbox OI_ShamoutiIsland_Shrine_Exterior_Text_MaybeLater, MSGBOX_AUTOCLOSE
	release
	end

OI_ShamoutiIsland_Shrine_Exterior_EventScript_Sign_2:: @ 0x8a3ebca
	closemessage
	release
	end

OI_ShamoutiIsland_Shrine_Exterior_EventScript_Warp:: @ 0x8a49cf6
	turnobject 1, DIR_NORTH
	turnobject 4, DIR_WEST
	end

OI_ShamoutiIsland_Shrine_Exterior_EventScript_Man:: @ 0x8a4a071
	msgbox OI_ShamoutiIsland_Shrine_Exterior_Text_IveNeverSeenALegend, MSGBOX_NPC
	end

OI_ShamoutiIsland_Shrine_Exterior_EventScript_Woman1:: @ 0x8a53402
	msgbox OI_ShamoutiIsland_Shrine_Exterior_Text_TheGreatGuardianNeedsTo, MSGBOX_NPC
	end

OI_ShamoutiIsland_Shrine_Exterior_EventScript_LittleGirl:: @ 0x8a53447
	msgbox OI_ShamoutiIsland_Shrine_Exterior_Text_ILoveItWhenMelody, MSGBOX_NPC
	end

OI_ShamoutiIsland_Shrine_Exterior_EventScript_Gentleman:: @ 0x8a53494
	msgbox OI_ShamoutiIsland_Shrine_Exterior_Text_TheLegendaryBirdTrioIs, MSGBOX_NPC
	end

OI_ShamoutiIsland_Shrine_Exterior_EventScript_Warp2:: @ 0x8a54501
	delay 32
	lockall
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Shrine_Exterior_Movement_Player_1
	waitmovement 0
	playse SE_LEDGE
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Shrine_Exterior_Movement_Player_2
	waitmovement 0
	delay 80
	applymovement 1, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object1_1
	waitmovement 0
	delay 16
	msgbox OI_ShamoutiIsland_Shrine_Exterior_Text_SlowkingTakeTheSpheresAnd, MSGBOX_AUTOCLOSE
	delay 48
	call_if_unset FLAG_OI_FIRE_SPHERE, OI_ShamoutiIsland_Shrine_Exterior_EventScript_Warp2_1
	call_if_set FLAG_OI_FIRE_SPHERE, OI_ShamoutiIsland_Shrine_Exterior_EventScript_Warp2_2
	delay 32
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Shrine_Exterior_Movement_Player_3
	clearflag FLAG_OI_LIGHTNING_SPHERE
	addobject 18
	waitmovement 0
	delay 32
	applymovement 1, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object1_2
	waitmovement 0
	delay 16
	applymovement 1, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object1_3
	waitmovement 0
	msgbox OI_ShamoutiIsland_Shrine_Exterior_Text_SlowkingSoYoure, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Shrine_Exterior_Movement_Player_4
	waitmovement 0
	delay 80
	applymovement 1, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object1_3
	waitmovement 0
	msgbox OI_ShamoutiIsland_Shrine_Exterior_Text_SlowkingItSeemsYoureOne, MSGBOX_AUTOCLOSE
	delay 16
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Shrine_Exterior_Movement_Player_5
	waitmovement 0
	msgbox OI_ShamoutiIsland_Shrine_Exterior_Text_IKnowButHowDo, MSGBOX_AUTOCLOSE
	delay 16
	playmoncry SPECIES_MOLTRES, 5
	waitmoncry
	delay 8
	playse SE_PIN
	applymovement 1, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object1_4
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object1_4
	waitmovement 0
	delay 64
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_ShamoutiIsland_Shrine_Exterior_Movement_Camera_1
	waitmovement 0
	playmoncry SPECIES_MOLTRES, 5
	waitmoncry
	addobject 5
	applymovement 5, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object5_1
	waitmovement 0
	playmoncry SPECIES_ZAPDOS, 5
	waitmoncry
	addobject 6
	applymovement 6, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object6_1
	waitmovement 0
	playmoncry SPECIES_ARTICUNO, 5
	waitmoncry
	addobject 7
	applymovement 7, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object7_1
	waitmovement 0
	delay 64
	applymovement 5, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object5_2
	applymovement 6, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object6_2
	applymovement 7, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object7_2
	playse SE_SUPER_EFFECTIVE
	fadescreenswapbuffers FADE_TO_WHITE
	fadescreenswapbuffers FADE_FROM_WHITE
	waitmovement 0
	delay 32
	applymovement 5, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object5_3
	applymovement 6, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object7_2
	applymovement 7, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object6_2
	playse SE_SUPER_EFFECTIVE
	fadescreenswapbuffers FADE_TO_WHITE
	fadescreenswapbuffers FADE_FROM_WHITE
	waitmovement 0
	delay 64
	playmoncry SPECIES_LUGIA, 5
	waitmoncry
	playse SE_ICE_BREAK
	addobject 8
	setmetatile 18, 25, 0x308, FALSE
	setmetatile 19, 25, 0x309, FALSE
	setmetatile 20, 25, 0x30a, FALSE
	setmetatile 18, 26, 0x310, FALSE
	setmetatile 19, 26, 0x311, FALSE
	setmetatile 20, 26, 0x312, FALSE
	setmetatile 18, 27, 0x318, FALSE
	setmetatile 19, 27, 0x319, FALSE
	setmetatile 20, 27, 0x31a, FALSE
	special DrawWholeMapView
	waitse
	delay 64
	applymovement 8, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object8_1
	waitmovement 0
	delay 16
	playmoncry SPECIES_LUGIA, 5
	waitmoncry
	delay 16
	msgbox OI_ShamoutiIsland_Shrine_Exterior_Text_SlowkingItsTheGreatGuardian, MSGBOX_AUTOCLOSE
	delay 64
	playse SE_SUPER_EFFECTIVE
	fadescreenswapbuffers FADE_TO_WHITE
	applymovement 5, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object5_4
	applymovement 6, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object6_3
	applymovement 7, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object7_3
	waitmovement 0
	fadescreenswapbuffers FADE_FROM_WHITE
	delay 32
	playmoncry SPECIES_MOLTRES, 5
	waitmoncry
	delay 16
	applymovement 8, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object8_2
	applymovement 5, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object5_5
	delay 16
	playse SE_SUPER_EFFECTIVE
	fadescreenswapbuffers FADE_TO_WHITE
	fadescreenswapbuffers FADE_FROM_WHITE
	waitmovement 0
	delay 32
	playmoncry SPECIES_ZAPDOS, 5
	waitmoncry
	delay 8
	playmoncry SPECIES_ARTICUNO, 5
	waitmoncry
	delay 16
	applymovement 6, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object6_4
	applymovement 7, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object7_4
	playse SE_SUPER_EFFECTIVE
	fadescreenswapbuffers FADE_TO_WHITE
	fadescreenswapbuffers FADE_FROM_WHITE
	waitmovement 0
	delay 32
	playmoncry SPECIES_MOLTRES, 5
	waitmoncry
	delay 16
	applymovement 5, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object5_6
	playse SE_SUPER_EFFECTIVE
	fadescreenswapbuffers FADE_TO_WHITE
	fadescreenswapbuffers FADE_FROM_WHITE
	waitmovement 0
	delay 32
	playmoncry SPECIES_LUGIA, 3
	waitmoncry
	delay 32
	applymovement 8, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object8_3
	waitmovement 0
	removeobject 8
	setobjectxyperm 8, 30, 22
	delay 48
	msgbox OI_ShamoutiIsland_Shrine_Exterior_Text_SlowkingLugiaDisappearedUnderThe, MSGBOX_AUTOCLOSE
	delay 16
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Shrine_Exterior_Movement_Player_6
	applymovement 1, OI_ShamoutiIsland_Shrine_Exterior_Movement_Player_6
	applymovement 2, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object2_1
	applymovement 3, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object2_1
	applymovement 4, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object4_1
	applymovement LOCALID_CAMERA, OI_ShamoutiIsland_Shrine_Exterior_Movement_Camera_2
	setobjectxyperm 2, 30, 13
	setobjectxyperm 3, 31, 13
	setobjectxyperm 4, 31, 15
	setobjectxyperm 21, 31, 15
	waitmovement 0
	delay 16
	applymovement 1, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object1_5
	waitmovement 0
	msgbox OI_ShamoutiIsland_Shrine_Exterior_Text_SlowkingThereIsOnlyOne, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 4, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object1_3
	waitmovement 0
	msgbox OI_ShamoutiIsland_Shrine_Exterior_Text_MelodyButTheLegendSays, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 1, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object1_3
	waitmovement 0
	msgbox OI_ShamoutiIsland_Shrine_Exterior_Text_SlowkingAndThusTheWorld, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 4, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object1_3
	waitmovement 0
	msgbox OI_ShamoutiIsland_Shrine_Exterior_Text_MelodyButHowAreWe, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 2, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object1_5
	waitmovement 0
	msgbox OI_ShamoutiIsland_Shrine_Exterior_Text_MistyItsRightInThe, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 3, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object1_5
	waitmovement 0
	msgbox OI_ShamoutiIsland_Shrine_Exterior_Text_TraceyTheLegendIsTalking, MSGBOX_AUTOCLOSE
	delay 16
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Shrine_Exterior_Movement_Player_7
	waitmovement 0
	delay 80
	applymovement 2, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object1_5
	waitmovement 0
	msgbox OI_ShamoutiIsland_Shrine_Exterior_Text_MistyWeKnowItDoesnt, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 3, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object1_5
	waitmovement 0
	msgbox OI_ShamoutiIsland_Shrine_Exterior_Text_TraceyButYoureTheOnly, MSGBOX_AUTOCLOSE
	delay 16
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Shrine_Exterior_Movement_Player_8
	waitmovement 0
	msgbox OI_ShamoutiIsland_Shrine_Exterior_Text_IIDontKnow, MSGBOX_AUTOCLOSE
	delay 64
	applymovement 4, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object1_5
	waitmovement 0
	msgbox OI_ShamoutiIsland_Shrine_Exterior_Text_MelodyLugiaTheSoundIt, MSGBOX_AUTOCLOSE
	fadenewbgm MUS_RG_CREDITS
	delay 48
	addobject 21
	removeobject 4
	delay 512
	applymovement LOCALID_CAMERA, OI_ShamoutiIsland_Shrine_Exterior_Movement_Camera_3
	waitmovement 0
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object1_5
	applymovement 1, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object1_5
	waitmovement 0
	delay 72
	playse SE_ICE_BREAK
	addobject 8
	setmetatile 29, 21, 0x308, FALSE
	setmetatile 30, 21, 0x309, FALSE
	setmetatile 31, 21, 0x30a, FALSE
	setmetatile 29, 22, 0x310, FALSE
	setmetatile 30, 22, 0x311, FALSE
	setmetatile 31, 22, 0x312, FALSE
	setmetatile 29, 23, 0x318, FALSE
	setmetatile 30, 23, 0x319, FALSE
	setmetatile 31, 23, 0x31a, FALSE
	special DrawWholeMapView
	delay 80
	applymovement 8, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object8_4
	applymovement LOCALID_CAMERA, OI_ShamoutiIsland_Shrine_Exterior_Movement_Camera_4
	waitmovement 0
	addobject 4
	removeobject 21
	fadedefaultbgm
	delay 96
	msgbox OI_ShamoutiIsland_Shrine_Exterior_Text_LugiaTheSongTheSong, MSGBOX_AUTOCLOSE
	delay 16
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Shrine_Exterior_Movement_Player_9
	waitmovement 0
	delay 96
	msgbox OI_ShamoutiIsland_Shrine_Exterior_Text_LugiaOnlyInTheHands, MSGBOX_AUTOCLOSE
	delay 32
	fadescreenswapbuffers FADE_TO_WHITE
	removeobject 5
	removeobject 6
	removeobject 7
	removeobject 8
	setmetatile 18, 25, 0x2d1, FALSE
	setmetatile 19, 25, 0x2d1, FALSE
	setmetatile 20, 25, 0x2d1, FALSE
	setmetatile 18, 26, 0x2d1, FALSE
	setmetatile 19, 26, 0x2d1, FALSE
	setmetatile 20, 26, 0x2d1, FALSE
	setmetatile 18, 27, 0x2d1, FALSE
	setmetatile 19, 27, 0x2d1, FALSE
	setmetatile 20, 27, 0x2d1, FALSE
	setmetatile 29, 21, 0x2d1, FALSE
	setmetatile 30, 21, 0x2d1, FALSE
	setmetatile 31, 21, 0x2d1, FALSE
	setmetatile 29, 22, 0x2d1, FALSE
	setmetatile 30, 22, 0x2d1, FALSE
	setmetatile 31, 22, 0x2d1, FALSE
	setmetatile 29, 23, 0x2d1, FALSE
	setmetatile 30, 23, 0x2d1, FALSE
	setmetatile 31, 23, 0x2d1, FALSE
	special DrawWholeMapView
	fadescreenswapbuffers FADE_FROM_WHITE
	delay 16
	applymovement LOCALID_CAMERA, OI_ShamoutiIsland_Shrine_Exterior_Movement_Camera_5
	waitmovement 0
	special RemoveCameraObject
	delay 32
	applymovement 1, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object1_3
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Shrine_Exterior_Movement_Player_10
	waitmovement 0
	msgbox OI_ShamoutiIsland_Shrine_Exterior_Text_SlowkingIceIslandIsThe, MSGBOX_AUTOCLOSE
	clearflag FLAG_OI_MELODY_OUTSIDE
	setvar VAR_OI_SHAMOUTI_ISLAND, 11
	setrespawn HEAL_LOCATION_OI_SHAMOUTI_ISLAND_SHRINE_EXTERIOR
	clearflag FLAG_HIDE_MAP_NAME_POPUP
	releaseall
	end

OI_ShamoutiIsland_Shrine_Exterior_EventScript_Warp2_1:: @ 0x8a54a9f
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Shrine_Exterior_Movement_Player_11
	waitmovement 0
	return

OI_ShamoutiIsland_Shrine_Exterior_EventScript_Warp2_2:: @ 0x8a54aab
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Shrine_Exterior_Movement_Player_12
	waitmovement 0
	delay 16
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Shrine_Exterior_Movement_Player_3
	clearflag FLAG_OI_FIRE_SPHERE
	addobject 20
	waitmovement 0
	delay 32
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Shrine_Exterior_Movement_Player_13
	waitmovement 0
	return

OI_ShamoutiIsland_Shrine_Exterior_EventScript_Sign_3:: @ 0x8a7990a
	closemessage
	delay 32
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_1, 9, OI_ShamoutiIsland_Shrine_Exterior_EventScript_Sign_4
	call_if_eq VAR_TEMP_1, 11, OI_ShamoutiIsland_Shrine_Exterior_EventScript_Sign_5
	clearflag FLAG_OI_ICE_SPHERE
	addobject 19
	waitmovement 0
	setweather WEATHER_SUNNY
	doweather
	delay 32
	playse SE_PIN
	applymovement 1, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object1_6
	applymovement 2, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object2_2
	applymovement 3, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object2_2
	applymovement 4, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object2_2
	waitmovement 0
	delay 80
	applymovement 1, OI_ShamoutiIsland_Shrine_Exterior_Movement_Object1_7
	waitmovement 0
	msgbox OI_ShamoutiIsland_Shrine_Exterior_Text_SlowkingYouveBroughtTheFinal, MSGBOX_AUTOCLOSE
	fadenewbgm MUS_DUMMY
	delay 192
	playse SE_M_SUPERSONIC
	fadescreenswapbuffers FADE_TO_WHITE
	setmetatile 28, 6, 0x2b7, FALSE
	setmetatile 28, 7, 0x2bf, TRUE
	setmetatile 32, 6, 0x2b7, FALSE
	setmetatile 32, 7, 0x2bf, TRUE
	setmetatile 35, 9, 0x2b7, FALSE
	setmetatile 35, 10, 0x2bf, TRUE
	setmetatile 32, 13, 0x2b7, FALSE
	setmetatile 32, 14, 0x2bf, TRUE
	setmetatile 28, 13, 0x2b7, FALSE
	setmetatile 28, 14, 0x2bf, TRUE
	setmetatile 25, 9, 0x2b7, FALSE
	setmetatile 25, 10, 0x2bf, TRUE
	special DrawWholeMapView
	delay 16
	fadescreenswapbuffers FADE_FROM_WHITE
	delay 16
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Shrine_Exterior_Movement_Player_14
	waitmovement 0
	delay 64
	setvar VAR_OI_SHAMOUTI_ISLAND, 13
	setflag FLAG_HIDE_MAP_NAME_POPUP
	playse SE_M_SUPERSONIC
	warpsilent MAP_OI_SHAMOUTI_ISLAND, 30, 31
	release
	end

OI_ShamoutiIsland_Shrine_Exterior_EventScript_Sign_4:: @ 0x8a79a18
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Shrine_Exterior_Movement_Player_15
	waitmovement 0
	delay 32
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Shrine_Exterior_Movement_Player_16
	return

OI_ShamoutiIsland_Shrine_Exterior_EventScript_Sign_5:: @ 0x8a79a2e
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Shrine_Exterior_Movement_Player_16
	return

OI_ShamoutiIsland_Shrine_Exterior_Movement_Player_1:: @ 0x8a551ac
	face_right
	delay_16
	delay_16
	face_up
	delay_16
	delay_16
	face_left
	delay_16
	delay_16
	face_down
	delay_16
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Player_2:: @ 0x8a551b9
	emote_question_mark
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Object1_1:: @ 0x8a551bc
	walk_in_place_up
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Player_3:: @ 0x8a551bf
	walk_in_place_slow_up
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Object1_2:: @ 0x8a551c2
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	face_left
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Object1_3:: @ 0x8a551c9
	walk_in_place_left
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Player_4:: @ 0x8a551cc
	emote_exclamation_mark
	face_right
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Player_5:: @ 0x8a551d0
	walk_in_place_right
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Object1_4:: @ 0x8a551d3
	emote_exclamation_mark
	face_down
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Object5_1:: @ 0x8a551d7
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_up
	walk_up
	walk_up
	face_down
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Object6_1:: @ 0x8a551e2
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_up
	walk_up
	walk_up
	face_right
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Object7_1:: @ 0x8a551eb
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_up
	walk_up
	walk_up
	face_left
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Object5_2:: @ 0x8a551f4
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_down
	face_up
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Object6_2:: @ 0x8a551fb
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_right
	face_left
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Object7_2:: @ 0x8a55202
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_left
	face_right
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Object5_3:: @ 0x8a55209
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_up
	face_down
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Object8_1:: @ 0x8a55210
	walk_slow_up
	walk_slow_up
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Object5_4:: @ 0x8a55214
	walk_fast_up
	face_down
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Object6_3:: @ 0x8a55218
	walk_fast_left
	face_right
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Object7_3:: @ 0x8a5521c
	walk_fast_right
	face_left
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Object8_2:: @ 0x8a55220
	delay_16
	delay_16
	face_down
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Object5_5:: @ 0x8a55225
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_down
	face_up
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Object6_4:: @ 0x8a5522e
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_right
	face_left
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Object7_4:: @ 0x8a55236
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_left
	face_right
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Object5_6:: @ 0x8a5523e
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_up
	face_down
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Object8_3:: @ 0x8a55246
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Player_6:: @ 0x8a5524b
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Object2_1:: @ 0x8a55251
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Object4_1:: @ 0x8a55259
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Object1_5:: @ 0x8a55260
	walk_in_place_down
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Player_7:: @ 0x8a55263
	emote_exclamation_mark
	face_right
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Player_8:: @ 0x8a55267
	walk_in_place_right
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Object8_4:: @ 0x8a5526a
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Player_9:: @ 0x8a55270
	emote_exclamation_mark
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Player_10:: @ 0x8a55273
	face_right
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Player_12:: @ 0x8a55276
	walk_right
	walk_up
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Player_13:: @ 0x8a5527a
	walk_left
	walk_left
	face_up
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Player_11:: @ 0x8a5527f
	walk_left
	walk_up
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Camera_1:: @ 0x8a55283
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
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

OI_ShamoutiIsland_Shrine_Exterior_Movement_Camera_2:: @ 0x8a5529b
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
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Camera_3:: @ 0x8a552b0
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Camera_4:: @ 0x8a552b8
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Camera_5:: @ 0x8a5f4d0
	walk_slow_up
	walk_slow_left
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Object1_6:: @ 0x8a79d8a
	emote_exclamation_mark
	face_up
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Object2_2:: @ 0x8a79d8e
	emote_exclamation_mark
	face_left
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Object1_7:: @ 0x8a79d92
	walk_in_place_up
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Player_14:: @ 0x8a79d95
	emote_exclamation_mark
	face_down
	delay_16
	delay_16
	delay_16
	delay_16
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
	face_down
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Player_15:: @ 0x8a79da9
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	face_up
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Movement_Player_16:: @ 0x8a79db4
	walk_in_place_slow_up
	step_end

OI_ShamoutiIsland_Shrine_Exterior_Text_TheChosenOneIsThe:: @ 0x8a5335d
	.string "The CHOSEN ONE is the only one who\n"
	.string "can save the world...$"

OI_ShamoutiIsland_Shrine_Exterior_Text_INeverThoughtTheProphecy:: @ 0x8a53397
	.string "I never thought the prophecy would\n"
	.string "become reality...$"

OI_ShamoutiIsland_Shrine_Exterior_Text_IveNeverSeenALegend:: @ 0x8a533cd
	.string "I’ve never seen a LEGEND FESTIVAL\n"
	.string "like this year...$"

OI_ShamoutiIsland_Shrine_Exterior_Text_TheGreatGuardianNeedsTo:: @ 0x8a5340c
	.string "The great guardian needs to rise\n"
	.string "to quell the fighting...$"

OI_ShamoutiIsland_Shrine_Exterior_Text_ILoveItWhenMelody:: @ 0x8a53451
	.string "I love it when MELODY plays the\n"
	.string "guardian’s song on her ocarina...$"

OI_ShamoutiIsland_Shrine_Exterior_Text_TheLegendaryBirdTrioIs:: @ 0x8a5349e
	.string "The LEGENDARY BIRD TRIO is\n"
	.string "fighting a ferocious battle!$"

OI_ShamoutiIsland_Shrine_Exterior_Text_SlowkingTakeTheSpheresAnd:: @ 0x8a54ad7
	.string "{COLOR BLUE}SLOWKING: Take the SPHERES and\n"
	.string "put them on the altar over there.$"

OI_ShamoutiIsland_Shrine_Exterior_Text_SlowkingSoYoure:: @ 0x8a54b1d
	.string "{COLOR BLUE}SLOWKING: So you’re {PLAYER}.$"

OI_ShamoutiIsland_Shrine_Exterior_Text_SlowkingItSeemsYoureOne:: @ 0x8a54b3a
	.string "{COLOR BLUE}SLOWKING: It seems you’re one\n"
	.string "SPHERE short.$"

OI_ShamoutiIsland_Shrine_Exterior_Text_IKnowButHowDo:: @ 0x8a54b6b
	.string "{COLOR BLUE}{PLAYER}: I know, but...\n"
	.string "How do you know my name?$"

OI_ShamoutiIsland_Shrine_Exterior_Text_SlowkingItsTheGreatGuardian:: @ 0x8a54b9c
	.string "{COLOR BLUE}SLOWKING: It’s the great guardian\n"
	.string "of the sea, LUGIA!$"

OI_ShamoutiIsland_Shrine_Exterior_Text_SlowkingLugiaDisappearedUnderThe:: @ 0x8a54bd6
	.string "{COLOR BLUE}SLOWKING: LUGIA disappeared under\n"
	.string "the surface of the frozen sea...$"

OI_ShamoutiIsland_Shrine_Exterior_Text_SlowkingThereIsOnlyOne:: @ 0x8a54c1e
	.string "{COLOR BLUE}SLOWKING: There is only one\n"
	.string "hope…\p"
	.string "Only the CHOSEN ONE can bring\n"
	.string "together the SPHERES to help the\l"
	.string "waters’ great guardian!$"

OI_ShamoutiIsland_Shrine_Exterior_Text_MelodyButTheLegendSays:: @ 0x8a54c9c
	.string "{COLOR RED}MELODY: But the legend says its\n"
	.string "song will fail…$"

OI_ShamoutiIsland_Shrine_Exterior_Text_SlowkingAndThusTheWorld:: @ 0x8a54cd1
	.string "{COLOR RED}SLOWKING: And thus the world shall\n"
	.string "turn to ash…$"

OI_ShamoutiIsland_Shrine_Exterior_Text_MelodyButHowAreWe:: @ 0x8a54d06
	.string "{COLOR RED}MELODY: But how are we ever going\n"
	.string "to find the CHOSEN ONE if we don’t\l"
	.string "even know where to look?$"

OI_ShamoutiIsland_Shrine_Exterior_Text_MistyItsRightInThe:: @ 0x8a54d69
	.string "{COLOR RED}MISTY: It’s right in the legend!\n"
	.string "’The earth shall turn to ash’$"

OI_ShamoutiIsland_Shrine_Exterior_Text_TraceyTheLegendIsTalking:: @ 0x8a54dad
	.string "{COLOR BLUE}TRACEY: {PLAYER}, the legend is\n"
	.string "talking about you.\p"
	.string "You are the true CHOSEN ONE!$"

OI_ShamoutiIsland_Shrine_Exterior_Text_MistyWeKnowItDoesnt:: @ 0x8a54dfc
	.string "{COLOR RED}MISTY: We know it doesn’t sound\n"
	.string "easy, {PLAYER}…$"

OI_ShamoutiIsland_Shrine_Exterior_Text_TraceyButYoureTheOnly:: @ 0x8a54e2b
	.string "{COLOR BLUE}TRACEY: But you’re the only one\n"
	.string "who matches the legend perfectly!\p"
	.string "So what do you say, {PLAYER}?$"

OI_ShamoutiIsland_Shrine_Exterior_Text_IIDontKnow:: @ 0x8a54e8a
	.string "{COLOR BLUE}{PLAYER}: I...I don’t know...$"

OI_ShamoutiIsland_Shrine_Exterior_Text_MelodyLugiaTheSoundIt:: @ 0x8a54ea7
	.string "{COLOR RED}MELODY: LUGIA...\p"
	.string "The sound it made is just like\n"
	.string "the song from the legend...$"

OI_ShamoutiIsland_Shrine_Exterior_Text_LugiaTheSongTheSong:: @ 0x8a54ef8
	.string "{COLOR BLUE}LUGIA: The song...\n"
	.string "The song has restored my strenght.\p"
	.string "But the song alone cannot bring\n"
	.string "harmony to the three warring ones.\p"
	.string "When the SPHERES of FIRE, ICE and\n"
	.string "LIGHTNING are aligned, my song\l"
	.string "shall harmonize with their power.\p"
	.string "It will tame the beasts both above\n"
	.string "and below the sea.\p"
	.string "But this can only come to pass\n"
	.string "with the help of the CHOSEN ONE.$"

OI_ShamoutiIsland_Shrine_Exterior_Text_LugiaOnlyInTheHands:: @ 0x8a5504f
	.string "{COLOR BLUE}LUGIA: Only in the hands of the\n"
	.string "true CHOSEN ONE will the ICE\l"
	.string "SPHERE glow like the others...\p"
	.string "With its power awakened...\p"
	.string "The choice is yours. You must go\n"
	.string "only where your heart leads.$"

OI_ShamoutiIsland_Shrine_Exterior_Text_SlowkingIceIslandIsThe:: @ 0x8a55109
	.string "{COLOR BLUE}SLOWKING: ICE ISLAND is the\n"
	.string "southernmost island of the three.\p"
	.string "Thanks to ARTICUNO, it is easy to\n"
	.string "reach now.\p"
	.string "Only you can restore the balance\n"
	.string "of the world, {PLAYER}!$"

OI_ShamoutiIsland_Shrine_Exterior_Text_TheAncientProphecyOfShamouti:: @ 0x8a79a37
	.string "The ancient prophecy of SHAMOUTI\n"
	.string "ISLAND is written here.$"

OI_ShamoutiIsland_Shrine_Exterior_Text_DoYouWantToRead:: @ 0x8a79a72
	.string "Do you want to read it?$"

OI_ShamoutiIsland_Shrine_Exterior_Text_DisturbNotTheHarmonyOf:: @ 0x8a79a8c
	.string "’Disturb not, the harmony of fire,\n"
	.string "ice or lightning.\p"
	.string "Lest these titans wreck\n"
	.string "destruction upon the world in\l"
	.string "which they clash.\p"
	.string "Though the water’s great guardian\n"
	.string "shall rise to quell the fighting.\p"
	.string "Alone its song will fail, thus the\n"
	.string "earth shall turn to ash.\p"
	.string "The CHOSEN ONE.\p"
	.string "Oh, CHOSEN ONE. Into thine hands\n"
	.string "bring together all three.\p"
	.string "The treasures combined, tame the\n"
	.string "beast of the sea.\p"
	.string "From the trio of islands, ancient\n"
	.string "spheres shall you take.\p"
	.string "For between life and death, all\n"
	.string "the difference you make.\p"
	.string "Climb to the shrine, to right what\n"
	.string "is wrong.\p"
	.string "And the world will be healed, by\n"
	.string "the guardian’s song.’$"

OI_ShamoutiIsland_Shrine_Exterior_Text_ThisSpotIsDesignatedFor:: @ 0x8a79ce0
	.string "This spot is designated for the\n"
	.string "ancient ICE SPHERE.$"

OI_ShamoutiIsland_Shrine_Exterior_Text_WouldYouLikeToPut:: @ 0x8a79d16
	.string "Would you like to put the ICE\n"
	.string "SPHERE in place?$"

OI_ShamoutiIsland_Shrine_Exterior_Text_MaybeLater:: @ 0x8a79d47
	.string "Maybe later!$"

OI_ShamoutiIsland_Shrine_Exterior_Text_SlowkingYouveBroughtTheFinal:: @ 0x8a79d56
	.string "{COLOR BLUE}SLOWKING: You’ve brought the final\n"
	.string "SPHERE, {PLAYER}!$"
