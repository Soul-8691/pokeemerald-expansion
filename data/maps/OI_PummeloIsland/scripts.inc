OI_PummeloIsland_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_PummeloIsland_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, OI_PummeloIsland_OnFrame
	.byte 0

OI_PummeloIsland_OnFrame::
	map_script_2 VAR_MAP_SCENE_INDIGO_PLATEAU_EXTERIOR, 1, OI_PummeloIsland_EventScript_Frame
	.2byte 0

OI_PummeloIsland_EventScript_Tracey:: @ 0x8a27af8
	msgbox OI_PummeloIsland_Text_TraceyWeReallyHopeYou, MSGBOX_NPC
	end

OI_PummeloIsland_EventScript_Beauty:: @ 0x8a29b3b
	msgbox OI_PummeloIsland_Text_WowPummeloStadiumIsHuge, MSGBOX_NPC
	end

OI_PummeloIsland_EventScript_LittleBoy:: @ 0x8a29b64
	msgbox OI_PummeloIsland_Text_CoolYouveGotAllFour, MSGBOX_NPC
	end

OI_PummeloIsland_EventScript_Woman1:: @ 0x8a29b6d
	msgbox OI_PummeloIsland_Text_MostPokemonTrainersNeedMore, MSGBOX_NPC
	end

OI_PummeloIsland_EventScript_Rocker:: @ 0x8a29b76
	msgbox OI_PummeloIsland_Text_ICameAllTheWay, MSGBOX_NPC
	end

OI_PummeloIsland_EventScript_BaldingMan:: @ 0x8a29b7f
	msgbox OI_PummeloIsland_Text_DrakeHasBeenTheOrange, MSGBOX_NPC
	end

OI_PummeloIsland_EventScript_OldWoman:: @ 0x8a29b88
	msgbox OI_PummeloIsland_Text_DoYouKnowTheGuardian, MSGBOX_NPC
	end

OI_PummeloIsland_EventScript_Frame:: @ 0x8a2e223
	lockall
	delay 64
	special SpawnCameraObject
	applymovement LOCALID_PLAYER, OI_PummeloIsland_Movement_Player_1
	waitmovement 0
	delay 64
	addobject 13
	applymovement 13, OI_PummeloIsland_Movement_Object13_1
	waitmovement 0
	addobject 14
	applymovement 14, OI_PummeloIsland_Movement_Object14_1
	waitmovement 0
	applymovement 13, OI_PummeloIsland_Movement_Object13_2
	applymovement 14, OI_PummeloIsland_Movement_Object14_2
	waitmovement 0
	applymovement 13, OI_PummeloIsland_Movement_Object13_3
	applymovement 14, OI_PummeloIsland_Movement_Object14_3
	applymovement LOCALID_PLAYER, OI_PummeloIsland_Movement_Player_2
	waitmovement 14
	removeobject 13
	removeobject 14
	delay 64
	applymovement LOCALID_PLAYER, OI_PummeloIsland_Movement_Player_3
	waitmovement 0
	special RemoveCameraObject
	setvar VAR_MAP_SCENE_INDIGO_PLATEAU_EXTERIOR, 0
	special CB2_StartCreditsSequence
	waitstate
	releaseall
	end

OI_PummeloIsland_OnTransition:: @ 0x8a2e32b
	callnative OI_ClearNextWildMonShiny
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_ge VAR_MAP_SCENE_INDIGO_PLATEAU_EXTERIOR, 1, OI_PummeloIsland_EventScript_OI_PummeloIsland_OnTransition_1
	call_if_le VAR_TEMP_1, 30, OI_PummeloIsland_EventScript_OI_PummeloIsland_OnTransition_2
	goto_if_le VAR_OI_SALVEYO_ISLAND_PUMMELO_ISLAND, 4, OI_PummeloIsland_EventScript_OI_PummeloIsland_OnTransition_3
	goto_if_ge VAR_OI_SALVEYO_ISLAND_PUMMELO_ISLAND, 6, OI_PummeloIsland_EventScript_OI_PummeloIsland_OnTransition_4
	end

OI_PummeloIsland_EventScript_OI_PummeloIsland_OnTransition_1:: @ 0x8a2e364
	playbgm MUS_RG_CREDITS, FALSE
	setobjectxyperm 8, 0, 0
	setobjectxyperm 9, 0, 0
	return

