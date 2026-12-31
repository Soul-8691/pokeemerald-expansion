OI_ValenciaIsland_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_Common_OnTransition3
	map_script MAP_SCRIPT_ON_FRAME_TABLE, OI_ValenciaIsland_OnFrame
	.byte 0

OI_ValenciaIsland_OnFrame::
	map_script_2 VAR_OI_STORYLINE, 4, OI_ValenciaIsland_EventScript_Frame
	.2byte 0

OI_ValenciaIsland_EventScript_Sign3:: @ 0x88db82b
	msgbox OI_ValenciaIsland_Text_ValenciaPark, MSGBOX_SIGN
	end

OI_ValenciaIsland_EventScript_Sign:: @ 0x88db93c
	msgbox OI_ValenciaIsland_Text_ValenciaIslandTheColorfulParadise, MSGBOX_SIGN
	end

OI_ValenciaIsland_EventScript_Sign4:: @ 0x88db96e
	msgbox OI_ValenciaIsland_Text_TrainerTipsCatchPokemonAnd, MSGBOX_SIGN
	end

OI_ValenciaIsland_EventScript_Sign2:: @ 0x88db9df
	msgbox OI_ValenciaIsland_Text_ProfessorIvysPokemonLab, MSGBOX_SIGN
	end

OI_ValenciaIsland_EventScript_OldMan1:: @ 0x88dba06
	msgbox OI_ValenciaIsland_Text_IveLivedHereAllMy, MSGBOX_NPC
	end

OI_ValenciaIsland_EventScript_Camper:: @ 0x88dba4c
	msgbox OI_ValenciaIsland_Text_ProfessorIvysLabIsLocated, MSGBOX_NPC
	end

OI_ValenciaIsland_EventScript_Lass:: @ 0x88dba96
	msgbox OI_ValenciaIsland_Text_PokemonOnThisIslandSeem, MSGBOX_NPC
	end

OI_ValenciaIsland_EventScript_Fisher:: @ 0x88dbafb
	lock
	faceplayer
	checkitem ITEM_OLD_ROD
	goto_if_eq VAR_RESULT, 1, OI_ValenciaIsland_EventScript_Fisher_1
	msgbox OI_ValenciaIsland_Text_WellHelloThereWhatIm
	giveitem ITEM_OLD_ROD
	msgbox OI_ValenciaIsland_Text_YouCanUseThatRod, MSGBOX_AUTOCLOSE
	release
	end

OI_ValenciaIsland_EventScript_Fisher_1:: @ 0x88dbb2c
	msgbox OI_ValenciaIsland_Text_HowAreTheFishBiting, MSGBOX_AUTOCLOSE
	release
	end

