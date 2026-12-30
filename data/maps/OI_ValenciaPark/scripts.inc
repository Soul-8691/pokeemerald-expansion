OI_ValenciaPark_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, OI_Common_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, OI_ValenciaPark_OnTransition
	.byte 0

OI_ValenciaPark_EventScript_Sign:: @ 0x884713b
	msgbox OI_ValenciaPark_Text_TrainerTipsYouCantCatch, MSGBOX_SIGN
	end

OI_ValenciaPark_EventScript_ItemPotion:: @ 0x8847144
	finditem ITEM_POTION
	end

OI_ValenciaPark_OnTransition:: @ 0x88800c8
	setworldmapflag FLAG_WORLD_MAP_OI_VALENCIA_PARK
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	goto_if_eq VAR_TEMP_1, 17, OI_ValenciaPark_EventScript_OI_ValenciaPark_OnTransition_1
	goto_if_eq VAR_TEMP_1, 18, OI_ValenciaPark_EventScript_OI_ValenciaPark_OnTransition_2
	goto_if_eq VAR_TEMP_1, 33, OI_ValenciaPark_EventScript_OI_ValenciaPark_OnTransition_3
	goto_if_eq VAR_TEMP_1, 34, OI_ValenciaPark_EventScript_OI_ValenciaPark_OnTransition_4
	end

OI_ValenciaPark_EventScript_OI_ValenciaPark_OnTransition_1:: @ 0x88800fe
	setescapewarp MAP_OI_VALENCIA_ISLAND, 5, 255, 255
	end

OI_ValenciaPark_EventScript_OI_ValenciaPark_OnTransition_2:: @ 0x8880108
	setescapewarp MAP_OI_VALENCIA_ISLAND, 6, 255, 255
	end

OI_ValenciaPark_EventScript_OI_ValenciaPark_OnTransition_3:: @ 0x8880112
	setescapewarp MAP_OI_VALENCIA_ISLAND, 7, 255, 255
	end

OI_ValenciaPark_EventScript_OI_ValenciaPark_OnTransition_4:: @ 0x888011c
	setescapewarp MAP_OI_VALENCIA_ISLAND, 8, 255, 255
	end

OI_ValenciaPark_EventScript_ProfIvy:: @ 0x8a5e598
	lock
	faceplayer
	msgbox OI_ValenciaPark_Text_ProfessorIvyHiThereWere, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, OI_ValenciaPark_EventScript_ProfIvy_1
	msgbox OI_ValenciaPark_Text_FairEnoughWeWillStay, MSGBOX_AUTOCLOSE
	release
	end

OI_ValenciaPark_EventScript_ProfIvy_1:: @ 0x8a5e5b8
	msgbox OI_ValenciaPark_Text_GoodToSeeYourInterest, MSGBOX_AUTOCLOSE
	delay 16
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_1, 10, OI_ValenciaPark_EventScript_ProfIvy_2
	fadescreen FADE_TO_BLACK
	applymovement 1, OI_ValenciaPark_Movement_Object1_1
	applymovement 2, OI_ValenciaPark_Movement_Object1_1
	applymovement LOCALID_PLAYER, OI_ValenciaPark_Movement_Object1_1
	message OI_ValenciaPark_Text_YoureWaitingForTheVileplume
	waitmessage
	message OI_ValenciaPark_Text_Blank
	waitmessage
	message OI_ValenciaPark_Text_ThereTheyAre
	waitmessage
	callnative HideFieldMessageBox
	addobject 3
	addobject 4
	addobject 6
	addobject 7
	fadescreen FADE_FROM_BLACK
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_ValenciaPark_Movement_Camera_1
	waitmovement 0
	applymovement 3, OI_ValenciaPark_Movement_Object3_1
	applymovement 4, OI_ValenciaPark_Movement_Object4_1
	applymovement 6, OI_ValenciaPark_Movement_Object6_1
	applymovement 7, OI_ValenciaPark_Movement_Object7_1
	delay 48
	message OI_ValenciaPark_Text_ProfessorIvyLookTheyAre
	waitmessage
	callnative HideFieldMessageBox
	waitmovement 0
	delay 32
	addobject 9
	applymovement 9, OI_ValenciaPark_Movement_Object9_1
	waitmovement 9
	removeobject 9
	addobject 8
	delay 32
	msgbox OI_ValenciaPark_Text_ProfessorIvyOohNoRaticate, MSGBOX_AUTOCLOSE
	applymovement 1, OI_ValenciaPark_Movement_Object1_2
	waitmovement 0
	delay 16
	applymovement 1, OI_ValenciaPark_Movement_Object1_3
	removeobject 8
	waitmovement 0
	applymovement 1, OI_ValenciaPark_Movement_Object1_4
	applymovement LOCALID_CAMERA, OI_ValenciaPark_Movement_Object1_4
	waitmovement 0
	applymovement LOCALID_CAMERA, OI_ValenciaPark_Movement_Camera_2
	waitmovement 0
	special RemoveCameraObject
	applymovement 2, OI_ValenciaPark_Movement_Object2_1
	applymovement LOCALID_PLAYER, OI_ValenciaPark_Movement_Player_1
	waitmovement 0
	delay 16
	applymovement 2, OI_ValenciaPark_Movement_Object2_2
	waitmovement 0
	msgbox OI_ValenciaPark_Text_BrockOohNoProfessorIvy, MSGBOX_AUTOCLOSE
	setflag FLAG_OI_BROCK_IVY_VALENCIA_PARK
	warpsilent MAP_OI_ORANGE_LEAGUE_ARENA_1, 7, 7
	release
	end

