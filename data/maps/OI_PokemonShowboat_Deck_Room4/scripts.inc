OI_PokemonShowboat_Deck_Room4_MapScripts::
	.byte 0

OI_PokemonShowboat_Deck_Room4_EventScript_ItemTm18:: @ 0x894db6d
	finditem ITEM_TM18
	end

OI_PokemonShowboat_Deck_Room4_EventScript_GentlemanTucker:: @ 0x895c4af
	trainerbattle_single TRAINER_OI_GENTLEMAN_TUCKER, OI_PokemonShowboat_Deck_Room4_Text_DoYouThinkAnOld, OI_PokemonShowboat_Deck_Room4_Text_ImNotInMyTwenties
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_PokemonShowboat_Deck_Room4_EventScript_GentlemanTucker_1
	msgbox OI_PokemonShowboat_Deck_Room4_Text_IfIWasAFew, MSGBOX_AUTOCLOSE
	end

OI_PokemonShowboat_Deck_Room4_EventScript_GentlemanTucker_1:: @ 0x895c4d7
	trainerbattle_rematch TRAINER_OI_GENTLEMAN_TUCKER, OI_PokemonShowboat_Deck_Room4_Text_DoYouThinkAnOld, OI_PokemonShowboat_Deck_Room4_Text_ImNotInMyTwenties
	msgbox OI_PokemonShowboat_Deck_Room4_Text_IfIWasAFew, MSGBOX_AUTOCLOSE
	end

OI_PokemonShowboat_Deck_Room4_EventScript_SailorMichael:: @ 0x8960d6c
	trainerbattle_single TRAINER_OI_SAILOR_MICHAEL, OI_PokemonShowboat_Deck_Room4_Text_YouKnowWhatTheySay, OI_PokemonShowboat_Deck_Room4_Text_RightGoodBattleMate
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_PokemonShowboat_Deck_Room4_EventScript_SailorMichael_1
	msgbox OI_PokemonShowboat_Deck_Room4_Text_HahahaWantToBeA, MSGBOX_AUTOCLOSE
	end

OI_PokemonShowboat_Deck_Room4_EventScript_SailorMichael_1:: @ 0x8960d94
	trainerbattle_rematch TRAINER_OI_SAILOR_MICHAEL, OI_PokemonShowboat_Deck_Room4_Text_YouKnowWhatTheySay, OI_PokemonShowboat_Deck_Room4_Text_RightGoodBattleMate
	msgbox OI_PokemonShowboat_Deck_Room4_Text_HahahaWantToBeA, MSGBOX_AUTOCLOSE
	end

OI_PokemonShowboat_Deck_Room4_Text_DoYouThinkAnOld:: @ 0x895c4ef
	.string "Do you think an old man is unable\n"
	.string "to battle well?$"

OI_PokemonShowboat_Deck_Room4_Text_ImNotInMyTwenties:: @ 0x895c523
	.string "I’m not in my twenties anymore.$"

OI_PokemonShowboat_Deck_Room4_Text_IfIWasAFew:: @ 0x895c545
	.string "If I was a few years younger I\n"
	.string "would’ve won.$"

OI_PokemonShowboat_Deck_Room4_Text_YouKnowWhatTheySay:: @ 0x8960dac
	.string "You know what they say about\n"
	.string "sailors and battling!$"

OI_PokemonShowboat_Deck_Room4_Text_RightGoodBattleMate:: @ 0x8960de1
	.string "Right!\n"
	.string "Good battle, mate!$"

OI_PokemonShowboat_Deck_Room4_Text_HahahaWantToBeA:: @ 0x8960dfd
	.string "Hahaha!\n"
	.string "Want to be a sailor, mate?$"
