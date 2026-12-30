OI_Trovitopolis_MayorsHouse_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_Trovitopolis_MayorsHouse_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, OI_Trovitopolis_MayorsHouse_OnFrame
	.byte 0

OI_Trovitopolis_MayorsHouse_OnFrame::
	map_script_2 VAR_OI_TROVITOPOLIS, 2, OI_Trovitopolis_MayorsHouse_EventScript_Frame
	.2byte 0

OI_Trovitopolis_MayorsHouse_EventScript_Mayor:: @ 0x8996d7d
	goto_if_eq VAR_OI_TROVITOPOLIS, 0, OI_Trovitopolis_MayorsHouse_EventScript_Mayor_1
	goto_if_ge VAR_OI_TROVITOPOLIS, 3, OI_Trovitopolis_MayorsHouse_EventScript_Mayor_2
	msgbox OI_Trovitopolis_MayorsHouse_Text_MayorEnjoyYourStayIn, MSGBOX_NPC
	end

OI_Trovitopolis_MayorsHouse_EventScript_Mayor_1:: @ 0x8996d9d
	msgbox OI_Trovitopolis_MayorsHouse_Text_MayorWelcomeToTrovitopolisIm, MSGBOX_NPC
	setvar VAR_OI_TROVITOPOLIS, 1
	end

OI_Trovitopolis_MayorsHouse_EventScript_Mayor_2:: @ 0x8996dac
	msgbox OI_Trovitopolis_MayorsHouse_Text_MayorIAssureYouI, MSGBOX_NPC
	end

