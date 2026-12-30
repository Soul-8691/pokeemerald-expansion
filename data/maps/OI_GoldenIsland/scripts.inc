OI_GoldenIsland_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_GoldenIsland_OnTransition
	.byte 0

OI_GoldenIsland_EventScript_GoldenIslandWoman:: @ 0x8825b64
	msgbox OI_GoldenIsland_Text_WeveGotTwoWatchtowersOn, MSGBOX_NPC
	end

OI_GoldenIsland_EventScript_GoldenIslandWoman2:: @ 0x8825bf4
	msgbox OI_GoldenIsland_Text_OnThisIslandEverythingIs, MSGBOX_NPC
	end

OI_GoldenIsland_EventScript_GoldenIslandMan:: @ 0x8825bfd
	msgbox OI_GoldenIsland_Text_WeThoughtWeFoundThe, MSGBOX_NPC
	end

OI_GoldenIsland_EventScript_GoldenIslandMan2:: @ 0x8825c06
	msgbox OI_GoldenIsland_Text_ThisGoldenStatueIsMade, MSGBOX_NPC
	end

OI_GoldenIsland_EventScript_GoldenIslandMan3:: @ 0x8825cb4
	msgbox OI_GoldenIsland_Text_PeopleSometimesThinkCitizensFrom, MSGBOX_NPC
	end

OI_GoldenIsland_EventScript_Sign:: @ 0x8825cbd
	msgbox OI_GoldenIsland_Text_GoldenIslandTheIslandOf, MSGBOX_SIGN
	end

OI_GoldenIsland_OnTransition:: @ 0x8911773
	goto_if_ge VAR_OI_GOLDEN_ISLAND, 1, OI_GoldenIsland_EventScript_OI_GoldenIsland_OnTransition_1
	end

OI_GoldenIsland_EventScript_OI_GoldenIsland_OnTransition_1:: @ 0x8911780
	setobjectxyperm 2, 18, 16
	setobjectxyperm 3, 13, 30
	setobjectxyperm 5, 28, 21
	setobjectxyperm 6, 22, 27
	setobjectmovementtype 2, MOVEMENT_TYPE_WANDER_LEFT_AND_RIGHT
	setobjectmovementtype 3, MOVEMENT_TYPE_FACE_LEFT
	setobjectmovementtype 4, MOVEMENT_TYPE_WANDER_AROUND
	setobjectmovementtype 5, MOVEMENT_TYPE_WANDER_AROUND
	setobjectmovementtype 6, MOVEMENT_TYPE_WANDER_AROUND
	end

OI_GoldenIsland_EventScript_Trigger:: @ 0x8a75ac4
	lockall
	clearflag FLAG_OI_BROCK_MISTY_ROUTE_1
	addobject 1
	setmetatile 25, 11, 0x2a6, FALSE
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_GoldenIsland_Movement_Camera_1
	waitmovement 0
	applymovement 2, OI_GoldenIsland_Movement_Object2_1
	applymovement 3, OI_GoldenIsland_Movement_Object2_1
	applymovement 4, OI_GoldenIsland_Movement_Object2_1
	applymovement 5, OI_GoldenIsland_Movement_Object2_1
	applymovement 6, OI_GoldenIsland_Movement_Object2_1
	waitmovement 0
	msgbox OI_GoldenIsland_Text_CrowdHailTheMeowthOf, MSGBOX_AUTOCLOSE
	applymovement 3, OI_GoldenIsland_Movement_Object2_1
	waitmovement 0
	msgbox OI_GoldenIsland_Text_TheTimeHasComeFor, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 1, OI_GoldenIsland_Movement_Object1_1
	waitmovement 0
	delay 64
	msgbox OI_GoldenIsland_Text_MeowthUsePayDayI, MSGBOX_AUTOCLOSE
	applymovement 1, OI_GoldenIsland_Movement_Object1_2
	waitmovement 0
	setflag FLAG_OI_BROCK_MISTY_ROUTE_1
	removeobject 1
	playse SE_PIN
	applymovement 2, OI_GoldenIsland_Movement_Object2_2
	applymovement 3, OI_GoldenIsland_Movement_Object2_2
	applymovement 4, OI_GoldenIsland_Movement_Object2_2
	applymovement 5, OI_GoldenIsland_Movement_Object2_2
	applymovement 6, OI_GoldenIsland_Movement_Object2_2
	waitmovement 0
	delay 64
	applymovement LOCALID_CAMERA, OI_GoldenIsland_Movement_Camera_2
	waitmovement 0
	special RemoveCameraObject
	setmetatile 25, 11, 0x2a5, FALSE
	setobjectmovementtype 2, MOVEMENT_TYPE_FACE_RIGHT
	setobjectmovementtype 3, MOVEMENT_TYPE_FACE_RIGHT
	setobjectmovementtype 4, MOVEMENT_TYPE_FACE_RIGHT
	setobjectmovementtype 5, MOVEMENT_TYPE_FACE_RIGHT
	setobjectmovementtype 6, MOVEMENT_TYPE_FACE_RIGHT
	setvar VAR_OI_GOLDEN_ISLAND, 1
	releaseall
	end

