OI_PokemonShowboat_B1F_MapScripts::
	.byte 0

OI_PokemonShowboat_B1F_EventScript_LittleBoy:: @ 0x896115f
	msgbox OI_PokemonShowboat_B1F_Text_OneOfTheBestPerformances, MSGBOX_NPC
	end

OI_PokemonShowboat_B1F_EventScript_MgDeliveryman:: @ 0x8961199
	msgbox OI_PokemonShowboat_B1F_Text_WelcomeToThePokemonShowboat, MSGBOX_NPC
	end

OI_PokemonShowboat_B1F_EventScript_LittleGirl:: @ 0x89620f6
	msgbox OI_PokemonShowboat_B1F_Text_WhatAnIncredibleShow, MSGBOX_NPC
	end

OI_PokemonShowboat_B1F_EventScript_Trigger:: @ 0x899e6dc
	lockall
	applymovement 1, OI_PokemonShowboat_B1F_Movement_Object1_1
	waitmovement 0
	msgbox OI_PokemonShowboat_B1F_Text_HelloThere, MSGBOX_AUTOCLOSE
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_1, 13, OI_PokemonShowboat_B1F_EventScript_Trigger_1
	call_if_eq VAR_TEMP_1, 14, OI_PokemonShowboat_B1F_EventScript_Trigger_2
	applymovement LOCALID_PLAYER, OI_PokemonShowboat_B1F_Movement_Player_1
	waitmovement 0
	delay 32
	msgbox OI_PokemonShowboat_B1F_Text_AreYouHereToView, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_PokemonShowboat_B1F_EventScript_Trigger_3
	msgbox OI_PokemonShowboat_B1F_Text_FeelFreeToTakeAny, MSGBOX_AUTOCLOSE
	delay 16
	applymovement LOCALID_PLAYER, OI_PokemonShowboat_B1F_Movement_Player_2
	waitmovement 0
	delay 16
	special SpawnCameraObject
	fadescreen FADE_TO_BLACK
	msgbox OI_PokemonShowboat_B1F_Text_YouWaitAMomentUntil
	message OI_PokemonShowboat_B1F_Text_Blank
	waitmessage
	msgbox OI_PokemonShowboat_B1F_Text_NowThePlayStartedYoure, MSGBOX_AUTOCLOSE
	clearflag FLAG_OI_BROCK_MISTY_ROUTE_1
	addobject 2
	addobject 3
	addobject 4
	addobject 5
	fadescreen FADE_FROM_BLACK
	applymovement LOCALID_CAMERA, OI_PokemonShowboat_B1F_Movement_Camera_1
	waitmovement 0
	applymovement 4, OI_PokemonShowboat_B1F_Movement_Object4_1
	waitmovement 0
	msgbox OI_PokemonShowboat_B1F_Text_HitmonchanICantWalkAway, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 5, OI_PokemonShowboat_B1F_Movement_Object5_1
	waitmovement 0
	msgbox OI_PokemonShowboat_B1F_Text_MachokeYouBetterGetReady, MSGBOX_AUTOCLOSE
	playse SE_BIKE_BELL
	delay 64
	playmoncry SPECIES_HITMONCHAN, 5
	waitmoncry
	playmoncry SPECIES_MACHOKE, 5
	waitmoncry
	applymovement 4, OI_PokemonShowboat_B1F_Movement_Object4_2
	applymovement 5, OI_PokemonShowboat_B1F_Movement_Object5_2
	waitmovement 0
	playse SE_EFFECTIVE
	applymovement 4, OI_PokemonShowboat_B1F_Movement_Object4_3
	applymovement 5, OI_PokemonShowboat_B1F_Movement_Object5_3
	waitmovement 0
	delay 64
	playmoncry SPECIES_MACHOKE, 1
	waitmoncry
	applymovement 5, OI_PokemonShowboat_B1F_Movement_Object5_4
	waitmovement 0
	delay 64
	msgbox OI_PokemonShowboat_B1F_Text_MachokeAaarghILost, MSGBOX_AUTOCLOSE
	applymovement 3, OI_PokemonShowboat_B1F_Movement_Object3_1
	waitmovement 0
	delay 16
	message OI_PokemonShowboat_B1F_Text_Abra1234
	waitmessage
	delay 16
	applymovement 3, OI_PokemonShowboat_B1F_Movement_Object3_2
	waitmovement 0
	msgbox OI_PokemonShowboat_B1F_Text_HitmonchanIsTheWinner, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 2, OI_PokemonShowboat_B1F_Movement_Object2_1
	applymovement 4, OI_PokemonShowboat_B1F_Movement_Object2_1
	waitmovement 0
	delay 64
	applymovement 4, OI_PokemonShowboat_B1F_Movement_Object4_4
	waitmovement 0
	delay 16
	msgbox OI_PokemonShowboat_B1F_Text_HitmonchanHoorayVictory, MSGBOX_AUTOCLOSE
	applymovement 2, OI_PokemonShowboat_B1F_Movement_Object2_2
	waitmovement 0
	delay 16
	msgbox OI_PokemonShowboat_B1F_Text_ClefableCongratulationsDarling, MSGBOX_AUTOCLOSE
	applymovement 4, OI_PokemonShowboat_B1F_Movement_Object4_4
	waitmovement 0
	delay 16
	msgbox OI_PokemonShowboat_B1F_Text_HitmonchanIOweItAll, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 2, OI_PokemonShowboat_B1F_Movement_Object2_1
	applymovement 4, OI_PokemonShowboat_B1F_Movement_Object2_1
	waitmovement 0
	delay 64
	msgbox OI_PokemonShowboat_B1F_Text_StorytellerAndSoHitmonchanDefeated, MSGBOX_AUTOCLOSE
	applymovement LOCALID_CAMERA, OI_PokemonShowboat_B1F_Movement_Camera_2
	waitmovement 0
	special RemoveCameraObject
	msgbox OI_PokemonShowboat_B1F_Text_HmmMaybeIShouldCheck, MSGBOX_AUTOCLOSE
	delay 16
	applymovement LOCALID_PLAYER, OI_PokemonShowboat_B1F_Movement_Player_3
	waitmovement 0
	opendoor 16, 5
	waitdooranim
	applymovement LOCALID_PLAYER, OI_PokemonShowboat_B1F_Movement_Player_4
	waitmovement 0
	closedoor 16, 5
	waitdooranim
	setflag FLAG_OI_BROCK_MISTY_ROUTE_1
	setvar VAR_OI_POKEMON_SHOWBOAT_PERFORMANCE, 1
	warpsilent MAP_OI_POKEMON_SHOWBOAT_DRESSING_ROOM, 0, 0, 0
	releaseall
	end

