OI_ShamoutiIsland_Mart_2_MapScripts::
	.byte 0

OI_ShamoutiIsland_Mart_2_EventScript_CrushGirl:: @ 0x8a28042
	msgbox OI_ShamoutiIsland_Mart_2_Text_IsItTrueTrovitoDept, MSGBOX_NPC
	end

OI_ShamoutiIsland_Mart_2_EventScript_Youngster:: @ 0x8a2804b
	msgbox OI_ShamoutiIsland_Mart_2_Text_WhatKindOfPokeballWould, MSGBOX_NPC
	end

OI_ShamoutiIsland_Mart_2_Text_IsItTrueTrovitoDept:: @ 0x8a292a0
	.string "Is it true?\p"
	.string "TROVITO DEPT. STORE is several\n"
	.string "times bigger than this shop?$"

OI_ShamoutiIsland_Mart_2_Text_WhatKindOfPokeballWould:: @ 0x8a292e9
	.string "What kind of POKéBALL would I need\n"
	.string "to catch a legendary POKéMON?$"
