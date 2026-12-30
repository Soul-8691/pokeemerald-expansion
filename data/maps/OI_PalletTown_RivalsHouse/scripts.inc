OI_PalletTown_RivalsHouse_MapScripts::
	.byte 0

OI_PalletTown_RivalsHouse_EventScript_TownMap:: @ 0x8896bc0
	msgbox OI_PalletTown_RivalsHouse_Text_ItAppearsToBeSome, MSGBOX_NPC
	end

OI_PalletTown_RivalsHouse_EventScript_Daisy:: @ 0x8896bee
	lock
	faceplayer
	goto_if_set FLAG_SYS_POKEDEX_GET, OI_PalletTown_RivalsHouse_EventScript_Daisy_1
	msgbox OI_PalletTown_RivalsHouse_Text_DaisyHiJustLeftFor, MSGBOX_AUTOCLOSE
	release
	end

OI_PalletTown_RivalsHouse_EventScript_Daisy_1:: @ 0x8896dec
	goto_if_set FLAG_SYS_SEVII_MAP_123, OI_PalletTown_RivalsHouse_EventScript_Daisy_2
	msgbox OI_PalletTown_RivalsHouse_Text_DaisyHiYoureGoingTo
	removeobject 2
	giveitem ITEM_TOWN_MAP
	setflag FLAG_SYS_SEVII_MAP_123
	msgbox OI_PalletTown_RivalsHouse_Text_GoodLuckOnYourJourney, MSGBOX_AUTOCLOSE
	release
	end

OI_PalletTown_RivalsHouse_EventScript_Daisy_2:: @ 0x8896e1a
	msgbox OI_PalletTown_RivalsHouse_Text_DaisyHiDidTheMap, MSGBOX_AUTOCLOSE
	release
	end

OI_PalletTown_RivalsHouse_Text_ItAppearsToBeSome:: @ 0x8896bca
	.string "It appears to be some kind of map.$"

OI_PalletTown_RivalsHouse_Text_DaisyHiJustLeftFor:: @ 0x8896e25
	.string "DAISY: Hi {PLAYER},\p"
	.string "{RIVAL} just left for his new\n"
	.string "adventure after the INDIGO\l"
	.string "LEAGUE challenge.$"

OI_PalletTown_RivalsHouse_Text_DaisyHiDidTheMap:: @ 0x8896e7b
	.string "DAISY: Hi {PLAYER},\p"
	.string "Did the map I gave you help you on\n"
	.string "your journey?$"

OI_PalletTown_RivalsHouse_Text_DaisyHiYoureGoingTo:: @ 0x8896ebc
	.string "DAISY: Hi {PLAYER},\n"
	.string "...\l"
	.string "...\l"
	.string "You’re going to the ORANGE ISLANDS\l"
	.string "you say?\p"
	.string "What a coincidence!\n"
	.string "My brother {RIVAL} just left for\l"
	.string "the ORANGE ARCHIPELAGO!\p"
	.string "That’s why I happen to have a\n"
	.string "TOWN MAP of the ORANGE ISLANDS.\p"
	.string "I really wanted to know where\n"
	.string "he was going.\p"
	.string "I’m already an expert about the\n"
	.string "ORANGE ARCHIPELAGO thanks to that\l"
	.string "map, so I don’t need it anymore.\p"
	.string "You can have it. Here you go!$"

OI_PalletTown_RivalsHouse_Text_GoodLuckOnYourJourney:: @ 0x8897033
	.string "Good luck on your journey, {PLAYER}!$"