OI_ValenciaIsland_EventScript_Frame:: @ 0x8a5875b
	lockall
	setflag FLAG_OI_BROCK_MISTY_ROUTE_1
	removeobject 5
	removeobject 9
	removeobject 16
	delay 16
	msgbox OI_ValenciaIsland_Text_FollowUs
	closemessage
	applymovement 6, OI_ValenciaIsland_Movement_Object6_1
	applymovement 7, OI_ValenciaIsland_Movement_Object7_1
	applymovement 8, OI_ValenciaIsland_Movement_Object8_1
	applymovement LOCALID_PLAYER, OI_ValenciaIsland_Movement_Player_1
	waitmovement 0
	delay 32
	applymovement LOCALID_PLAYER, OI_ValenciaIsland_Movement_Player_2
	waitmovement 0
	msgbox OI_ValenciaIsland_Text_SheIsSomewhereAroundHere
	closemessage
	delay 16
	applymovement LOCALID_PLAYER, OI_ValenciaIsland_Movement_Player_3
	waitmovement 0
	delay 32
	fadescreenswapbuffers FADE_TO_BLACK
	playmoncry SPECIES_GYARADOS, CRY_MODE_NORMAL
	addobject 9
	fadescreenswapbuffers FADE_FROM_BLACK
	waitmoncry
	delay 8
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_ValenciaIsland_Movement_Player_4
	waitmovement 0
	delay 32
	fadescreenswapbuffers FADE_TO_BLACK
	applymovement 9, OI_ValenciaIsland_Movement_Object9_1
	waitmovement 0
	addobject 10
	fadescreenswapbuffers FADE_FROM_BLACK
	msgbox OI_ValenciaIsland_Text_VeryGoodGyaradosIThink, MSGBOX_AUTOCLOSE
	delay 16
	msgbox OI_ValenciaIsland_Text_Professor, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 10, OI_ValenciaIsland_Movement_Object10_1
	waitmovement 0
	delay 64
	msgbox OI_ValenciaIsland_Text_AFriendOfProfessorOak, MSGBOX_AUTOCLOSE
	delay 32
	removeobject 10
	addobject 5
	applymovement 5, OI_ValenciaIsland_Movement_Object5_1
	waitmovement 0
	msgbox OI_ValenciaIsland_Text_PleasedToMeetYouIm, MSGBOX_AUTOCLOSE
	applymovement 5, OI_ValenciaIsland_Movement_Object5_2
	waitmovement 0
	applymovement 6, OI_ValenciaIsland_Movement_Object5_2
	applymovement 7, OI_ValenciaIsland_Movement_Object5_2
	applymovement 8, OI_ValenciaIsland_Movement_Object5_2
	waitmovement 0
	applymovement 9, OI_ValenciaIsland_Movement_Object9_2
	waitmovement 0
	playse SE_LEDGE
	applymovement 9, OI_ValenciaIsland_Movement_Object9_3
	waitmovement 0
	removeobject 5
	removeobject 6
	removeobject 7
	removeobject 8
	removeobject 9
	setvar VAR_OI_STORYLINE, 5
	clearflag FLAG_OI_PROFESSOR_IVY_BROCK
	clearflag FLAG_OI_IVY_ASSISTANTS
	releaseall
	end

OI_ValenciaIsland_Movement_Object6_1:: @ 0x8a58a37
	walk_left
	walk_left
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_right
	face_left
	step_end

OI_ValenciaIsland_Movement_Object7_1:: @ 0x8a58a4e
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_right
	face_left
	step_end

OI_ValenciaIsland_Movement_Object8_1:: @ 0x8a58a65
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
	walk_up
	walk_up
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_right
	face_left
	step_end

OI_ValenciaIsland_Movement_Player_1:: @ 0x8a58a7c
	walk_down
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
	walk_up
	walk_up
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	face_left
	step_end

OI_ValenciaIsland_Movement_Player_2:: @ 0x8a58a94
	face_right
	step_end

OI_ValenciaIsland_Movement_Player_3:: @ 0x8a58a97
	delay_1
	face_left
	step_end

OI_ValenciaIsland_Movement_Player_4:: @ 0x8a58a9b
	emote_exclamation_mark
	jump_in_place_left
	step_end

OI_ValenciaIsland_Movement_Object9_1:: @ 0x8a58a9f
	face_down
	step_end

OI_ValenciaIsland_Movement_Object10_1:: @ 0x8a58aa2
	face_right
	emote_exclamation_mark
	delay_16
	step_end

OI_ValenciaIsland_Movement_Object5_1:: @ 0x8a58aa7
	jump_2_right
	step_end

OI_ValenciaIsland_Movement_Object5_2:: @ 0x8a58aaa
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_ValenciaIsland_Movement_Object9_2:: @ 0x8a58ab4
	face_up
	delay_16
	delay_16
	face_right
	delay_16
	delay_16
	face_down
	delay_16
	delay_16
	step_end

OI_ValenciaIsland_Movement_Object9_3:: @ 0x8a58abf
	emote_question_mark
	delay_16
	delay_16
	delay_16
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

