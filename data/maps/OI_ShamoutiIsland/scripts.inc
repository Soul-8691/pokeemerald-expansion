OI_ShamoutiIsland_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_ShamoutiIsland_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, OI_ShamoutiIsland_OnLoad
	map_script MAP_SCRIPT_ON_FRAME_TABLE, OI_ShamoutiIsland_OnFrame
	.byte 0

OI_ShamoutiIsland_OnFrame::
	map_script_2 VAR_OI_SHAMOUTI_ISLAND, 13, OI_ShamoutiIsland_EventScript_Frame
	.2byte 0

OI_ShamoutiIsland_EventScript_Gentleman:: @ 0x8a29993
	msgbox OI_ShamoutiIsland_Text_ThereAreThreeSmallerIslands, MSGBOX_NPC
	end

OI_ShamoutiIsland_EventScript_Woman1:: @ 0x8a29a11
	msgbox OI_ShamoutiIsland_Text_HaveYouEverHeardAbout, MSGBOX_NPC
	end

OI_ShamoutiIsland_EventScript_LittleGirl:: @ 0x8a29a86
	msgbox OI_ShamoutiIsland_Text_SoManyTouristsComeTo, MSGBOX_NPC
	end

OI_ShamoutiIsland_EventScript_Sign:: @ 0x8a29ae0
	msgbox OI_ShamoutiIsland_Text_ShamoutiIslandTheCenterOf, MSGBOX_SIGN
	end

OI_ShamoutiIsland_EventScript_Trigger2:: @ 0x8a399d8
	lockall
	playbgm MUS_RG_FOLLOW_ME, FALSE
	applymovement 4, OI_ShamoutiIsland_Movement_Object4_4
	waitmovement 0
	msgbox OI_ShamoutiIsland_Text_WhereAreYouGoingYoung, MSGBOX_AUTOCLOSE
	playse SE_LEDGE
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Movement_Player_17
	waitmovement 0
	delay 64
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 15, OI_ShamoutiIsland_EventScript_Trigger2_1
	call_if_eq VAR_TEMP_0, 14, OI_ShamoutiIsland_EventScript_Trigger2_2
	call_if_eq VAR_TEMP_0, 16, OI_ShamoutiIsland_EventScript_Trigger2_3
	delay 16
	applymovement 4, OI_ShamoutiIsland_Movement_Object4_5
	waitmovement 0
	msgbox OI_ShamoutiIsland_Text_YoureNotAllowedToGo, MSGBOX_AUTOCLOSE
	applymovement 4, OI_ShamoutiIsland_Movement_Object4_6
	waitmovement 0
	fadedefaultbgm
	releaseall
	end

OI_ShamoutiIsland_EventScript_Trigger2_1:: @ 0x8a39a48
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Movement_Player_21
	waitmovement 0
	return

OI_ShamoutiIsland_EventScript_Trigger2_2:: @ 0x8a39a54
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Movement_Player_22
	waitmovement 0
	return

OI_ShamoutiIsland_EventScript_Trigger2_3:: @ 0x8a39a60
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Movement_Player_23
	waitmovement 0
	return

OI_ShamoutiIsland_EventScript_Trigger3:: @ 0x8a39b07
	lockall
	playbgm MUS_RG_FOLLOW_ME, FALSE
	applymovement 7, OI_ShamoutiIsland_Movement_Object7_4
	waitmovement 0
	msgbox OI_ShamoutiIsland_Text_SlowkingWhereAreYouGoing, MSGBOX_AUTOCLOSE
	playse SE_LEDGE
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Movement_Player_18
	waitmovement 0
	delay 64
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 30, OI_ShamoutiIsland_EventScript_Trigger3_1
	call_if_eq VAR_TEMP_0, 29, OI_ShamoutiIsland_EventScript_Trigger3_2
	call_if_eq VAR_TEMP_0, 31, OI_ShamoutiIsland_EventScript_Trigger3_3
	delay 16
	applymovement 7, OI_ShamoutiIsland_Movement_Object7_5
	waitmovement 0
	msgbox OI_ShamoutiIsland_Text_SlowkingYoureOnlyAllowedTo, MSGBOX_AUTOCLOSE
	applymovement 7, OI_ShamoutiIsland_Movement_Object7_6
	waitmovement 0
	fadedefaultbgm
	releaseall
	end

OI_ShamoutiIsland_EventScript_Trigger3_1:: @ 0x8a39b77
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Movement_Player_24
	waitmovement 0
	return

OI_ShamoutiIsland_EventScript_Trigger3_2:: @ 0x8a39b83
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Movement_Player_25
	waitmovement 0
	return

OI_ShamoutiIsland_EventScript_Trigger3_3:: @ 0x8a39b8f
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Movement_Player_26
	waitmovement 0
	return

OI_ShamoutiIsland_EventScript_FatMan:: @ 0x8a48276
	lock
	goto_if_ge VAR_OI_SHAMOUTI_ISLAND, 12, OI_ShamoutiIsland_EventScript_FatMan_1
	goto_if_ge VAR_OI_SHAMOUTI_ISLAND, 1, OI_ShamoutiIsland_EventScript_FatMan_2
	applymovement 4, OI_ShamoutiIsland_Movement_Object4_2
	waitmovement 0
	msgbox OI_ShamoutiIsland_Text_DoingPreparationsForTheLegend2, MSGBOX_AUTOCLOSE
	applymovement 5, OI_ShamoutiIsland_Movement_Object4_2
	waitmovement 0
	msgbox OI_ShamoutiIsland_Text_DontWorryWeStillHave2, MSGBOX_AUTOCLOSE
	applymovement 6, OI_ShamoutiIsland_Movement_Object4_2
	waitmovement 0
	msgbox OI_ShamoutiIsland_Text_ImSurelyExcitedForThe2, MSGBOX_AUTOCLOSE
	release
	end

OI_ShamoutiIsland_EventScript_FatMan_1:: @ 0x8a482c6
	faceplayer
	msgbox OI_ShamoutiIsland_Text_ThisYearsLegendFestivalWas, MSGBOX_AUTOCLOSE
	release
	end

OI_ShamoutiIsland_EventScript_FatMan_2:: @ 0x8a482d2
	faceplayer
	msgbox OI_ShamoutiIsland_Text_EveryYearTheLegendFestival, MSGBOX_AUTOCLOSE
	release
	end

OI_ShamoutiIsland_EventScript_Man:: @ 0x8a48408
	lock
	goto_if_ge VAR_OI_SHAMOUTI_ISLAND, 12, OI_ShamoutiIsland_EventScript_Man_1
	goto_if_ge VAR_OI_SHAMOUTI_ISLAND, 1, OI_ShamoutiIsland_EventScript_Man_2
	applymovement 4, OI_ShamoutiIsland_Movement_Object4_3
	waitmovement 0
	msgbox OI_ShamoutiIsland_Text_DoingPreparationsForTheLegend3, MSGBOX_AUTOCLOSE
	applymovement 5, OI_ShamoutiIsland_Movement_Object4_3
	waitmovement 0
	msgbox OI_ShamoutiIsland_Text_DontWorryWeStillHave3, MSGBOX_AUTOCLOSE
	applymovement 6, OI_ShamoutiIsland_Movement_Object4_3
	waitmovement 0
	msgbox OI_ShamoutiIsland_Text_ImSurelyExcitedForThe3, MSGBOX_AUTOCLOSE
	release
	end

OI_ShamoutiIsland_EventScript_Man_1:: @ 0x8a48458
	faceplayer
	msgbox OI_ShamoutiIsland_Text_WasntTheLegendFestivalGreat, MSGBOX_AUTOCLOSE
	release
	end

OI_ShamoutiIsland_EventScript_Man_2:: @ 0x8a48464
	faceplayer
	msgbox OI_ShamoutiIsland_Text_ItsALotOfWork, MSGBOX_AUTOCLOSE
	release
	end

OI_ShamoutiIsland_EventScript_OldMan1:: @ 0x8a485b2
	lock
	goto_if_ge VAR_OI_SHAMOUTI_ISLAND, 12, OI_ShamoutiIsland_EventScript_OldMan1_1
	goto_if_ge VAR_OI_SHAMOUTI_ISLAND, 1, OI_ShamoutiIsland_EventScript_OldMan1_2
	applymovement 4, OI_ShamoutiIsland_Movement_Object4_1
	waitmovement 0
	msgbox OI_ShamoutiIsland_Text_DoingPreparationsForTheLegend, MSGBOX_AUTOCLOSE
	applymovement 5, OI_ShamoutiIsland_Movement_Object4_1
	waitmovement 0
	msgbox OI_ShamoutiIsland_Text_DontWorryWeStillHave, MSGBOX_AUTOCLOSE
	applymovement 6, OI_ShamoutiIsland_Movement_Object4_1
	waitmovement 0
	msgbox OI_ShamoutiIsland_Text_ImSurelyExcitedForThe, MSGBOX_AUTOCLOSE
	release
	end

