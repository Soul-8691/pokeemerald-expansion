OI_PokemonShowboat_Deck_Room3_MapScripts::
	.byte 0

OI_PokemonShowboat_Deck_Room3_EventScript_SailorAllan:: @ 0x895c3f8
	trainerbattle_single TRAINER_OI_SAILOR_ALLAN, OI_PokemonShowboat_Deck_Room3_Text_ComeOnThenMySailors, OI_PokemonShowboat_Deck_Room3_Text_YourSpiritSankMe
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_PokemonShowboat_Deck_Room3_EventScript_SailorAllan_1
	msgbox OI_PokemonShowboat_Deck_Room3_Text_DidYouMeetTheFishing, MSGBOX_AUTOCLOSE
	end

OI_PokemonShowboat_Deck_Room3_EventScript_SailorAllan_1:: @ 0x895c420
	trainerbattle_rematch TRAINER_OI_SAILOR_ALLAN, OI_PokemonShowboat_Deck_Room3_Text_ComeOnThenMySailors, OI_PokemonShowboat_Deck_Room3_Text_YourSpiritSankMe
	msgbox OI_PokemonShowboat_Deck_Room3_Text_DidYouMeetTheFishing, MSGBOX_AUTOCLOSE
	end

OI_PokemonShowboat_Deck_Room3_Text_ComeOnThenMySailors:: @ 0x895c438
	.string "Come on, then!\n"
	.string "My sailor’s pride is at stake!$"

OI_PokemonShowboat_Deck_Room3_Text_YourSpiritSankMe:: @ 0x895c468
	.string "Your spirit sank me!$"

OI_PokemonShowboat_Deck_Room3_Text_DidYouMeetTheFishing:: @ 0x895c47f
	.string "Did you meet the fishing guy on\n"
	.string "KINNOW ISLAND?$"
