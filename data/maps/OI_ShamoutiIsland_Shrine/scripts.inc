OI_ShamoutiIsland_Shrine_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_ShamoutiIsland_Shrine_OnTransition
	.byte 0

OI_ShamoutiIsland_Shrine_EventScript_Beauty:: @ 0x8a39c8e
	msgbox OI_ShamoutiIsland_Shrine_Text_WeHeardThatTheStar, MSGBOX_NPC
	end

OI_ShamoutiIsland_Shrine_EventScript_Rocker:: @ 0x8a43794
	msgbox OI_ShamoutiIsland_Shrine_Text_TheFoodAtThisBanquet, MSGBOX_NPC
	end

OI_ShamoutiIsland_Shrine_EventScript_Woman3:: @ 0x8a4379d
	msgbox OI_ShamoutiIsland_Shrine_Text_WeHaveNeverMissedA, MSGBOX_NPC
	end

OI_ShamoutiIsland_Shrine_EventScript_BaldingMan:: @ 0x8a437a6
	msgbox OI_ShamoutiIsland_Shrine_Text_EveryYearWeGoOn, MSGBOX_NPC
	end

OI_ShamoutiIsland_Shrine_EventScript_CrushGirl:: @ 0x8a49c13
	goto_if_ge VAR_OI_SHAMOUTI_ISLAND, 13, OI_ShamoutiIsland_Shrine_EventScript_CrushGirl_1
	msgbox OI_ShamoutiIsland_Shrine_Text_MelodyWillProbablyDoA, MSGBOX_NPC
	end

OI_ShamoutiIsland_Shrine_EventScript_CrushGirl_1:: @ 0x8a49c28
	msgbox OI_ShamoutiIsland_Shrine_Text_YouAreTrulyTheChosen, MSGBOX_NPC
	end

OI_ShamoutiIsland_Shrine_EventScript_Man:: @ 0x8a49ce4
	msgbox OI_ShamoutiIsland_Shrine_Text_TheLegendFestivalIsThe, MSGBOX_NPC
	end

OI_ShamoutiIsland_Shrine_EventScript_Misty:: @ 0x8a49ced
	msgbox OI_ShamoutiIsland_Shrine_Text_MistyHumphYourSisterOr, MSGBOX_NPC
	end

OI_ShamoutiIsland_Shrine_EventScript_Tracey:: @ 0x8a4a13b
	msgbox OI_ShamoutiIsland_Shrine_Text_TraceyIWonderWhatThe, MSGBOX_NPC
	end