OI_ShamoutiIsland_EventScript_OldMan1_1:: @ 0x8a48602
	faceplayer
	msgbox OI_ShamoutiIsland_Text_WhoWouldveThoughtThatThe, MSGBOX_AUTOCLOSE
	release
	end

OI_ShamoutiIsland_EventScript_OldMan1_2:: @ 0x8a4860e
	faceplayer
	msgbox OI_ShamoutiIsland_Text_TheAncientProphecyOfShamouti2, MSGBOX_AUTOCLOSE
	release
	end

OI_ShamoutiIsland_EventScript_Trigger:: @ 0x8a4885a
	lockall
	msgbox OI_ShamoutiIsland_Text_HeyHey, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Movement_Player_9
	waitmovement 0
	delay 64
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 14, OI_ShamoutiIsland_EventScript_Trigger_1
	call_if_eq VAR_TEMP_0, 16, OI_ShamoutiIsland_EventScript_Trigger_2
	applymovement 15, OI_ShamoutiIsland_Movement_Object15_3
	applymovement 16, OI_ShamoutiIsland_Movement_Object15_3
	waitmovement 0
	delay 32
	applymovement 15, OI_ShamoutiIsland_Movement_Object15_4
	waitmovement 0
	msgbox OI_ShamoutiIsland_Text_TraceyWhatBringsYouTo, MSGBOX_AUTOCLOSE
	applymovement 16, OI_ShamoutiIsland_Movement_Object15_4
	waitmovement 0
	msgbox OI_ShamoutiIsland_Text_MistyWeHeardThatSome, MSGBOX_AUTOCLOSE
	delay 16
	addobject 12
	addobject 13
	addobject 14
	applymovement 12, OI_ShamoutiIsland_Movement_Object12_1
	applymovement 13, OI_ShamoutiIsland_Movement_Object12_1
	applymovement 14, OI_ShamoutiIsland_Movement_Object12_1
	waitmovement 0
	delay 16
	msgbox OI_ShamoutiIsland_Text_Blank, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 15, OI_ShamoutiIsland_Movement_Object15_5
	applymovement 16, OI_ShamoutiIsland_Movement_Object15_5
	waitmovement 0
	delay 64
	msgbox OI_ShamoutiIsland_Text_TraceyWhaWhatAreThose, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 15, OI_ShamoutiIsland_Movement_Object15_6
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Movement_Player_10
	waitmovement 0
	playse SE_LEDGE
	applymovement 13, OI_ShamoutiIsland_Movement_Object13_1
	waitmovement 0
	delay 64
	msgbox OI_ShamoutiIsland_Text_OohDontWorryTheseAre, MSGBOX_AUTOCLOSE
	delay 32
	applymovement 11, OI_ShamoutiIsland_Movement_Object11_3
	waitmovement 0
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_ShamoutiIsland_Movement_Camera_4
	waitmovement 0
	special RemoveCameraObject
	delay 16
	msgbox OI_ShamoutiIsland_Text_ImHere, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Movement_Player_11
	applymovement 12, OI_ShamoutiIsland_Movement_Player_11
	applymovement 13, OI_ShamoutiIsland_Movement_Player_11
	applymovement 14, OI_ShamoutiIsland_Movement_Player_11
	applymovement 15, OI_ShamoutiIsland_Movement_Player_11
	applymovement 16, OI_ShamoutiIsland_Movement_Player_11
	waitmovement 0
	delay 64
	applymovement 11, OI_ShamoutiIsland_Movement_Object15_4
	waitmovement 0
	msgbox OI_ShamoutiIsland_Text_YouWouldThinkThatAfter, MSGBOX_AUTOCLOSE
	applymovement 13, OI_ShamoutiIsland_Movement_Object13_2
	waitmovement 0
	msgbox OI_ShamoutiIsland_Text_ItsOurPreciousTraditionYou, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 11, OI_ShamoutiIsland_Movement_Object11_4
	waitmovement 0
	msgbox OI_ShamoutiIsland_Text_DontWorryIWillPlay, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 13, OI_ShamoutiIsland_Movement_Object13_2
	waitmovement 0
	msgbox OI_ShamoutiIsland_Text_JustMakeSureYouWill, MSGBOX_AUTOCLOSE
	delay 16
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_ShamoutiIsland_Movement_Camera_5
	waitmovement 0
	special RemoveCameraObject
	delay 16
	applymovement 12, OI_ShamoutiIsland_Movement_Object12_2
	applymovement 14, OI_ShamoutiIsland_Movement_Object12_2
	applymovement 13, OI_ShamoutiIsland_Movement_Object15_4
	waitmovement 0
	msgbox OI_ShamoutiIsland_Text_WellUnfortunatelyThatIsMy, MSGBOX_AUTOCLOSE
	delay 16
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Movement_Object13_2
	waitmovement 0
	msgbox OI_ShamoutiIsland_Text_ImImAPokemonTrainer, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 12, OI_ShamoutiIsland_Movement_Player_9
	applymovement 13, OI_ShamoutiIsland_Movement_Player_9
	applymovement 14, OI_ShamoutiIsland_Movement_Player_9
	waitmovement 0
	delay 80
	msgbox OI_ShamoutiIsland_Text_APokemonTrainer, MSGBOX_AUTOCLOSE
	playse SE_LEDGE
	applymovement 12, OI_ShamoutiIsland_Movement_Object12_3
	waitmovement 0
	delay 16
	playse SE_LEDGE
	applymovement 14, OI_ShamoutiIsland_Movement_Object12_3
	waitmovement 0
	delay 16
	playse SE_LEDGE
	applymovement 13, OI_ShamoutiIsland_Movement_Object12_3
	waitmovement 0
	delay 32
	applymovement 13, OI_ShamoutiIsland_Movement_Object15_4
	waitmovement 0
	msgbox OI_ShamoutiIsland_Text_TheAncientLegendForetellsYour, MSGBOX_AUTOCLOSE
	delay 16
	playse SE_LEDGE
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Movement_Player_12
	waitmovement 0
	delay 80
	msgbox OI_ShamoutiIsland_Text_DontLetItWorryYou, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Movement_Player_13
	waitmovement 0
	delay 80
	applymovement 13, OI_ShamoutiIsland_Movement_Object15_4
	waitmovement 0
	msgbox OI_ShamoutiIsland_Text_MelodyDoesNeedAChosen, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 15, OI_ShamoutiIsland_Movement_Object13_2
	waitmovement 0
	msgbox OI_ShamoutiIsland_Text_TraceyOfCourseHeWill, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 12, OI_ShamoutiIsland_Movement_Player_13
	applymovement 13, OI_ShamoutiIsland_Movement_Player_13
	applymovement 14, OI_ShamoutiIsland_Movement_Player_13
	waitmovement 0
	delay 80
	msgbox OI_ShamoutiIsland_Text_WeHaveFoundOurChosen, MSGBOX_AUTOCLOSE
	delay 32
	applymovement 13, OI_ShamoutiIsland_Movement_Object15_4
	waitmovement 0
	msgbox OI_ShamoutiIsland_Text_WellSeeYouAtThe, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 12, OI_ShamoutiIsland_Movement_Object12_4
	applymovement 13, OI_ShamoutiIsland_Movement_Object13_3
	applymovement 14, OI_ShamoutiIsland_Movement_Object14_1
	waitmovement 0
	removeobject 12
	removeobject 13
	removeobject 14
	delay 16
	applymovement 11, OI_ShamoutiIsland_Movement_Object11_5
	waitmovement 0
	delay 16
	applymovement 11, OI_ShamoutiIsland_Movement_Object15_4
	waitmovement 0
	msgbox OI_ShamoutiIsland_Text_MelodySoYoureAPokemon, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 11, OI_ShamoutiIsland_Movement_Object11_6
	waitmovement 0
	delay 16
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Movement_Player_9
	waitmovement 0
	delay 64
	playse SE_PIN
	applymovement 16, OI_ShamoutiIsland_Movement_Player_9
	waitmovement 0
	delay 64
	applymovement 11, OI_ShamoutiIsland_Movement_Object11_7
	waitmovement 0
	msgbox OI_ShamoutiIsland_Text_MelodyYouLookUpsetAre, MSGBOX_AUTOCLOSE
	delay 16
	playse SE_PIN
	applymovement 16, OI_ShamoutiIsland_Movement_Player_9
	waitmovement 0
	delay 64
	msgbox OI_ShamoutiIsland_Text_MistyImCertainlyNot, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 11, OI_ShamoutiIsland_Movement_Object15_4
	waitmovement 0
	msgbox OI_ShamoutiIsland_Text_MelodyThenIGuessYou, MSGBOX_AUTOCLOSE
	delay 16
	msgbox OI_ShamoutiIsland_Text_Blank2, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 11, OI_ShamoutiIsland_Movement_Object15_4
	waitmovement 0
	msgbox OI_ShamoutiIsland_Text_MelodyDontWorryJustTry, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 11, OI_ShamoutiIsland_Movement_Object11_8
	waitmovement 0
	msgbox OI_ShamoutiIsland_Text_MelodyIllSeeYouAt, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 11, OI_ShamoutiIsland_Movement_Object12_4
	waitmovement 0
	setflag FLAG_OI_MELODY_OUTSIDE
	removeobject 11
	delay 16
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Movement_Player_14
	applymovement 16, OI_ShamoutiIsland_Movement_Player_14
	applymovement 15, OI_ShamoutiIsland_Movement_Object15_7
	waitmovement 0
	msgbox OI_ShamoutiIsland_Text_TraceyMistyAndIWill, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Movement_Player_15
	applymovement 16, OI_ShamoutiIsland_Movement_Object11_4
	waitmovement 0
	msgbox OI_ShamoutiIsland_Text_MistyWellSeeYouAt, MSGBOX_AUTOCLOSE
	delay 32
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Movement_Player_16
	applymovement 15, OI_ShamoutiIsland_Movement_Object15_8
	applymovement 16, OI_ShamoutiIsland_Movement_Object15_8
	waitmovement 0
	setflag FLAG_OI_TRACEY_MISTY_SHAMOUTI_ISLAND_OUTSIDE
	removeobject 15
	removeobject 16
	setvar VAR_OI_SHAMOUTI_ISLAND, 3
	releaseall
	end

