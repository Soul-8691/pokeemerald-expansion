OI_PokemonShowboat_1F_Room4_MapScripts::
	.byte 0

OI_PokemonShowboat_1F_Room4_EventScript_SailorDarian:: @ 0x894d865
	trainerbattle_single TRAINER_OI_SAILOR_DARIAN, OI_PokemonShowboat_1F_Room4_Text_MateyYoureWalkingThePlank, OI_PokemonShowboat_1F_Room4_Text_ArghBeatenByAKid
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_PokemonShowboat_1F_Room4_EventScript_SailorDarian_1
	msgbox OI_PokemonShowboat_1F_Room4_Text_WhenWereOutAtSea, MSGBOX_AUTOCLOSE
	end

OI_PokemonShowboat_1F_Room4_EventScript_SailorDarian_1:: @ 0x894d88d
	trainerbattle_rematch TRAINER_OI_SAILOR_DARIAN, OI_PokemonShowboat_1F_Room4_Text_MateyYoureWalkingThePlank, OI_PokemonShowboat_1F_Room4_Text_ArghBeatenByAKid
	msgbox OI_PokemonShowboat_1F_Room4_Text_WhenWereOutAtSea, MSGBOX_AUTOCLOSE
	end

OI_PokemonShowboat_1F_Room4_Text_MateyYoureWalkingThePlank:: @ 0x894d8a5
	.string "Matey, you’re walking the plank if\n"
	.string "you lose!$"

OI_PokemonShowboat_1F_Room4_Text_ArghBeatenByAKid:: @ 0x894d8d4
	.string "Argh!\n"
	.string "Beaten by a kid!$"

OI_PokemonShowboat_1F_Room4_Text_WhenWereOutAtSea:: @ 0x894d8ed
	.string "When we’re out at sea, jellyfish\n"
	.string "POKéMON sometimes drift by.$"