OI_ShamoutiIsland_Shrine_EventScript_Melody:: @ 0x8a4a2b4
	lockall
	faceplayer
	msgbox OI_ShamoutiIsland_Shrine_Text_MelodyHiThePlayIs, MSGBOX_AUTOCLOSE
	fadenewbgm MUS_RG_CREDITS
	delay 16
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 7, OI_ShamoutiIsland_Shrine_EventScript_Melody_1
	call_if_eq VAR_TEMP_0, 9, OI_ShamoutiIsland_Shrine_EventScript_Melody_2
	call_if_eq VAR_TEMP_1, 9, OI_ShamoutiIsland_Shrine_EventScript_Melody_3
	call_if_eq VAR_TEMP_1, 11, OI_ShamoutiIsland_Shrine_EventScript_Melody_4
	applymovement 1, OI_ShamoutiIsland_Shrine_Movement_Object1_1
	applymovement 2, OI_ShamoutiIsland_Shrine_Movement_Object2_1
	applymovement 3, OI_ShamoutiIsland_Shrine_Movement_Object2_1
	applymovement 4, OI_ShamoutiIsland_Shrine_Movement_Object2_1
	applymovement 5, OI_ShamoutiIsland_Shrine_Movement_Object2_1
	applymovement 6, OI_ShamoutiIsland_Shrine_Movement_Object2_1
	applymovement 7, OI_ShamoutiIsland_Shrine_Movement_Object2_1
	applymovement 8, OI_ShamoutiIsland_Shrine_Movement_Object2_1
	applymovement 9, OI_ShamoutiIsland_Shrine_Movement_Object2_1
	waitmovement 0
	delay 64
	playse SE_LEDGE
	applymovement 1, OI_ShamoutiIsland_Shrine_Movement_Object1_2
	waitmovement 0
	playse SE_LEDGE
	applymovement 1, OI_ShamoutiIsland_Shrine_Movement_Object1_3
	waitmovement 0
	playse SE_LEDGE
	applymovement 1, OI_ShamoutiIsland_Shrine_Movement_Object1_4
	waitmovement 0
	playse SE_LEDGE
	applymovement 1, OI_ShamoutiIsland_Shrine_Movement_Object1_5
	waitmovement 0
	addobject 10
	removeobject 1
	delay 352
	applymovement 10, OI_ShamoutiIsland_Shrine_Movement_Object10_1
	waitmovement 0
	delay 16
	playse SE_LEDGE
	applymovement 10, OI_ShamoutiIsland_Shrine_Movement_Object1_2
	waitmovement 0
	playse SE_LEDGE
	applymovement 10, OI_ShamoutiIsland_Shrine_Movement_Object1_3
	waitmovement 0
	playse SE_LEDGE
	applymovement 10, OI_ShamoutiIsland_Shrine_Movement_Object1_4
	waitmovement 0
	playse SE_LEDGE
	applymovement 10, OI_ShamoutiIsland_Shrine_Movement_Object1_5
	waitmovement 0
	fadedefaultbgm
	delay 64
	addobject 1
	removeobject 10
	delay 128
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_ShamoutiIsland_Shrine_Movement_Camera_1
	applymovement 1, OI_ShamoutiIsland_Shrine_Movement_Object1_6
	waitmovement 0
	special RemoveCameraObject
	delay 16
	applymovement 1, OI_ShamoutiIsland_Shrine_Movement_Object1_7
	waitmovement 0
	msgbox OI_ShamoutiIsland_Shrine_Text_MelodyHearYeAllFrom, MSGBOX_AUTOCLOSE
	applymovement 1, OI_ShamoutiIsland_Shrine_Movement_Object1_8
	waitmovement 0
	delay 16
	applymovement 1, OI_ShamoutiIsland_Shrine_Movement_Object1_7
	waitmovement 0
	msgbox OI_ShamoutiIsland_Shrine_Text_MelodyOhChosenOneYou, MSGBOX_AUTOCLOSE
	delay 16
	playse SE_LEDGE
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Shrine_Movement_Player_1
	waitmovement 0
	delay 80
	applymovement 1, OI_ShamoutiIsland_Shrine_Movement_Object1_7
	waitmovement 0
	msgbox OI_ShamoutiIsland_Shrine_Text_MelodyWhatYouHaveTo, MSGBOX_AUTOCLOSE
	applymovement 1, OI_ShamoutiIsland_Shrine_Movement_Object1_8
	waitmovement 0
	addobject 11
	removeobject 1
	setobjectxyperm 1, 6, 12
	delay 8
	playbgm MUS_RG_CREDITS, FALSE
	delay 512
	fadedefaultbgm
	addobject 1
	removeobject 11
	delay 16
	applymovement 1, OI_ShamoutiIsland_Shrine_Movement_Object1_7
	waitmovement 0
	msgbox OI_ShamoutiIsland_Shrine_Text_MelodyThenTheLegendFestival, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 1, OI_ShamoutiIsland_Shrine_Movement_Object1_7
	waitmovement 0
	msgbox OI_ShamoutiIsland_Shrine_Text_MelodyFormerChosenOnesStarted, MSGBOX_AUTOCLOSE
	delay 16
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Shrine_Movement_Player_2
	applymovement 2, OI_ShamoutiIsland_Shrine_Movement_Player_2
	applymovement 3, OI_ShamoutiIsland_Shrine_Movement_Player_2
	applymovement 1, OI_ShamoutiIsland_Shrine_Movement_Object1_9
	waitmovement 0
	removeobject 1
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_ShamoutiIsland_Shrine_Movement_Camera_2
	waitmovement 0
	special RemoveCameraObject
	setflag FLAG_OI_MELODY_INSIDE
	clearflag FLAG_OI_MELODY_OUTSIDE
	setvar VAR_OI_SHAMOUTI_ISLAND, 4
	releaseall
	end

OI_ShamoutiIsland_Shrine_EventScript_Melody_1:: @ 0x8a4a4ca
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_ShamoutiIsland_Shrine_Movement_Camera_3
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Shrine_Movement_Player_3
	waitmovement 0
	special RemoveCameraObject
	return