OI_ShamoutiIsland_EventScript_Trigger_1:: @ 0x8a48c91
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Movement_Player_19
	waitmovement 0
	return

OI_ShamoutiIsland_EventScript_Trigger_2:: @ 0x8a48c9d
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Movement_Player_20
	waitmovement 0
	return

OI_ShamoutiIsland_EventScript_Sign2:: @ 0x8a49620
	lock
	goto_if_ge VAR_OI_SHAMOUTI_ISLAND, 4, OI_ShamoutiIsland_EventScript_Sign2_1
	msgbox OI_ShamoutiIsland_Text_TheAncientProphecyOfShamouti
	msgbox OI_ShamoutiIsland_Text_DoYouWantToRead, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_ShamoutiIsland_EventScript_Sign2_2
	msgbox OI_ShamoutiIsland_Text_DisturbNotTheHarmonyOf, MSGBOX_SIGN
	release
	end

OI_ShamoutiIsland_EventScript_Sign2_1:: @ 0x8a49652
	msgbox OI_ShamoutiIsland_Text_ThisSpotIsDesignatedFor
	goto_if_unset FLAG_OI_ICE_SPHERE_ALTAR, OI_ShamoutiIsland_EventScript_Sign2_2
	msgbox OI_ShamoutiIsland_Text_WouldYouLikeToPut, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, OI_ShamoutiIsland_EventScript_Sign2_3
	msgbox OI_ShamoutiIsland_Text_MaybeLater, MSGBOX_AUTOCLOSE
	release
	end

OI_ShamoutiIsland_EventScript_Sign2_2:: @ 0x8a49681
	closemessage
	release
	end

OI_ShamoutiIsland_EventScript_Sign2_3:: @ 0x8a49685
	closemessage
	delay 32
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_1, 9, OI_ShamoutiIsland_EventScript_Sign2_4
	call_if_eq VAR_TEMP_1, 11, OI_ShamoutiIsland_EventScript_Sign2_5
	clearflag FLAG_OI_ICE_SPHERE
	addobject 19
	waitmovement 0
	setweather WEATHER_SUNNY
	doweather
	delay 32
	playse SE_PIN
	applymovement 1, OI_ShamoutiIsland_Movement_Object1_1
	applymovement 2, OI_ShamoutiIsland_Movement_Object2_1
	applymovement 3, OI_ShamoutiIsland_Movement_Object2_1
	applymovement 4, OI_ShamoutiIsland_Movement_Object2_1
	waitmovement 0
	delay 80
	applymovement 1, OI_ShamoutiIsland_Movement_Object1_2
	waitmovement 0
	msgbox OI_ShamoutiIsland_Text_SlowkingYouveBroughtTheFinal, MSGBOX_AUTOCLOSE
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
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Movement_Player_27
	waitmovement 0
	delay 64
	setvar VAR_OI_SHAMOUTI_ISLAND, 13
	playse SE_M_SUPERSONIC
	warpsilent MAP_OI_SHAMOUTI_ISLAND, 30, 31
	release
	end

OI_ShamoutiIsland_EventScript_Sign2_4:: @ 0x8a49790
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Movement_Player_28
	waitmovement 0
	delay 32
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Movement_Player_29
	return

OI_ShamoutiIsland_EventScript_Sign2_5:: @ 0x8a497a6
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Movement_Player_29
	return

OI_ShamoutiIsland_OnTransition:: @ 0x8a49803
	callnative OI_ClearNextWildMonShiny
	setworldmapflag FLAG_WORLD_MAP_OI_SHAMOUTI_ISLAND
	goto_if_eq VAR_OI_SHAMOUTI_ISLAND, 1, OI_ShamoutiIsland_EventScript_OI_ShamoutiIsland_OnTransition_1
	call_if_ge VAR_OI_SHAMOUTI_ISLAND, 2, OI_ShamoutiIsland_EventScript_OI_ShamoutiIsland_OnTransition_2
	call_if_ge VAR_OI_SHAMOUTI_ISLAND, 4, OI_ShamoutiIsland_EventScript_OI_ShamoutiIsland_OnTransition_3
	call_if_eq VAR_OI_SHAMOUTI_ISLAND, 4, OI_ShamoutiIsland_EventScript_OI_ShamoutiIsland_OnTransition_4
	call_if_eq VAR_OI_SHAMOUTI_ISLAND, 5, OI_ShamoutiIsland_EventScript_OI_ShamoutiIsland_OnTransition_4
	call_if_eq VAR_OI_SHAMOUTI_ISLAND, 8, OI_ShamoutiIsland_EventScript_OI_ShamoutiIsland_OnTransition_5
	call_if_eq VAR_OI_SHAMOUTI_ISLAND, 9, OI_ShamoutiIsland_EventScript_OI_ShamoutiIsland_OnTransition_5
	call_if_eq VAR_OI_SHAMOUTI_ISLAND, 13, OI_ShamoutiIsland_EventScript_OI_ShamoutiIsland_OnTransition_6
	end

OI_ShamoutiIsland_EventScript_OI_ShamoutiIsland_OnTransition_1:: @ 0x8a49866
	setobjectxyperm 4, 15, 35
	setobjectxyperm 5, 10, 20
	setobjectxyperm 6, 35, 11
	setobjectmovementtype 4, MOVEMENT_TYPE_LOOK_AROUND
	setobjectmovementtype 5, MOVEMENT_TYPE_WANDER_LEFT_AND_RIGHT
	setobjectmovementtype 6, MOVEMENT_TYPE_WANDER_AROUND
	setflag FLAG_OI_FIRE_SPHERE
	setflag FLAG_OI_LIGHTNING_SPHERE
	setflag FLAG_OI_ICE_SPHERE
	setflag FLAG_OI_ARTICUNO
	setflag FLAG_OI_ZAPDOS
	setflag FLAG_OI_MOLTRES
	setflag FLAG_OI_LIGHTNING_ISLAND_MELODY
	setvar VAR_OI_SHAMOUTI_ISLAND, 2
	end

OI_ShamoutiIsland_EventScript_OI_ShamoutiIsland_OnTransition_2:: @ 0x8a498a3
	setobjectxyperm 4, 15, 35
	setobjectxyperm 5, 10, 20
	setobjectxyperm 6, 35, 11
	setobjectmovementtype 4, MOVEMENT_TYPE_LOOK_AROUND
	setobjectmovementtype 5, MOVEMENT_TYPE_WANDER_LEFT_AND_RIGHT
	setobjectmovementtype 6, MOVEMENT_TYPE_WANDER_AROUND
	return

OI_ShamoutiIsland_EventScript_OI_ShamoutiIsland_OnTransition_3:: @ 0x8a498c6
	setobjectxyperm 11, 34, 33
	setobjectxyperm 15, 35, 31
	setobjectxyperm 16, 34, 31
	setobjectmovementtype 11, MOVEMENT_TYPE_FACE_DOWN
	setobjectmovementtype 15, MOVEMENT_TYPE_FACE_DOWN
	setobjectmovementtype 16, MOVEMENT_TYPE_FACE_DOWN
	return

