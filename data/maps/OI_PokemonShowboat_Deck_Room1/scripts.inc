OI_PokemonShowboat_Deck_Room1_MapScripts::
	.byte 0

OI_PokemonShowboat_Deck_Room1_EventScript_GentlemanArthur:: @ 0x894d9eb
	trainerbattle_single TRAINER_OI_GENTLEMAN_ARTHUR, OI_PokemonShowboat_Deck_Room1_Text_WhichDoYouFindMore, OI_PokemonShowboat_Deck_Room1_Text_IMustSaluteYou
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_PokemonShowboat_Deck_Room1_EventScript_GentlemanArthur_1
	msgbox OI_PokemonShowboat_Deck_Room1_Text_PersonallyIPreferStrongAnd, MSGBOX_AUTOCLOSE
	end

OI_PokemonShowboat_Deck_Room1_EventScript_GentlemanArthur_1:: @ 0x894da13
	trainerbattle_rematch TRAINER_OI_GENTLEMAN_ARTHUR, OI_PokemonShowboat_Deck_Room1_Text_WhichDoYouFindMore, OI_PokemonShowboat_Deck_Room1_Text_IMustSaluteYou
	msgbox OI_PokemonShowboat_Deck_Room1_Text_PersonallyIPreferStrongAnd, MSGBOX_AUTOCLOSE
	end

OI_PokemonShowboat_Deck_Room1_EventScript_SailorMike:: @ 0x894daac
	trainerbattle_single TRAINER_OI_SAILOR_MIKE, OI_PokemonShowboat_Deck_Room1_Text_ILikeFeistyKidsLike, OI_PokemonShowboat_Deck_Room1_Text_ArghLostIt
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_PokemonShowboat_Deck_Room1_EventScript_SailorMike_1
	msgbox OI_PokemonShowboat_Deck_Room1_Text_SeaPokemonLiveInDeep, MSGBOX_AUTOCLOSE
	end

OI_PokemonShowboat_Deck_Room1_EventScript_SailorMike_1:: @ 0x894dad4
	trainerbattle_rematch TRAINER_OI_SAILOR_MIKE, OI_PokemonShowboat_Deck_Room1_Text_ILikeFeistyKidsLike, OI_PokemonShowboat_Deck_Room1_Text_ArghLostIt
	msgbox OI_PokemonShowboat_Deck_Room1_Text_SeaPokemonLiveInDeep, MSGBOX_AUTOCLOSE
	end

OI_PokemonShowboat_Deck_Room1_EventScript_ItemPpUp:: @ 0x894db60
	finditem ITEM_PP_UP
	end

OI_PokemonShowboat_Deck_Room1_Text_WhichDoYouFindMore:: @ 0x894da2b
	.string "Which do you find more worthy,\n"
	.string "a strong or a rare POKéMON?$"

OI_PokemonShowboat_Deck_Room1_Text_IMustSaluteYou:: @ 0x894da68
	.string "I must salute you!$"

OI_PokemonShowboat_Deck_Room1_Text_PersonallyIPreferStrongAnd:: @ 0x894da7d
	.string "Personally, I prefer strong and\n"
	.string "rare POKéMON.$"

OI_PokemonShowboat_Deck_Room1_Text_ILikeFeistyKidsLike:: @ 0x894daec
	.string "I like feisty kids like you!$"

OI_PokemonShowboat_Deck_Room1_Text_ArghLostIt:: @ 0x894db0b
	.string "Argh!\n"
	.string "Lost it!$"

OI_PokemonShowboat_Deck_Room1_Text_SeaPokemonLiveInDeep:: @ 0x894db1c
	.string "Sea POKéMON live in deep water.\n"
	.string "You’ll need a ROD to fish them up!$"