OI_PokemonShowboat_B1F_EventScript_Trigger_3:: @ 0x899e8dc
	msgbox OI_PokemonShowboat_B1F_Text_FeelFreeToComeBack, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PLAYER, OI_PokemonShowboat_B1F_Movement_Player_7
	waitmovement 0
	releaseall
	end

OI_PokemonShowboat_B1F_EventScript_Trigger_1:: @ 0x899e8f1
	applymovement LOCALID_PLAYER, OI_PokemonShowboat_B1F_Movement_Player_5
	waitmovement 0
	return

OI_PokemonShowboat_B1F_EventScript_Trigger_2:: @ 0x899e8fd
	applymovement LOCALID_PLAYER, OI_PokemonShowboat_B1F_Movement_Player_6
	waitmovement 0
	return

OI_PokemonShowboat_B1F_Movement_Object1_1:: @ 0x899ed7d
	face_down
	step_end

OI_PokemonShowboat_B1F_Movement_Player_1:: @ 0x899ed80
	face_up
	step_end

OI_PokemonShowboat_B1F_Movement_Player_5:: @ 0x899ed83
	walk_up
	step_end

OI_PokemonShowboat_B1F_Movement_Player_6:: @ 0x899ed86
	walk_up
	walk_up
	step_end

OI_PokemonShowboat_B1F_Movement_Player_7:: @ 0x899ed8a
	walk_right
	step_end

