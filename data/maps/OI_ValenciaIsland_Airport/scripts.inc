OI_ValenciaIsland_Airport_MapScripts::
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, OI_ValenciaIsland_Airport_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, OI_ValenciaIsland_Airport_OnFrame
	map_script MAP_SCRIPT_ON_TRANSITION, OI_Common_OnTransition2
	.byte 0

OI_ValenciaIsland_Airport_OnWarp::
	map_script_2 VAR_OI_BLIMP, 2, OI_ValenciaIsland_Airport_EventScript_Warp
	.2byte 0

OI_ValenciaIsland_Airport_OnFrame::
	map_script_2 VAR_OI_BLIMP, 3, OI_ValenciaIsland_Airport_EventScript_Frame
	.2byte 0

OI_ValenciaIsland_Airport_EventScript_Frame:: @ 0x884de7e
	applymovement 1, OI_ValenciaIsland_Airport_Movement_Object1_1
	waitmovement 0
	applymovement LOCALID_PLAYER, OI_ValenciaIsland_Airport_Movement_Player_2
	waitmovement 0
	applymovement LOCALID_PLAYER, OI_ValenciaIsland_Airport_Movement_Player_3
	applymovement 4, OI_ValenciaIsland_Airport_Movement_Object4_1
	waitmovement 0
	msgbox OI_ValenciaIsland_Airport_Text_WelcomeToValenciaIslandWe, MSGBOX_NPC
	applymovement LOCALID_PLAYER, OI_ValenciaIsland_Airport_Movement_Player_4
	clearflag FLAG_HIDE_MAP_NAME_POPUP
	setvar VAR_OI_BLIMP, 4
	end

OI_ValenciaIsland_Airport_EventScript_Trigger2:: @ 0x884df35
	applymovement 5, OI_ValenciaIsland_Airport_Movement_Object5_1
	waitmovement 0
	applymovement LOCALID_PLAYER, OI_ValenciaIsland_Airport_Movement_Player_7
	waitmovement 0
	goto_if_ge VAR_OI_STORYLINE, 11, OI_ValenciaIsland_Airport_EventScript_Trigger2_1
	goto_if_eq VAR_OI_STORYLINE, 10, OI_ValenciaIsland_Airport_EventScript_Trigger2_2
	msgbox OI_ValenciaIsland_Airport_Text_WelcomeToRocketBlimpsThis, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PLAYER, OI_ValenciaIsland_Airport_Movement_Player_8
	end

OI_ValenciaIsland_Airport_EventScript_Trigger2_1:: @ 0x884df70
	msgbox OI_ValenciaIsland_Airport_Text_WelcomeToRocketBlimpsOh, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PLAYER, OI_ValenciaIsland_Airport_Movement_Player_8
	end

OI_ValenciaIsland_Airport_EventScript_Trigger2_2:: @ 0x884df81
	msgbox OI_ValenciaIsland_Airport_Text_WelcomeToRocketBlimpsYoure, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, OI_ValenciaIsland_Airport_EventScript_Trigger2_3
	msgbox OI_ValenciaIsland_Airport_Text_ThatsOkayEnjoyYourLong, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PLAYER, OI_ValenciaIsland_Airport_Movement_Player_8
	end

OI_ValenciaIsland_Airport_EventScript_Trigger2_3:: @ 0x884dfa5
	msgbox OI_ValenciaIsland_Airport_Text_YoureCrazyManButI, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PLAYER, OI_ValenciaIsland_Airport_Movement_Player_10
	playse SE_EXIT
	waitmovement 0
	fadescreen FADE_TO_BLACK
	fadenewbgm MUS_DUMMY
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_ValenciaIsland_Airport_Movement_Camera_2
	applymovement 5, OI_ValenciaIsland_Airport_Movement_Object5_2
	waitmovement 0
	msgbox OI_ValenciaIsland_Airport_Text_YouWaitAMomentUntil2, MSGBOX_AUTOCLOSE
	fadescreen FADE_FROM_BLACK
	applymovement 2, OI_ValenciaIsland_Airport_Movement_Object2_1
	delay 112
	setvar VAR_OI_STORYLINE, 11
	setvar VAR_OI_BLIMP, 0
	warpsilent MAP_OI_KANTO_3, 43, 9
	end