OI_ShamoutiIsland_EventScript_OI_ShamoutiIsland_OnTransition_4:: @ 0x8a498e9
	setweather WEATHER_DOWNPOUR
	return

OI_ShamoutiIsland_EventScript_OI_ShamoutiIsland_OnTransition_5:: @ 0x8a498ee
	setweather WEATHER_SNOW
	return

OI_ShamoutiIsland_EventScript_OI_ShamoutiIsland_OnTransition_6:: @ 0x8a498f3
	setobjectmovementtype 7, MOVEMENT_TYPE_FACE_UP
	setobjectmovementtype 11, MOVEMENT_TYPE_FACE_LEFT
	setobjectmovementtype 15, MOVEMENT_TYPE_FACE_LEFT
	setobjectmovementtype 16, MOVEMENT_TYPE_FACE_LEFT
	savebgm MUS_DUMMY
	return

OI_ShamoutiIsland_OnLoad:: @ 0x8a49907
	goto_if_le VAR_OI_SHAMOUTI_ISLAND, 10, OI_ShamoutiIsland_EventScript_OI_ShamoutiIsland_OnLoad_1
	goto_if_eq VAR_OI_SHAMOUTI_ISLAND, 13, OI_ShamoutiIsland_EventScript_OI_ShamoutiIsland_OnLoad_2
	end

OI_ShamoutiIsland_EventScript_OI_ShamoutiIsland_OnLoad_1:: @ 0x8a4991f
	setmetatile 20, 60, 0xaf, TRUE
	setmetatile 21, 60, 0xaf, TRUE
	end

OI_ShamoutiIsland_EventScript_OI_ShamoutiIsland_OnLoad_2:: @ 0x8a57eae
	setmetatile 28, 26, 0x2b1, FALSE
	setmetatile 28, 27, 0x2b9, TRUE
	setmetatile 32, 26, 0x2b1, FALSE
	setmetatile 32, 27, 0x2b9, TRUE
	setmetatile 35, 29, 0x2b1, FALSE
	setmetatile 35, 30, 0x2b9, TRUE
	setmetatile 32, 33, 0x2b1, FALSE
	setmetatile 32, 34, 0x2b9, TRUE
	setmetatile 28, 33, 0x2b1, FALSE
	setmetatile 28, 34, 0x2b9, TRUE
	setmetatile 25, 29, 0x2b1, FALSE
	setmetatile 25, 30, 0x2b9, TRUE
	end