OI_PokemonShowboat_B1F_Movement_Player_2:: @ 0x899ed8d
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
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	face_up
	step_end

OI_PokemonShowboat_B1F_Movement_Object4_1:: @ 0x899ed9f
	walk_in_place_right
	step_end

OI_PokemonShowboat_B1F_Movement_Object5_1:: @ 0x899eda2
	walk_in_place_left
	step_end

OI_PokemonShowboat_B1F_Movement_Object4_2:: @ 0x899eda5
	walk_fast_right
	jump_right
	step_end

OI_PokemonShowboat_B1F_Movement_Object5_2:: @ 0x899eda9
	walk_fast_left
	jump_left
	step_end

OI_PokemonShowboat_B1F_Movement_Object4_3:: @ 0x899edad
	slide_left
	face_right
	step_end

OI_PokemonShowboat_B1F_Movement_Object5_3:: @ 0x899edb1
	slide_right
	face_left
	step_end

OI_PokemonShowboat_B1F_Movement_Object5_4:: @ 0x899edb5
	emote_x
	step_end

OI_PokemonShowboat_B1F_Movement_Object3_1:: @ 0x899edb8
	walk_right
	face_down
	step_end

OI_PokemonShowboat_B1F_Movement_Object3_2:: @ 0x899edbc
	face_left
	step_end

OI_PokemonShowboat_B1F_Movement_Object2_1:: @ 0x899edbf
	emote_heart
	step_end

OI_PokemonShowboat_B1F_Movement_Object4_4:: @ 0x899edc2
	walk_in_place_up
	step_end

OI_PokemonShowboat_B1F_Movement_Object2_2:: @ 0x899edc5
	walk_left
	walk_down
	step_end

OI_PokemonShowboat_B1F_Movement_Player_3:: @ 0x899edc9
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_up
	walk_up
	step_end

OI_PokemonShowboat_B1F_Movement_Player_4:: @ 0x899edd2
	walk_up
	set_invisible
	step_end

OI_PokemonShowboat_B1F_Movement_Camera_1:: @ 0x899edd6
	walk_slow_stairs_left
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	step_end

OI_PokemonShowboat_B1F_Movement_Camera_2:: @ 0x899edde
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_right
	step_end

OI_PokemonShowboat_B1F_Text_OneOfTheBestPerformances:: @ 0x8961169
	.string "One of the best performances I\n"
	.string "have ever seen!$"

OI_PokemonShowboat_B1F_Text_WelcomeToThePokemonShowboat:: @ 0x89611a3
	.string "Welcome to the POKéMON SHOWBOAT\n"
	.string "theater.$"

OI_PokemonShowboat_B1F_Text_WhatAnIncredibleShow:: @ 0x8962100
	.string "What an incredible show!$"

OI_PokemonShowboat_B1F_Text_HelloThere:: @ 0x899e909
	.string "{COLOR BLUE}Hello there!$"

OI_PokemonShowboat_B1F_Text_AreYouHereToView:: @ 0x899e91b
	.string "{COLOR BLUE}Are you here to view our new show\n"
	.string "’The Heroic HITMONCHAN’?$"

OI_PokemonShowboat_B1F_Text_FeelFreeToComeBack:: @ 0x899e95b
	.string "{COLOR BLUE}Feel free to come back here when\n"
	.string "you change your mind.$"

OI_PokemonShowboat_B1F_Text_FeelFreeToTakeAny:: @ 0x899e997
	.string "{COLOR BLUE}Feel free to take any available\n"
	.string "seat in the front row.$"

OI_PokemonShowboat_B1F_Text_YouWaitAMomentUntil:: @ 0x899e9d3
	.string "You wait a moment until the show\n"
	.string "starts.$"

OI_PokemonShowboat_B1F_Text_Blank:: @ 0x899e9fe
	.string ".{PAUSE 63}.{PAUSE 63}.{PAUSE 63}\n"
	.string ".{PAUSE 63}.{PAUSE 63}.{PAUSE 63}$"

