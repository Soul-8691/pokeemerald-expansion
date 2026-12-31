OI_Yambera_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_Yambera_OnTransition
	.byte 0

OI_Yambera_EventScript_Sign3:: @ 0x883b156
	msgbox OI_Yambera_Text_HmmItLooksLikeIts, MSGBOX_SIGN
	end

OI_Yambera_EventScript_LittleGirl:: @ 0x8846cdc
	msgbox OI_Yambera_Text_RalphAndEmilyOhThey, MSGBOX_NPC
	end

OI_Yambera_EventScript_Rocker:: @ 0x885d72e
	msgbox OI_Yambera_Text_PfewIReallyNeededTo, MSGBOX_NPC
	end

OI_Yambera_EventScript_OldMan1:: @ 0x885d737
	msgbox OI_Yambera_Text_IDecidedToMoveTo, MSGBOX_NPC
	end

OI_Yambera_EventScript_Woman2:: @ 0x889b914
	msgbox OI_Yambera_Text_PeopleAreNotVeryReligious, MSGBOX_NPC
	end

OI_Yambera_EventScript_Sign:: @ 0x889b91d
	msgbox OI_Yambera_Text_YamberaPark, MSGBOX_SIGN
	end

OI_Yambera_EventScript_Sign2:: @ 0x889d722
	msgbox OI_Yambera_Text_YamberaThePicturesqueLittleVillage, MSGBOX_SIGN
	end

OI_Yambera_EventScript_Lass:: @ 0x897f914
	goto_if_le VAR_OI_YAMBERA, 1, OI_Yambera_EventScript_Lass_1
	msgbox OI_Yambera_Text_EmilyWeCantThankYou, MSGBOX_NPC
	end

OI_Yambera_EventScript_Lass_1:: @ 0x897f929
	msgbox OI_Yambera_Text_HelloThereImEmilyA, MSGBOX_NPC
	clearflag FLAG_OI_NIDORAN_MALE_FEMALE_YAMBERA
	end

OI_Yambera_EventScript_Youngster:: @ 0x897f9a3
	goto_if_le VAR_OI_YAMBERA, 1, OI_Yambera_EventScript_Youngster_1
	goto_if_eq VAR_OI_YAMBERA, 2, OI_Yambera_EventScript_Youngster_2
	msgbox OI_Yambera_Text_RalphWeCantThankYou, MSGBOX_NPC
	end

OI_Yambera_EventScript_Youngster_1:: @ 0x897f9c3
	msgbox OI_Yambera_Text_HelloThereImRalphA, MSGBOX_NPC
	clearflag FLAG_OI_NIDORAN_MALE_FEMALE_YAMBERA
	end

OI_Yambera_EventScript_Youngster_2:: @ 0x897f9d0
	lock
	faceplayer
	msgbox OI_Yambera_Text_RalphOhHiWeWere
	checkitemspace ITEM_POISON_BARB
	goto_if_eq VAR_RESULT, 0, OI_Yambera_EventScript_Youngster_3
	additem ITEM_POISON_BARB
	msgreceiveditem OI_Yambera_Text_ReceivedAPoisonBarb, ITEM_POISON_BARB, 1, MUS_LEVEL_UP
	msgbox OI_Yambera_Text_ThatPoisonBarbBoostsThe
	setvar VAR_OI_YAMBERA, 3
	release
	end

OI_Yambera_EventScript_Youngster_3:: @ 0x897fa16
	msgbox OI_Yambera_Text_YouveNoRoomForIt
	release
	end

OI_Yambera_EventScript_Nidorino:: @ 0x897fa20
	lock
	faceplayer
	playmoncry SPECIES_NIDORINO, CRY_MODE_NORMAL
	msgbox OI_Yambera_Text_BowBow2
	waitmoncry
	closemessage
	release
	end

OI_Yambera_EventScript_Nidorina:: @ 0x897fa3f
	lock
	faceplayer
	playmoncry SPECIES_NIDORINA, CRY_MODE_NORMAL
	msgbox OI_Yambera_Text_BowBow
	waitmoncry
	closemessage
	release
	end

