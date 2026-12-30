OI_KumquatIsland_Hotel_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, OI_KumquatIsland_Hotel_OnFrame
	map_script MAP_SCRIPT_ON_TRANSITION, OI_Common_OnTransition
	.byte 0

OI_KumquatIsland_Hotel_OnFrame::
	map_script_2 VAR_OI_STORYLINE, 42, OI_KumquatIsland_Hotel_EventScript_Frame
	.2byte 0

OI_KumquatIsland_Hotel_EventScript_MgDeliveryman:: @ 0x88e00df
	goto_if_eq VAR_OI_STORYLINE, 43, OI_KumquatIsland_Hotel_EventScript_MgDeliveryman_1
	goto_if_ge VAR_OI_STORYLINE, 44, OI_KumquatIsland_Hotel_EventScript_MgDeliveryman_2
	msgbox OI_KumquatIsland_Hotel_Text_WelcomeToTheKumquatHotel, MSGBOX_NPC
	end

OI_KumquatIsland_Hotel_EventScript_MgDeliveryman_1:: @ 0x88e00ff
	msgbox OI_KumquatIsland_Hotel_Text_WelcomeToTheKumquatHotel2, MSGBOX_NPC
	end

OI_KumquatIsland_Hotel_EventScript_MgDeliveryman_2:: @ 0x897b33d
	msgbox OI_KumquatIsland_Hotel_Text_WelcomeToTheKumquatHotel3, MSGBOX_NPC
	end

OI_KumquatIsland_Hotel_EventScript_MgDeliveryman2:: @ 0x897b346
	msgbox OI_KumquatIsland_Hotel_Text_OnlyGuestsOfTheKumquat, MSGBOX_NPC
	end

OI_KumquatIsland_Hotel_EventScript_Juggler:: @ 0x897b34f
	msgbox OI_KumquatIsland_Hotel_Text_AsAJugglerIHave, MSGBOX_NPC
	end

OI_KumquatIsland_Hotel_EventScript_Rocker:: @ 0x8991c42
	lock
	faceplayer
	goto_if_set FLAG_OI_KUMQUAT_GYM_GIVEN_TM, OI_KumquatIsland_Hotel_EventScript_Rocker_1
	msgbox OI_KumquatIsland_Hotel_Text_MyElectricMovesDontWork
	checkitemspace ITEM_TM23
	goto_if_eq VAR_RESULT, 0, OI_KumquatIsland_Hotel_EventScript_Rocker_2
	additem ITEM_TM23
	msgreceiveditem OI_KumquatIsland_Hotel_Text_ReceivedTm23, ITEM_TM23, 1, MUS_LEVEL_UP
	msgbox OI_KumquatIsland_Hotel_Text_ThatTmContainsIronTail
	setflag FLAG_OI_KUMQUAT_GYM_GIVEN_TM
	release
	end

OI_KumquatIsland_Hotel_EventScript_Rocker_1:: @ 0x8991c8f
	msgbox OI_KumquatIsland_Hotel_Text_IronTailIsAStrong
	release
	end

OI_KumquatIsland_Hotel_EventScript_Rocker_2:: @ 0x8991c9a
	msgbox OI_KumquatIsland_Hotel_Text_TooBadYouveGotNo
	release
	end

OI_KumquatIsland_Hotel_EventScript_OldWoman:: @ 0x8991e3e
	applymovement 5, OI_KumquatIsland_Hotel_Movement_Object5_1
	waitmovement 0
	msgbox OI_KumquatIsland_Hotel_Text_HoneyHowMuchOfOur, MSGBOX_AUTOCLOSE
	applymovement 6, OI_KumquatIsland_Hotel_Movement_Object6_1
	waitmovement 0
	msgbox OI_KumquatIsland_Hotel_Text_IDontKnowLoveShould, MSGBOX_AUTOCLOSE
	end

OI_KumquatIsland_Hotel_EventScript_Frame:: @ 0x8991ed5
	lockall
	delay 16
	addobject 7
	msgbox OI_KumquatIsland_Hotel_Text_IWasWaitingForYou, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_KumquatIsland_Hotel_Movement_Player_1
	waitmovement 0
	delay 64
	applymovement LOCALID_PLAYER, OI_KumquatIsland_Hotel_Movement_Player_2
	waitmovement 0
	applymovement 7, OI_KumquatIsland_Hotel_Movement_Object7_1
	waitmovement 0
	msgbox OI_KumquatIsland_Hotel_Text_LuanaImGladYouMade, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 7, OI_KumquatIsland_Hotel_Movement_Object7_2
	waitmovement 0
	removeobject 7
	setvar VAR_OI_STORYLINE, 43
	releaseall
	end