OI_ShamoutiIsland_EventScript_Frame:: @ 0x8a58be8
	lockall
	delay 32
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Movement_Player_1
	waitmovement 0
	delay 96
	playse SE_M_SUPERSONIC
	fadescreenswapbuffers FADE_TO_WHITE
	setmetatile 28, 26, 0x2b0, FALSE
	setmetatile 28, 27, 0x2b8, TRUE
	setmetatile 32, 26, 0x2b0, FALSE
	setmetatile 32, 27, 0x2b8, TRUE
	setmetatile 35, 29, 0x2b0, FALSE
	setmetatile 35, 30, 0x2b8, TRUE
	setmetatile 32, 33, 0x2b0, FALSE
	setmetatile 32, 34, 0x2b8, TRUE
	setmetatile 28, 33, 0x2b0, FALSE
	setmetatile 28, 34, 0x2b8, TRUE
	setmetatile 25, 29, 0x2b0, FALSE
	setmetatile 25, 30, 0x2b8, TRUE
	special DrawWholeMapView
	delay 16
	fadescreenswapbuffers FADE_FROM_WHITE
	delay 32
	applymovement 11, OI_ShamoutiIsland_Movement_Object11_1
	waitmovement 0
	delay 16
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Movement_Player_2
	applymovement 11, OI_ShamoutiIsland_Movement_Object11_2
	waitmovement 0
	msgbox OI_ShamoutiIsland_Text_MelodyTheSong, MSGBOX_AUTOCLOSE
	delay 32
	fadenewbgm MUS_RG_CREDITS
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Movement_Player_3
	applymovement 11, OI_ShamoutiIsland_Movement_Player_3
	waitmovement 0
	delay 16
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_ShamoutiIsland_Movement_Camera_1
	waitmovement 0
	special RemoveCameraObject
	delay 33
	addobject 21
	removeobject 11
	delay 40
	setmetatile 28, 26, 0x2b1, FALSE
	setmetatile 28, 27, 0x2b9, TRUE
	special DrawWholeMapView
	delay 59
	setmetatile 28, 26, 0x2b0, FALSE
	setmetatile 28, 27, 0x2b8, TRUE
	setmetatile 35, 29, 0x2b1, FALSE
	setmetatile 35, 30, 0x2b9, TRUE
	special DrawWholeMapView
	delay 12
	setmetatile 35, 29, 0x2b0, FALSE
	setmetatile 35, 30, 0x2b8, TRUE
	setmetatile 32, 33, 0x2b1, FALSE
	setmetatile 32, 34, 0x2b9, TRUE
	special DrawWholeMapView
	delay 8
	setmetatile 32, 33, 0x2b0, FALSE
	setmetatile 32, 34, 0x2b8, TRUE
	setmetatile 28, 33, 0x2b1, FALSE
	setmetatile 28, 34, 0x2b9, TRUE
	special DrawWholeMapView
	delay 60
	setmetatile 28, 33, 0x2b0, FALSE
	setmetatile 28, 34, 0x2b8, TRUE
	setmetatile 35, 29, 0x2b1, FALSE
	setmetatile 35, 30, 0x2b9, TRUE
	special DrawWholeMapView
	delay 12
	setmetatile 35, 29, 0x2b0, FALSE
	setmetatile 35, 30, 0x2b8, TRUE
	setmetatile 32, 33, 0x2b1, FALSE
	setmetatile 32, 34, 0x2b9, TRUE
	special DrawWholeMapView
	delay 8
	setmetatile 32, 33, 0x2b0, FALSE
	setmetatile 32, 34, 0x2b8, TRUE
	setmetatile 28, 33, 0x2b1, FALSE
	setmetatile 28, 34, 0x2b9, TRUE
	special DrawWholeMapView
	delay 60
	setmetatile 28, 33, 0x2b0, FALSE
	setmetatile 28, 34, 0x2b8, TRUE
	setmetatile 35, 29, 0x2b1, FALSE
	setmetatile 35, 30, 0x2b9, TRUE
	special DrawWholeMapView
	delay 12
	setmetatile 35, 29, 0x2b0, FALSE
	setmetatile 35, 30, 0x2b8, TRUE
	setmetatile 32, 33, 0x2b1, FALSE
	setmetatile 32, 34, 0x2b9, TRUE
	special DrawWholeMapView
	delay 8
	setmetatile 32, 33, 0x2b0, FALSE
	setmetatile 32, 34, 0x2b8, TRUE
	setmetatile 28, 33, 0x2b1, FALSE
	setmetatile 28, 34, 0x2b9, TRUE
	special DrawWholeMapView
	delay 77
	setmetatile 28, 33, 0x2b0, FALSE
	setmetatile 28, 34, 0x2b8, TRUE
	setmetatile 25, 29, 0x2b1, FALSE
	setmetatile 25, 30, 0x2b9, TRUE
	special DrawWholeMapView
	delay 75
	setmetatile 32, 26, 0x2b1, FALSE
	setmetatile 32, 27, 0x2b9, TRUE
	special DrawWholeMapView
	delay 240
	setmetatile 25, 29, 0x2b0, FALSE
	setmetatile 25, 30, 0x2b8, TRUE
	setmetatile 32, 26, 0x2b0, FALSE
	setmetatile 32, 27, 0x2b8, TRUE
	special DrawWholeMapView
	delay 44
	setmetatile 28, 26, 0x2b1, FALSE
	setmetatile 28, 27, 0x2b9, TRUE
	special DrawWholeMapView
	delay 59
	setmetatile 28, 26, 0x2b0, FALSE
	setmetatile 28, 27, 0x2b8, TRUE
	setmetatile 35, 29, 0x2b1, FALSE
	setmetatile 35, 30, 0x2b9, TRUE
	special DrawWholeMapView
	delay 12
	setmetatile 35, 29, 0x2b0, FALSE
	setmetatile 35, 30, 0x2b8, TRUE
	setmetatile 32, 33, 0x2b1, FALSE
	setmetatile 32, 34, 0x2b9, TRUE
	special DrawWholeMapView
	delay 8
	setmetatile 32, 33, 0x2b0, FALSE
	setmetatile 32, 34, 0x2b8, TRUE
	setmetatile 28, 33, 0x2b1, FALSE
	setmetatile 28, 34, 0x2b9, TRUE
	special DrawWholeMapView
	delay 59
	setmetatile 28, 33, 0x2b0, FALSE
	setmetatile 28, 34, 0x2b8, TRUE
	setmetatile 35, 29, 0x2b1, FALSE
	setmetatile 35, 30, 0x2b9, TRUE
	special DrawWholeMapView
	delay 12
	setmetatile 35, 29, 0x2b0, FALSE
	setmetatile 35, 30, 0x2b8, TRUE
	setmetatile 32, 33, 0x2b1, FALSE
	setmetatile 32, 34, 0x2b9, TRUE
	special DrawWholeMapView
	delay 8
	setmetatile 32, 33, 0x2b0, FALSE
	setmetatile 32, 34, 0x2b8, TRUE
	setmetatile 28, 33, 0x2b1, FALSE
	setmetatile 28, 34, 0x2b9, TRUE
	special DrawWholeMapView
	delay 59
	setmetatile 28, 33, 0x2b0, FALSE
	setmetatile 28, 34, 0x2b8, TRUE
	setmetatile 35, 29, 0x2b1, FALSE
	setmetatile 35, 30, 0x2b9, TRUE
	special DrawWholeMapView
	delay 12
	setmetatile 35, 29, 0x2b0, FALSE
	setmetatile 35, 30, 0x2b8, TRUE
	setmetatile 32, 33, 0x2b1, FALSE
	setmetatile 32, 34, 0x2b9, TRUE
	special DrawWholeMapView
	delay 8
	setmetatile 32, 33, 0x2b0, FALSE
	setmetatile 32, 34, 0x2b8, TRUE
	setmetatile 25, 29, 0x2b1, FALSE
	setmetatile 25, 30, 0x2b9, TRUE
	special DrawWholeMapView
	delay 332
	setmetatile 28, 26, 0x2b1, FALSE
	setmetatile 28, 27, 0x2b9, TRUE
	setmetatile 25, 29, 0x2b0, FALSE
	setmetatile 25, 30, 0x2b8, TRUE
	special DrawWholeMapView
	delay 176
	setmetatile 32, 26, 0x2b1, FALSE
	setmetatile 32, 27, 0x2b9, TRUE
	special DrawWholeMapView
	delay 24
	setmetatile 35, 29, 0x2b1, FALSE
	setmetatile 35, 30, 0x2b9, TRUE
	special DrawWholeMapView
	delay 28
	setmetatile 32, 33, 0x2b1, FALSE
	setmetatile 32, 34, 0x2b9, TRUE
	special DrawWholeMapView
	delay 28
	setmetatile 28, 33, 0x2b1, FALSE
	setmetatile 28, 34, 0x2b9, TRUE
	special DrawWholeMapView
	delay 24
	special StartDroughtWeatherBlend
	setmetatile 25, 29, 0x2b1, FALSE
	setmetatile 25, 30, 0x2b9, TRUE
	special DrawWholeMapView
	delay 192
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_ShamoutiIsland_Movement_Camera_2
	setobjectxyperm 11, 31, 31
	setobjectmovementtype 7, MOVEMENT_TYPE_FACE_DOWN
	setobjectmovementtype 15, MOVEMENT_TYPE_FACE_DOWN
	setobjectmovementtype 16, MOVEMENT_TYPE_FACE_DOWN
	setobjectmovementtype 11, MOVEMENT_TYPE_FACE_DOWN
	setflag FLAG_OI_SHAMOUTI_ISLAND_OLD_MAN
	delay 32
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Movement_Player_4
	applymovement 7, OI_ShamoutiIsland_Movement_Object7_1
	applymovement 15, OI_ShamoutiIsland_Movement_Object7_1
	applymovement 16, OI_ShamoutiIsland_Movement_Object7_1
	delay 224
	addobject 19
	applymovement 19, OI_ShamoutiIsland_Movement_Object19_1
	delay 176
	addobject 20
	applymovement 20, OI_ShamoutiIsland_Movement_Object20_1
	delay 256
	addobject 18
	applymovement 18, OI_ShamoutiIsland_Movement_Object18_1
	delay 208
	fadescreenswapbuffers FADE_TO_WHITE
	addobject 17
	fadescreenswapbuffers FADE_FROM_WHITE
	applymovement 17, OI_ShamoutiIsland_Movement_Object17_1
	waitmovement LOCALID_CAMERA
	removeobject 18
	removeobject 19
	removeobject 20
	delay 64
	msgbox OI_ShamoutiIsland_Text_LugiaTheBeastOfThe, MSGBOX_AUTOCLOSE
	delay 32
	applymovement 17, OI_ShamoutiIsland_Movement_Object17_2
	waitmovement 0
	fadescreenswapbuffers FADE_TO_WHITE
	removeobject 17
	fadescreenswapbuffers FADE_FROM_WHITE
	delay 32
	applymovement LOCALID_CAMERA, OI_ShamoutiIsland_Movement_Camera_3
	waitmovement 0
	delay 32
	special RemoveCameraObject
	addobject 21
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Movement_Player_5
	waitmovement 0
	delay 16
	applymovement 7, OI_ShamoutiIsland_Movement_Object7_2
	waitmovement 0
	msgbox OI_ShamoutiIsland_Text_SlowkingWellDoneYouBrought, MSGBOX_AUTOCLOSE
	fadedefaultbgm
	delay 32
	applymovement 7, OI_ShamoutiIsland_Movement_Object7_3
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Movement_Player_6
	waitmovement 0
	removeobject 21
	addobject 11
	fadescreenswapbuffers FADE_TO_WHITE
	setmetatile 28, 26, 0x2b0, FALSE
	setmetatile 28, 27, 0x2b8, TRUE
	setmetatile 32, 26, 0x2b0, FALSE
	setmetatile 32, 27, 0x2b8, TRUE
	setmetatile 35, 29, 0x2b0, FALSE
	setmetatile 35, 30, 0x2b8, TRUE
	setmetatile 32, 33, 0x2b0, FALSE
	setmetatile 32, 34, 0x2b8, TRUE
	setmetatile 28, 33, 0x2b0, FALSE
	setmetatile 28, 34, 0x2b8, TRUE
	setmetatile 25, 29, 0x2b0, FALSE
	setmetatile 25, 30, 0x2b8, TRUE
	special DrawWholeMapView
	fadescreenswapbuffers FADE_FROM_WHITE
	delay 48
	applymovement 11, OI_ShamoutiIsland_Movement_Object7_2
	waitmovement 0
	msgbox OI_ShamoutiIsland_Text_MelodyYouDidItThe, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 15, OI_ShamoutiIsland_Movement_Object15_1
	applymovement 16, OI_ShamoutiIsland_Movement_Object16_1
	waitmovement 15
	delay 16
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Movement_Player_7
	applymovement 11, OI_ShamoutiIsland_Movement_Player_7
	applymovement 15, OI_ShamoutiIsland_Movement_Object11_2
	waitmovement 0
	msgbox OI_ShamoutiIsland_Text_TraceyWhatAGreatAdventure, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 16, OI_ShamoutiIsland_Movement_Object11_2
	msgbox OI_ShamoutiIsland_Text_MistyAndEverythingTurnedOut, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 15, OI_ShamoutiIsland_Movement_Object11_2
	msgbox OI_ShamoutiIsland_Text_TraceyAfterAllTheseAdventures, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 16, OI_ShamoutiIsland_Movement_Object11_2
	msgbox OI_ShamoutiIsland_Text_MistyWhoKnowsWhereWell, MSGBOX_AUTOCLOSE
	delay 32
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Movement_Player_8
	applymovement 11, OI_ShamoutiIsland_Movement_Player_8
	applymovement 15, OI_ShamoutiIsland_Movement_Object15_2
	applymovement 16, OI_ShamoutiIsland_Movement_Object16_2
	waitmovement 0
	removeobject 15
	removeobject 16
	addobject 4
	setobjectxyperm 11, 34, 33
	clearflag FLAG_OI_PALLET_TOWN_TRACEY
	clearflag FLAG_OI_MELODY_OUTSIDE
	clearflag FLAG_OI_ARTICUNO
	clearflag FLAG_OI_ZAPDOS
	clearflag FLAG_OI_MOLTRES
	clearflag FLAG_OI_SHAMOUTI_ISLAND_OLD_MAN
	setflag FLAG_OI_BROCK_MISTY_ROUTE_1
	setflag FLAG_OI_TRACEY_MISTY_SHAMOUTI_ISLAND_OUTSIDE
	setflag FLAG_OI_SHAMOUTI_ISLAND_TOURISTS
	setrespawn HEAL_LOCATION_OI_SHAMOUTI_ISLAND
	setvar VAR_OI_HAMLIN_ISLAND_BOAT, 1
	setvar VAR_OI_SHAMOUTI_ISLAND, 14
	clearflag FLAG_HIDE_MAP_NAME_POPUP
	releaseall
	end