OI_ShamoutiIsland_Shrine_EventScript_Melody_2:: @ 0x8a4a4e3
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_ShamoutiIsland_Shrine_Movement_Camera_4
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Shrine_Movement_Player_4
	waitmovement 0
	special RemoveCameraObject
	return

OI_ShamoutiIsland_Shrine_EventScript_Melody_3:: @ 0x8a4a4fc
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_ShamoutiIsland_Shrine_Movement_Camera_5
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Shrine_Movement_Player_5
	waitmovement 0
	special RemoveCameraObject
	return

OI_ShamoutiIsland_Shrine_EventScript_Melody_4:: @ 0x8a4a515
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_ShamoutiIsland_Shrine_Movement_Camera_6
	applymovement LOCALID_PLAYER, OI_ShamoutiIsland_Shrine_Movement_Player_6
	waitmovement 0
	special RemoveCameraObject
	return

OI_ShamoutiIsland_Shrine_OnTransition:: @ 0x8a5187c
	goto_if_eq VAR_OI_SHAMOUTI_ISLAND, 11, OI_ShamoutiIsland_Shrine_EventScript_OI_ShamoutiIsland_Shrine_OnTransition_1
	goto_if_eq VAR_OI_SHAMOUTI_ISLAND, 12, OI_ShamoutiIsland_Shrine_EventScript_OI_ShamoutiIsland_Shrine_OnTransition_1
	setdynamicwarp MAP_OI_SHAMOUTI_ISLAND, 5, 9, 33
	end

OI_ShamoutiIsland_Shrine_EventScript_OI_ShamoutiIsland_Shrine_OnTransition_1:: @ 0x8a5189c
	savebgm MUS_RG_VICTORY_ROAD
	setdynamicwarp MAP_OI_SHAMOUTI_ISLAND_SHRINE_EXTERIOR, 0, 9, 13
	end

OI_ShamoutiIsland_Shrine_Movement_Object1_1:: @ 0x8a4a98f
	delay_4
	walk_in_place_faster_down
	step_end

OI_ShamoutiIsland_Shrine_Movement_Object2_1:: @ 0x8a4a993
	delay_4
	walk_in_place_faster_up
	step_end

OI_ShamoutiIsland_Shrine_Movement_Object1_2:: @ 0x8a4a997
	jump_right
	delay_4
	face_up
	delay_4
	face_left
	delay_4
	face_down
	delay_4
	face_right
	delay_4
	face_up
	delay_4
	face_left
	delay_4
	face_down
	delay_4
	face_right
	delay_4
	face_up
	delay_4
	face_left
	delay_4
	step_end

OI_ShamoutiIsland_Shrine_Movement_Object1_3:: @ 0x8a4a9af
	jump_left
	delay_4
	face_up
	delay_4
	face_right
	delay_4
	face_down
	delay_4
	face_left
	delay_4
	face_up
	delay_4
	face_right
	delay_4
	face_down
	delay_4
	face_left
	delay_4
	step_end

OI_ShamoutiIsland_Shrine_Movement_Object1_4:: @ 0x8a4a9c3
	jump_left
	delay_4
	face_up
	delay_4
	face_right
	delay_4
	face_down
	delay_4
	face_left
	delay_4
	face_up
	delay_4
	face_right
	delay_4
	face_down
	delay_4
	face_left
	delay_4
	face_up
	delay_4
	face_right
	delay_4
	step_end

OI_ShamoutiIsland_Shrine_Movement_Object1_5:: @ 0x8a4a9db
	jump_right
	delay_4
	face_up
	delay_4
	face_left
	delay_4
	face_down
	delay_4
	face_right
	delay_4
	face_up
	delay_4
	face_left
	delay_4
	face_down
	delay_4
	face_right
	delay_4
	face_up
	delay_4
	face_left
	delay_4
	face_down
	delay_4
	step_end