OI_PummeloIsland_EventScript_OI_PummeloIsland_OnTransition_2:: @ 0x8a2e378
	setworldmapflag FLAG_WORLD_MAP_OI_PUMMELO_ISLAND
	return

OI_PummeloIsland_EventScript_OI_PummeloIsland_OnTransition_3:: @ 0x8a2e37d
	setobjectxyperm 1, 8, 35
	setobjectxyperm 2, 9, 35
	setobjectxyperm 3, 10, 35
	setobjectmovementtype 1, MOVEMENT_TYPE_FACE_DOWN
	setobjectmovementtype 2, MOVEMENT_TYPE_FACE_DOWN
	setobjectmovementtype 3, MOVEMENT_TYPE_FACE_DOWN
	end

OI_PummeloIsland_EventScript_OI_PummeloIsland_OnTransition_4:: @ 0x8a2e3a0
	setobjectxyperm 10, 36, 34
	setobjectxyperm 11, 36, 35
	setobjectmovementtype 10, MOVEMENT_TYPE_FACE_RIGHT
	setobjectmovementtype 11, MOVEMENT_TYPE_FACE_RIGHT
	end

OI_PummeloIsland_EventScript_OldMan1:: @ 0x8a2f6b3
	goto_if_ge VAR_OI_SALVEYO_ISLAND_PUMMELO_ISLAND, 5, OI_PummeloIsland_EventScript_OldMan1_1
	msgbox OI_PummeloIsland_Text_ZzzzzOlderPeopleGetSleepy, MSGBOX_AUTOCLOSE
	end

OI_PummeloIsland_EventScript_OldMan1_1:: @ 0x8a2f6c8
	applymovement 1, OI_PummeloIsland_Movement_Object1_1
	waitmovement 0
	msgbox OI_PummeloIsland_Text_ILoveWatchingTheSea, MSGBOX_AUTOCLOSE
	applymovement 2, OI_PummeloIsland_Movement_Object1_1
	waitmovement 0
	msgbox OI_PummeloIsland_Text_EspeciallyWhenTheGuardianOf, MSGBOX_AUTOCLOSE
	applymovement 3, OI_PummeloIsland_Movement_Object1_1
	waitmovement 0
	msgbox OI_PummeloIsland_Text_DrakeReallyKnowsHowTo, MSGBOX_AUTOCLOSE
	end

OI_PummeloIsland_EventScript_Sign3:: @ 0x8a2f87f
	msgbox OI_PummeloIsland_Text_PalaceOfVictoryTheOrange, MSGBOX_SIGN
	end

OI_PummeloIsland_EventScript_Sign:: @ 0x8a2f8bc
	msgbox OI_PummeloIsland_Text_PummeloIslandHomeOfThe, MSGBOX_SIGN
	end

OI_PummeloIsland_EventScript_Sign2:: @ 0x8a2f8f1
	msgbox OI_PummeloIsland_Text_PummeloStadium, MSGBOX_SIGN
	end

