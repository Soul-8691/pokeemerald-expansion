OI_Yambera_House1_MapScripts::
	.byte 0

OI_Yambera_House1_EventScript_Chef:: @ 0x8846cd3
	msgbox OI_Yambera_House1_Text_WeUsedToLiveOn, MSGBOX_NPC
	end

OI_Yambera_House1_EventScript_GbaKid:: @ 0x897ff40
	lock
	faceplayer
	setvar VAR_0x8008, INGAME_TRADE_OI_VOLTORB
	call EventScript_GetInGameTradeSpeciesInfo
	goto_if_set FLAG_OI_YAMBERA_TRADE, OI_Yambera_House1_EventScript_GbaKid_1
	msgbox OI_Yambera_House1_Text_HiDoYouHaveA, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_Yambera_House1_EventScript_GbaKid_2
	call EventScript_ChooseMonForInGameTrade
	goto_if_ge VAR_0x8004, 6, OI_Yambera_House1_EventScript_GbaKid_2
	call EventScript_GetInGameTradeSpecies
	goto_if_ne VAR_RESULT, VAR_0x8009, OI_Yambera_House1_EventScript_GbaKid_3
	call EventScript_DoInGameTrade
	msgbox OI_Yambera_House1_Text_ThanksPal
	setflag FLAG_OI_YAMBERA_TRADE
	release
	end

OI_Yambera_House1_EventScript_GbaKid_1:: @ 0x897ffac
	msgbox OI_Yambera_House1_Text_HowIsMyOldMy
	release
	end

OI_Yambera_House1_EventScript_GbaKid_2:: @ 0x897ffb7
	msgbox OI_Yambera_House1_Text_ThatsTooBad
	release
	end

OI_Yambera_House1_EventScript_GbaKid_3:: @ 0x897ffe0
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox OI_Yambera_House1_Text_ThisIsNoIfYou
	release
	end

OI_Yambera_House1_Text_HiDoYouHaveA:: @ 0x898003c
	.string "Hi!\n"
	.string "Do you have a {STR_VAR_1}?\p"
	.string "Want to trade it for my\n"
	.string "{STR_VAR_2}?$"

OI_Yambera_House1_Text_ThanksPal:: @ 0x8980070
	.string "Thanks, pal!$"

OI_Yambera_House1_Text_HowIsMyOldMy:: @ 0x898007f
	.string "How is my old {STR_VAR_2}?\n"
	.string "My {STR_VAR_1} is doing great!$"

OI_Yambera_House1_Text_ThatsTooBad:: @ 0x89800a9
	.string "That’s too bad.$"

OI_Yambera_House1_Text_ThisIsNoIfYou:: @ 0x89800bb
	.string "…This is no {STR_VAR_1}.\p"
	.string "If you get one, trade it with me.$"

OI_Yambera_House1_Text_WeUsedToLiveOn:: @ 0x89801c8
	.string "We used to live on HAMLIN ISLAND\n"
	.string "in the northern part of the ORANGE\l"
	.string "ARCHIPELAGO.\p"
	.string "I’m glad we moved to YAMBERA.\p"
	.string "Let’s say HAMLIN ISLAND wasn’t\n"
	.string "safe for us anymore.$"
