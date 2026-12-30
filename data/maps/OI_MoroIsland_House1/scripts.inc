OI_MoroIsland_House1_MapScripts::
	.byte 0

OI_MoroIsland_House1_EventScript_Fisher:: @ 0x8971f76
	lock
	faceplayer
	goto_if_set FLAG_OI_GIVEN_HM_MORO_ISLAND, OI_MoroIsland_House1_EventScript_Fisher_1
	msgbox OI_MoroIsland_House1_Text_TheresNothingLikeTheFeeling
	checkitemspace ITEM_HM03
	goto_if_eq VAR_RESULT, 0, OI_MoroIsland_House1_EventScript_Fisher_2
	additem ITEM_HM03
	msgreceiveditem OI_MoroIsland_House1_Text_ReceivedHm03, ITEM_HM03, 1, MUS_LEVEL_UP
	msgbox OI_MoroIsland_House1_Text_Hm03ContainsSurfAnyPokemon
	setflag FLAG_OI_GIVEN_HM_MORO_ISLAND
	release
	end

OI_MoroIsland_House1_EventScript_Fisher_1:: @ 0x8971fc3
	msgbox OI_MoroIsland_House1_Text_TheresNothingLikeTheFeeling2
	release
	end

OI_MoroIsland_House1_EventScript_Fisher_2:: @ 0x8971fce
	msgbox OI_MoroIsland_House1_Text_WhereDoYouPlanTo
	release
	end

OI_MoroIsland_House1_Text_TheresNothingLikeTheFeeling:: @ 0x8971fd9
	.string "There’s nothing like the feeling\n"
	.string "of being out on open sea, don’t\l"
	.string "you agree?\p"
	.string "...\n"
	.string "...\p"
	.string "You came to MORO ISLAND by surfing\n"
	.string "on the back of your LAPRAS?\p"
	.string "That’s nice to hear, but there are\n"
	.string "much more POKéMON capable of doing\l"
	.string "such a thing.\p"
	.string "You know what, you can have this!$"

OI_MoroIsland_House1_Text_ReceivedHm03:: @ 0x89720e4
	.string "{PLAYER} received HM03.$"

OI_MoroIsland_House1_Text_Hm03ContainsSurfAnyPokemon:: @ 0x89720f8
	.string "HM03 contains SURF.\p"
	.string "Any POKéMON that is capable of\n"
	.string "learning SURF can transport you\l"
	.string "across water.\p"
	.string "An HM isn’t disposable, so you can\n"
	.string "use it over and over.$"

OI_MoroIsland_House1_Text_TheresNothingLikeTheFeeling2:: @ 0x8972194
	.string "There’s nothing like the feeling\n"
	.string "of being out on open sea, don’t\l"
	.string "you agree?$"

OI_MoroIsland_House1_Text_WhereDoYouPlanTo:: @ 0x89721e2
	.string "Where do you plan to put this?\n"
	.string "You’ve no room.$"