OI_PummeloIsland_EventScript_Trigger:: @ 0x8a36ebb
	lockall
	msgbox OI_PummeloIsland_Text_MistyHeyThereTraceyHey, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_PummeloIsland_Movement_Player_4
	waitmovement 0
	delay 64
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 8, OI_PummeloIsland_EventScript_Trigger_1
	call_if_eq VAR_TEMP_0, 10, OI_PummeloIsland_EventScript_Trigger_2
	delay 16
	applymovement 10, OI_PummeloIsland_Movement_Object10_1
	applymovement 11, OI_PummeloIsland_Movement_Object10_1
	waitmovement 0
	delay 16
	applymovement 10, OI_PummeloIsland_Movement_Object10_2
	waitmovement 0
	msgbox OI_PummeloIsland_Text_MistyItsGreatToSee, MSGBOX_AUTOCLOSE
	applymovement 11, OI_PummeloIsland_Movement_Object10_2
	waitmovement 0
	msgbox OI_PummeloIsland_Text_TraceyItCostYouA, MSGBOX_AUTOCLOSE
	applymovement 10, OI_PummeloIsland_Movement_Object10_2
	waitmovement 0
	msgbox OI_PummeloIsland_Text_MistySoWhatDoYou, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_PummeloIsland_EventScript_Trigger_3
	msgbox OI_PummeloIsland_Text_ThatsExactlyWhatIExpected, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_OI_MISTY_2, OI_PummeloIsland_Text_VeryWellPlayed
	delay 16
	applymovement 10, OI_PummeloIsland_Movement_Object10_2
	waitmovement 0
	msgbox OI_PummeloIsland_Text_MistyThatWasANice, MSGBOX_AUTOCLOSE
	applymovement 11, OI_PummeloIsland_Movement_Object10_2
	waitmovement 0
	msgbox OI_PummeloIsland_Text_TraceyButDontGetReckless, MSGBOX_AUTOCLOSE
	applymovement 10, OI_PummeloIsland_Movement_Object10_2
	waitmovement 0
	msgbox OI_PummeloIsland_Text_MistyWellWellBeChecking, MSGBOX_AUTOCLOSE
	applymovement 11, OI_PummeloIsland_Movement_Object10_2
	waitmovement 0
	msgbox OI_PummeloIsland_Text_TraceyWeHeardChampionDrake, MSGBOX_AUTOCLOSE
	applymovement 10, OI_PummeloIsland_Movement_Object10_2
	applymovement 11, OI_PummeloIsland_Movement_Object10_2
	waitmovement 0
	msgbox OI_PummeloIsland_Text_MistySeeYouAroundTracey, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 10, OI_PummeloIsland_Movement_Object10_3
	applymovement 11, OI_PummeloIsland_Movement_Object10_3
	waitmovement 0
	setflag FLAG_OI_PUMMELO_ISLAND_MISTY_TRACEY
	removeobject 10
	removeobject 11
	setobjectxyperm 10, 36, 34
	setobjectxyperm 11, 36, 35
	setobjectmovementtype 10, MOVEMENT_TYPE_FACE_RIGHT
	setobjectmovementtype 11, MOVEMENT_TYPE_FACE_RIGHT
	addobject 10
	addobject 11
	clearflag FLAG_OI_PUMMELO_ISLAND_MISTY_TRACEY
	setvar VAR_OI_SALVEYO_ISLAND_PUMMELO_ISLAND, 7
	releaseall
	end

OI_PummeloIsland_EventScript_Trigger_3:: @ 0x8a37001
	msgbox OI_PummeloIsland_Text_YouThinkYoureGoodWithout, MSGBOX_AUTOCLOSE
	applymovement 11, OI_PummeloIsland_Movement_Object10_2
	waitmovement 0
	msgbox OI_PummeloIsland_Text_TraceyIfYouHappenTo, MSGBOX_AUTOCLOSE
	applymovement 10, OI_PummeloIsland_Movement_Object10_2
	applymovement 11, OI_PummeloIsland_Movement_Object10_2
	waitmovement 0
	msgbox OI_PummeloIsland_Text_MistySeeYouAroundTracey, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 10, OI_PummeloIsland_Movement_Object10_3
	applymovement 11, OI_PummeloIsland_Movement_Object10_3
	waitmovement 0
	setflag FLAG_OI_PUMMELO_ISLAND_MISTY_TRACEY
	removeobject 10
	removeobject 11
	setobjectxyperm 10, 36, 34
	setobjectxyperm 11, 36, 35
	setobjectmovementtype 10, MOVEMENT_TYPE_FACE_RIGHT
	setobjectmovementtype 11, MOVEMENT_TYPE_FACE_RIGHT
	addobject 10
	addobject 11
	clearflag FLAG_OI_PUMMELO_ISLAND_MISTY_TRACEY
	setvar VAR_OI_SALVEYO_ISLAND_PUMMELO_ISLAND, 6
	releaseall
	end

OI_PummeloIsland_EventScript_Trigger_1:: @ 0x8a37078
	applymovement LOCALID_PLAYER, OI_PummeloIsland_Movement_Player_6
	waitmovement 0
	return

OI_PummeloIsland_EventScript_Trigger_2:: @ 0x8a37084
	applymovement LOCALID_PLAYER, OI_PummeloIsland_Movement_Player_7
	waitmovement 0
	return

OI_PummeloIsland_EventScript_Misty:: @ 0x8a374cc
	lock
	faceplayer
	goto_if_eq VAR_OI_SALVEYO_ISLAND_PUMMELO_ISLAND, 6, OI_PummeloIsland_EventScript_Misty_1
	msgbox OI_PummeloIsland_Text_MistyDrakeIsAVery, MSGBOX_AUTOCLOSE
	release
	end