OI_ShamoutiIsland_Movement_Object4_4:: @ 0x8a39af0
	walk_in_place_down
	lock_facing_direction
	step_end

OI_ShamoutiIsland_Movement_Player_17:: @ 0x8a39af4
	emote_question_mark
	face_up
	step_end

OI_ShamoutiIsland_Movement_Object4_5:: @ 0x8a39af8
	walk_in_place_down
	step_end

OI_ShamoutiIsland_Movement_Object4_6:: @ 0x8a39afb
	unlock_facing_direction
	step_end

OI_ShamoutiIsland_Movement_Player_21:: @ 0x8a39afe
	walk_up
	step_end

OI_ShamoutiIsland_Movement_Player_22:: @ 0x8a39b01
	walk_right
	walk_up
	step_end

OI_ShamoutiIsland_Movement_Object7_4:: @ 0x8a39c2d
	walk_in_place_down
	lock_facing_direction
	step_end

OI_ShamoutiIsland_Movement_Player_18:: @ 0x8a39c31
	emote_question_mark
	face_up
	step_end

OI_ShamoutiIsland_Movement_Object7_5:: @ 0x8a39c35
	walk_in_place_down
	step_end

OI_ShamoutiIsland_Movement_Object7_6:: @ 0x8a39c38
	unlock_facing_direction
	step_end

OI_ShamoutiIsland_Movement_Player_24:: @ 0x8a39c3b
	walk_up
	walk_up
	step_end

OI_ShamoutiIsland_Movement_Player_25:: @ 0x8a39c3f
	walk_right
	walk_up
	walk_up
	step_end

OI_ShamoutiIsland_Movement_Player_26:: @ 0x8a39c44
	walk_left
	walk_up
	walk_up
	step_end

OI_ShamoutiIsland_Movement_Player_23:: @ 0x8a437af
	walk_left
	walk_up
	step_end

OI_ShamoutiIsland_Movement_Object4_2:: @ 0x8a48406
	walk_in_place_down
	step_end

OI_ShamoutiIsland_Movement_Object4_3:: @ 0x8a485b0
	walk_in_place_down
	step_end

OI_ShamoutiIsland_Movement_Object4_1:: @ 0x8a487ad
	walk_in_place_down
	step_end

OI_ShamoutiIsland_Movement_Player_9:: @ 0x8a4958f
	emote_exclamation_mark
	step_end

OI_ShamoutiIsland_Movement_Object15_3:: @ 0x8a49592
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

OI_ShamoutiIsland_Movement_Object15_4:: @ 0x8a49599
	walk_in_place_up
	step_end

OI_ShamoutiIsland_Movement_Object12_1:: @ 0x8a4959c
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

OI_ShamoutiIsland_Movement_Object15_5:: @ 0x8a495a2
	emote_exclamation_mark
	jump_in_place_down
	step_end

OI_ShamoutiIsland_Movement_Object15_6:: @ 0x8a495a6
	walk_left
	face_down
	step_end

OI_ShamoutiIsland_Movement_Player_10:: @ 0x8a495aa
	delay_16
	walk_down
	delay_16
	step_end

OI_ShamoutiIsland_Movement_Object13_1:: @ 0x8a495af
	emote_question_mark
	step_end

OI_ShamoutiIsland_Movement_Object11_3:: @ 0x8a495b2
	walk_up
	walk_up
	walk_up
	step_end

OI_ShamoutiIsland_Movement_Player_11:: @ 0x8a495b7
	emote_exclamation_mark
	face_down
	step_end

OI_ShamoutiIsland_Movement_Object13_2:: @ 0x8a495bb
	walk_in_place_down
	step_end

OI_ShamoutiIsland_Movement_Object11_4:: @ 0x8a495be
	walk_in_place_left
	step_end

OI_ShamoutiIsland_Movement_Object12_2:: @ 0x8a495c1
	face_up
	step_end

OI_ShamoutiIsland_Movement_Object12_3:: @ 0x8a495c4
	jump_in_place_up
	step_end

OI_ShamoutiIsland_Movement_Player_12:: @ 0x8a495c7
	emote_question_mark
	step_end

OI_ShamoutiIsland_Movement_Player_13:: @ 0x8a495ca
	emote_heart
	step_end

OI_ShamoutiIsland_Movement_Object12_4:: @ 0x8a495cd
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_ShamoutiIsland_Movement_Object13_3:: @ 0x8a495d5
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_ShamoutiIsland_Movement_Object14_1:: @ 0x8a495de
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_ShamoutiIsland_Movement_Object11_5:: @ 0x8a495e8
	walk_up
	walk_up
	step_end

OI_ShamoutiIsland_Movement_Object11_6:: @ 0x8a495ec
	walk_in_place_slow_up
	step_end

OI_ShamoutiIsland_Movement_Object11_7:: @ 0x8a495ef
	walk_right
	face_up
	delay_16
	walk_in_place_up
	step_end

OI_ShamoutiIsland_Movement_Object11_8:: @ 0x8a495f5
	walk_left
	face_up
	delay_16
	walk_in_place_up
	step_end

OI_ShamoutiIsland_Movement_Player_14:: @ 0x8a495fb
	face_left
	step_end

OI_ShamoutiIsland_Movement_Object15_7:: @ 0x8a495fe
	walk_in_place_right
	step_end

OI_ShamoutiIsland_Movement_Player_15:: @ 0x8a49601
	face_right
	step_end

OI_ShamoutiIsland_Movement_Player_16:: @ 0x8a49604
	delay_16
	face_down
	step_end

OI_ShamoutiIsland_Movement_Object15_8:: @ 0x8a49608
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_ShamoutiIsland_Movement_Player_19:: @ 0x8a49611
	walk_right
	face_down
	step_end

OI_ShamoutiIsland_Movement_Player_20:: @ 0x8a49615
	walk_left
	face_down
	step_end

OI_ShamoutiIsland_Movement_Camera_4:: @ 0x8a49619
	walk_slow_stairs_down
	walk_slow_stairs_down
	step_end

OI_ShamoutiIsland_Movement_Camera_5:: @ 0x8a4961d
	walk_slow_stairs_up
	walk_slow_stairs_up
	step_end

OI_ShamoutiIsland_Movement_Object1_1:: @ 0x8a57e82
	emote_exclamation_mark
	face_up
	step_end

OI_ShamoutiIsland_Movement_Object2_1:: @ 0x8a57e86
	emote_exclamation_mark
	face_left
	step_end

OI_ShamoutiIsland_Movement_Object1_2:: @ 0x8a57e8a
	walk_in_place_up
	step_end

OI_ShamoutiIsland_Movement_Player_27:: @ 0x8a57e8d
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

OI_ShamoutiIsland_Movement_Player_28:: @ 0x8a57ea1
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

OI_ShamoutiIsland_Movement_Player_29:: @ 0x8a57eac
	walk_in_place_slow_up
	step_end

OI_ShamoutiIsland_Movement_Player_1:: @ 0x8a595bc
	emote_exclamation_mark
	step_end

OI_ShamoutiIsland_Movement_Object11_1:: @ 0x8a595bf
	walk_up
	walk_left
	walk_left
	walk_left
	walk_up
	face_left
	step_end

OI_ShamoutiIsland_Movement_Player_2:: @ 0x8a595c7
	face_right
	step_end

OI_ShamoutiIsland_Movement_Object11_2:: @ 0x8a595ca
	walk_in_place_left
	step_end

OI_ShamoutiIsland_Movement_Player_3:: @ 0x8a595cd
	walk_in_place_faster_down
	step_end

OI_ShamoutiIsland_Movement_Player_4:: @ 0x8a595d0
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_right
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_left
	face_down
	step_end

OI_ShamoutiIsland_Movement_Object7_1:: @ 0x8a595db
	delay_16
	delay_16
	delay_16
	face_down
	step_end

OI_ShamoutiIsland_Movement_Object19_1:: @ 0x8a595e1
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
	walk_slow_stairs_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	step_end

OI_ShamoutiIsland_Movement_Object20_1:: @ 0x8a59619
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
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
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
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_down
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	step_end

OI_ShamoutiIsland_Movement_Object18_1:: @ 0x8a59664
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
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
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_right
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_right
	walk_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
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
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	step_end

OI_ShamoutiIsland_Movement_Object17_1:: @ 0x8a596d8
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