OI_Yambera_EventScript_NidoranF:: @ 0x8981037
	lock
	msgbox OI_Yambera_Text_Blank, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 3, OI_Yambera_Movement_Object3_1
	applymovement 4, OI_Yambera_Movement_Object3_1
	waitmovement 0
	delay 64
	msgbox OI_Yambera_Text_LooksLikeTheseTwoNidoran, MSGBOX_AUTOCLOSE
	delay 16
	addobject 11
	addobject 12
	applymovement 11, OI_Yambera_Movement_Object11_1
	applymovement 12, OI_Yambera_Movement_Object11_1
	waitmovement 0
	playse SE_PIN
	applymovement 11, OI_Yambera_Movement_Object11_2
	applymovement 12, OI_Yambera_Movement_Object11_2
	waitmovement 0
	delay 64
	msgbox OI_Yambera_Text_RalphTonyThereYouAre, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_Yambera_Movement_Player_1
	waitmovement 0
	delay 64
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 4, OI_Yambera_EventScript_NidoranF_1
	call_if_eq VAR_TEMP_0, 5, OI_Yambera_EventScript_NidoranF_2
	applymovement 11, OI_Yambera_Movement_Object11_3
	applymovement 12, OI_Yambera_Movement_Object11_3
	waitmovement 0
	delay 16
	msgbox OI_Yambera_Text_RalphEmilyRalphAreOur, MSGBOX_AUTOCLOSE
	delay 16
	fadescreenswapbuffers FADE_TO_WHITE
	setflag FLAG_OI_NIDORAN_MALE_FEMALE_YAMBERA
	clearflag FLAG_OI_NIDORINO_NIDORINA_YAMBERA
	removeobject 3
	removeobject 4
	addobject 5
	addobject 6
	fadescreenswapbuffers FADE_FROM_WHITE
	delay 16
	playmoncry SPECIES_NIDORINA, CRY_MODE_NORMAL
	playmoncry SPECIES_NIDORINO, CRY_MODE_NORMAL
	waitmoncry
	delay 16
	playse SE_PIN
	applymovement 5, OI_Yambera_Movement_Object3_1
	applymovement 6, OI_Yambera_Movement_Object3_1
	waitmovement 0
	delay 64
	playse SE_PIN
	applymovement 11, OI_Yambera_Movement_Object11_2
	applymovement 12, OI_Yambera_Movement_Object11_2
	waitmovement 0
	delay 64
	msgbox OI_Yambera_Text_RalphDidDidLoveCause, MSGBOX_AUTOCLOSE
	applymovement 11, OI_Yambera_Movement_Object11_4
	applymovement 12, OI_Yambera_Movement_Object11_4
	waitmovement 0
	msgbox OI_Yambera_Text_RalphThanksForHelpingUs, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 11, OI_Yambera_Movement_Object11_5
	applymovement 12, OI_Yambera_Movement_Object11_5
	waitmovement 0
	msgbox OI_Yambera_Text_RalphComeNidorinoEmilyCome, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 5, OI_Yambera_Movement_Object5_1
	applymovement 6, OI_Yambera_Movement_Object5_1
	waitmovement 0
	delay 64
	applymovement 5, OI_Yambera_Movement_Object5_2
	applymovement 6, OI_Yambera_Movement_Object5_2
	waitmovement 0
	applymovement 11, OI_Yambera_Movement_Object11_6
	applymovement 12, OI_Yambera_Movement_Object11_6
	applymovement 5, OI_Yambera_Movement_Object11_6
	applymovement 6, OI_Yambera_Movement_Object11_6
	waitmovement 0
	removeobject 11
	removeobject 12
	setobjectxyperm 1, 15, 14
	setobjectxyperm 2, 14, 14
	setobjectxy 5, 13, 14
	setobjectxy 6, 16, 14
	setobjectmovementtype 1, MOVEMENT_TYPE_FACE_DOWN
	setobjectmovementtype 2, MOVEMENT_TYPE_FACE_DOWN
	setobjectmovementtype 5, MOVEMENT_TYPE_FACE_DOWN
	setobjectmovementtype 6, MOVEMENT_TYPE_FACE_DOWN
	setvar VAR_OI_YAMBERA, 2
	release
	end

OI_Yambera_EventScript_NidoranF_1:: @ 0x89811f5
	applymovement LOCALID_PLAYER, OI_Yambera_Movement_Player_2
	waitmovement 0
	return

OI_Yambera_EventScript_NidoranF_2:: @ 0x8981201
	applymovement LOCALID_PLAYER, OI_Yambera_Movement_Player_3
	waitmovement 0
	return

OI_Yambera_OnTransition:: @ 0x8a3f460
	callnative OI_ClearNextWildMonShiny
	setworldmapflag FLAG_WORLD_MAP_OI_YAMBERA
	goto_if_eq VAR_OI_YAMBERA, 0, OI_Yambera_EventScript_OI_Yambera_OnTransition_1
	goto_if_eq VAR_OI_YAMBERA, 1, OI_Yambera_EventScript_OI_Yambera_OnTransition_2
	goto_if_ge VAR_OI_YAMBERA, 2, OI_Yambera_EventScript_OI_Yambera_OnTransition_3
	end