OI_ValenciaPark_EventScript_ProfIvy_2:: @ 0x8a5e6d6
	applymovement LOCALID_PLAYER, OI_ValenciaPark_Movement_Player_2
	waitmovement 0
	return

OI_ValenciaPark_EventScript_Brock:: @ 0x8a6683c
	msgbox OI_ValenciaPark_Text_BrockWereWaitingForVileplume, MSGBOX_NPC
	end

OI_ValenciaPark_Movement_Object1_1:: @ 0x8a5e990
	face_right
	step_end

OI_ValenciaPark_Movement_Player_2:: @ 0x8a5e993
	walk_left
	walk_down
	delay_16
	step_end

OI_ValenciaPark_Movement_Camera_1:: @ 0x8a5e998
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	face_down
	step_end

OI_ValenciaPark_Movement_Object3_1:: @ 0x8a5e9a4
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	face_down
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_up
	walk_slow_stairs_up
	face_down
	step_end

OI_ValenciaPark_Movement_Object4_1:: @ 0x8a5e9b8
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_down
	walk_slow_stairs_down
	face_down
	step_end

OI_ValenciaPark_Movement_Object6_1:: @ 0x8a5e9cb
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_left
	walk_slow_stairs_left
	face_down
	step_end

OI_ValenciaPark_Movement_Object7_1:: @ 0x8a5e9de
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_right
	walk_slow_stairs_right
	face_down
	step_end

OI_ValenciaPark_Movement_Object9_1:: @ 0x8a5e9f1
	walk_up
	walk_up
	walk_up
	walk_up
	delay_16
	face_right
	delay_16
	delay_16
	face_up
	delay_16
	delay_16
	face_left
	delay_16
	walk_left
	walk_up
	walk_left
	walk_up
	walk_left
	delay_16
	delay_16
	step_end

OI_ValenciaPark_Movement_Object1_2:: @ 0x8a5ea07
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	face_down
	step_end

OI_ValenciaPark_Movement_Object1_4:: @ 0x8a5ea13
	delay_16
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

OI_ValenciaPark_Movement_Camera_2:: @ 0x8a5ea1e
	walk_left
	step_end

OI_ValenciaPark_Movement_Object2_1:: @ 0x8a5ea21
	walk_up
	step_end

OI_ValenciaPark_Movement_Player_1:: @ 0x8a5ea24
	walk_up
	face_right
	step_end

OI_ValenciaPark_Movement_Object1_3:: @ 0x8a5ea28
	walk_in_place_slow_down
	step_end

OI_ValenciaPark_Movement_Object2_2:: @ 0x8a5ea2b
	walk_in_place_up
	step_end

OI_ValenciaPark_Text_TrainerTipsYouCantCatch:: @ 0x889a1c2
	.string "TRAINER TIPS\p"
	.string "You can’t catch a POKéMON that\n"
	.string "belongs to someone else.\p"
	.string "Throw POKé BALLS only at wild\n"
	.string "POKéMON to catch them!$"

OI_ValenciaPark_Text_ProfessorIvyHiThereWere:: @ 0x8a5e6e2
	.string "PROFESSOR IVY: Hi there, {PLAYER}.\p"
	.string "We’re waiting for VILEPLUME to\n"
	.string "mark the area with their pollen.\p"
	.string "Would you like to wait here\n"
	.string "together with us?$"

OI_ValenciaPark_Text_FairEnoughWeWillStay:: @ 0x8a5e76f
	.string "Fair enough, we will stay here.\p"
	.string "If you happen to change your mind,\n"
	.string "feel welcome to join.$"

OI_ValenciaPark_Text_GoodToSeeYourInterest:: @ 0x8a5e7ca
	.string "Good to see your interest in our\n"
	.string "research, {PLAYER}!\p"
	.string "Just wait here behind us until the\n"
	.string "VILEPLUME show up.$"

OI_ValenciaPark_Text_YoureWaitingForTheVileplume:: @ 0x8a5e831
	.string "{COLOR DARK_GRAY}You’re waiting for the VILEPLUME\n"
	.string "to appear.{PAUSE 144}$"

OI_ValenciaPark_Text_Blank:: @ 0x8a5e865
	.string "{COLOR DARK_GRAY}.{PAUSE 63}.{PAUSE 63}.\n"
	.string "{PAUSE 63}.{PAUSE 63}.{PAUSE 63}.{PAUSE 63}$"

OI_ValenciaPark_Text_ThereTheyAre:: @ 0x8a5e884
	.string "{COLOR DARK_GRAY}There they are!{PAUSE 96}$"

OI_ValenciaPark_Text_ProfessorIvyLookTheyAre:: @ 0x8a5e89c
	.string "PROFESSOR IVY: Look! They are\n"
	.string "extracting their STUN SPORE!{PAUSE 160}$"

OI_ValenciaPark_Text_ProfessorIvyOohNoRaticate:: @ 0x8a5e8dc
	.string "PROFESSOR IVY: Ooh no! RATICATE\n"
	.string "got hit by VILEPLUME’s STUN SPORE!$"

OI_ValenciaPark_Text_BrockOohNoProfessorIvy:: @ 0x8a5e921
	.string "{COLOR BLUE}BROCK: Ooh no! PROFESSOR IVY got\n"
	.string "hit by the STUN SPORE as well!\p"
	.string "We need to take them to a\n"
	.string "POKéMON CENTER!$"

OI_ValenciaPark_Text_BrockWereWaitingForVileplume:: @ 0x8a66ea4
	.string "BROCK: We’re waiting for VILEPLUME\n"
	.string "to start marking their territory\l"
	.string "with their pollen.$"