OI_ShamoutiIsland_Shrine_Movement_Object10_1:: @ 0x8a4a9f5
	walk_slow_right
	walk_slow_right
	face_up
	delay_4
	face_left
	delay_4
	face_down
	delay_4
	face_right
	delay_4
	face_up
	delay_4
	face_left
	delay_4
	face_down
	delay_4
	face_right
	delay_4
	face_up
	delay_4
	walk_slow_up
	walk_slow_left
	walk_slow_left
	face_down
	delay_4
	face_right
	delay_4
	face_up
	delay_4
	face_left
	delay_4
	face_down
	delay_4
	face_right
	delay_4
	face_up
	delay_4
	face_left
	delay_4
	walk_slow_left
	walk_slow_left
	walk_slow_stairs_down
	face_right
	delay_4
	face_up
	delay_4
	face_left
	delay_4
	face_down
	delay_4
	face_right
	delay_4
	face_up
	delay_4
	face_left
	delay_4
	face_down
	delay_4
	walk_slow_right
	walk_slow_right
	face_right
	delay_4
	face_up
	delay_4
	face_left
	delay_4
	face_down
	delay_4
	face_right
	delay_4
	face_up
	delay_4
	face_left
	delay_4
	face_down
	delay_4
	step_end

OI_ShamoutiIsland_Shrine_Movement_Object1_6:: @ 0x8a4aa43
	walk_left
	walk_left
	walk_down
	walk_down
	delay_4
	face_right
	delay_4
	face_up
	delay_4
	face_left
	delay_4
	face_down
	delay_4
	step_end

OI_ShamoutiIsland_Shrine_Movement_Object1_7:: @ 0x8a4aa52
	walk_in_place_down
	step_end

OI_ShamoutiIsland_Shrine_Movement_Object1_8:: @ 0x8a4aa55
	delay_4
	face_right
	delay_4
	face_up
	delay_4
	face_left
	delay_4
	face_down
	delay_4
	step_end

OI_ShamoutiIsland_Shrine_Movement_Player_1:: @ 0x8a4aa60
	emote_question_mark
	step_end

OI_ShamoutiIsland_Shrine_Movement_Player_2:: @ 0x8a4aa63
	delay_16
	delay_16
	delay_16
	walk_in_place_faster_down
	step_end

OI_ShamoutiIsland_Shrine_Movement_Object1_9:: @ 0x8a4aa69
	walk_right
	walk_right
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_ShamoutiIsland_Shrine_Movement_Player_3:: @ 0x8a4aa74
	walk_down
	walk_down
	walk_down
	walk_left
	delay_16
	walk_in_place_faster_up
	step_end

OI_ShamoutiIsland_Shrine_Movement_Player_4:: @ 0x8a4aa7c
	walk_down
	walk_left
	walk_left
	walk_down
	walk_down
	walk_left
	delay_16
	walk_in_place_faster_up
	step_end

OI_ShamoutiIsland_Shrine_Movement_Player_5:: @ 0x8a4aa86
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	delay_16
	walk_in_place_faster_up
	step_end

OI_ShamoutiIsland_Shrine_Movement_Player_6:: @ 0x8a4aa90
	walk_left
	walk_down
	walk_down
	walk_left
	delay_16
	walk_in_place_faster_up
	step_end

OI_ShamoutiIsland_Shrine_Movement_Camera_1:: @ 0x8a4aa98
	walk_left
	walk_left
	walk_down
	walk_down
	step_end

OI_ShamoutiIsland_Shrine_Movement_Camera_2:: @ 0x8a4aa9e
	walk_slow_stairs_down
	step_end

OI_ShamoutiIsland_Shrine_Movement_Camera_3:: @ 0x8a4aaa1
	walk_slow_stairs_right
	step_end

OI_ShamoutiIsland_Shrine_Movement_Camera_4:: @ 0x8a4aaa4
	walk_slow_stairs_left
	step_end

OI_ShamoutiIsland_Shrine_Movement_Camera_5:: @ 0x8a4aaa7
	walk_slow_stairs_down
	step_end

OI_ShamoutiIsland_Shrine_Movement_Camera_6:: @ 0x8a4aaaa
	walk_slow_stairs_up
	step_end

OI_ShamoutiIsland_Shrine_Text_WeHeardThatTheStar:: @ 0x8a49b07
	.string "We heard that the star of the play\n"
	.string "is debuting this year.\p"
	.string "She has seen it over a hundred\n"
	.string "times, so I guess she’ll be fine.$"

OI_ShamoutiIsland_Shrine_Text_TheFoodAtThisBanquet:: @ 0x8a49b83
	.string "The food at this banquet is\n"
	.string "delicious!$"

OI_ShamoutiIsland_Shrine_Text_WeHaveNeverMissedA:: @ 0x8a49bab
	.string "We have never missed a LEGEND\n"
	.string "FESTIVAL in ten years!$"

