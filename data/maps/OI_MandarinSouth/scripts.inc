OI_MandarinSouth_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_MandarinSouth_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, OI_MandarinSouth_OnFrame
	.byte 0

OI_MandarinSouth_OnFrame::
	map_script_2 VAR_OI_PRIMA, 2, OI_MandarinSouth_EventScript_Frame
	.2byte 0

OI_MandarinSouth_EventScript_Sign:: @ 0x8838f36
	msgbox OI_MandarinSouth_Text_MandarinIslandSouthSoilUnder, MSGBOX_SIGN
	end

OI_MandarinSouth_EventScript_Sign2:: @ 0x8838f3f
	msgbox OI_MandarinSouth_Text_TrainerTipsPrimasHouseIs, MSGBOX_SIGN
	end

OI_MandarinSouth_EventScript_Beauty:: @ 0x897e1a0
	msgbox OI_MandarinSouth_Text_DoYouKnowPrimaOf, MSGBOX_NPC
	end

OI_MandarinSouth_EventScript_CooltrainerM:: @ 0x897e23d
	msgbox OI_MandarinSouth_Text_CompetingInTheOrangeLeague, MSGBOX_NPC
	end

OI_MandarinSouth_EventScript_ItemTm12:: @ 0x897e3ed
	finditem ITEM_TM12
	end

OI_MandarinSouth_EventScript_Boy:: @ 0x897e3fa
	msgbox OI_MandarinSouth_Text_TheNamesOfMandarinNorth, MSGBOX_NPC
	end

OI_MandarinSouth_EventScript_OldWoman:: @ 0x897e4de
	msgbox OI_MandarinSouth_Text_IHaveLivedHereAlmost, MSGBOX_NPC
	end

OI_MandarinSouth_EventScript_Woman3:: @ 0x897e579
	msgbox OI_MandarinSouth_Text_ThisTownIsCalledMandarin, MSGBOX_NPC
	end

OI_MandarinSouth_EventScript_Frame:: @ 0x897ed43
	setvar VAR_OI_PRIMA, 1
	setflag FLAG_OI_BROCK_MISTY_ROUTE_1
	clearflag FLAG_OI_PROFESSOR_IVY_BROCK
	delay 16
	applymovement LOCALID_PLAYER, OI_MandarinSouth_Movement_Player_1
	applymovement 6, OI_MandarinSouth_Movement_Object6_1
	waitmovement 0
	delay 32
	applymovement 6, OI_MandarinSouth_Movement_Object6_2
	waitmovement 0
	msgbox OI_MandarinSouth_Text_PrimaPleaseStepToThe, MSGBOX_AUTOCLOSE
	delay 15
	applymovement 6, OI_MandarinSouth_Movement_Object6_3
	applymovement LOCALID_PLAYER, OI_MandarinSouth_Movement_Player_2
	waitmovement 0
	delay 24
	applymovement 6, OI_MandarinSouth_Movement_Object6_4
	waitmovement 0
	msgbox OI_MandarinSouth_Text_DontGoEasyOnMe, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_OI_PRIMA, OI_MandarinSouth_Text_YouveGrownVeryStrong
	msgbox OI_MandarinSouth_Text_PrimaThatWasANice, MSGBOX_AUTOCLOSE
	applymovement 6, OI_MandarinSouth_Movement_Object6_5
	waitmovement 0
	delay 16
	msgbox OI_MandarinSouth_Text_MaterialisticItemsAreMostlyNot
	giveitem ITEM_PP_MAX
	msgbox OI_MandarinSouth_Text_ImGoingBackInsideNow, MSGBOX_AUTOCLOSE
	delay 15
	applymovement 6, OI_MandarinSouth_Movement_Object6_6
	waitmovement 0
	removeobject 6
	setvar VAR_OI_PRIMA, 3
	end

