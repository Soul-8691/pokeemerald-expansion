OI_PokemonShowboat_1F_Room5_MapScripts::
	.byte 0

OI_PokemonShowboat_1F_Room5_EventScript_GentlemanThomas:: @ 0x894d7a8
	trainerbattle_single TRAINER_OI_GENTLEMAN_THOMAS, OI_PokemonShowboat_1F_Room5_Text_CompetingAgainstTheYoungKeeps, OI_PokemonShowboat_1F_Room5_Text_GoodMatchAhIFeel
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_PokemonShowboat_1F_Room5_EventScript_GentlemanThomas_1
	msgbox OI_PokemonShowboat_1F_Room5_Text_FifteenYearsAgoIWould, MSGBOX_AUTOCLOSE
	end

OI_PokemonShowboat_1F_Room5_EventScript_GentlemanThomas_1:: @ 0x894d7d0
	trainerbattle_rematch TRAINER_OI_GENTLEMAN_THOMAS, OI_PokemonShowboat_1F_Room5_Text_CompetingAgainstTheYoungKeeps, OI_PokemonShowboat_1F_Room5_Text_GoodMatchAhIFeel
	msgbox OI_PokemonShowboat_1F_Room5_Text_FifteenYearsAgoIWould, MSGBOX_AUTOCLOSE
	end

OI_PokemonShowboat_1F_Room5_EventScript_SailorStan:: @ 0x894d92b
	trainerbattle_single TRAINER_OI_SAILOR_STAN, OI_PokemonShowboat_1F_Room5_Text_EvenUsSailorsHavePokemon, OI_PokemonShowboat_1F_Room5_Text_OkayYoureNotBad
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_PokemonShowboat_1F_Room5_EventScript_SailorStan_1
	msgbox OI_PokemonShowboat_1F_Room5_Text_WeCatchMostOfOur, MSGBOX_AUTOCLOSE
	end

OI_PokemonShowboat_1F_Room5_EventScript_SailorStan_1:: @ 0x894d953
	trainerbattle_rematch TRAINER_OI_SAILOR_STAN, OI_PokemonShowboat_1F_Room5_Text_EvenUsSailorsHavePokemon, OI_PokemonShowboat_1F_Room5_Text_OkayYoureNotBad
	msgbox OI_PokemonShowboat_1F_Room5_Text_WeCatchMostOfOur, MSGBOX_AUTOCLOSE
	end

OI_PokemonShowboat_1F_Room5_EventScript_ItemHyperPotion:: @ 0x894d9de
	finditem ITEM_HYPER_POTION
	end

OI_PokemonShowboat_1F_Room5_Text_CompetingAgainstTheYoungKeeps:: @ 0x894d7e8
	.string "Competing against the young keeps\n"
	.string "me youthful.$"

OI_PokemonShowboat_1F_Room5_Text_GoodMatchAhIFeel:: @ 0x894d819
	.string "Good match!\n"
	.string "Ah, I feel young again!$"

OI_PokemonShowboat_1F_Room5_Text_FifteenYearsAgoIWould:: @ 0x894d83f
	.string "Fifteen years ago, I would\n"
	.string "have won!$"

OI_PokemonShowboat_1F_Room5_Text_EvenUsSailorsHavePokemon:: @ 0x894d96b
	.string "Even us sailors have POKéMON, too!$"

OI_PokemonShowboat_1F_Room5_Text_OkayYoureNotBad:: @ 0x894d990
	.string "Okay, you’re not bad.$"

OI_PokemonShowboat_1F_Room5_Text_WeCatchMostOfOur:: @ 0x894d9a8
	.string "We catch most of our POKéMON when\n"
	.string "we are out at sea.$"