OI_PummeloIsland_EventScript_Misty_1:: @ 0x8a374e4
	msgbox OI_PummeloIsland_Text_MistyGoodToSeeYou, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, OI_PummeloIsland_EventScript_Misty_2
	msgbox OI_PummeloIsland_Text_MistyThatsUnfortunateWellCome, MSGBOX_AUTOCLOSE
	release
	end

OI_PummeloIsland_EventScript_Misty_2:: @ 0x8a37502
	msgbox OI_PummeloIsland_Text_ThatsExactlyWhatIExpected2, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_OI_MISTY_2, OI_PummeloIsland_Text_VeryWellPlayed2
	delay 16
	msgbox OI_PummeloIsland_Text_MistyThatWasANice2, MSGBOX_AUTOCLOSE
	setvar VAR_OI_SALVEYO_ISLAND_PUMMELO_ISLAND, 7
	release
	end

OI_PummeloIsland_EventScript_Trigger2:: @ 0x8a37769
	lockall
	addobject 12
	applymovement 12, OI_PummeloIsland_Movement_Object12_1
	waitmovement 0
	msgbox OI_PummeloIsland_Text_HeyDontForgetAboutMe, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_PummeloIsland_Movement_Player_5
	waitmovement 0
	delay 64
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 30, OI_PummeloIsland_EventScript_Trigger2_1
	call_if_eq VAR_TEMP_0, 32, OI_PummeloIsland_EventScript_Trigger2_2
	call_if_eq VAR_TEMP_0, 31, OI_PummeloIsland_EventScript_Trigger2_3
	delay 16
	applymovement 12, OI_PummeloIsland_Movement_Object12_2
	waitmovement 0
	msgbox OI_PummeloIsland_Text_WhoWouldveThoughtThatYou, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_OI_GARY_3, OI_PummeloIsland_Text_OohNoHowIsThis
	delay 16
	applymovement 12, OI_PummeloIsland_Movement_Object12_3
	waitmovement 0
	msgbox OI_PummeloIsland_Text_IfIAlreadyLoseTo, MSGBOX_AUTOCLOSE
	applymovement 12, OI_PummeloIsland_Movement_Object12_2
	waitmovement 0
	msgbox OI_PummeloIsland_Text_YouBeatMeFairAnd, MSGBOX_AUTOCLOSE
	applymovement 12, OI_PummeloIsland_Movement_Object12_4
	waitmovement 0
	removeobject 12
	setvar VAR_OI_STORYLINE, 45
	releaseall
	end

OI_PummeloIsland_EventScript_Trigger2_1:: @ 0x8a37810
	applymovement LOCALID_PLAYER, OI_PummeloIsland_Movement_Player_8
	applymovement 12, OI_PummeloIsland_Movement_Object12_5
	waitmovement 0
	return

OI_PummeloIsland_EventScript_Trigger2_2:: @ 0x8a37823
	applymovement LOCALID_PLAYER, OI_PummeloIsland_Movement_Player_9
	applymovement 12, OI_PummeloIsland_Movement_Object12_5
	waitmovement 0
	return

OI_PummeloIsland_EventScript_Trigger2_3:: @ 0x8a37836
	applymovement LOCALID_PLAYER, OI_PummeloIsland_Movement_Player_10
	applymovement 12, OI_PummeloIsland_Movement_Object12_5
	waitmovement 0
	return

OI_PummeloIsland_Movement_Player_1:: @ 0x8a2e29f
	walk_down
	walk_down
	walk_in_place_faster_up
	step_end

OI_PummeloIsland_Movement_Object13_1:: @ 0x8a2e2a4
	walk_down
	delay_16
	delay_16
	delay_16
	walk_right
	face_down
	delay_16
	delay_16
	delay_16
	step_end

OI_PummeloIsland_Movement_Object14_1:: @ 0x8a2e2af
	walk_down
	delay_16
	delay_16
	delay_16
	delay_16
	step_end

OI_PummeloIsland_Movement_Object13_2:: @ 0x8a2e2b6
	delay_16
	delay_16
	walk_in_place_faster_left
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	walk_in_place_faster_down
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	step_end

