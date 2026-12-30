OI_PokemonShowboat_1F_Room3_MapScripts::
	.byte 0

OI_PokemonShowboat_1F_Room3_EventScript_GentlemanGerwyn:: @ 0x894d6d2
	trainerbattle_single TRAINER_OI_GENTLEMAN_GERWYN, OI_PokemonShowboat_1F_Room3_Text_IAmButASolitary, OI_PokemonShowboat_1F_Room3_Text_MyMyFriends
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_PokemonShowboat_1F_Room3_EventScript_GentlemanGerwyn_1
	msgbox OI_PokemonShowboat_1F_Room3_Text_YouShouldBeNiceTo, MSGBOX_AUTOCLOSE
	end

OI_PokemonShowboat_1F_Room3_EventScript_GentlemanGerwyn_1:: @ 0x894d6fa
	trainerbattle_rematch TRAINER_OI_GENTLEMAN_GERWYN, OI_PokemonShowboat_1F_Room3_Text_IAmButASolitary, OI_PokemonShowboat_1F_Room3_Text_MyMyFriends
	msgbox OI_PokemonShowboat_1F_Room3_Text_YouShouldBeNiceTo, MSGBOX_AUTOCLOSE
	end

OI_PokemonShowboat_1F_Room3_Text_IAmButASolitary:: @ 0x894d712
	.string "I am but a solitary traveler…\p"
	.string "My sole companions and friends are\n"
	.string "POKéMON I caught on my journeys…$"

OI_PokemonShowboat_1F_Room3_Text_MyMyFriends:: @ 0x894d776
	.string "My, my friends…$"

OI_PokemonShowboat_1F_Room3_Text_YouShouldBeNiceTo:: @ 0x894d788
	.string "You should be nice to friends!$"
