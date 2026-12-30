OI_ValenciaIsland_ProfessorIvysLab_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_ValenciaIsland_ProfessorIvysLab_OnTransition
	.byte 0

OI_ValenciaIsland_ProfessorIvysLab_OnTransition:: @ 0x8846896
	goto_if_ge VAR_OI_STORYLINE, 4, OI_ValenciaIsland_ProfessorIvysLab_EventScript_OI_ValenciaIsland_ProfessorIvysLab_OnTransition_1
	setflag FLAG_OI_PROFESSOR_IVY_BROCK
	removeobject 4
	removeobject 5
	setobjectxyperm 1, 5, 8
	setobjectxyperm 2, 6, 8
	setobjectxyperm 3, 7, 8
	setobjectmovementtype 1, MOVEMENT_TYPE_NONE
	setobjectmovementtype 2, MOVEMENT_TYPE_NONE
	setobjectmovementtype 3, MOVEMENT_TYPE_NONE
	end

OI_ValenciaIsland_ProfessorIvysLab_EventScript_OI_ValenciaIsland_ProfessorIvysLab_OnTransition_1:: @ 0x88468cd
	end

OI_ValenciaIsland_ProfessorIvysLab_EventScript_Brock:: @ 0x884691c
	goto_if_ge VAR_OI_STORYLINE, 7, OI_ValenciaIsland_ProfessorIvysLab_EventScript_Brock_1
	msgbox OI_ValenciaIsland_ProfessorIvysLab_Text_BrockIveDecidedToStay, MSGBOX_NPC
	end

OI_ValenciaIsland_ProfessorIvysLab_EventScript_Brock_1:: @ 0x8846931
	msgbox OI_ValenciaIsland_ProfessorIvysLab_Text_BrockHelpingWithProfessorIvys, MSGBOX_NPC
	end

OI_ValenciaIsland_ProfessorIvysLab_EventScript_IvyAssistant:: @ 0x8846a81
	lock
	faceplayer
	goto_if_ge VAR_OI_STORYLINE, 4, OI_ValenciaIsland_ProfessorIvysLab_EventScript_IvyAssistant_1
	setflag FLAG_OI_IVY_ASSISTANTS
	msgbox OI_ValenciaIsland_ProfessorIvysLab_Text_HiThereSoProfessorOak, MSGBOX_AUTOCLOSE
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 5, OI_ValenciaIsland_ProfessorIvysLab_EventScript_IvyAssistant_2
	call_if_eq VAR_TEMP_0, 7, OI_ValenciaIsland_ProfessorIvysLab_EventScript_IvyAssistant_3
	applymovement 1, OI_ValenciaIsland_ProfessorIvysLab_Movement_Object1_1
	applymovement 2, OI_ValenciaIsland_ProfessorIvysLab_Movement_Object2_1
	applymovement 3, OI_ValenciaIsland_ProfessorIvysLab_Movement_Object3_1
	waitmovement 0
	applymovement 1, OI_ValenciaIsland_ProfessorIvysLab_Movement_Object1_2
	applymovement 2, OI_ValenciaIsland_ProfessorIvysLab_Movement_Object1_2
	applymovement 3, OI_ValenciaIsland_ProfessorIvysLab_Movement_Object1_2
	applymovement LOCALID_PLAYER, OI_ValenciaIsland_ProfessorIvysLab_Movement_Player_1
	waitmovement 0
	applymovement 1, OI_ValenciaIsland_ProfessorIvysLab_Movement_Object1_3
	applymovement 2, OI_ValenciaIsland_ProfessorIvysLab_Movement_Object1_2
	applymovement 3, OI_ValenciaIsland_ProfessorIvysLab_Movement_Object1_2
	applymovement LOCALID_PLAYER, OI_ValenciaIsland_ProfessorIvysLab_Movement_Object1_2
	waitmovement 0
	applymovement 1, OI_ValenciaIsland_ProfessorIvysLab_Movement_Object1_4
	waitmovement 0
	playse SE_EXIT
	removeobject 1
	applymovement 2, OI_ValenciaIsland_ProfessorIvysLab_Movement_Object1_3
	applymovement 3, OI_ValenciaIsland_ProfessorIvysLab_Movement_Object1_2
	applymovement LOCALID_PLAYER, OI_ValenciaIsland_ProfessorIvysLab_Movement_Object1_2
	waitmovement 0
	applymovement 2, OI_ValenciaIsland_ProfessorIvysLab_Movement_Object1_4
	waitmovement 0
	playse SE_EXIT
	removeobject 2
	applymovement 3, OI_ValenciaIsland_ProfessorIvysLab_Movement_Object1_3
	applymovement LOCALID_PLAYER, OI_ValenciaIsland_ProfessorIvysLab_Movement_Object1_2
	waitmovement 0
	applymovement 3, OI_ValenciaIsland_ProfessorIvysLab_Movement_Object1_4
	waitmovement 0
	playse SE_EXIT
	removeobject 3
	applymovement LOCALID_PLAYER, OI_ValenciaIsland_ProfessorIvysLab_Movement_Object1_3
	waitmovement 0
	applymovement LOCALID_PLAYER, OI_ValenciaIsland_ProfessorIvysLab_Movement_Object1_4
	waitmovement 0
	clearflag FLAG_OI_BROCK_MISTY_ROUTE_1
	setvar VAR_OI_STORYLINE, 4
	warp MAP_OI_VALENCIA_ISLAND, 4, 0, 0
	release
	end

