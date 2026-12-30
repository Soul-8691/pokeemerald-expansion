OI_MandarinSouth_Mart_MapScripts::
	.byte 0

OI_MandarinSouth_Mart_EventScript_Woman1:: @ 0x897eba0
	msgbox OI_MandarinSouth_Mart_Text_SuperRepelKeepsWeakerPokemon, MSGBOX_NPC
	end

OI_MandarinSouth_Mart_EventScript_Rocker:: @ 0x897ec0d
	msgbox OI_MandarinSouth_Mart_Text_SometimesYoullHaveTooMany, MSGBOX_NPC
	end

OI_MandarinSouth_Mart_Text_SuperRepelKeepsWeakerPokemon:: @ 0x897ebaa
	.string "SUPER REPEL keeps weaker POKéMON\n"
	.string "from appearing.\p"
	.string "SUPER REPEL stays effective longer\n"
	.string "than a REPEL.$"

OI_MandarinSouth_Mart_Text_SometimesYoullHaveTooMany:: @ 0x897ec17
	.string "Sometimes, you’ll have too many\n"
	.string "POKéMON with you to add any more.\p"
	.string "In that case, you should just\n"
	.string "store some using any PC.$"