OI_PummeloIsland_Movement_Object14_2:: @ 0x8a2e2cb
	delay_16
	delay_16
	walk_in_place_faster_right
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	walk_in_place_faster_down
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	step_end

OI_PummeloIsland_Movement_Object13_3:: @ 0x8a2e2e0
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
	step_end

OI_PummeloIsland_Movement_Object14_3:: @ 0x8a2e2f0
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
	step_end

OI_PummeloIsland_Movement_Player_2:: @ 0x8a2e2ff
	delay_16
	delay_16
	delay_16
	walk_in_place_faster_left
	delay_16
	step_end

OI_PummeloIsland_Movement_Player_3:: @ 0x8a2e306
	walk_in_place_faster_up
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	walk_up
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	emote_heart
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	walk_in_place_faster_left
	delay_16
	delay_16
	delay_16
	player_run_left
	player_run_left
	player_run_left
	player_run_left
	player_run_left
	player_run_down
	player_run_down
	player_run_down
	player_run_down
	player_run_down
	player_run_down
	step_end

OI_PummeloIsland_Movement_Object1_1:: @ 0x8a2f7f7
	walk_in_place_left
	step_end

OI_PummeloIsland_Movement_Player_4:: @ 0x8a37456
	emote_exclamation_mark
	step_end

OI_PummeloIsland_Movement_Object10_1:: @ 0x8a37459
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_PummeloIsland_Movement_Object10_2:: @ 0x8a37460
	walk_in_place_down
	step_end

OI_PummeloIsland_Movement_Object10_3:: @ 0x8a37463
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

OI_PummeloIsland_Movement_Player_6:: @ 0x8a3746a
	walk_right
	face_up
	step_end

OI_PummeloIsland_Movement_Player_7:: @ 0x8a3746e
	walk_left
	face_up
	step_end

OI_PummeloIsland_Movement_Object12_1:: @ 0x8a37ae7
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_down
	walk_right
	walk_right
	face_down
	step_end

OI_PummeloIsland_Movement_Player_5:: @ 0x8a37af2
	face_up
	emote_exclamation_mark
	step_end

OI_PummeloIsland_Movement_Object12_2:: @ 0x8a37af6
	walk_in_place_down
	step_end

OI_PummeloIsland_Movement_Object12_3:: @ 0x8a37af9
	face_left
	step_end

OI_PummeloIsland_Movement_Object12_4:: @ 0x8a37afc
	walk_up
	walk_up
	walk_left
	walk_left
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

OI_PummeloIsland_Movement_Player_8:: @ 0x8a37b09
	walk_right
	face_up
	step_end

OI_PummeloIsland_Movement_Object12_5:: @ 0x8a37b0d
	walk_down
	walk_down
	step_end

OI_PummeloIsland_Movement_Player_9:: @ 0x8a37b11
	walk_left
	face_up
	step_end

OI_PummeloIsland_Movement_Player_10:: @ 0x8a37b15
	face_up
	step_end

OI_PummeloIsland_Text_WowPummeloStadiumIsHuge:: @ 0x8a29b45
	.string "Wow!\n"
	.string "PUMMELO STADIUM is huge!$"

OI_PummeloIsland_Text_CoolYouveGotAllFour:: @ 0x8a2f51c
	.string "Cool! You’ve got all four ORANGE\n"
	.string "LEAGUE GYM BADGES!$"

OI_PummeloIsland_Text_MostPokemonTrainersNeedMore:: @ 0x8a2f551
	.string "Most POKéMON trainers need more\n"
	.string "experience before they battle\l"
	.string "DRAKE in PUMMELO STADIUM.\p"
	.string "They often go to the islands\n"
	.string "northeast of PUMMELO ISLAND.$"

OI_PummeloIsland_Text_ICameAllTheWay:: @ 0x8a2f5e4
	.string "I came all the way from KANTO to\n"
	.string "see the next WINNER’s TROPHY match\l"
	.string "in PUMMELO STADIUM!$"

OI_PummeloIsland_Text_DrakeHasBeenTheOrange:: @ 0x8a2f63d
	.string "DRAKE has been the ORANGE LEAGUE\n"
	.string "CHAMPION for years!\p"
	.string "His strong and diverse team of\n"
	.string "POKéMON helped him achieve that.$"