OI_GoldenIsland_EventScript_Trigger2:: @ 0x8a75d12
	lockall
	clearflag FLAG_OI_BROCK_MISTY_ROUTE_1
	addobject 1
	setmetatile 25, 11, 0x2a6, FALSE
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_GoldenIsland_Movement_Camera_3
	waitmovement 0
	applymovement 2, OI_GoldenIsland_Movement_Object2_3
	applymovement 3, OI_GoldenIsland_Movement_Object2_3
	applymovement 4, OI_GoldenIsland_Movement_Object2_3
	applymovement 5, OI_GoldenIsland_Movement_Object2_3
	applymovement 6, OI_GoldenIsland_Movement_Object2_3
	waitmovement 0
	msgbox OI_GoldenIsland_Text_CrowdHailTheMeowthOf2, MSGBOX_AUTOCLOSE
	applymovement 3, OI_GoldenIsland_Movement_Object2_3
	waitmovement 0
	msgbox OI_GoldenIsland_Text_TheTimeHasComeFor2, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 1, OI_GoldenIsland_Movement_Object1_3
	waitmovement 0
	delay 64
	msgbox OI_GoldenIsland_Text_MeowthUsePayDayI2, MSGBOX_AUTOCLOSE
	applymovement 1, OI_GoldenIsland_Movement_Object1_4
	waitmovement 0
	setflag FLAG_OI_BROCK_MISTY_ROUTE_1
	removeobject 1
	playse SE_PIN
	applymovement 2, OI_GoldenIsland_Movement_Object2_4
	applymovement 3, OI_GoldenIsland_Movement_Object2_4
	applymovement 4, OI_GoldenIsland_Movement_Object2_4
	applymovement 5, OI_GoldenIsland_Movement_Object2_4
	applymovement 6, OI_GoldenIsland_Movement_Object2_4
	waitmovement 0
	delay 64
	applymovement LOCALID_CAMERA, OI_GoldenIsland_Movement_Camera_4
	waitmovement 0
	special RemoveCameraObject
	setmetatile 25, 11, 0x2a5, FALSE
	setobjectmovementtype 2, MOVEMENT_TYPE_FACE_RIGHT
	setobjectmovementtype 3, MOVEMENT_TYPE_FACE_RIGHT
	setobjectmovementtype 4, MOVEMENT_TYPE_FACE_RIGHT
	setobjectmovementtype 5, MOVEMENT_TYPE_FACE_RIGHT
	setobjectmovementtype 6, MOVEMENT_TYPE_FACE_RIGHT
	setvar VAR_OI_GOLDEN_ISLAND, 1
	releaseall
	end

