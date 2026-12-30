OI_TangeloIsland_Mart_MapScripts::
	.byte 0

OI_TangeloIsland_Mart_EventScript_Boy:: @ 0x889c2f2
	msgbox OI_TangeloIsland_Mart_Text_RepelNotOnlyKeepsBugs, MSGBOX_NPC
	end

OI_TangeloIsland_Mart_EventScript_Woman1:: @ 0x889c2fb
	msgbox OI_TangeloIsland_Mart_Text_DoYouKnowAboutRare, MSGBOX_NPC
	end

OI_TangeloIsland_Mart_Text_RepelNotOnlyKeepsBugs:: @ 0x8943202
	.string "REPEL not only keeps bugs away,\n"
	.string "it also works on weak POKéMON.\p"
	.string "Put your strongest POKéMON at the\n"
	.string "left of the POKéMON LIST.\p"
	.string "If your first POKéMON is strong,\n"
	.string "REPEL’s effect is boosted.$"

OI_TangeloIsland_Mart_Text_DoYouKnowAboutRare:: @ 0x8944c81
	.string "Do you know about RARE CANDY?\n"
	.string "They don’t sell it in shops.\p"
	.string "I think it makes POKéMON grow\n"
	.string "very quickly all of a sudden.$"