OI_Yambera_EventScript_OI_Yambera_OnTransition_1:: @ 0x8a3f48c
	setflag FLAG_OI_TRACEY_MISTY_ROUTE_L
	setflag FLAG_OI_NIDORAN_MALE_FEMALE_YAMBERA
	setflag FLAG_OI_NIDORINO_NIDORINA_YAMBERA
	setvar VAR_OI_YAMBERA, 1
	setobjectxyperm 1, 24, 14
	setobjectxyperm 2, 38, 8
	setobjectmovementtype 1, MOVEMENT_TYPE_WANDER_AROUND
	setobjectmovementtype 2, MOVEMENT_TYPE_WANDER_UP_AND_DOWN
	end

OI_Yambera_EventScript_OI_Yambera_OnTransition_2:: @ 0x8a3f4b2
	setobjectxyperm 1, 24, 14
	setobjectxyperm 2, 38, 8
	setobjectmovementtype 1, MOVEMENT_TYPE_WANDER_AROUND
	setobjectmovementtype 2, MOVEMENT_TYPE_WANDER_UP_AND_DOWN
	end

OI_Yambera_EventScript_OI_Yambera_OnTransition_3:: @ 0x8a3f4ca
	setobjectxyperm 5, 13, 14
	setobjectxyperm 6, 16, 14
	setobjectmovementtype 5, MOVEMENT_TYPE_FACE_DOWN
	setobjectmovementtype 6, MOVEMENT_TYPE_FACE_DOWN
	end

OI_Yambera_Movement_Object3_1:: @ 0x898153e
	emote_heart
	step_end

OI_Yambera_Movement_Object11_1:: @ 0x8981541
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_up
	step_end

OI_Yambera_Movement_Object11_2:: @ 0x898154a
	emote_exclamation_mark
	step_end

OI_Yambera_Movement_Player_1:: @ 0x898154d
	emote_exclamation_mark
	face_down
	step_end

OI_Yambera_Movement_Player_2:: @ 0x8981551
	walk_left
	face_right
	step_end

OI_Yambera_Movement_Player_3:: @ 0x8981555
	walk_left
	walk_left
	face_right
	step_end

OI_Yambera_Movement_Object11_3:: @ 0x898155a
	walk_up
	step_end

OI_Yambera_Movement_Object11_4:: @ 0x898155d
	walk_in_place_left
	step_end

OI_Yambera_Movement_Object11_5:: @ 0x8981560
	walk_in_place_up
	step_end

OI_Yambera_Movement_Object5_1:: @ 0x8981563
	emote_heart
	face_down
	step_end

OI_Yambera_Movement_Object5_2:: @ 0x8981567
	walk_down
	step_end

OI_Yambera_Movement_Object11_6:: @ 0x898156a
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_Yambera_Text_YamberaPark:: @ 0x889b927
	.string "YAMBERA PARK$"

OI_Yambera_Text_EmilyWeCantThankYou:: @ 0x897f936
	.string "EMILY: We can’t thank you enough\n"
	.string "for bringing our POKéMON together!\p"
	.string "I guess the way of love is\n"
	.string "inscrutable.$"

OI_Yambera_Text_BowBow2:: @ 0x897fa34
	.string "Bow, bow!$"

OI_Yambera_Text_BowBow:: @ 0x897fa53
	.string "Bow, bow!$"

OI_Yambera_Text_YamberaThePicturesqueLittleVillage:: @ 0x8980003
	.string "YAMBERA \n"
	.string "The Picturesque Little Village$"

OI_Yambera_Text_HmmItLooksLikeIts:: @ 0x898011e
	.string "Hmm…\n"
	.string "It looks like it’s closed.\p"
	.string "I guess it’s only open for\n"
	.string "visitors on Sunday.$"

OI_Yambera_Text_RalphAndEmilyOhThey:: @ 0x89802b4
	.string "RALPH and EMILY?\p"
	.string "Oh, they have been competing with\n"
	.string "each other their whole life.\p"
	.string "On top of that they always catch\n"
	.string "similar POKéMON.$"

OI_Yambera_Text_PfewIReallyNeededTo:: @ 0x8980400
	.string "Pfew…\n"
	.string "I really needed to rest.\p"
	.string "The weather in the desert can be\n"
	.string "rough from time to time.$"

OI_Yambera_Text_IDecidedToMoveTo:: @ 0x8980482
	.string "I decided to move to YAMBERA after\n"
	.string "my retirement.\p"
	.string "It’s the perfect village to enjoy\n"
	.string "peacefully.$"

OI_Yambera_Text_PeopleAreNotVeryReligious:: @ 0x8980ad4
	.string "People are not very religious\n"
	.string "around YAMBERA.\p"
	.string "The church mainly serves as a\n"
	.string "wedding location for residents.\p"
	.string "Apart from that it’s some nice\n"
	.string "scenery for visitors.$"