OI_ShamoutiIsland_Movement_Object17_2:: @ 0x8a59723
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	step_end

OI_ShamoutiIsland_Movement_Player_5:: @ 0x8a5972b
	walk_up
	step_end

OI_ShamoutiIsland_Movement_Object7_2:: @ 0x8a5972e
	walk_in_place_down
	step_end

OI_ShamoutiIsland_Movement_Object7_3:: @ 0x8a59731
	delay_16
	delay_16
	delay_16
	face_up
	step_end

OI_ShamoutiIsland_Movement_Player_6:: @ 0x8a59737
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

OI_ShamoutiIsland_Movement_Object15_1:: @ 0x8a5973e
	walk_down
	walk_left
	walk_left
	step_end

OI_ShamoutiIsland_Movement_Object16_1:: @ 0x8a59743
	walk_left
	step_end

OI_ShamoutiIsland_Movement_Player_7:: @ 0x8a59746
	face_right
	step_end

OI_ShamoutiIsland_Movement_Player_8:: @ 0x8a59749
	delay_16
	delay_16
	delay_16
	delay_16
	face_left
	step_end

OI_ShamoutiIsland_Movement_Object15_2:: @ 0x8a59750
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	step_end

OI_ShamoutiIsland_Movement_Object16_2:: @ 0x8a59762
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	step_end

OI_ShamoutiIsland_Movement_Camera_1:: @ 0x8a59775
	walk_slow_up
	step_end

OI_ShamoutiIsland_Movement_Camera_2:: @ 0x8a59778
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

OI_ShamoutiIsland_Movement_Camera_3:: @ 0x8a5f4d3
	walk_slow_up
	walk_slow_up
	step_end

OI_ShamoutiIsland_Text_ThereAreThreeSmallerIslands:: @ 0x8a2999d
	.string "There are three smaller islands\n"
	.string "near SHAMOUTI ISLAND.\p"
	.string "They’re called LIGHTNING ISLAND,\n"
	.string "ICE ISLAND and FIRE ISLAND.$"

OI_ShamoutiIsland_Text_HaveYouEverHeardAbout:: @ 0x8a29a1b
	.string "Have you ever heard about the\n"
	.string "LEGENDARY BIRD TRIO?\p"
	.string "They’re said to roam around the\n"
	.string "islands south of here.$"

OI_ShamoutiIsland_Text_SoManyTouristsComeTo:: @ 0x8a29a90
	.string "So many tourists come to SHAMOUTI\n"
	.string "ISLAND when the LEGEND FESTIVAL is\l"
	.string "underway.$"

OI_ShamoutiIsland_Text_ShamoutiIslandTheCenterOf:: @ 0x8a29aea
	.string "SHAMOUTI ISLAND \n"
	.string "The Center of the Archipelago$"

OI_ShamoutiIsland_Text_WhereAreYouGoingYoung:: @ 0x8a39a6c
	.string "{COLOR BLUE}Where are you going, young one?$"

OI_ShamoutiIsland_Text_YoureNotAllowedToGo:: @ 0x8a39a91
	.string "{COLOR BLUE}You’re not allowed to go to FIRE,\n"
	.string "LIGHTNING or ICE ISLAND, unless\l"
	.string "you have a good reason.$"

OI_ShamoutiIsland_Text_SlowkingWhereAreYouGoing:: @ 0x8a39b9b
	.string "{COLOR BLUE}SLOWKING: Where are you going,\n"
	.string "young one?$"

OI_ShamoutiIsland_Text_SlowkingYoureOnlyAllowedTo:: @ 0x8a39bca
	.string "{COLOR BLUE}SLOWKING: You’re only allowed to\n"
	.string "go to FIRE, LIGHTNING and ICE\l"
	.string "ISLAND when there is a reason.$"

OI_ShamoutiIsland_Text_DoingPreparationsForTheLegend2:: @ 0x8a482de
	.string "Doing preparations for the LEGEND\n"
	.string "FESTIVAL is hard work!$"

OI_ShamoutiIsland_Text_DontWorryWeStillHave2:: @ 0x8a48319
	.string "Don’t worry, we still have plenty\n"
	.string "of time to finish them.$"

OI_ShamoutiIsland_Text_ImSurelyExcitedForThe2:: @ 0x8a48355
	.string "I’m surely excited for the LEGEND\n"
	.string "FESTIVAL this year!$"

OI_ShamoutiIsland_Text_ThisYearsLegendFestivalWas:: @ 0x8a4838d
	.string "This years’ LEGEND FESTIVAL was a\n"
	.string "truly memorable edition!$"

OI_ShamoutiIsland_Text_EveryYearTheLegendFestival:: @ 0x8a483ca
	.string "Every year, the LEGEND FESTIVAL\n"
	.string "brings something special.$"

OI_ShamoutiIsland_Text_DoingPreparationsForTheLegend3:: @ 0x8a48470
	.string "Doing preparations for the LEGEND\n"
	.string "FESTIVAL is hard work!$"

OI_ShamoutiIsland_Text_DontWorryWeStillHave3:: @ 0x8a484ab
	.string "Don’t worry, we still have plenty\n"
	.string "of time to finish them.$"

OI_ShamoutiIsland_Text_ImSurelyExcitedForThe3:: @ 0x8a484e7
	.string "I’m surely excited for the LEGEND\n"
	.string "FESTIVAL this year!$"

OI_ShamoutiIsland_Text_WasntTheLegendFestivalGreat:: @ 0x8a4851f
	.string "Wasn’t the LEGEND FESTIVAL great\n"
	.string "this year?$"

OI_ShamoutiIsland_Text_ItsALotOfWork:: @ 0x8a4854d
	.string "It’s a lot of work to prepare for\n"
	.string "the annual LEGEND FESTIVAL.\p"
	.string "But in the end hard work pays off!$"

OI_ShamoutiIsland_Text_DoingPreparationsForTheLegend:: @ 0x8a4861a
	.string "Doing preparations for the LEGEND\n"
	.string "FESTIVAL is hard work!$"

OI_ShamoutiIsland_Text_DontWorryWeStillHave:: @ 0x8a48655
	.string "Don’t worry, we still have plenty\n"
	.string "of time to finish them.$"

OI_ShamoutiIsland_Text_ImSurelyExcitedForThe:: @ 0x8a48691
	.string "I’m surely excited for the LEGEND\n"
	.string "FESTIVAL this year!$"

OI_ShamoutiIsland_Text_WhoWouldveThoughtThatThe:: @ 0x8a486c9
	.string "Who would’ve thought that the\n"
	.string "prophesied CHOSEN ONE would be\l"
	.string "discovered this year?\p"
	.string "It came as a huge surprise!$"

OI_ShamoutiIsland_Text_TheAncientProphecyOfShamouti2:: @ 0x8a4873a
	.string "The ancient prophecy of SHAMOUTI\n"
	.string "ISLAND talks about the CHOSEN ONE.\p"
	.string "Who knows who, or what, the CHOSEN\n"
	.string "ONE is...$"

OI_ShamoutiIsland_Text_HeyHey:: @ 0x8a48ca9
	.string "{COLOR BLUE}???: Hey, {PLAYER}!\n"
	.string "{COLOR RED}???: Hey, {PLAYER}!$"

OI_ShamoutiIsland_Text_TraceyWhatBringsYouTo:: @ 0x8a48ccd
	.string "{COLOR BLUE}TRACEY: What brings you to\n"
	.string "SHAMOUTI ISLAND?$"

OI_ShamoutiIsland_Text_MistyWeHeardThatSome:: @ 0x8a48cfe
	.string "{COLOR RED}MISTY: We heard that some festival\n"
	.string "is about to begin today.$"

OI_ShamoutiIsland_Text_Blank:: @ 0x8a48d3f
	.string "...$"

OI_ShamoutiIsland_Text_TraceyWhaWhatAreThose:: @ 0x8a48d45
	.string "{COLOR BLUE}TRACEY: Wha...What are those?\n"
	.string "{COLOR RED}MISTY: They look creepy...$"

OI_ShamoutiIsland_Text_OohDontWorryTheseAre:: @ 0x8a48d86
	.string "{COLOR RED}Ooh, don’t worry. These are just\n"
	.string "our LEGEND FESTIVAL outfits.\p"
	.string "The annual festival starts today!\p"
	.string "It’s one of the biggest happenings\n"
	.string "around the ORANGE ARCHIPELAGO!\p"
	.string "It attracts a lot of tourists,\n"
	.string "even though we made a large\l"
	.string "change in this years’ edition.\p"
	.string "Because I’m too old, my little\n"
	.string "sister will take over the role as\l"
	.string "FESTIVAL MAIDEN.\p"
	.string "I wonder where she could be...$"