OI_GoldenIsland_EventScript_Trigger3:: @ 0x8a75f5e
	lockall
	clearflag FLAG_OI_BROCK_MISTY_ROUTE_1
	addobject 1
	setmetatile 25, 11, 0x2a6, FALSE
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_GoldenIsland_Movement_Camera_5
	waitmovement 0
	applymovement 2, OI_GoldenIsland_Movement_Object2_5
	applymovement 3, OI_GoldenIsland_Movement_Object2_5
	applymovement 4, OI_GoldenIsland_Movement_Object2_5
	applymovement 5, OI_GoldenIsland_Movement_Object2_5
	applymovement 6, OI_GoldenIsland_Movement_Object2_5
	waitmovement 0
	msgbox OI_GoldenIsland_Text_CrowdHailTheMeowthOf3, MSGBOX_AUTOCLOSE
	applymovement 3, OI_GoldenIsland_Movement_Object2_5
	waitmovement 0
	msgbox OI_GoldenIsland_Text_TheTimeHasComeFor3, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 1, OI_GoldenIsland_Movement_Object1_5
	waitmovement 0
	delay 64
	msgbox OI_GoldenIsland_Text_MeowthUsePayDayI3, MSGBOX_AUTOCLOSE
	applymovement 1, OI_GoldenIsland_Movement_Object1_6
	waitmovement 0
	setflag FLAG_OI_BROCK_MISTY_ROUTE_1
	removeobject 1
	playse SE_PIN
	applymovement 2, OI_GoldenIsland_Movement_Object2_6
	applymovement 3, OI_GoldenIsland_Movement_Object2_6
	applymovement 4, OI_GoldenIsland_Movement_Object2_6
	applymovement 5, OI_GoldenIsland_Movement_Object2_6
	applymovement 6, OI_GoldenIsland_Movement_Object2_6
	waitmovement 0
	delay 64
	applymovement LOCALID_CAMERA, OI_GoldenIsland_Movement_Camera_6
	waitmovement 0
	special RemoveCameraObject
	setmetatile 25, 11, 0x2a5, FALSE
	setobjectmovementtype 2, MOVEMENT_TYPE_FACE_RIGHT
	setobjectmovementtype 3, MOVEMENT_TYPE_FACE_RIGHT
	setobjectmovementtype 4, MOVEMENT_TYPE_FACE_RIGHT
	setobjectmovementtype 5, MOVEMENT_TYPE_FACE_RIGHT
	setobjectmovementtype 6, MOVEMENT_TYPE_FACE_RIGHT
	setvar VAR_OI_GOLDEN_ISLAND, 1
	releaseall
	end

OI_GoldenIsland_Movement_Object2_1:: @ 0x8a75cda
	walk_in_place_up
	step_end

OI_GoldenIsland_Movement_Object1_1:: @ 0x8a75cdd
	emote_exclamation_mark
	step_end

OI_GoldenIsland_Movement_Object1_2:: @ 0x8a75ce0
	walk_fast_right
	jump_right
	jump_right
	jump_right
	walk_fast_right
	walk_fast_down
	walk_fast_down
	walk_fast_right
	walk_fast_right
	walk_fast_down
	walk_fast_right
	step_end

OI_GoldenIsland_Movement_Object2_2:: @ 0x8a75ced
	face_right
	emote_exclamation_mark
	step_end

OI_GoldenIsland_Movement_Camera_1:: @ 0x8a75cf1
	walk_slow_stairs_up
	walk_slow_stairs_up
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
	step_end

OI_GoldenIsland_Movement_Camera_2:: @ 0x8a75d02
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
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
	step_end

OI_GoldenIsland_Movement_Object2_3:: @ 0x8a75f28
	walk_in_place_up
	step_end

OI_GoldenIsland_Movement_Object1_3:: @ 0x8a75f2b
	emote_exclamation_mark
	step_end

OI_GoldenIsland_Movement_Object1_4:: @ 0x8a75f2e
	walk_fast_right
	jump_right
	jump_right
	jump_right
	walk_fast_right
	walk_fast_down
	walk_fast_down
	walk_fast_right
	walk_fast_right
	walk_fast_down
	walk_fast_right
	step_end

OI_GoldenIsland_Movement_Object2_4:: @ 0x8a75f3b
	face_right
	emote_exclamation_mark
	step_end

OI_GoldenIsland_Movement_Camera_3:: @ 0x8a75f3f
	walk_slow_stairs_up
	walk_slow_stairs_up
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
	step_end

OI_GoldenIsland_Movement_Camera_4:: @ 0x8a75f4f
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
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
	step_end

OI_GoldenIsland_Movement_Object2_5:: @ 0x8a76174
	walk_in_place_up
	step_end

OI_GoldenIsland_Movement_Object1_5:: @ 0x8a76177
	emote_exclamation_mark
	step_end

OI_GoldenIsland_Movement_Object1_6:: @ 0x8a7617a
	walk_fast_right
	jump_right
	jump_right
	jump_right
	walk_fast_right
	walk_fast_down
	walk_fast_down
	walk_fast_right
	walk_fast_right
	walk_fast_down
	walk_fast_right
	step_end

OI_GoldenIsland_Movement_Object2_6:: @ 0x8a76187
	face_right
	emote_exclamation_mark
	step_end

OI_GoldenIsland_Movement_Camera_5:: @ 0x8a7618b
	walk_slow_stairs_up
	walk_slow_stairs_up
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
	step_end