OI_MandarinSouth_EventScript_Trigger:: @ 0x899feb6
	lockall
	addobject 7
	applymovement 7, OI_MandarinSouth_Movement_Object7_1
	waitmovement 0
	msgbox OI_MandarinSouth_Text_HeyWaitForMe, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_MandarinSouth_Movement_Player_3
	waitmovement 0
	delay 64
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 29, OI_MandarinSouth_EventScript_Trigger_1
	call_if_eq VAR_TEMP_0, 30, OI_MandarinSouth_EventScript_Trigger_2
	call_if_eq VAR_TEMP_0, 31, OI_MandarinSouth_EventScript_Trigger_3
	delay 16
	msgbox OI_MandarinSouth_Text_YeaImStillTravelingAround, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_OI_GARY_2, OI_MandarinSouth_Text_HmmThisShouldntHappen
	msgbox OI_MandarinSouth_Text_YouAlreadyEarnedTwoBadges
	giveitem ITEM_EXP_SHARE
	msgbox OI_MandarinSouth_Text_TheNextGymBattleIs, MSGBOX_AUTOCLOSE
	applymovement 7, OI_MandarinSouth_Movement_Object7_2
	waitmovement 0
	removeobject 7
	setvar VAR_OI_STORYLINE, 29
	releaseall
	end

OI_MandarinSouth_EventScript_Trigger_1:: @ 0x899ff48
	applymovement 7, OI_MandarinSouth_Movement_Object7_3
	waitmovement 0
	return

OI_MandarinSouth_EventScript_Trigger_2:: @ 0x899ff54
	applymovement 7, OI_MandarinSouth_Movement_Object7_4
	waitmovement 0
	return

OI_MandarinSouth_EventScript_Trigger_3:: @ 0x899ff60
	applymovement 7, OI_MandarinSouth_Movement_Object7_5
	waitmovement 0
	return

OI_MandarinSouth_OnTransition:: @ 0x8a3f456
	callnative OI_ClearNextWildMonShiny
	setworldmapflag FLAG_WORLD_MAP_OI_MANDARIN_SOUTH
	end

OI_MandarinSouth_Movement_Player_1:: @ 0x897ef76
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	step_end

OI_MandarinSouth_Movement_Object6_1:: @ 0x897ef7f
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	face_left
	step_end

OI_MandarinSouth_Movement_Object6_2:: @ 0x897ef89
	walk_in_place_up
	step_end

OI_MandarinSouth_Movement_Object6_3:: @ 0x897ef8c
	delay_16
	face_left
	step_end

OI_MandarinSouth_Movement_Player_2:: @ 0x897ef90
	walk_left
	walk_left
	walk_left
	walk_down
	face_right
	step_end

OI_MandarinSouth_Movement_Object6_4:: @ 0x897ef97
	walk_in_place_left
	step_end

OI_MandarinSouth_Movement_Object6_5:: @ 0x897ef9a
	walk_left
	walk_left
	step_end

OI_MandarinSouth_Movement_Object6_6:: @ 0x897ef9e
	walk_right
	walk_right
	walk_right
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

OI_MandarinSouth_Movement_Object7_1:: @ 0x89a020e
	walk_up
	walk_up
	walk_up
	step_end

OI_MandarinSouth_Movement_Player_3:: @ 0x89a0213
	face_down
	emote_exclamation_mark
	step_end

OI_MandarinSouth_Movement_Object7_2:: @ 0x89a0217
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	step_end

OI_MandarinSouth_Movement_Object7_3:: @ 0x89a0222
	walk_right
	walk_right
	walk_up
	walk_up
	step_end

OI_MandarinSouth_Movement_Object7_4:: @ 0x89a0228
	walk_right
	walk_right
	walk_right
	walk_up
	walk_up
	step_end

OI_MandarinSouth_Movement_Object7_5:: @ 0x89a022f
	walk_right
	walk_right
	walk_right
	walk_right
	walk_up
	walk_up
	step_end

OI_MandarinSouth_Text_DoYouKnowPrimaOf:: @ 0x897e1aa
	.string "Do you know PRIMA of the ELITE\n"
	.string "FOUR?\p"
	.string "She’s MANDARIN SOUTH’s best known\n"
	.string "citizen.\p"
	.string "I heard she occasionally battles\n"
	.string "trainers that come by her house.$"

OI_MandarinSouth_Text_CompetingInTheOrangeLeague:: @ 0x897e247
	.string "Competing in the ORANGE LEAGUE is\n"
	.string "a special challenge.\p"
	.string "You’ll come past lots of towns and\n"
	.string "routes with no member of the\l"
	.string "ORANGE CREW in it.$"