OI_Trovitopolis_MayorsHouse_EventScript_Frame:: @ 0x899863c
	delay 16
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_Trovitopolis_MayorsHouse_Movement_Player_1
	waitmovement 0
	delay 64
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_Trovitopolis_MayorsHouse_Movement_Camera_1
	waitmovement 0
	special RemoveCameraObject
	delay 16
	applymovement LOCALID_PLAYER, OI_Trovitopolis_MayorsHouse_Movement_Player_2
	waitmovement 0
	playse SE_PIN
	applymovement 3, OI_Trovitopolis_MayorsHouse_Movement_Object3_1
	applymovement 4, OI_Trovitopolis_MayorsHouse_Movement_Object3_1
	waitmovement 0
	delay 64
	applymovement 4, OI_Trovitopolis_MayorsHouse_Movement_Object4_1
	waitmovement 0
	msgbox OI_Trovitopolis_MayorsHouse_Text_OfficerJennyExcuseMeWere, MSGBOX_AUTOCLOSE
	applymovement 3, OI_Trovitopolis_MayorsHouse_Movement_Object4_1
	waitmovement 0
	msgbox OI_Trovitopolis_MayorsHouse_Text_NurseJoyWhereIsThat, MSGBOX_AUTOCLOSE
	playse SE_EXIT
	addobject 5
	delay 16
	applymovement 5, OI_Trovitopolis_MayorsHouse_Movement_Object5_1
	waitmovement 0
	delay 16
	applymovement 5, OI_Trovitopolis_MayorsHouse_Movement_Object5_2
	waitmovement 0
	playse SE_PIN
	applymovement 3, OI_Trovitopolis_MayorsHouse_Movement_Player_1
	applymovement 4, OI_Trovitopolis_MayorsHouse_Movement_Player_1
	waitmovement 0
	delay 64
	msgbox OI_Trovitopolis_MayorsHouse_Text_NurseJoyWhatAnEnergetic, MSGBOX_AUTOCLOSE
	applymovement 3, OI_Trovitopolis_MayorsHouse_Movement_Object3_2
	applymovement 4, OI_Trovitopolis_MayorsHouse_Movement_Object5_1
	waitmovement 0
	msgbox OI_Trovitopolis_MayorsHouse_Text_OfficerJennyDoYouHave, MSGBOX_AUTOCLOSE
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_Trovitopolis_MayorsHouse_Movement_Camera_2
	waitmovement 0
	applymovement 1, OI_Trovitopolis_MayorsHouse_Movement_Object4_1
	waitmovement 0
	msgbox OI_Trovitopolis_MayorsHouse_Text_MayorIIThisMust, MSGBOX_AUTOCLOSE
	applymovement 5, OI_Trovitopolis_MayorsHouse_Movement_Object5_3
	waitmovement 0
	applymovement 1, OI_Trovitopolis_MayorsHouse_Movement_Object1_1
	waitmovement 0
	delay 16
	playse SE_PIN
	applymovement 5, OI_Trovitopolis_MayorsHouse_Movement_Object5_4
	waitmovement 0
	delay 64
	applymovement 3, OI_Trovitopolis_MayorsHouse_Movement_Object5_1
	waitmovement 0
	msgbox OI_Trovitopolis_MayorsHouse_Text_NurseJoyEvenAfterAll, MSGBOX_AUTOCLOSE
	applymovement 1, OI_Trovitopolis_MayorsHouse_Movement_Object4_1
	waitmovement 0
	msgbox OI_Trovitopolis_MayorsHouse_Text_MayorCanWePleaseKeep, MSGBOX_AUTOCLOSE
	applymovement 4, OI_Trovitopolis_MayorsHouse_Movement_Object5_1
	waitmovement 0
	msgbox OI_Trovitopolis_MayorsHouse_Text_OfficerJennyAsServantsOf, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PLAYER, OI_Trovitopolis_MayorsHouse_Movement_Player_3
	waitmovement 0
	applymovement 4, OI_Trovitopolis_MayorsHouse_Movement_Object4_2
	waitmovement 0
	playse SE_EXIT
	setflag FLAG_OI_BROCK_IVY_VALENCIA_PARK
	removeobject 4
	waitse
	applymovement 3, OI_Trovitopolis_MayorsHouse_Movement_Object3_3
	waitmovement 0
	applymovement 1, OI_Trovitopolis_MayorsHouse_Movement_Object1_2
	waitmovement 0
	applymovement 3, OI_Trovitopolis_MayorsHouse_Movement_Object3_4
	waitmovement 0
	msgbox OI_Trovitopolis_MayorsHouse_Text_NurseJoyIWillTake, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 5, OI_Trovitopolis_MayorsHouse_Movement_Object5_5
	waitmovement 0
	delay 64
	applymovement 1, OI_Trovitopolis_MayorsHouse_Movement_Object1_3
	applymovement 5, OI_Trovitopolis_MayorsHouse_Movement_Object5_6
	applymovement 3, OI_Trovitopolis_MayorsHouse_Movement_Object3_5
	waitmovement 0
	playse SE_EXIT
	removeobject 3
	waitse
	applymovement 5, OI_Trovitopolis_MayorsHouse_Movement_Object5_7
	waitmovement 0
	playse SE_EXIT
	removeobject 5
	waitse
	applymovement LOCALID_CAMERA, OI_Trovitopolis_MayorsHouse_Movement_Camera_3
	waitmovement 0
	special RemoveCameraObject
	setvar VAR_OI_TROVITOPOLIS, 3
	end

OI_Trovitopolis_MayorsHouse_EventScript_WorkerF:: @ 0x89b03b2
	goto_if_ge VAR_OI_TROVITOPOLIS, 3, OI_Trovitopolis_MayorsHouse_EventScript_WorkerF_1
	msgbox OI_Trovitopolis_MayorsHouse_Text_HelloThereImWorkingAs, MSGBOX_NPC
	end

OI_Trovitopolis_MayorsHouse_EventScript_WorkerF_1:: @ 0x89b03c7
	msgbox OI_Trovitopolis_MayorsHouse_Text_HelloThereImWorkingAs2, MSGBOX_NPC
	end

OI_Trovitopolis_MayorsHouse_OnTransition:: @ 0x89b04f2
	goto_if_eq VAR_OI_TROVITOPOLIS, 2, OI_Trovitopolis_MayorsHouse_EventScript_OI_Trovitopolis_MayorsHouse_OnTransition_1
	end

OI_Trovitopolis_MayorsHouse_EventScript_OI_Trovitopolis_MayorsHouse_OnTransition_1:: @ 0x89b04ff
	clearflag FLAG_OI_BROCK_IVY_VALENCIA_PARK
	end

OI_Trovitopolis_MayorsHouse_Movement_Player_1:: @ 0x8998bd4
	emote_exclamation_mark
	step_end

