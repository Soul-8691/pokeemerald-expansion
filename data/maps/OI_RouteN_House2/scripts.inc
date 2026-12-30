OI_RouteN_House2_MapScripts::
	.byte 0

OI_RouteN_House2_EventScript_OldWoman:: @ 0x8981d0c
	lock
	faceplayer
	setvar VAR_0x8008, INGAME_TRADE_OI_CHANSEY
	call EventScript_GetInGameTradeSpeciesInfo
	goto_if_set FLAG_OI_DESERT_TOWN_TRADE, OI_RouteN_House2_EventScript_OldWoman_1
	msgbox OI_RouteN_House2_Text_HiThereYoungOneIm, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_RouteN_House2_EventScript_OldWoman_2
	call EventScript_ChooseMonForInGameTrade
	goto_if_ge VAR_0x8004, 6, OI_RouteN_House2_EventScript_OldWoman_2
	call EventScript_GetInGameTradeSpecies
	goto_if_ne VAR_RESULT, VAR_0x8009, OI_RouteN_House2_EventScript_OldWoman_3
	call EventScript_DoInGameTrade
	msgbox OI_RouteN_House2_Text_ThankYouVeryMuch
	setflag FLAG_OI_DESERT_TOWN_TRADE
	release
	end

OI_RouteN_House2_EventScript_OldWoman_1:: @ 0x8981d78
	msgbox OI_RouteN_House2_Text_IsMyOldStillGoing
	release
	end

OI_RouteN_House2_EventScript_OldWoman_2:: @ 0x8981d83
	msgbox OI_RouteN_House2_Text_WhatAShame
	release
	end

OI_RouteN_House2_EventScript_OldWoman_3:: @ 0x8981dac
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox OI_RouteN_House2_Text_ThisIsNoPleaseCome
	release
	end

OI_RouteN_House2_Text_HiThereYoungOneIm:: @ 0x8981dd0
	.string "Hi there, young one.\n"
	.string "I’m looking for a {STR_VAR_1}.\p"
	.string "Want to trade it for my\n"
	.string "{STR_VAR_2}?$"

OI_RouteN_House2_Text_ThankYouVeryMuch:: @ 0x8981e19
	.string "Thank you very much!$"

OI_RouteN_House2_Text_IsMyOldStillGoing:: @ 0x8983090
	.string "Is my old {STR_VAR_2} still going\n"
	.string "strong?\p"
	.string "My {STR_VAR_1} is getting\n"
	.string "comfortable around me.$"

OI_RouteN_House2_Text_WhatAShame:: @ 0x89830dc
	.string "What a shame.$"

OI_RouteN_House2_Text_ThisIsNoPleaseCome:: @ 0x89830ec
	.string "…This is no {STR_VAR_1}.\p"
	.string "Please come back if you find one.$"