OI_ValenciaIsland_Text_ValenciaPark:: @ 0x88db8fb
	.string "ワ VALENCIA PARK$"

OI_ValenciaIsland_Text_ValenciaIslandTheColorfulParadise:: @ 0x88db946
	.string "VALENCIA ISLAND \n"
	.string "The Colorful Paradise$"

OI_ValenciaIsland_Text_TrainerTipsCatchPokemonAnd:: @ 0x88db978
	.string "TRAINER TIPS\p"
	.string "Catch POKéMON and expand your\n"
	.string "collection.\p"
	.string "The more you have, the easier it\n"
	.string "is to battle.$"

OI_ValenciaIsland_Text_ProfessorIvysPokemonLab:: @ 0x88db9e9
	.string "PROFESSOR IVY’s POKéMON LAB$"

OI_ValenciaIsland_Text_IveLivedHereAllMy:: @ 0x88dba10
	.string "I’ve lived here all my life, it’s\n"
	.string "such a beautiful island.$"

OI_ValenciaIsland_Text_ProfessorIvysLabIsLocated:: @ 0x88dba56
	.string "PROFESSOR IVY’s LAB is located at\n"
	.string "the west side of the island.$"

OI_ValenciaIsland_Text_PokemonOnThisIslandSeem:: @ 0x88dbaa0
	.string "POKéMON on this island seem to\n"
	.string "have a different color than their\l"
	.string "well-known counterparts.$"

OI_ValenciaIsland_Text_WellHelloThereWhatIm:: @ 0x88dbb37
	.string "Well hello there,\n"
	.string "...\p"
	.string "What I’m doing at the moment?\p"
	.string "I’m trying to catch POKéMON by\n"
	.string "using a fishing rod.\p"
	.string "Some water POKéMON live deeper\n"
	.string "below the surface of the water.\p"
	.string "In that case you will need a rod\n"
	.string "to get them to the surface.\p"
	.string "You know what, I’m in a generous\n"
	.string "mood.\p"
	.string "You can have one of my older rods\n"
	.string "to try fishing yourself.$"

OI_ValenciaIsland_Text_YouCanUseThatRod:: @ 0x88dbc7f
	.string "You can use that rod at any\n"
	.string "type of water.\p"
	.string "Try using it at many different\n"
	.string "locations.$"

OI_ValenciaIsland_Text_HowAreTheFishBiting:: @ 0x88dbcd6
	.string "How are the fish biting?$"

OI_ValenciaIsland_Text_FollowUs:: @ 0x8a58886
	.string "{COLOR RED}Follow us!$"

OI_ValenciaIsland_Text_SheIsSomewhereAroundHere:: @ 0x8a58896
	.string "{COLOR RED}She is somewhere around here.$"

OI_ValenciaIsland_Text_VeryGoodGyaradosIThink:: @ 0x8a588b9
	.string "{COLOR RED}Very good, GYARADOS!\p"
	.string "I think you’re looking better and\n"
	.string "stronger every single day!$"

OI_ValenciaIsland_Text_Professor:: @ 0x8a58910
	.string "{COLOR RED}PROFESSOR!$"

OI_ValenciaIsland_Text_AFriendOfProfessorOak:: @ 0x8a58920
	.string "{COLOR RED}A friend of PROFESSOR OAK is here\n"
	.string "to see you.$"

OI_ValenciaIsland_Text_PleasedToMeetYouIm:: @ 0x8a58953
	.string "{COLOR RED}Pleased to meet you.\p"
	.string "I’m PROFESSOR IVY, I study\n"
	.string "regional differences between\l"
	.string "POKéMON around here.\p"
	.string "...\n"
	.string "...\p"
	.string "So you’re sent by PROFESSOR OAK\n"
	.string "to pick up the GS BALL?\p"
	.string "The GS BALL is at my lab, we’ll be\n"
	.string "waiting for you in there.$"