OI_PummeloIsland_Text_ZzzzzOlderPeopleGetSleepy:: @ 0x8a2f700
	.string "Zzzzz...\p"
	.string "{COLOR DARK_GRAY}...\n"
	.string "...\p"
	.string "Older people get sleepy in\n"
	.string "annoying places...$"

OI_PummeloIsland_Text_ILoveWatchingTheSea:: @ 0x8a2f744
	.string "I love watching the sea all day,\n"
	.string "every day, seven days a week.$"

OI_PummeloIsland_Text_EspeciallyWhenTheGuardianOf:: @ 0x8a2f785
	.string "Especially when the ’guardian of\n"
	.string "the island’ is flying around.$"

OI_PummeloIsland_Text_DrakeReallyKnowsHowTo:: @ 0x8a2f7c6
	.string "DRAKE really knows how to handle\n"
	.string "that POKéMON!$"

OI_PummeloIsland_Text_DoYouKnowTheGuardian:: @ 0x8a2f7f9
	.string "Do you know the ’guardian of the\n"
	.string "island’?\p"
	.string "I heard DRAKE obtained him in some\n"
	.string "very warm and dry area.\p"
	.string "I wonder where that could be...$"

OI_PummeloIsland_Text_PalaceOfVictoryTheOrange:: @ 0x8a2f889
	.string "PALACE OF VICTORY \n"
	.string "The ORANGE LEAGUE HALL OF FAME$"

OI_PummeloIsland_Text_PummeloIslandHomeOfThe:: @ 0x8a2f8c6
	.string "PUMMELO ISLAND \n"
	.string "Home of the ORANGE LEAGUE$"

OI_PummeloIsland_Text_PummeloStadium:: @ 0x8a2f8fb
	.string "PUMMELO STADIUM$"

OI_PummeloIsland_Text_MistyHeyThereTraceyHey:: @ 0x8a37090
	.string "{COLOR RED}MISTY: Hey there, {PLAYER}!\n"
	.string "{COLOR BLUE}TRACEY: Hey there, {PLAYER}!$"

OI_PummeloIsland_Text_MistyItsGreatToSee:: @ 0x8a370c5
	.string "{COLOR RED}MISTY: It’s great to see you’ve\n"
	.string "made it to PUMMELO ISLAND.$"

OI_PummeloIsland_Text_TraceyItCostYouA:: @ 0x8a37105
	.string "{COLOR BLUE}TRACEY: It cost you a lot of sweat\n"
	.string "and tears, but here you are.$"

OI_PummeloIsland_Text_MistySoWhatDoYou:: @ 0x8a3714a
	.string "{COLOR RED}MISTY: So what do you say, {PLAYER}?\p"
	.string "Do you need some extra training\n"
	.string "before taking on the CHAMPION?$"

OI_PummeloIsland_Text_MistyThatWasANice:: @ 0x8a371ad
	.string "{COLOR RED}MISTY: That was a nice POKéMON\n"
	.string "battle, {PLAYER}.\p"
	.string "You certainly got a lot stronger\n"
	.string "since the last time we battled.$"

OI_PummeloIsland_Text_TraceyButDontGetReckless:: @ 0x8a3721e
	.string "{COLOR BLUE}TRACEY: But don’t get reckless,\n"
	.string "{PLAYER}.\p"
	.string "CHAMPION DRAKE is probably a whole\n"
	.string "lot stronger than we are!$"

OI_PummeloIsland_Text_MistyWellWellBeChecking:: @ 0x8a37284
	.string "{COLOR RED}MISTY: Well, we’ll be checking out\n"
	.string "the PALACE OF VICTORY.$"

OI_PummeloIsland_Text_TraceyWeHeardChampionDrake:: @ 0x8a372c3
	.string "{COLOR BLUE}TRACEY: We heard CHAMPION DRAKE is\n"
	.string "often hanging around there.$"

OI_PummeloIsland_Text_MistySeeYouAroundTracey:: @ 0x8a37307
	.string "{COLOR RED}MISTY: See you around, {PLAYER}!\n"
	.string "{COLOR BLUE}TRACEY: See you around, {PLAYER}!$"

OI_PummeloIsland_Text_YouThinkYoureGoodWithout:: @ 0x8a37346
	.string "{COLOR RED}You think you’re good without it?\p"
	.string "Well, it’s your choice, {PLAYER}.$"