OI_PokemonShowboat_B1F_Text_NowThePlayStartedYoure:: @ 0x899ea1a
	.string "Now the play started, you’re\n"
	.string "viewing a great show about a\l"
	.string "HITMONCHAN that wants to become\l"
	.string "the boxing world champion.$"

OI_PokemonShowboat_B1F_Text_HitmonchanICantWalkAway:: @ 0x899ea91
	.string "{COLOR BLUE}HITMONCHAN: I can’t walk away.\n"
	.string "I have to stand here and fight or\l"
	.string "I’d never forgive myself!$"

OI_PokemonShowboat_B1F_Text_MachokeYouBetterGetReady:: @ 0x899eaf1
	.string "{COLOR BLUE}MACHOKE: You better get ready to\n"
	.string "lose, because I’m gonna be the\l"
	.string "champion!$"

OI_PokemonShowboat_B1F_Text_MachokeAaarghILost:: @ 0x899eb40
	.string "{COLOR BLUE}MACHOKE: Aaargh!\n"
	.string "...I lost..$"

OI_PokemonShowboat_B1F_Text_Abra1234:: @ 0x899eb62
	.string "{COLOR BLUE}ABRA: 1{PAUSE 8}.{PAUSE 8}.{PAUSE 8}.{PAUSE 8}.{PAUSE 8}.{PAUSE 8}2{PAUSE 8}.{PAUSE 8}.{PAUSE 8}.{PAUSE 8}.{PAUSE 8}.{PAUSE 8}3{PAUSE 8}.{PAUSE 8}.{PAUSE 8}.{PAUSE 8}.{PAUSE 8}.{PAUSE 8}4{PAUSE 8}.{PAUSE 8}.{PAUSE 8}.{PAUSE 8}.{PAUSE 8}.{PAUSE 8}5{PAUSE 8}.{PAUSE 8}.{PAUSE 8}.\n"
	.string "{PAUSE 8}.{PAUSE 8}.{PAUSE 8}6{PAUSE 8}.{PAUSE 8}.{PAUSE 8}.{PAUSE 8}.{PAUSE 8}.{PAUSE 8}7{PAUSE 8}.{PAUSE 8}.{PAUSE 8}.{PAUSE 8}.{PAUSE 8}.{PAUSE 8}8{PAUSE 8}.{PAUSE 8}.{PAUSE 8}.{PAUSE 8}.{PAUSE 8}.{PAUSE 8}9{PAUSE 8}.{PAUSE 8}.{PAUSE 8}.{PAUSE 8}.{PAUSE 8}.{PAUSE 8}10{PAUSE 63}$"

OI_PokemonShowboat_B1F_Text_HitmonchanIsTheWinner:: @ 0x899ec4c
	.string "{COLOR BLUE}HITMONCHAN is the winner!$"

OI_PokemonShowboat_B1F_Text_HitmonchanHoorayVictory:: @ 0x899ec6b
	.string "{COLOR BLUE}HITMONCHAN: Hooray!\n"
	.string "Victory!$"

OI_PokemonShowboat_B1F_Text_ClefableCongratulationsDarling:: @ 0x899ec8d
	.string "{COLOR RED}CLEFABLE: Congratulations,\n"
	.string "darling!$"

OI_PokemonShowboat_B1F_Text_HitmonchanIOweItAll:: @ 0x899ecb6
	.string "{COLOR BLUE}HITMONCHAN: I owe it all to you,\n"
	.string "my love!$"

OI_PokemonShowboat_B1F_Text_StorytellerAndSoHitmonchanDefeated:: @ 0x899ece5
	.string "{COLOR BLUE}STORYTELLER: And so HITMONCHAN\n"
	.string "defeated its rival, MACHOKE.$"

OI_PokemonShowboat_B1F_Text_HmmMaybeIShouldCheck:: @ 0x899ed26
	.string "Hmm, maybe I should check out how\n"
	.string "it’s possible that those POKéMON\l"
	.string "are able to talk.$"
