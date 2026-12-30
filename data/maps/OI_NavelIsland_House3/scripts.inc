OI_NavelIsland_House3_MapScripts::
	.byte 0

OI_NavelIsland_House3_EventScript_FatMan:: @ 0x8967350
	lock
	faceplayer
	setvar VAR_0x8008, INGAME_TRADE_OI_MAGMAR
	call EventScript_GetInGameTradeSpeciesInfo
	goto_if_set FLAG_OI_NAVEL_ISLAND_TRADE, OI_NavelIsland_House3_EventScript_FatMan_1
	msgbox OI_NavelIsland_House3_Text_HelloThereDoYouHappen, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_NavelIsland_House3_EventScript_FatMan_2
	call EventScript_ChooseMonForInGameTrade
	goto_if_ge VAR_0x8004, 6, OI_NavelIsland_House3_EventScript_FatMan_2
	call EventScript_GetInGameTradeSpecies
	goto_if_ne VAR_RESULT, VAR_0x8009, OI_NavelIsland_House3_EventScript_FatMan_3
	call EventScript_DoInGameTrade
	msgbox OI_NavelIsland_House3_Text_Thanks
	setflag FLAG_OI_NAVEL_ISLAND_TRADE
	release
	end

OI_NavelIsland_House3_EventScript_FatMan_1:: @ 0x89673bc
	msgbox OI_NavelIsland_House3_Text_TheThatITradedYou
	release
	end

OI_NavelIsland_House3_EventScript_FatMan_2:: @ 0x89673c7
	msgbox OI_NavelIsland_House3_Text_WellIfYouDontWant
	release
	end

OI_NavelIsland_House3_EventScript_FatMan_3:: @ 0x89673f0
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox OI_NavelIsland_House3_Text_HmmmThisIsntAThink
	release
	end

OI_NavelIsland_House3_Text_HelloThereDoYouHappen:: @ 0x8967414
	.string "Hello, there! Do you happen to\n"
	.string "have a {STR_VAR_1}?\p"
	.string "Would you agree to a trade for\n"
	.string "my {STR_VAR_2}?$"

OI_NavelIsland_House3_Text_Thanks:: @ 0x8967466
	.string "Thanks!$"

OI_NavelIsland_House3_Text_TheThatITradedYou:: @ 0x8967470
	.string "The {STR_VAR_2} that I traded you,\n"
	.string "has it grown stronger?$"

OI_NavelIsland_House3_Text_WellIfYouDontWant:: @ 0x89674a3
	.string "Well, if you don’t want to…$"

OI_NavelIsland_House3_Text_HmmmThisIsntAThink:: @ 0x89674c1
	.string "Hmmm?\n"
	.string "This isn’t a {STR_VAR_1}.\p"
	.string "Think of me if you get one. $"
