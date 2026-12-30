OI_ShamoutiIsland_House3_MapScripts::
	.byte 0

OI_ShamoutiIsland_House3_EventScript_Kindler:: @ 0x89a9195
	lock
	faceplayer
	goto_if_set FLAG_OI_SHAMOUTI_ISLAND_GIVEN_TM, OI_ShamoutiIsland_House3_EventScript_Kindler_1
	msgbox OI_ShamoutiIsland_House3_Text_ThereIsJustSoMuch
	checkitemspace ITEM_TM50
	goto_if_eq VAR_RESULT, 0, OI_ShamoutiIsland_House3_EventScript_Kindler_2
	additem ITEM_TM50
	msgreceiveditem OI_ShamoutiIsland_House3_Text_ReceivedTm50, ITEM_TM50, 1, MUS_LEVEL_UP
	msgbox OI_ShamoutiIsland_House3_Text_Tm50IsOverheatAVery
	setflag FLAG_OI_SHAMOUTI_ISLAND_GIVEN_TM
	release
	end

OI_ShamoutiIsland_House3_EventScript_Kindler_1:: @ 0x89a91e2
	msgbox OI_ShamoutiIsland_House3_Text_ThereIsNotALot
	release
	end

OI_ShamoutiIsland_House3_EventScript_Kindler_2:: @ 0x89a91ed
	msgbox OI_ShamoutiIsland_House3_Text_WhereDoYouPlanTo
	release
	end

OI_ShamoutiIsland_House3_Text_ThereIsJustSoMuch:: @ 0x89a91f8
	.string "There is just so much water around\n"
	.string "the ORANGE ARCHIPELAGO…\p"
	.string "It’s nearly impossible to OVERHEAT\n"
	.string "around here.\p"
	.string "There’s no need for me to use it,\n"
	.string "so you can have it.\p"
	.string "Here you go!$"

OI_ShamoutiIsland_House3_Text_ReceivedTm50:: @ 0x89a92a8
	.string "{PLAYER} received TM50.$"

OI_ShamoutiIsland_House3_Text_Tm50IsOverheatAVery:: @ 0x89a92bc
	.string "TM50 is OVERHEAT, a very strong\n"
	.string "fire-type attack.\p"
	.string "It lowers the user’s SPECIAL\n"
	.string "ATTACK on every use, though…$"

OI_ShamoutiIsland_House3_Text_ThereIsNotALot:: @ 0x89a932a
	.string "There is not a lot do around the\n"
	.string "ORANGE ARCHIPELAGO for a KINDLER\l"
	.string "like me.\p"
	.string "Perhaps I should move to VIRIDIAN\n"
	.string "CITY or something…$"

OI_ShamoutiIsland_House3_Text_WhereDoYouPlanTo:: @ 0x89a93ac
	.string "Where do you plan to put this?\n"
	.string "You’ve no room.$"
