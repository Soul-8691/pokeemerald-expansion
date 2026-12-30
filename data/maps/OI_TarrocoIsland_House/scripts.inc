OI_TarrocoIsland_House_MapScripts::
	.byte 0

OI_TarrocoIsland_House_EventScript_LittleGirl:: @ 0x896c95f
	lock
	faceplayer
	setvar VAR_0x8008, INGAME_TRADE_OI_CLEFAIRY
	call EventScript_GetInGameTradeSpeciesInfo
	goto_if_set FLAG_OI_TARROCO_ISLAND_TRADE_2, OI_TarrocoIsland_House_EventScript_LittleGirl_1
	msgbox OI_TarrocoIsland_House_Text_ImLookingForThePokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_TarrocoIsland_House_EventScript_LittleGirl_2
	call EventScript_ChooseMonForInGameTrade
	goto_if_ge VAR_0x8004, 6, OI_TarrocoIsland_House_EventScript_LittleGirl_2
	call EventScript_GetInGameTradeSpecies
	goto_if_ne VAR_RESULT, VAR_0x8009, OI_TarrocoIsland_House_EventScript_LittleGirl_3
	call EventScript_DoInGameTrade
	msgbox OI_TarrocoIsland_House_Text_HeyThanks
	setflag FLAG_OI_TARROCO_ISLAND_TRADE_2
	release
	end

OI_TarrocoIsland_House_EventScript_LittleGirl_1:: @ 0x896c9cb
	msgbox OI_TarrocoIsland_House_Text_IsntMyOldGreat
	release
	end

OI_TarrocoIsland_House_EventScript_LittleGirl_2:: @ 0x896c9d6
	msgbox OI_TarrocoIsland_House_Text_AwwwOhWell
	release
	end

OI_TarrocoIsland_House_EventScript_LittleGirl_3:: @ 0x896c9ff
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox OI_TarrocoIsland_House_Text_WhatThatsNo
	release
	end

OI_TarrocoIsland_House_EventScript_BaldingMan:: @ 0x896caaf
	lock
	faceplayer
	setvar VAR_0x8008, INGAME_TRADE_OI_MAGNETON
	call EventScript_GetInGameTradeSpeciesInfo
	goto_if_set FLAG_OI_TARROCO_ISLAND_TRADE_1, OI_TarrocoIsland_House_EventScript_BaldingMan_1
	msgbox OI_TarrocoIsland_House_Text_HiDoYouHaveA, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_TarrocoIsland_House_EventScript_BaldingMan_2
	call EventScript_ChooseMonForInGameTrade
	goto_if_ge VAR_0x8004, 6, OI_TarrocoIsland_House_EventScript_BaldingMan_2
	call EventScript_GetInGameTradeSpecies
	goto_if_ne VAR_RESULT, VAR_0x8009, OI_TarrocoIsland_House_EventScript_BaldingMan_3
	call EventScript_DoInGameTrade
	msgbox OI_TarrocoIsland_House_Text_ThanksYoureAPal
	setflag FLAG_OI_TARROCO_ISLAND_TRADE_1
	release
	end

OI_TarrocoIsland_House_EventScript_BaldingMan_1:: @ 0x896cb1b
	msgbox OI_TarrocoIsland_House_Text_HowIsMyOldMy
	release
	end

OI_TarrocoIsland_House_EventScript_BaldingMan_2:: @ 0x896cb26
	msgbox OI_TarrocoIsland_House_Text_ThatsTooBad
	release
	end

OI_TarrocoIsland_House_EventScript_BaldingMan_3:: @ 0x896cb4f
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox OI_TarrocoIsland_House_Text_ThisIsNoIfYou
	release
	end

OI_TarrocoIsland_House_Text_ImLookingForThePokemon:: @ 0x896ca23
	.string "I’m looking for the POKéMON\n"
	.string "{STR_VAR_1}!\p"
	.string "Wanna trade one for my\n"
	.string "{STR_VAR_2}?$"

OI_TarrocoIsland_House_Text_HeyThanks:: @ 0x896ca60
	.string "Hey, thanks!$"

OI_TarrocoIsland_House_Text_IsntMyOldGreat:: @ 0x896ca6f
	.string "Isn’t my old {STR_VAR_2} great?$"

OI_TarrocoIsland_House_Text_AwwwOhWell:: @ 0x896ca88
	.string "Awww!\n"
	.string "Oh, well…$"

OI_TarrocoIsland_House_Text_WhatThatsNo:: @ 0x896ca9a
	.string "What?\n"
	.string "That’s no {STR_VAR_1}!$"

OI_TarrocoIsland_House_Text_HiDoYouHaveA:: @ 0x896cb73
	.string "Hi!\n"
	.string "Do you have a {STR_VAR_1}?\p"
	.string "Want to trade it for my\n"
	.string "{STR_VAR_2}?$"

OI_TarrocoIsland_House_Text_ThanksYoureAPal:: @ 0x896cba7
	.string "Thanks, you’re a pal!$"

OI_TarrocoIsland_House_Text_HowIsMyOldMy:: @ 0x8979b70
	.string "How is my old {STR_VAR_2}?\n"
	.string "My {STR_VAR_1} is doing great!$"

OI_TarrocoIsland_House_Text_ThatsTooBad:: @ 0x8979b9a
	.string "That’s too bad.$"

OI_TarrocoIsland_House_Text_ThisIsNoIfYou:: @ 0x8979bac
	.string "…This is no {STR_VAR_1}.\p"
	.string "If you get one, trade it with me.$"