OI_Yambera_Text_HelloThereImEmilyA:: @ 0x8980cfc
	.string "Hello there, I’m EMILY.\n"
	.string "A POkéMON trainer from YAMBERA.\p"
	.string "Have you seen my POKéMON, MARIA,\n"
	.string "anywhere?\p"
	.string "MARIA is my NIDORAN, she has been\n"
	.string "running away a lot lately.\p"
	.string "If you find it, can you please let\n"
	.string "me know where she is?$"

OI_Yambera_Text_RalphWeCantThankYou:: @ 0x8980dd6
	.string "RALPH: We can’t thank you enough\n"
	.string "for bringing our POKéMON together!\p"
	.string "When love is meant to be, there’s\n"
	.string "nothing you can do about it.$"

OI_Yambera_Text_HelloThereImRalphA:: @ 0x8980e5b
	.string "Hello there, I’m RALPH.\n"
	.string "A POKeMON trainer from YAMBERA.\p"
	.string "Have you seen my POKéMON, TONY,\n"
	.string "anywhere?\p"
	.string "TONY is my NIDORAN, he has been\n"
	.string "running away a lot lately.\p"
	.string "If you find it, can you please let\n"
	.string "me know where it is?$"

OI_Yambera_Text_RalphOhHiWeWere:: @ 0x8980f32
	.string "RALPH: Oh, hi {PLAYER}.\p"
	.string "We were so happy when our POKéMON\n"
	.string "evolved.\p"
	.string "We completely forgot to thank you\n"
	.string "properly.\p"
	.string "Maybe this will do!$"

OI_Yambera_Text_ReceivedAPoisonBarb:: @ 0x8980fb1
	.string "{PLAYER} received a POISON BARB.$"

OI_Yambera_Text_ThatPoisonBarbBoostsThe:: @ 0x8980fce
	.string "That POISON BARB boosts the power\n"
	.string "of POISON type moves.$"

OI_Yambera_Text_YouveNoRoomForIt:: @ 0x8981008
	.string "You’ve no room for it.\n"
	.string "Come back when you do.$"

OI_Yambera_Text_Blank:: @ 0x898120d
	.string "...\n"
	.string "...$"

OI_Yambera_Text_LooksLikeTheseTwoNidoran:: @ 0x8981217
	.string "Looks like these two NIDORAN\n"
	.string "really love each other.$"

OI_Yambera_Text_RalphTonyThereYouAre:: @ 0x898124e
	.string "{COLOR BLUE}RALPH: TONY, there you are!\n"
	.string "{COLOR RED}EMILY: MARIA, there you are!$"

OI_Yambera_Text_RalphEmilyRalphAreOur:: @ 0x898128f
	.string "{COLOR BLUE}RALPH: ...\n"
	.string "{COLOR RED}EMILY: ...\p"
	.string "{COLOR BLUE}RALPH: Are our POKéMON...\n"
	.string "{COLOR RED}EMILY: In love?\p"
	.string "{COLOR BLUE}RALPH: If our NIDORAN are in love\n"
	.string "we shouldn’t stand in their way.\p"
	.string "{COLOR RED}EMILY: We wouldn’t want our\n"
	.string "NIDORAN to be unhappy.\p"
	.string "{COLOR BLUE}RALPH: If this is what they want\n"
	.string "we can make it work.\p"
	.string "{COLOR RED}EMILY: After all you shouldn’t\n"
	.string "fight love.$"

OI_Yambera_Text_RalphDidDidLoveCause:: @ 0x89813c0
	.string "{COLOR BLUE}RALPH: Did…did love cause our\n"
	.string "NIDORAN to evolve?\p"
	.string "{COLOR RED}EMILY: Who knew that love could be\n"
	.string "so powerful?$"

OI_Yambera_Text_RalphThanksForHelpingUs:: @ 0x8981429
	.string "{COLOR BLUE}RALPH: Thanks for helping us find\n"
	.string "our NIDORAN, {PLAYER}.\p"
	.string "If it weren’t for you I would have\n"
	.string "never seen what made it happy.\p"
	.string "{COLOR RED}EMILY: Indeed, thanks for helping\n"
	.string "us find them, {PLAYER}.\p"
	.string "Love has made our POKéMON stronger\n"
	.string "than ever!$"

OI_Yambera_Text_RalphComeNidorinoEmilyCome:: @ 0x8981508
	.string "{COLOR BLUE}RALPH: Come, NIDORINO!\n"
	.string "{COLOR RED}EMILY: Come, NIDORINA!$"
