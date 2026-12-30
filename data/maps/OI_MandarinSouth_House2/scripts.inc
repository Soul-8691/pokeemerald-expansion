OI_MandarinSouth_House2_MapScripts::
	.byte 0

OI_MandarinSouth_House2_EventScript_BirdKeeper:: @ 0x897e628
	lock
	faceplayer
	goto_if_set FLAG_OI_GIVEN_HM_MANDARIN_ISLAND_SOUTH, OI_MandarinSouth_House2_EventScript_BirdKeeper_1
	msgbox OI_MandarinSouth_House2_Text_WereCurrentlyAtTheHighest
	checkitemspace ITEM_HM02
	goto_if_eq VAR_RESULT, 0, OI_MandarinSouth_House2_EventScript_BirdKeeper_2
	additem ITEM_HM02
	msgreceiveditem OI_MandarinSouth_House2_Text_ReceivedHm02, ITEM_HM02, 1, MUS_LEVEL_UP
	msgbox OI_MandarinSouth_House2_Text_Hm02ContainsFlyAnyThat
	setflag FLAG_OI_GIVEN_HM_MANDARIN_ISLAND_SOUTH
	release
	end

OI_MandarinSouth_House2_EventScript_BirdKeeper_1:: @ 0x897e675
	msgbox OI_MandarinSouth_House2_Text_FlyIsAFairlyPowerful
	release
	end

OI_MandarinSouth_House2_EventScript_BirdKeeper_2:: @ 0x897e680
	msgbox OI_MandarinSouth_House2_Text_WhereDoYouPlanTo
	release
	end

OI_MandarinSouth_House2_Text_WereCurrentlyAtTheHighest:: @ 0x897e68b
	.string "We’re currently at the highest\n"
	.string "point of this town.\p"
	.string "I prefer to be at an even higher\n"
	.string "altitude, however.\p"
	.string "To accomplish that you will need\n"
	.string "to have a particular move though.\p"
	.string "Here, this might help you out too!$"

OI_MandarinSouth_House2_Text_ReceivedHm02:: @ 0x897e75a
	.string "{PLAYER} received HM02.$"

OI_MandarinSouth_House2_Text_Hm02ContainsFlyAnyThat:: @ 0x897e76e
	.string "HM02 contains FLY.\p"
	.string "Any that POKéMON learned FLY can\n"
	.string "transport you to towns or cities\l"
	.string "you have visited before.$"

OI_MandarinSouth_House2_Text_FlyIsAFairlyPowerful:: @ 0x897e7de
	.string "FLY is a fairly powerful move for\n"
	.string "a flying type POKéMON.\p"
	.string "Most people use FLY to quickly\n"
	.string "move around a region, however.$"

OI_MandarinSouth_House2_Text_WhereDoYouPlanTo:: @ 0x897e857
	.string "Where do you plan to put this?\n"
	.string "You’ve no room.$"