OI_ValenciaIsland_ProfessorIvysLab_EventScript_IvyAssistant_2:: @ 0x8846b8a
	applymovement LOCALID_PLAYER, OI_ValenciaIsland_ProfessorIvysLab_Movement_Player_2
	waitmovement 0
	return

OI_ValenciaIsland_ProfessorIvysLab_EventScript_IvyAssistant_3:: @ 0x8846b96
	applymovement LOCALID_PLAYER, OI_ValenciaIsland_ProfessorIvysLab_Movement_Player_3
	waitmovement 0
	return

OI_ValenciaIsland_ProfessorIvysLab_EventScript_IvyAssistant_1:: @ 0x8846ba2
	msgbox OI_ValenciaIsland_ProfessorIvysLab_Text_WereAssistingProfessorIvyIn, MSGBOX_AUTOCLOSE
	release
	end

OI_ValenciaIsland_ProfessorIvysLab_EventScript_GsBall:: @ 0x8a2ec22
	msgbox OI_ValenciaIsland_ProfessorIvysLab_Text_ItAppearsToBeSome, MSGBOX_AUTOCLOSE
	end

OI_ValenciaIsland_ProfessorIvysLab_EventScript_ProfIvy:: @ 0x8a58aca
	lock
	faceplayer
	goto_if_eq VAR_OI_STORYLINE, 5, OI_ValenciaIsland_ProfessorIvysLab_EventScript_ProfIvy_1
	goto_if_eq VAR_OI_STORYLINE, 6, OI_ValenciaIsland_ProfessorIvysLab_EventScript_ProfIvy_2
	msgbox OI_ValenciaIsland_ProfessorIvysLab_Text_ProfessorIvyThanksForYour, MSGBOX_AUTOCLOSE
	release
	end