OI_Trovitopolis_MayorsHouse_Movement_Player_2:: @ 0x8998bd7
	walk_up
	walk_up
	step_end

OI_Trovitopolis_MayorsHouse_Movement_Object3_1:: @ 0x8998bdb
	emote_exclamation_mark
	face_down
	step_end

OI_Trovitopolis_MayorsHouse_Movement_Object4_1:: @ 0x8998bdf
	walk_in_place_down
	step_end

OI_Trovitopolis_MayorsHouse_Movement_Object5_1:: @ 0x8998be2
	walk_in_place_up
	step_end

OI_Trovitopolis_MayorsHouse_Movement_Object5_2:: @ 0x8998be5
	walk_up
	walk_right
	walk_up
	step_end

OI_Trovitopolis_MayorsHouse_Movement_Object3_2:: @ 0x8998bea
	face_up
	step_end

OI_Trovitopolis_MayorsHouse_Movement_Object5_3:: @ 0x8998bed
	walk_down
	walk_left
	walk_left
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_right
	step_end

OI_Trovitopolis_MayorsHouse_Movement_Object1_1:: @ 0x8998bf9
	face_left
	step_end

OI_Trovitopolis_MayorsHouse_Movement_Object5_4:: @ 0x8998bfc
	emote_heart
	step_end

OI_Trovitopolis_MayorsHouse_Movement_Player_3:: @ 0x8998bff
	walk_left
	face_up
	step_end

OI_Trovitopolis_MayorsHouse_Movement_Object4_2:: @ 0x8998c03
	walk_down
	walk_down
	walk_down
	step_end

OI_Trovitopolis_MayorsHouse_Movement_Object3_3:: @ 0x8998c08
	walk_left
	walk_left
	walk_left
	walk_up
	walk_up
	walk_up
	face_right
	step_end

OI_Trovitopolis_MayorsHouse_Movement_Object1_2:: @ 0x8998c11
	face_left
	step_end

OI_Trovitopolis_MayorsHouse_Movement_Object3_4:: @ 0x8998c14
	walk_in_place_right
	step_end

OI_Trovitopolis_MayorsHouse_Movement_Object5_5:: @ 0x8998c17
	emote_heart
	face_left
	step_end

OI_Trovitopolis_MayorsHouse_Movement_Object1_3:: @ 0x8998c1b
	delay_16
	delay_16
	delay_16
	face_down
	step_end

OI_Trovitopolis_MayorsHouse_Movement_Object5_6:: @ 0x8998c21
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	step_end

OI_Trovitopolis_MayorsHouse_Movement_Object3_5:: @ 0x8998c2b
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_down
	step_end

OI_Trovitopolis_MayorsHouse_Movement_Object5_7:: @ 0x8998c35
	walk_down
	step_end

OI_Trovitopolis_MayorsHouse_Movement_Camera_1:: @ 0x8998c38
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	delay_16
	delay_16
	delay_16
	delay_16
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	step_end

OI_Trovitopolis_MayorsHouse_Movement_Camera_2:: @ 0x8998c46
	walk_slow_stairs_up
	walk_slow_stairs_up
	step_end

OI_Trovitopolis_MayorsHouse_Movement_Camera_3:: @ 0x8998c4a
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_left
	step_end

OI_Trovitopolis_MayorsHouse_Text_MayorEnjoyYourStayIn:: @ 0x8996db6
	.string "MAYOR: Enjoy your stay in\n"
	.string "TROVITOPOLIS.\p"
	.string "And remember to vote for me in the\n"
	.string "upcoming elections.$"

OI_Trovitopolis_MayorsHouse_Text_MayorWelcomeToTrovitopolisIm:: @ 0x8996e17
	.string "MAYOR: Welcome to TROVITOPOLIS.\p"
	.string "I’m the MAYOR of this beautiful\n"
	.string "city.\p"
	.string "Since the elections are coming up\n"
	.string "we’re running a campaign.\p"
	.string "My signature symbol should be\n"
	.string "spread all around TROVITOPOLIS!\p"
	.string "We leave nothing to bad luck.\p"
	.string "Everyone must be in the highest\n"
	.string "state of alertness until I get\l"
	.string "re-elected.$"