OI_ValenciaIsland_Airport_EventScript_Trigger:: @ 0x884e490
	applymovement 4, OI_ValenciaIsland_Airport_Movement_Object4_2
	waitmovement 0
	applymovement LOCALID_PLAYER, OI_ValenciaIsland_Airport_Movement_Player_5
	waitmovement 0
	goto_if_unset FLAG_OI_USED_TO_USE_TO_BLIMP_AGAIN_TEAM_ROCKET_GUY, OI_ValenciaIsland_Airport_EventScript_Trigger_1
	checkitem ITEM_OI_ORANGE_PASS
	goto_if_eq VAR_RESULT, 1, OI_ValenciaIsland_Airport_EventScript_Trigger_2
	msgbox OI_ValenciaIsland_Airport_Text_WelcomeToRocketBlimpsIf, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PLAYER, OI_ValenciaIsland_Airport_Movement_Player_6
	end

OI_ValenciaIsland_Airport_EventScript_Trigger_1:: @ 0x884e4ce
	msgbox OI_ValenciaIsland_Airport_Text_WelcomeToRocketBlimpsWere, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PLAYER, OI_ValenciaIsland_Airport_Movement_Player_6
	end

OI_ValenciaIsland_Airport_EventScript_Trigger_2:: @ 0x884e4df
	msgbox OI_ValenciaIsland_Airport_Text_WelcomeToRocketBlimpsShowed
	msgbox OI_ValenciaIsland_Airport_Text_ISeeYouHaveThe, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, OI_ValenciaIsland_Airport_EventScript_Trigger_3
	msgbox OI_ValenciaIsland_Airport_Text_PleaseComeAgainIfYou, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PLAYER, OI_ValenciaIsland_Airport_Movement_Player_6
	end

OI_ValenciaIsland_Airport_EventScript_Trigger_3:: @ 0x8854840
	msgbox OI_ValenciaIsland_Airport_Text_PleaseStepAhead, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PLAYER, OI_ValenciaIsland_Airport_Movement_Player_9
	playse SE_EXIT
	waitmovement 0
	fadescreen FADE_TO_BLACK
	fadenewbgm MUS_DUMMY
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_ValenciaIsland_Airport_Movement_Camera_1
	applymovement 4, OI_ValenciaIsland_Airport_Movement_Object4_3
	waitmovement 0
	msgbox OI_ValenciaIsland_Airport_Text_YouWaitAMomentUntil, MSGBOX_AUTOCLOSE
	fadescreen FADE_FROM_BLACK
	applymovement 1, OI_ValenciaIsland_Airport_Movement_Object1_2
	delay 159
	setvar VAR_OI_BLIMP, 0
	setflag FLAG_HIDE_MAP_NAME_POPUP
	warpsilent MAP_OI_KANTO_3, 43, 9
	end

OI_ValenciaIsland_Airport_EventScript_BlimpWorker:: @ 0x88da9b4
	goto_if_eq VAR_OI_STORYLINE, 10, OI_ValenciaIsland_Airport_EventScript_BlimpWorker_1
	msgbox OI_ValenciaIsland_Airport_Text_ILoveTheWeatherIn, MSGBOX_NPC
	end

OI_ValenciaIsland_Airport_EventScript_BlimpWorker_1:: @ 0x88da9c9
	msgbox OI_ValenciaIsland_Airport_Text_TheresNotALotTo, MSGBOX_NPC
	end

OI_ValenciaIsland_Airport_EventScript_Trigger3:: @ 0x88da9eb
	setvar VAR_OI_STORYLINE, 3
	setflag FLAG_OI_BROCK_IVY_VALENCIA_PARK
	setflag FLAG_OI_VILEPLUME_RATICATE_VALENCIA_PARK
	end

OI_ValenciaIsland_Airport_EventScript_Warp:: @ 0x88db814
	applymovement LOCALID_PLAYER, OI_ValenciaIsland_Airport_Movement_Player_1
	setobjectxy 1, 15, 19
	setvar VAR_OI_BLIMP, 3
	end

OI_ValenciaIsland_Airport_EventScript_Sign:: @ 0x896792b
	msgbox OI_ValenciaIsland_Airport_Text_ValenciaIslandAirport, MSGBOX_SIGN
	end