OI_ValenciaIsland_ProfessorIvysLab_EventScript_ProfIvy_1:: @ 0x8a5e07a
	msgbox OI_ValenciaIsland_ProfessorIvysLab_Text_ProfessorIvyWelcomeToMy, MSGBOX_AUTOCLOSE
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_1, 2, OI_ValenciaIsland_ProfessorIvysLab_EventScript_ProfIvy_3
	call_if_eq VAR_TEMP_0, 5, OI_ValenciaIsland_ProfessorIvysLab_EventScript_ProfIvy_4
	call_if_eq VAR_TEMP_0, 7, OI_ValenciaIsland_ProfessorIvysLab_EventScript_ProfIvy_5
	applymovement 4, OI_ValenciaIsland_ProfessorIvysLab_Movement_Object4_1
	applymovement LOCALID_PLAYER, OI_ValenciaIsland_ProfessorIvysLab_Movement_Player_4
	waitmovement 4
	delay 16
	applymovement 4, OI_ValenciaIsland_ProfessorIvysLab_Movement_Object4_2
	setflag FLAG_OI_GS_BALL
	removeobject 5
	waitmovement 0
	applymovement 4, OI_ValenciaIsland_ProfessorIvysLab_Movement_Object4_3
	waitmovement 0
	delay 8
	applymovement 4, OI_ValenciaIsland_ProfessorIvysLab_Movement_Object4_4
	applymovement LOCALID_PLAYER, OI_ValenciaIsland_ProfessorIvysLab_Movement_Player_5
	waitmovement 4
	msgbox OI_ValenciaIsland_ProfessorIvysLab_Text_HereYouGo
	giveitem ITEM_OI_GS_BALL
	msgbox OI_ValenciaIsland_ProfessorIvysLab_Text_PleaseMakeSureToGet, MSGBOX_AUTOCLOSE
	setvar VAR_OI_STORYLINE, 6
	release
	end

OI_ValenciaIsland_ProfessorIvysLab_EventScript_ProfIvy_2:: @ 0x8a5e10e
	setflag FLAG_OI_PROFESSOR_IVY_BROCK
	msgbox OI_ValenciaIsland_ProfessorIvysLab_Text_ProfessorIvyHiWereAbout, MSGBOX_AUTOCLOSE
	delay 16
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 7, OI_ValenciaIsland_ProfessorIvysLab_EventScript_ProfIvy_6
	applymovement LOCALID_PLAYER, OI_ValenciaIsland_ProfessorIvysLab_Movement_Player_6
	applymovement 4, OI_ValenciaIsland_ProfessorIvysLab_Movement_Object4_5
	applymovement 6, OI_ValenciaIsland_ProfessorIvysLab_Movement_Object6_1
	waitmovement 4
	applymovement 4, OI_ValenciaIsland_ProfessorIvysLab_Movement_Object4_6
	applymovement 6, OI_ValenciaIsland_ProfessorIvysLab_Movement_Object6_2
	waitmovement 0
	removeobject 4
	removeobject 6
	setvar VAR_OI_STORYLINE, 7
	clearflag FLAG_OI_BROCK_IVY_VALENCIA_PARK
	release
	end

OI_ValenciaIsland_ProfessorIvysLab_EventScript_ProfIvy_6:: @ 0x8a5e172
	applymovement LOCALID_PLAYER, OI_ValenciaIsland_ProfessorIvysLab_Movement_Player_10
	waitmovement 0
	return

OI_ValenciaIsland_ProfessorIvysLab_EventScript_ProfIvy_3:: @ 0x8a5e17e
	applymovement LOCALID_PLAYER, OI_ValenciaIsland_ProfessorIvysLab_Movement_Player_7
	waitmovement 0
	return

OI_ValenciaIsland_ProfessorIvysLab_EventScript_ProfIvy_4:: @ 0x8a5e18a
	applymovement LOCALID_PLAYER, OI_ValenciaIsland_ProfessorIvysLab_Movement_Player_8
	waitmovement 0
	return

OI_ValenciaIsland_ProfessorIvysLab_EventScript_ProfIvy_5:: @ 0x8a5e196
	applymovement LOCALID_PLAYER, OI_ValenciaIsland_ProfessorIvysLab_Movement_Player_9
	waitmovement 0
	return

OI_ValenciaIsland_ProfessorIvysLab_Movement_Player_2:: @ 0x8846cb2
	walk_right
	face_left
	step_end

