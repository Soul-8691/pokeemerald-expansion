OI_ShamoutiIsland_House1_MapScripts::
	.byte 0

OI_ShamoutiIsland_House1_EventScript_CooltrainerM:: @ 0x89a8b1b
	lock
	faceplayer
	setvar VAR_0x8008, INGAME_TRADE_OI_RAICHU
	call EventScript_GetInGameTradeSpeciesInfo
	goto_if_set FLAG_OI_SHAMOUTI_ISLAND_TRADE, OI_ShamoutiIsland_House1_EventScript_CooltrainerM_1
	msgbox OI_ShamoutiIsland_House1_Text_HeyThereYoureAPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_ShamoutiIsland_House1_EventScript_CooltrainerM_2
	call EventScript_ChooseMonForInGameTrade
	goto_if_ge VAR_0x8004, 6, OI_ShamoutiIsland_House1_EventScript_CooltrainerM_2
	call EventScript_GetInGameTradeSpecies
	goto_if_ne VAR_RESULT, VAR_0x8009, OI_ShamoutiIsland_House1_EventScript_CooltrainerM_3
	call EventScript_DoInGameTrade
	msgbox OI_ShamoutiIsland_House1_Text_ThanksBuddy
	setflag FLAG_OI_SHAMOUTI_ISLAND_TRADE
	release
	end

OI_ShamoutiIsland_House1_EventScript_CooltrainerM_1:: @ 0x89a8b87
	msgbox OI_ShamoutiIsland_House1_Text_IHopeYoureTakingGood
	release
	end

OI_ShamoutiIsland_House1_EventScript_CooltrainerM_2:: @ 0x89a8b92
	msgbox OI_ShamoutiIsland_House1_Text_ThatsSomeUnfortunateNews
	release
	end

OI_ShamoutiIsland_House1_EventScript_CooltrainerM_3:: @ 0x89a8bbb
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox OI_ShamoutiIsland_House1_Text_ThisAintAComeBack
	release
	end

OI_ShamoutiIsland_House1_Text_HeyThereYoureAPokemon:: @ 0x89a8bdf
	.string "Hey there! You’re a POKéMON\n"
	.string "trainer, right?\p"
	.string "Do you happen to have a {STR_VAR_1}?\p"
	.string "I’m willing to trade it for my\n"
	.string "{STR_VAR_2}.$"

OI_ShamoutiIsland_House1_Text_ThanksBuddy:: @ 0x89a8c4c
	.string "Thanks, buddy!$"

OI_ShamoutiIsland_House1_Text_IHopeYoureTakingGood:: @ 0x89a8c5d
	.string "I hope you’re taking good care of\n"
	.string "{STR_VAR_2}.\p"
	.string "My new {STR_VAR_1} is getting\n"
	.string "stronger and stronger!$"

OI_ShamoutiIsland_House1_Text_ThatsSomeUnfortunateNews:: @ 0x89a8cb1
	.string "That’s some unfortunate news.$"

OI_ShamoutiIsland_House1_Text_ThisAintAComeBack:: @ 0x89a8cd1
	.string "This ain’t a {STR_VAR_1}.\p"
	.string "Come back here if you find one.$"