OI_PummeloIsland_Text_TraceyIfYouHappenTo:: @ 0x8a37389
	.string "{COLOR BLUE}TRACEY: If you happen to change\n"
	.string "your mind, we’ll be hanging around\l"
	.string "the PALACE OF VICTORY.$"

OI_PummeloIsland_Text_ThatsExactlyWhatIExpected:: @ 0x8a373e8
	.string "{COLOR RED}That’s exactly what I expected.\p"
	.string "What are we waiting for? Let’s\n"
	.string "start right away!$"

OI_PummeloIsland_Text_VeryWellPlayed:: @ 0x8a3743e
	.string "Very well played, {PLAYER}!$"

OI_PummeloIsland_Text_TraceyWeReallyHopeYou:: @ 0x8a37471
	.string "TRACEY: We really hope you\n"
	.string "eventually win the ORANGE LEAGUE.\p"
	.string "Good luck against DRAKE, {PLAYER}!$"

OI_PummeloIsland_Text_MistyDrakeIsAVery:: @ 0x8a37527
	.string "MISTY: DRAKE is a very strong\n"
	.string "POKéMON trainer.\p"
	.string "Be careful not to underestimate\n"
	.string "him, {PLAYER}!$"

OI_PummeloIsland_Text_MistyGoodToSeeYou:: @ 0x8a37581
	.string "MISTY: Good to see you that you\n"
	.string "want to do some extra training.\p"
	.string "Care to let the battle commence\n"
	.string "right away?$"

OI_PummeloIsland_Text_MistyThatsUnfortunateWellCome:: @ 0x8a375ef
	.string "MISTY: That’s unfortunate.\p"
	.string "Well, come back here of you change\n"
	.string "your mind, {PLAYER}.$"

OI_PummeloIsland_Text_MistyThatWasANice2:: @ 0x8a3763e
	.string "MISTY: That was a nice POKéMON\n"
	.string "battle, {PLAYER}.\p"
	.string "You certainly got a lot stronger\n"
	.string "since the last time we battled.\p"
	.string "But don’t get reckless.\p"
	.string "CHAMPION DRAKE is probably a whole\n"
	.string "lot stronger than I am!$"

OI_PummeloIsland_Text_ThatsExactlyWhatIExpected2:: @ 0x8a376ff
	.string "That’s exactly what I expected.\p"
	.string "What are we waiting for? Let’s\n"
	.string "start right away!$"

OI_PummeloIsland_Text_VeryWellPlayed2:: @ 0x8a37752
	.string "Very well played, {PLAYER}!$"

OI_PummeloIsland_Text_HeyDontForgetAboutMe:: @ 0x8a37849
	.string "{COLOR BLUE}{RIVAL}: Hey {PLAYER}!\n"
	.string "Don’t forget about me!$"

OI_PummeloIsland_Text_IfIAlreadyLoseTo:: @ 0x8a37871
	.string "{COLOR BLUE}{RIVAL}: If I already lose to you,\n"
	.string "what’s even the point in fighting\l"
	.string "CHAMPION DRAKE?$"

OI_PummeloIsland_Text_YouBeatMeFairAnd:: @ 0x8a378c6
	.string "{COLOR BLUE}{RIVAL}: {PLAYER}, you beat me\n"
	.string "fair and square.\p"
	.string "Perhaps the time has come to start\n"
	.string "a new journey.\p"
	.string "Who knows where our roads will\n"
	.string "cross again!\p"
	.string "Smell ya later!$"

OI_PummeloIsland_Text_WhoWouldveThoughtThatYou:: @ 0x8a3795e
	.string "{COLOR BLUE}{RIVAL}: Who would’ve thought\n"
	.string "that you made it to PUMMELO ISLAND\l"
	.string "with four ORANGE CREW BADGES?!\p"
	.string "I certainly didn’t, {PLAYER}.\p"
	.string "Well, during my vacation here I\n"
	.string "also earned myself some badges.\p"
	.string "...\n"
	.string "...\p"
	.string "How many?\p"
	.string "I got all four of them! What did\n"
	.string "you expect?\p"
	.string "Enough chit-chat, let’s see who of\n"
	.string "us is the strongest.\p"
	.string "DRAKE doesn’t want to waste his\n"
	.string "time with wimpy trainers!$"

OI_PummeloIsland_Text_OohNoHowIsThis:: @ 0x8a37ac7
	.string "Ooh no, how is this possible?$"
