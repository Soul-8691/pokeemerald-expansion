OI_PokemonShowboat_Deck_Room2_MapScripts::
	.byte 0

OI_PokemonShowboat_Deck_Room2_EventScript_JugglerHerman:: @ 0x8960ecd
	trainerbattle_single TRAINER_OI_JUGGLER_HERMAN, OI_PokemonShowboat_Deck_Room2_Text_HeyHaveYouNeverHeard, OI_PokemonShowboat_Deck_Room2_Text_GetOut
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_PokemonShowboat_Deck_Room2_EventScript_JugglerHerman_1
	msgbox OI_PokemonShowboat_Deck_Room2_Text_DoYouAlwaysWalkIn, MSGBOX_AUTOCLOSE
	end

OI_PokemonShowboat_Deck_Room2_EventScript_JugglerHerman_1:: @ 0x8960ef5
	trainerbattle_rematch TRAINER_OI_JUGGLER_HERMAN, OI_PokemonShowboat_Deck_Room2_Text_HeyHaveYouNeverHeard, OI_PokemonShowboat_Deck_Room2_Text_GetOut
	msgbox OI_PokemonShowboat_Deck_Room2_Text_DoYouAlwaysWalkIn, MSGBOX_AUTOCLOSE
	end

OI_PokemonShowboat_Deck_Room2_Text_HeyHaveYouNeverHeard:: @ 0x8960f0d
	.string "{COLOR BLUE}Hey!\n"
	.string "Have you never heard of privacy!?$"

OI_PokemonShowboat_Deck_Room2_Text_GetOut:: @ 0x8960f39
	.string "Get out!$"

OI_PokemonShowboat_Deck_Room2_Text_DoYouAlwaysWalkIn:: @ 0x8960f44
	.string "{COLOR BLUE}Do you always walk in every random\n"
	.string "door you encounter?$"