OI_GoldenIsland_Movement_Camera_6:: @ 0x8a7619a
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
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
	step_end

OI_GoldenIsland_Text_GoldenIslandTheIslandOf:: @ 0x8838ea9
	.string "GOLDEN ISLAND \n"
	.string "The Island of Bounty$"

OI_GoldenIsland_Text_WeveGotTwoWatchtowersOn:: @ 0x8910e50
	.string "We’ve got two watchtowers on the\n"
	.string "island to look out for the ’MEOWTH\l"
	.string "of Bounty’.$"

OI_GoldenIsland_Text_OnThisIslandEverythingIs:: @ 0x8910ea1
	.string "On this island everything is all\n"
	.string "about the ’MEOWTH of Bounty’.\p"
	.string "Everyone wears whiskers and cat\n"
	.string "ears in honor of MEOWTH.$"

OI_GoldenIsland_Text_WeThoughtWeFoundThe:: @ 0x8910f1a
	.string "We thought we found the ’MEOWTH of\n"
	.string "Bounty’ some time ago.\p"
	.string "Unfortunately it wasn’t meant to\n"
	.string "be...$"

OI_GoldenIsland_Text_ThisGoldenStatueIsMade:: @ 0x8910f7c
	.string "This golden statue is made in\n"
	.string "honour of the ’MEOWTH of Bounty’.\p"
	.string "Legend says that when the ancient\n"
	.string "prophecy is fulfilled, a MEOWTH\l"
	.string "will use PAY DAY to bring wealth\l"
	.string "and happiness to the islanders.$"

OI_GoldenIsland_Text_PeopleSometimesThinkCitizensFrom:: @ 0x8911040
	.string "People sometimes think citizens\n"
	.string "from GOLDEN ISLAND are lunatics.\p"
	.string "I don’t see why...$"

OI_GoldenIsland_Text_CrowdHailTheMeowthOf:: @ 0x8a75ba7
	.string "CROWD: Hail the MEOWTH of Bounty,\n"
	.string "hail the MEOWTH of Bounty!$"

OI_GoldenIsland_Text_TheTimeHasComeFor:: @ 0x8a75be6
	.string "{COLOR BLUE}The time has come for the Bounty\n"
	.string "Ceremony!\p"
	.string "The MEOWTH of Bounty will use PAY\n"
	.string "DAY to bring a bounty of coins to\l"
	.string "our people!$"

OI_GoldenIsland_Text_MeowthUsePayDayI:: @ 0x8a75c66
	.string "{COLOR BLUE}MEOWTH: Use PAY DAY? I can’t even\n"
	.string "use that move...\p"
	.string "Looks like this charade is over.\p"
	.string "I need to get out of here!$"

OI_GoldenIsland_Text_CrowdHailTheMeowthOf2:: @ 0x8a75df5
	.string "CROWD: Hail the MEOWTH of Bounty,\n"
	.string "hail the MEOWTH of Bounty!$"

OI_GoldenIsland_Text_TheTimeHasComeFor2:: @ 0x8a75e34
	.string "{COLOR BLUE}The time has come for the Bounty\n"
	.string "Ceremony!\p"
	.string "The MEOWTH of Bounty will use PAY\n"
	.string "DAY to bring a bounty of coins to\l"
	.string "our people!$"

OI_GoldenIsland_Text_MeowthUsePayDayI2:: @ 0x8a75eb4
	.string "{COLOR BLUE}MEOWTH: Use PAY DAY? I can’t even\n"
	.string "use that move...\p"
	.string "Looks like this charade is over.\p"
	.string "I need to get out of here!$"

OI_GoldenIsland_Text_CrowdHailTheMeowthOf3:: @ 0x8a76041
	.string "CROWD: Hail the MEOWTH of Bounty,\n"
	.string "hail the MEOWTH of Bounty!$"

OI_GoldenIsland_Text_TheTimeHasComeFor3:: @ 0x8a76080
	.string "{COLOR BLUE}The time has come for the Bounty\n"
	.string "Ceremony!\p"
	.string "The MEOWTH of Bounty will use PAY\n"
	.string "DAY to bring a bounty of coins to\l"
	.string "our people!$"

OI_GoldenIsland_Text_MeowthUsePayDayI3:: @ 0x8a76100
	.string "{COLOR BLUE}MEOWTH: Use PAY DAY? I can’t even\n"
	.string "use that move...\p"
	.string "Looks like this charade is over.\p"
	.string "I need to get out of here!$"