OI_Trovitopolis_MayorsHouse_Text_MayorIAssureYouI:: @ 0x8996f42
	.string "MAYOR: I assure you, I didn’t mean\n"
	.string "to leave my BULBASAUR in the\l"
	.string "TROVITOPOLIS SEWERS.\p"
	.string "I hope this small inconvenience\n"
	.string "doesn’t affect your vote!$"

OI_Trovitopolis_MayorsHouse_Text_OfficerJennyExcuseMeWere:: @ 0x8998813
	.string "{COLOR RED}OFFICER JENNY: Excuse me, we’re\n"
	.string "currently in a meeting.\p"
	.string "{COLOR DARK_GRAY}...\n"
	.string "...\p"
	.string "{COLOR RED}You’ve found a BULBASAUR in the\n"
	.string "SEWERS that belongs to the MAYOR?$"

OI_Trovitopolis_MayorsHouse_Text_NurseJoyWhereIsThat:: @ 0x89988a0
	.string "{COLOR RED}NURSE JOY: Where is that BULBASAUR\n"
	.string "now?\p"
	.string "And how do you know it belongs to\n"
	.string "the MAYOR?$"

OI_Trovitopolis_MayorsHouse_Text_NurseJoyWhatAnEnergetic:: @ 0x89988fa
	.string "{COLOR RED}NURSE JOY: What an energetic\n"
	.string "looking BULBASAUR!\p"
	.string "And it has the symbol of the MAYOR\n"
	.string "on its collar!\p"
	.string "{COLOR DARK_GRAY}...\n"
	.string "...$"

OI_Trovitopolis_MayorsHouse_Text_OfficerJennyDoYouHave:: @ 0x899896c
	.string "{COLOR RED}OFFICER JENNY: Do you have an\n"
	.string "explanation for this, MAYOR?$"

OI_Trovitopolis_MayorsHouse_Text_MayorIIThisMust:: @ 0x89989ac
	.string "{COLOR BLUE}MAYOR: I...\n"
	.string "I...\p"
	.string "This must be the BULBASAUR I left\n"
	.string "in the SEWERS when I was a child.$"

OI_Trovitopolis_MayorsHouse_Text_NurseJoyEvenAfterAll:: @ 0x8998a06
	.string "{COLOR RED}NURSE JOY: Even after all those\n"
	.string "years, it’s happy to see you...\p"
	.string "{COLOR BLUE}MAYOR: ...\n"
	.string "...$"

OI_Trovitopolis_MayorsHouse_Text_MayorCanWePleaseKeep:: @ 0x8998a5d
	.string "{COLOR BLUE}MAYOR: Can we please keep this\n"
	.string "among us?\p"
	.string "This scandal could cost me my\n"
	.string "title as MAYOR of TROVITOPOLIS.$"

OI_Trovitopolis_MayorsHouse_Text_OfficerJennyAsServantsOf:: @ 0x8998ac9
	.string "{COLOR RED}OFFICER JENNY: As servants of this\n"
	.string "city we can’t do that, MAYOR.\p"
	.string "The citizens of TROVITOPOLIS have\n"
	.string "the right to know what you did.\p"
	.string "I’ll be leaving now.$"

OI_Trovitopolis_MayorsHouse_Text_NurseJoyIWillTake:: @ 0x8998b66
	.string "{COLOR RED}NURSE JOY: I will take care of\n"
	.string "this BULBASAUR.\p"
	.string "It deserves a better owner than\n"
	.string "someone who abandoned it.$"

OI_Trovitopolis_MayorsHouse_Text_HelloThereImWorkingAs:: @ 0x89b03d1
	.string "Hello there, I’m working as the\n"
	.string "MAYOR’s secretary.\p"
	.string "As it looks now we have a good\n"
	.string "chance to get re-elected.$"

OI_Trovitopolis_MayorsHouse_Text_HelloThereImWorkingAs2:: @ 0x89b043f
	.string "Hello there, I’m working as the\n"
	.string "MAYOR’s secretary.\p"
	.string "Due to recent events it’s going to\n"
	.string "be hard to get re-elected.$"