OI_KumquatIsland_Hotel_Movement_Object5_1:: @ 0x8991ed0
	walk_in_place_up
	step_end

OI_KumquatIsland_Hotel_Movement_Object6_1:: @ 0x8991ed3
	walk_in_place_down
	step_end

OI_KumquatIsland_Hotel_Movement_Player_1:: @ 0x8993ffa
	emote_exclamation_mark
	step_end

OI_KumquatIsland_Hotel_Movement_Player_2:: @ 0x8993ffd
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	delay_16
	step_end

OI_KumquatIsland_Hotel_Movement_Object7_1:: @ 0x8994005
	walk_in_place_down
	step_end

OI_KumquatIsland_Hotel_Movement_Object7_2:: @ 0x8994008
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	walk_up
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

OI_KumquatIsland_Hotel_Text_WelcomeToTheKumquatHotel:: @ 0x8991a74
	.string "Welcome to the KUMQUAT HOTEL.\p"
	.string "...\n"
	.string "...\p"
	.string "You’re looking for the GYM LEADER\n"
	.string "of the KUMQUAT GYM?\p"
	.string "She’s not here at the moment, try\n"
	.string "again some other time.$"

OI_KumquatIsland_Hotel_Text_WelcomeToTheKumquatHotel2:: @ 0x8991b0b
	.string "Welcome to the KUMQUAT HOTEL.\p"
	.string "LUANA is waiting for you in the\n"
	.string "battle arena.\p"
	.string "You can reach it by using the\n"
	.string "elevator.$"

OI_KumquatIsland_Hotel_Text_WelcomeToTheKumquatHotel3:: @ 0x8991b81
	.string "Welcome to the KUMQUAT HOTEL.$"

OI_KumquatIsland_Hotel_Text_OnlyGuestsOfTheKumquat:: @ 0x8991ba0
	.string "Only guests of the KUMQUAT HOTEL\n"
	.string "are allowed beyond this point.$"

OI_KumquatIsland_Hotel_Text_AsAJugglerIHave:: @ 0x8991be1
	.string "As a JUGGLER I have a preference\n"
	.string "for PSYCHIC POKéMON.\p"
	.string "That’s why I love to see LUANA in\n"
	.string "action.$"

OI_KumquatIsland_Hotel_Text_MyElectricMovesDontWork:: @ 0x8991ca5
	.string "My electric moves don’t work\n"
	.string "against ground-type POKéMON.\p"
	.string "Fortunately I found a way to\n"
	.string "damage them nevertheless.\p"
	.string "As a trainer, you could use it as\n"
	.string "well.\p"
	.string "Here you go!$"

OI_KumquatIsland_Hotel_Text_ReceivedTm23:: @ 0x8991d4d
	.string "{PLAYER} received TM23.$"

OI_KumquatIsland_Hotel_Text_ThatTmContainsIronTail:: @ 0x8991d61
	.string "That TM contains IRON TAIL.\p"
	.string "It’s a strong steel type attack\n"
	.string "that may lower the foe’s defence.$"

OI_KumquatIsland_Hotel_Text_IronTailIsAStrong:: @ 0x8991dc1
	.string "IRON TAIL is a strong steel type\n"
	.string "attack that may lower the\l"
	.string "opponent’s defence stat.$"

OI_KumquatIsland_Hotel_Text_TooBadYouveGotNo:: @ 0x8991e17
	.string "Too bad, you’ve got no room for\n"
	.string "this.$"

OI_KumquatIsland_Hotel_Text_HoneyHowMuchOfOur:: @ 0x8991e64
	.string "{COLOR RED}Honey, how much of our vacation do\n"
	.string "we have left?$"

OI_KumquatIsland_Hotel_Text_IDontKnowLoveShould:: @ 0x8991e9a
	.string "{COLOR BLUE}I don’t know, love.\p"
	.string "Should we book another week?$"

OI_KumquatIsland_Hotel_Text_IWasWaitingForYou:: @ 0x8991f28
	.string "{COLOR RED}???: I was waiting for you!$"

OI_KumquatIsland_Hotel_Text_LuanaImGladYouMade:: @ 0x8993f48
	.string "{COLOR RED}LUANA: I’m glad you made your way\n"
	.string "to the KUMQUAT GYM, {PLAYER}.\p"
	.string "When you’re ready for the match,\n"
	.string "I’ll see you in the battle arena.\p"
	.string "Be sure to bring at least two\n"
	.string "POKéMON with you!$"
