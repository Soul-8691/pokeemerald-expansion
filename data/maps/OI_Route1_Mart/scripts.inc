OI_Route1_Mart_MapScripts::
	.byte 0

OI_Route1_Mart_EventScript_Youngster:: @ 0x8825d86
	msgbox OI_Route1_Mart_Text_IveGotToBuySome, MSGBOX_NPC
	end

OI_Route1_Mart_EventScript_Lass:: @ 0x883aa3c
	goto_if_set FLAG_OI_BROCK_MISTY_ROUTE_1, OI_Route1_Mart_EventScript_Lass_1
	msgbox OI_Route1_Mart_Text_ICameHereToBuy, MSGBOX_NPC
	end

OI_Route1_Mart_EventScript_Lass_1:: @ 0x883add3
	msgbox OI_Route1_Mart_Text_GoodThingsCanHappenIf, MSGBOX_NPC
	end

OI_Route1_Mart_Text_ICameHereToBuy:: @ 0x885d9ff
	.string "I came here to buy an ORANGE PASS.\p"
	.string "Unfortunately someone just bought\n"
	.string "the last three of them!$"

OI_Route1_Mart_Text_GoodThingsCanHappenIf:: @ 0x885da5e
	.string "Good things can happen if you raise\n"
	.string "POKéMON diligently.\p"
	.string "Even the weak ones can surprise\n"
	.string "you if you don’t give up on them.$"

OI_Route1_Mart_Text_IveGotToBuySome:: @ 0x885dad9
	.string "I’ve got to buy some POTIONS.\p"
	.string "You never know when your POKéMON\n"
	.string "will need quick healing.$"