OI_ShamoutiIsland_Text_ImHere:: @ 0x8a48ef8
	.string "{COLOR RED}???: I’m here!$"

OI_ShamoutiIsland_Text_YouWouldThinkThatAfter:: @ 0x8a48f0c
	.string "{COLOR RED}???: You would think that after a\n"
	.string "few centuries you would have\l"
	.string "outgrown this dorky ritual!$"

OI_ShamoutiIsland_Text_ItsOurPreciousTraditionYou:: @ 0x8a48f6c
	.string "{COLOR RED}It’s our precious tradition! You\n"
	.string "should be honored to take part!$"

OI_ShamoutiIsland_Text_DontWorryIWillPlay:: @ 0x8a48fb2
	.string "{COLOR RED}???: Don’t worry, I will play my\n"
	.string "role in the big legend.\p"
	.string "I have only seen you do it about a\n"
	.string "zillion times.$"

OI_ShamoutiIsland_Text_JustMakeSureYouWill:: @ 0x8a49022
	.string "{COLOR RED}Just make sure you will be there!$"

OI_ShamoutiIsland_Text_WellUnfortunatelyThatIsMy:: @ 0x8a49049
	.string "{COLOR RED}Well, unfortunately that is my\n"
	.string "little sister. Her name is MELODY.\p"
	.string "Don’t get fooled. She is not\n"
	.string "always this adorable.\p"
	.string "But enough about us, who are you?$"

OI_ShamoutiIsland_Text_ImImAPokemonTrainer:: @ 0x8a490e5
	.string "{COLOR BLUE}{PLAYER}: I’m {PLAYER}.\n"
	.string "I’m a POKéMON trainer!$"

OI_ShamoutiIsland_Text_APokemonTrainer:: @ 0x8a4910d
	.string "A POKéMON trainer?!$"

OI_ShamoutiIsland_Text_TheAncientLegendForetellsYour:: @ 0x8a49123
	.string "{COLOR RED}The ancient legend foretells your\n"
	.string "arrival!\p"
	.string "Only with you, the guardian of the\n"
	.string "waters can vanquish the TITANS\l"
	.string "of FIRE, ICE and LIGHTNING!\p"
	.string "In your hands, oh CHOSEN ONE, lies\n"
	.string "the world and its fate.$"

OI_ShamoutiIsland_Text_DontLetItWorryYou:: @ 0x8a491ec
	.string "{COLOR RED}Don’t let it worry you, {PLAYER}.\n"
	.string "It’s just for the tourists!$"

OI_ShamoutiIsland_Text_MelodyDoesNeedAChosen:: @ 0x8a49229
	.string "{COLOR RED}MELODY does need a CHOSEN ONE to\n"
	.string "perform for at the upcoming\l"
	.string "banquet tonight, though.\p"
	.string "It would be great if you’d be\n"
	.string "willing to do that, {PLAYER}!$"

OI_ShamoutiIsland_Text_TraceyOfCourseHeWill:: @ 0x8a492ba
	.string "{COLOR BLUE}TRACEY: Of course he will. He is\n"
	.string "always glad to help!$"

OI_ShamoutiIsland_Text_WeHaveFoundOurChosen:: @ 0x8a492f5
	.string "We have found our CHOSEN ONE!\n"
	.string "We have found our CHOSEN ONE!$"

OI_ShamoutiIsland_Text_WellSeeYouAtThe:: @ 0x8a49333
	.string "{COLOR RED}We’ll see you at the FESTIVAL\n"
	.string "HOUSE later today!\p"
	.string "It’s situated at the southern side\n"
	.string "of SHAMOUTI ISLAND.$"

OI_ShamoutiIsland_Text_MelodySoYoureAPokemon:: @ 0x8a493a0
	.string "{COLOR RED}MELODY: So you’re a POKéMON\n"
	.string "trainer, huh?\p"
	.string "Well, I guess you’ll do. Here is\n"
	.string "your traditional welcome kiss!$"

OI_ShamoutiIsland_Text_MelodyYouLookUpsetAre:: @ 0x8a4940f
	.string "{COLOR RED}MELODY: You look upset. Are you\n"
	.string "his little sister?$"

OI_ShamoutiIsland_Text_MistyImCertainlyNot:: @ 0x8a49447
	.string "{COLOR RED}MISTY: I’m certainly not!$"

OI_ShamoutiIsland_Text_MelodyThenIGuessYou:: @ 0x8a49466
	.string "{COLOR RED}MELODY: Then I guess you are his\n"
	.string "girlfriend?$"

OI_ShamoutiIsland_Text_Blank2:: @ 0x8a49498
	.string "{COLOR RED}...$"

OI_ShamoutiIsland_Text_MelodyDontWorryJustTry:: @ 0x8a494a1
	.string "{COLOR RED}MELODY: Don’t worry. Just try not\n"
	.string "to get jealous, okay?$"

OI_ShamoutiIsland_Text_MelodyIllSeeYouAt:: @ 0x8a494de
	.string "{COLOR RED}MELODY: I’ll see you at the\n"
	.string "banquet later today, {PLAYER}!$"

OI_ShamoutiIsland_Text_TraceyMistyAndIWill:: @ 0x8a49518
	.string "{COLOR BLUE}TRACEY: MISTY and I will also go\n"
	.string "to the banquet later today.$"

OI_ShamoutiIsland_Text_MistyWellSeeYouAt:: @ 0x8a4955a
	.string "{COLOR RED}MISTY: We’ll see you at the\n"
	.string "FESTIVAL HOUSE, {PLAYER}!$"

OI_ShamoutiIsland_Text_TheAncientProphecyOfShamouti:: @ 0x8a497af
	.string "The ancient prophecy of SHAMOUTI\n"
	.string "ISLAND is written here.$"

OI_ShamoutiIsland_Text_DoYouWantToRead:: @ 0x8a497ea
	.string "Do you want to read it?$"

OI_ShamoutiIsland_Text_DisturbNotTheHarmonyOf:: @ 0x8a57b84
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

OI_ShamoutiIsland_Text_ThisSpotIsDesignatedFor:: @ 0x8a57dd8
	.string "This spot is designated for the\n"
	.string "ancient ICE SPHERE.$"

OI_ShamoutiIsland_Text_WouldYouLikeToPut:: @ 0x8a57e0e
	.string "Would you like to put the ICE\n"
	.string "SPHERE in place?$"

OI_ShamoutiIsland_Text_MaybeLater:: @ 0x8a57e3f
	.string "Maybe later!$"

OI_ShamoutiIsland_Text_SlowkingYouveBroughtTheFinal:: @ 0x8a57e4e
	.string "{COLOR BLUE}SLOWKING: You’ve brought the final\n"
	.string "SPHERE, {PLAYER}!$"

OI_ShamoutiIsland_Text_MelodyTheSong:: @ 0x8a59363
	.string "{COLOR RED}MELODY: The song...$"

OI_ShamoutiIsland_Text_LugiaTheBeastOfThe:: @ 0x8a5937c
	.string "{COLOR BLUE}LUGIA: The beast of the sea has\n"
	.string "been tamed.\p"
	.string "The fate of the world could not\n"
	.string "have been in better hands!\p"
	.string "Thank you, oh CHOSEN ONE.\n"
	.string "Thank you, {PLAYER}...$"

OI_ShamoutiIsland_Text_SlowkingWellDoneYouBrought:: @ 0x8a59413
	.string "{COLOR BLUE}SLOWKING: Well done, {PLAYER}!\p"
	.string "You brought together the ancient\n"
	.string "SPHERES and saved the world!$"

OI_ShamoutiIsland_Text_MelodyYouDidItThe:: @ 0x8a5946f
	.string "{COLOR RED}MELODY: You did it, {PLAYER}!\p"
	.string "The harmony between fire, ice and\n"
	.string "lightning has been restored!$"

OI_ShamoutiIsland_Text_TraceyWhatAGreatAdventure:: @ 0x8a594cb
	.string "{COLOR BLUE}TRACEY: What a great adventure\n"
	.string "we’ve had again!$"

OI_ShamoutiIsland_Text_MistyAndEverythingTurnedOut:: @ 0x8a59500
	.string "{COLOR RED}MISTY: And everything turned out\n"
	.string "fine because of the CHOSEN ONE!$"

OI_ShamoutiIsland_Text_TraceyAfterAllTheseAdventures:: @ 0x8a59546
	.string "{COLOR BLUE}TRACEY: After all these adventures\n"
	.string "we will go back home again.$"

OI_ShamoutiIsland_Text_MistyWhoKnowsWhereWell:: @ 0x8a5958a
	.string "{COLOR RED}MISTY: Who knows where we’ll meet\n"
	.string "again, {PLAYER}!$"