OI_ValenciaIsland_ProfessorIvysLab_Movement_Player_3:: @ 0x8846cb6
	walk_left
	step_end

OI_ValenciaIsland_ProfessorIvysLab_Movement_Object1_1:: @ 0x8846cb9
	walk_down
	walk_down
	walk_down
	step_end

OI_ValenciaIsland_ProfessorIvysLab_Movement_Object2_1:: @ 0x8846cbe
	walk_left
	walk_down
	walk_down
	step_end

OI_ValenciaIsland_ProfessorIvysLab_Movement_Object3_1:: @ 0x8846cc3
	walk_left
	walk_left
	walk_down
	step_end

OI_ValenciaIsland_ProfessorIvysLab_Movement_Object1_3:: @ 0x8846cc8
	walk_right
	step_end

OI_ValenciaIsland_ProfessorIvysLab_Movement_Object1_2:: @ 0x8846ccb
	walk_down
	step_end

OI_ValenciaIsland_ProfessorIvysLab_Movement_Object1_4:: @ 0x8846cce
	face_down
	step_end

OI_ValenciaIsland_ProfessorIvysLab_Movement_Player_1:: @ 0x8846cd1
	walk_left
	step_end

OI_ValenciaIsland_ProfessorIvysLab_Movement_Object4_1:: @ 0x8a5e54a
	walk_right
	walk_right
	walk_right
	face_down
	step_end

OI_ValenciaIsland_ProfessorIvysLab_Movement_Player_4:: @ 0x8a5e550
	delay_16
	face_right
	step_end

OI_ValenciaIsland_ProfessorIvysLab_Movement_Object4_3:: @ 0x8a5e554
	delay_16
	delay_16
	walk_left
	walk_left
	walk_left
	face_down
	step_end

OI_ValenciaIsland_ProfessorIvysLab_Movement_Object4_4:: @ 0x8a5e55c
	walk_in_place_down
	step_end

OI_ValenciaIsland_ProfessorIvysLab_Movement_Player_5:: @ 0x8a5e55f
	face_up
	step_end

OI_ValenciaIsland_ProfessorIvysLab_Movement_Player_10:: @ 0x8a5e566
	walk_down
	walk_left
	step_end

OI_ValenciaIsland_ProfessorIvysLab_Movement_Object4_5:: @ 0x8a5e56a
	walk_right
	walk_down
	walk_down
	walk_down
	step_end

OI_ValenciaIsland_ProfessorIvysLab_Movement_Object6_1:: @ 0x8a5e570
	walk_left
	walk_left
	walk_left
	step_end

OI_ValenciaIsland_ProfessorIvysLab_Movement_Object4_6:: @ 0x8a5e575
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_ValenciaIsland_ProfessorIvysLab_Movement_Object6_2:: @ 0x8a5e57b
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_ValenciaIsland_ProfessorIvysLab_Movement_Player_7:: @ 0x8a5e582
	walk_left
	walk_down
	walk_down
	walk_right
	step_end

OI_ValenciaIsland_ProfessorIvysLab_Movement_Player_8:: @ 0x8a5e588
	walk_down
	walk_right
	step_end

OI_ValenciaIsland_ProfessorIvysLab_Movement_Player_9:: @ 0x8a5e58c
	walk_down
	walk_left
	step_end

OI_ValenciaIsland_ProfessorIvysLab_Movement_Object4_2:: @ 0x8a5e590
	walk_in_place_slow_down
	step_end

OI_ValenciaIsland_ProfessorIvysLab_Movement_Player_6:: @ 0x8a5e593
	delay_16
	delay_16
	delay_16
	face_down
	step_end

OI_ValenciaIsland_ProfessorIvysLab_Text_BrockIveDecidedToStay:: @ 0x884693b
	.string "BROCK: I’ve decided to stay here\n"
	.string "on VALENCIA ISLAND to conduct\l"
	.string "research with PROF. IVY!\p"
	.string "This ship needs a captain.\n"
	.string "Cleaning to be done, food to be\l"
	.string "made … it’s just like home!\p"
	.string "I know this is what’s best for me.\p"
	.string "Don’t forget, {PLAYER} …\n"
	.string "Friends to the end!$"

