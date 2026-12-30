OI_KinnowIsland_Mart_MapScripts::
	.byte 0

OI_KinnowIsland_Mart_EventScript_Rocker:: @ 0x895ac9b
	msgbox OI_KinnowIsland_Mart_Text_IWasHopingToGet, MSGBOX_NPC
	end

OI_KinnowIsland_Mart_EventScript_Woman:: @ 0x895cab0
	msgbox OI_KinnowIsland_Mart_Text_DidYouBuySomeRevives, MSGBOX_NPC
	end

OI_KinnowIsland_Mart_Text_IWasHopingToGet:: @ 0x895ca5f
	.string "I was hoping to get a SHOWBOAT\n"
	.string "PASS here.\p"
	.string "But apparently they don’t sell\n"
	.string "those.$"

OI_KinnowIsland_Mart_Text_DidYouBuySomeRevives:: @ 0x895caba
	.string "Did you buy some REVIVES?\n"
	.string "They revive any fainted POKéMON!$"