OI_ValenciaIsland_Airport_Movement_Object1_1:: @ 0x884df1e
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

OI_ValenciaIsland_Airport_Movement_Player_2:: @ 0x884df24
	walk_slow_left
	walk_slow_down
	walk_slow_down
	delay_16
	delay_16
	set_visible
	walk_slow_stairs_down
	step_end

OI_ValenciaIsland_Airport_Movement_Player_3:: @ 0x884df2d
	face_right
	step_end

OI_ValenciaIsland_Airport_Movement_Player_4:: @ 0x884df30
	walk_down
	step_end

OI_ValenciaIsland_Airport_Movement_Object4_1:: @ 0x884df33
	face_left
	step_end

OI_ValenciaIsland_Airport_Movement_Object5_1:: @ 0x884e473
	face_left
	step_end

OI_ValenciaIsland_Airport_Movement_Player_7:: @ 0x884e476
	face_right
	step_end

OI_ValenciaIsland_Airport_Movement_Player_8:: @ 0x884e479
	walk_down
	step_end

OI_ValenciaIsland_Airport_Movement_Player_10:: @ 0x884e47c
	walk_in_place_slow_up
	set_invisible
	step_end

OI_ValenciaIsland_Airport_Movement_Object5_2:: @ 0x884e480
	set_invisible
	step_end

OI_ValenciaIsland_Airport_Movement_Object2_1:: @ 0x884e483
	delay_16
	delay_16
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

OI_ValenciaIsland_Airport_Movement_Camera_2:: @ 0x884e48a
	walk_fast_right
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

OI_ValenciaIsland_Airport_Movement_Object4_2:: @ 0x8854aa2
	face_left
	step_end

OI_ValenciaIsland_Airport_Movement_Player_5:: @ 0x8854aa5
	face_right
	step_end

OI_ValenciaIsland_Airport_Movement_Player_6:: @ 0x8854aa8
	walk_down
	step_end

OI_ValenciaIsland_Airport_Movement_Player_9:: @ 0x8854aab
	walk_in_place_slow_up
	set_invisible
	step_end

OI_ValenciaIsland_Airport_Movement_Object4_3:: @ 0x8854aaf
	set_invisible
	step_end

OI_ValenciaIsland_Airport_Movement_Object1_2:: @ 0x8854ab2
	delay_16
	delay_16
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

OI_ValenciaIsland_Airport_Movement_Camera_1:: @ 0x8854abb
	walk_fast_right
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

OI_ValenciaIsland_Airport_Movement_Player_1:: @ 0x88db829
	set_invisible
	step_end

OI_ValenciaIsland_Airport_Text_WelcomeToValenciaIslandWe:: @ 0x884debc
	.string "{COLOR BLUE}Welcome to VALENCIA ISLAND!\p"
	.string "We hope you had a pleasant trip\n"
	.string "and would like to see you again.$"

OI_ValenciaIsland_Airport_Text_WelcomeToRocketBlimpsThis:: @ 0x884dffe
	.string "{COLOR BLUE}Welcome to ROCKET BLIMPS.\p"
	.string "This blimp will take you to\n"
	.string "GOLDENROD CITY in the JOHTO\l"
	.string "REGION.\p"
	.string "...\n"
	.string "...\p"
	.string "You’re not interested?\p"
	.string "Well that’s okay, but would you\n"
	.string "mind stepping aside?\p"
	.string "If you ever change your mind feel\n"
	.string "free to come back here.$"

OI_ValenciaIsland_Airport_Text_WelcomeToRocketBlimpsYoure:: @ 0x884e0eb
	.string "{COLOR BLUE}Welcome to ROCKET BLIMPS.\n"
	.string "...\p"
	.string "You’re looking for a way to get\n"
	.string "back to KANTO?\p"
	.string "Sorry I can’t help you with that.\p"
	.string "You’ll need to wait until we\n"
	.string "finish our maintenance work.\p"
	.string "...\n"
	.string "...\p"
	.string "I see you’re disappointed. You’re\n"
	.string "really bored on VALENCIA ISLAND\l"
	.string "aren’t you?\p"
	.string "Hmmm,\n"
	.string "...\p"
	.string "Okay, I have a proposition.\p"
	.string "This blimp will go to JOHTO, but it\n"
	.string "will fly over TANGELO ISLAND.\p"
	.string "If you promise to keep it among us\n"
	.string "I can make you jump out with a\l"
	.string "parachute when we fly over TANGELO\l"
	.string "ISLAND.\p"
	.string "Are you interested?$"