OI_ShamoutiIsland_Shrine_Text_EveryYearWeGoOn:: @ 0x8a49be1
	.string "Every year we go on vacation to\n"
	.string "SHAMOUTI ISLAND!$"

OI_ShamoutiIsland_Shrine_Text_MelodyWillProbablyDoA:: @ 0x8a49c32
	.string "MELODY will probably do a very\n"
	.string "good job as the FESTIVAL MAIDEN.\p"
	.string "She can be annoying, but she is\n"
	.string "the best at playing the ocarina.$"

OI_ShamoutiIsland_Shrine_Text_YouAreTrulyTheChosen:: @ 0x8a49cb5
	.string "You are truly the CHOSEN ONE of\n"
	.string "the prophecy!$"

OI_ShamoutiIsland_Shrine_Text_TheLegendFestivalIsThe:: @ 0x8a4a07c
	.string "The LEGEND FESTIVAL is the\n"
	.string "highlight of the year for most\l"
	.string "people on SHAMOUTI ISLAND.$"

OI_ShamoutiIsland_Shrine_Text_MistyHumphYourSisterOr:: @ 0x8a4a0d2
	.string "MISTY: Humph... Your sister or\n"
	.string "girlfriend?\p"
	.string "Who does she think she is to make\n"
	.string "those far-fetched guesses?$"

OI_ShamoutiIsland_Shrine_Text_TraceyIWonderWhatThe:: @ 0x8a4a145
	.string "TRACEY: I wonder what the role of\n"
	.string "CHOSEN ONE means, {PLAYER}.$"

OI_ShamoutiIsland_Shrine_Text_MelodyHiThePlayIs:: @ 0x8a4a52e
	.string "MELODY: Hi, {PLAYER}!\n"
	.string "The play is about to begin.\p"
	.string "You should take your seat!$"

OI_ShamoutiIsland_Shrine_Text_MelodyHearYeAllFrom:: @ 0x8a4a577
	.string "MELODY: Hear ye, all!\p"
	.string "From the trio of isles, ancient\n"
	.string "SPHERES shall you take.\p"
	.string "For between life and death, all\n"
	.string "the difference you’ll make!$"

OI_ShamoutiIsland_Shrine_Text_MelodyOhChosenOneYou:: @ 0x8a4a603
	.string "MELODY: Oh, CHOSEN ONE!\p"
	.string "You must climb to the SHRINE to\n"
	.string "right what is wrong.\p"
	.string "And the world will be healed by\n"
	.string "the guardian’s song!$"

OI_ShamoutiIsland_Shrine_Text_MelodyWhatYouHaveTo:: @ 0x8a4a687
	.string "MELODY: What you have to do?\p"
	.string "Wasn’t that old riddle clear\n"
	.string "enough?\p"
	.string "For a POKéMON trainer you’re not\n"
	.string "very clever...\p"
	.string "Don’t worry, it won’t be very\n"
	.string "hard, {PLAYER}.\p"
	.string "At least, not for a strong POKéMON\n"
	.string "trainer like you!\p"
	.string "All you have to do is get the\n"
	.string "three elemental SPHERES.\p"
	.string "They’re located on the three\n"
	.string "islands south of SHAMOUTI ISLAND.\p"
	.string "FIRE ISLAND, LIGHTNING ISLAND and\n"
	.string "ICE ISLAND each has their\l"
	.string "respective SPHERE.\p"
	.string "Once you’ve collected them, you\n"
	.string "should bring them to the SHRINE at\l"
	.string "the southern coast of SHAMOUTI.\p"
	.string "Then we will celebrate by me\n"
	.string "playing this song.$"

OI_ShamoutiIsland_Shrine_Text_MelodyThenTheLegendFestival:: @ 0x8a4a8b0
	.string "MELODY: Then the LEGEND FESTIVAL\n"
	.string "is over, oh CHOSEN ONE!$"

OI_ShamoutiIsland_Shrine_Text_MelodyFormerChosenOnesStarted:: @ 0x8a4a8eb
	.string "MELODY: Former CHOSEN ONES started\n"
	.string "their search on FIRE ISLAND.\p"
	.string "My advise would be to do the same,\n"
	.string "{PLAYER}.\p"
	.string "Once you’ve found all SPHERES,\n"
	.string "I’ll see you at the SHRINE!$"
