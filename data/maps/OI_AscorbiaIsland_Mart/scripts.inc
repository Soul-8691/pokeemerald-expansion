OI_AscorbiaIsland_Mart_MapScripts::
	.byte 0

OI_AscorbiaIsland_Mart_EventScript_Rocker:: @ 0x8a2105b
	msgbox OI_AscorbiaIsland_Mart_Text_NotAllPokemonMartsSell, MSGBOX_NPC
	end

OI_AscorbiaIsland_Mart_EventScript_Woman3:: @ 0x8a21262
	msgbox OI_AscorbiaIsland_Mart_Text_ImHopingToBuySome, MSGBOX_NPC
	end

OI_AscorbiaIsland_Mart_Text_NotAllPokemonMartsSell:: @ 0x8a21065
	.string "Not all POKéMON MARTS sell the\n"
	.string "same diversity in items.$"

OI_AscorbiaIsland_Mart_Text_ImHopingToBuySome:: @ 0x8a2126c
	.string "I’m hoping to buy some ULTRA BALLS\n"
	.string "at this POKéMON MART.\p"
	.string "They have a higher catching rate\n"
	.string "than GREAT BALLS.$"