OI_ValenciaIsland_ProfessorIvysLab_Text_BrockHelpingWithProfessorIvys:: @ 0x8846a36
	.string "BROCK: Helping with PROFESSOR\n"
	.string "IVY’s research on VALENCIA ISLAND\l"
	.string "is great!$"

OI_ValenciaIsland_ProfessorIvysLab_Text_HiThereSoProfessorOak:: @ 0x8846bad
	.string "{COLOR RED}Hi there,\n"
	.string "...\p"
	.string "So PROFESSOR OAK sent you for\n"
	.string "PROFESSOR IVY, didn’t he?\p"
	.string "She’s currently at the beach\n"
	.string "somewhere for her research.\p"
	.string "We will guide you to her, follow\n"
	.string "us!$"

OI_ValenciaIsland_ProfessorIvysLab_Text_WereAssistingProfessorIvyIn:: @ 0x8846c56
	.string "{COLOR RED}We’re assisting PROFESSOR IVY in\n"
	.string "her research on regional\l"
	.string "differences between POKéMON.$"

OI_ValenciaIsland_ProfessorIvysLab_Text_ItAppearsToBeSome:: @ 0x8a2ec2c
	.string "It appears to be some kind of POKé\n"
	.string "BALL with strange markings.$"

OI_ValenciaIsland_ProfessorIvysLab_Text_ProfessorIvyThanksForYour:: @ 0x8a5e1a2
	.string "{COLOR RED}PROFESSOR IVY: Thanks for your\n"
	.string "help, {PLAYER}!\p"
	.string "Let me know if PROFESSOR OAK finds\n"
	.string "out something about the GS BALL.$"

OI_ValenciaIsland_ProfessorIvysLab_Text_ProfessorIvyWelcomeToMy:: @ 0x8a5e214
	.string "{COLOR RED}PROFESSOR IVY: Welcome to my\n"
	.string "research lab, {PLAYER}!\p"
	.string "This is a nicer place to talk than\n"
	.string "on the beach, don’t you think?\p"
	.string "Well, the reason you’re here is\n"
	.string "because of that strange ball on\l"
	.string "the table.\p"
	.string "When you look closely, you can see\n"
	.string "the letter G and S written on it.\p"
	.string "That’s why we called it the GS\n"
	.string "BALL.\p"
	.string "Unfortunately we haven’t been able\n"
	.string "to discover much about it.\p"
	.string "We tried everything to open it,\n"
	.string "but it just wouldn’t budge.\p"
	.string "I wish I could have uncovered the\n"
	.string "secrets of the GS BALL myself,\l"
	.string "unfortunately I couldn’t.\p"
	.string "But if anyone can solve this\n"
	.string "mystery, it’s PROFESSOR OAK!\p"
	.string "Let me get the GS BALL for you!$"

OI_ValenciaIsland_ProfessorIvysLab_Text_HereYouGo:: @ 0x8a5e46e
	.string "{COLOR RED}Here you go, {PLAYER}!$"

OI_ValenciaIsland_ProfessorIvysLab_Text_PleaseMakeSureToGet:: @ 0x8a5e484
	.string "{COLOR RED}Please make sure to get it to\n"
	.string "PROFESSOR OAK safely.$"

OI_ValenciaIsland_ProfessorIvysLab_Text_ProfessorIvyHiWereAbout:: @ 0x8a5e4bd
	.string "{COLOR RED}PROFESSOR IVY: Hi, {PLAYER}!\p"
	.string "We’re about to do some research in\n"
	.string "VALENCIA PARK.\p"
	.string "If you like, you could join BROCK\n"
	.string "and me.\p"
	.string "We’ll see you there!$"