OI_MandarinSouth_Text_TheNamesOfMandarinNorth:: @ 0x897e404
	.string "The names of MANDARIN NORTH and\n"
	.string "MANDARIN SOUTH are very similar.\p"
	.string "However, both islands are not\n"
	.string "connected in any way.\p"
	.string "The resemblance of both names\n"
	.string "often causes confusion.$"

OI_MandarinSouth_Text_MandarinIslandSouthSoilUnder:: @ 0x897e4b1
	.string "MANDARIN ISLAND SOUTH \n"
	.string "Soil under your Feet$"

OI_MandarinSouth_Text_IHaveLivedHereAlmost:: @ 0x897e4e8
	.string "I have lived here almost all my\n"
	.string "life.\p"
	.string "Lots of things have changed, but\n"
	.string "the sea will always stay the same.$"

OI_MandarinSouth_Text_TrainerTipsPrimasHouseIs:: @ 0x897e553
	.string "TRAINER TIPS\p"
	.string "PRIMA’s house is ahead.$"

OI_MandarinSouth_Text_ThisTownIsCalledMandarin:: @ 0x897e583
	.string "This town is called MANDARIN\n"
	.string "SOUTH.\p"
	.string "For some reason it has the same\n"
	.string "name as the whole island.$"

OI_MandarinSouth_Text_PrimaPleaseStepToThe:: @ 0x897edf2
	.string "{COLOR RED}PRIMA: Please step to the other\n"
	.string "side of the training field.$"

OI_MandarinSouth_Text_DontGoEasyOnMe:: @ 0x897ee33
	.string "{COLOR RED}Don’t go easy on me, {PLAYER}!$"

OI_MandarinSouth_Text_PrimaThatWasANice:: @ 0x897ee51
	.string "{COLOR RED}PRIMA: That was a nice battle,\n"
	.string "{PLAYER}.$"

OI_MandarinSouth_Text_MaterialisticItemsAreMostlyNot:: @ 0x897ee79
	.string "{COLOR RED}Materialistic items are mostly not\n"
	.string "my piece of cake.\p"
	.string "But since you’ve done such a good\n"
	.string "job I feel you deserve something.\p"
	.string "Here you go!$"

OI_MandarinSouth_Text_ImGoingBackInsideNow:: @ 0x897ef04
	.string "{COLOR RED}I’m going back inside now.\p"
	.string "Feel free to stick around here\n"
	.string "whenever you like, {PLAYER}.$"

OI_MandarinSouth_Text_YouveGrownVeryStrong:: @ 0x897ef5a
	.string "You’ve grown very strong.$"

OI_MandarinSouth_Text_HeyWaitForMe:: @ 0x899ff6c
	.string "{COLOR BLUE}{RIVAL}: Hey {PLAYER}, wait for me!$"

OI_MandarinSouth_Text_YouAlreadyEarnedTwoBadges:: @ 0x899ff8a
	.string "{COLOR BLUE}You already earned two badges\n"
	.string "battling the ORANGE CREW?\p"
	.string "What a coincidence.\p"
	.string "I got that exact same amount of\n"
	.string "badges you do.\p"
	.string "All your POKéMON need to be in\n"
	.string "shape when you fight the next gym.\p"
	.string "Maybe this will come in handy!$"

OI_MandarinSouth_Text_TheNextGymBattleIs:: @ 0x89a006b
	.string "{COLOR BLUE}The next gym battle is supposed to\n"
	.string "be on TROVITA ISLAND.\p"
	.string "Apparently the battle will be on a\n"
	.string "high cliff!\p"
	.string "To get there we’ll need to travel\n"
	.string "to the western part of MANDARIN\l"
	.string "ISLAND SOUTH first.\p"
	.string "But first things first, I’m going\n"
	.string "to heal my POKéMON.\p"
	.string "Smell ya later!$"

OI_MandarinSouth_Text_YeaImStillTravelingAround:: @ 0x89a0174
	.string "{COLOR BLUE}{RIVAL}: Yea {PLAYER}, I’m still\n"
	.string "traveling around the ORANGE\l"
	.string "ARCHIPELAGO.\p"
	.string "Let’s have a battle to see whether\n"
	.string "we got any stronger!$"

OI_MandarinSouth_Text_HmmThisShouldntHappen:: @ 0x89a01f0
	.string "Hmm…\n"
	.string "This shouldn’t happen.$"