OI_ValenciaIsland_Airport_Text_WelcomeToRocketBlimpsOh:: @ 0x884e2d8
	.string "{COLOR BLUE}Welcome to ROCKET BLIMPS.\n"
	.string "...\p"
	.string "Oh hey, it’s you again.\p"
	.string "My superiors did not really like\n"
	.string "someone parachuting out of the\l"
	.string "blimp.\p"
	.string "If I let someone do that again I\n"
	.string "might lose my job.\p"
	.string "You will need to find another way\n"
	.string "to get to TANGELO ISLAND.$"

OI_ValenciaIsland_Airport_Text_YouWaitAMomentUntil2:: @ 0x884e3ca
	.string "You wait a moment until the blimp\n"
	.string "starts taking off.\p"
	.string "...\p"
	.string "...$"

OI_ValenciaIsland_Airport_Text_YoureCrazyManButI:: @ 0x884e409
	.string "{COLOR BLUE}You’re crazy man!\p"
	.string "But I like it, get in!$"

OI_ValenciaIsland_Airport_Text_ThatsOkayEnjoyYourLong:: @ 0x884e437
	.string "{COLOR BLUE}That’s okay, enjoy your long stay\n"
	.string "at VALENCIA ISLAND. $"

OI_ValenciaIsland_Airport_Text_WelcomeToRocketBlimpsIf:: @ 0x8854894
	.string "{COLOR BLUE}Welcome to ROCKET BLIMPS.\p"
	.string "If you want to travel with a\n"
	.string "blimp you’ll need an ORANGE PASS.$"

OI_ValenciaIsland_Airport_Text_WelcomeToRocketBlimpsShowed:: @ 0x88548f2
	.string "{COLOR BLUE}Welcome to ROCKET BLIMPS.\n"
	.string "...\p"
	.string "{COLOR DARK_GRAY}{PLAYER} showed his ORANGE PASS.$"

OI_ValenciaIsland_Airport_Text_ISeeYouHaveThe:: @ 0x8854933
	.string "{COLOR BLUE}I see you have the right to access\n"
	.string "this blimp.\p"
	.string "Would you like to travel to the\n"
	.string "KANTO BLIMP YARD?$"

OI_ValenciaIsland_Airport_Text_YouWaitAMomentUntil:: @ 0x8854999
	.string "You wait a moment until the blimp\n"
	.string "starts taking off.\p"
	.string "...\p"
	.string "...$"

OI_ValenciaIsland_Airport_Text_PleaseStepAhead:: @ 0x88549d8
	.string "{COLOR BLUE}Please step ahead.$"

OI_ValenciaIsland_Airport_Text_PleaseComeAgainIfYou:: @ 0x88549f0
	.string "{COLOR BLUE}Please come again if you need us.$"

OI_ValenciaIsland_Airport_Text_WelcomeToRocketBlimpsWere:: @ 0x8854a17
	.string "{COLOR BLUE}Welcome to ROCKET BLIMPS.\p"
	.string "We’re currently performing some\n"
	.string "maintenance work.\p"
	.string "It will take some time before the\n"
	.string "next blimp will depart.$"

OI_ValenciaIsland_Airport_Text_ILoveTheWeatherIn:: @ 0x88daa8c
	.string "I love the weather in this part of\n"
	.string "the ORANGE ISLANDS.$"

OI_ValenciaIsland_Airport_Text_TheresNotALotTo:: @ 0x88daf80
	.string "There’s not a lot to do around\n"
	.string "VALENCIA ISLAND.\p"
	.string "...\n"
	.string "...\p"
	.string "You’re looking for a way to kill\n"
	.string "the time until the next blimp to\l"
	.string "KANTO leaves?\p"
	.string "You can try to explore some other\n"
	.string "ORANGE ISLANDS in the meantime.$"

OI_ValenciaIsland_Airport_Text_ValenciaIslandAirport:: @ 0x896c7d1
	.string "VALENCIA ISLAND AIRPORT$"
