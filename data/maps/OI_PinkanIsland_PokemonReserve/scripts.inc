OI_PinkanIsland_PokemonReserve_MapScripts::
	.byte 0

OI_PinkanIsland_PokemonReserve_EventScript_Policeman2:: @ 0x89533de
	msgbox OI_PinkanIsland_PokemonReserve_Text_ThePokemonAroundHereAre, MSGBOX_NPC
	end

OI_PinkanIsland_PokemonReserve_EventScript_Policeman:: @ 0x8953965
	msgbox OI_PinkanIsland_PokemonReserve_Text_PokemonFromPinkanIslandAre, MSGBOX_NPC
	end

OI_PinkanIsland_PokemonReserve_EventScript_OfficerJenny:: @ 0x8a2ec6c
	lock
	faceplayer
	msgbox OI_PinkanIsland_PokemonReserve_Text_OfficerJennyWelcomeToThe, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, OI_PinkanIsland_PokemonReserve_EventScript_OfficerJenny_1
	msgbox OI_PinkanIsland_PokemonReserve_Text_FeelFreeToComeBack, MSGBOX_AUTOCLOSE
	release
	end

OI_PinkanIsland_PokemonReserve_EventScript_OfficerJenny_1:: @ 0x8a2ec93
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	playfanfare MUS_RG_HEAL
	waitfanfare
	special HealPlayerParty
	fadescreenswapbuffers FADE_FROM_BLACK
	goto OI_PinkanIsland_PokemonReserve_EventScript_OfficerJenny_2

OI_PinkanIsland_PokemonReserve_EventScript_OfficerJenny_2:: @ 0x8a2eca5
	msgbox OI_PinkanIsland_PokemonReserve_Text_ThereAllBetter, MSGBOX_AUTOCLOSE
	release
	end

OI_PinkanIsland_PokemonReserve_Text_ThePokemonAroundHereAre:: @ 0x8954030
	.string "The POKéMON around here are pink\n"
	.string "because they eat so much PINKAN\l"
	.string "BERRIES from the trees around this\l"
	.string "island.$"

OI_PinkanIsland_PokemonReserve_Text_PokemonFromPinkanIslandAre:: @ 0x895409d
	.string "POKéMON from PINKAN ISLAND are a\n"
	.string "popular target for poachers.\p"
	.string "The reason for that is their rare\n"
	.string "pink color.$"

OI_PinkanIsland_PokemonReserve_Text_OfficerJennyWelcomeToThe:: @ 0x8a787d1
	.string "OFFICER JENNY: Welcome to the\n"
	.string "POKéMON RESERVE PRESERVE.\p"
	.string "You’ve got a long way ahead before\n"
	.string "reaching civilization again.\p"
	.string "Would you like me to heal your\n"
	.string "POKéMON?$"

OI_PinkanIsland_PokemonReserve_Text_FeelFreeToComeBack:: @ 0x8a78873
	.string "Feel free to come back if you\n"
	.string "change your mind!$"

OI_PinkanIsland_PokemonReserve_Text_ThereAllBetter:: @ 0x8a788a5
	.string "There, all better!$"
