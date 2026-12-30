OI_PokemonShowboat_1F_Room2_MapScripts::
	.byte 0

OI_PokemonShowboat_1F_Room2_EventScript_LittleGirl:: @ 0x894d5cb
	msgbox OI_PokemonShowboat_1F_Room2_Text_GrandpaOftenTakesARide, MSGBOX_NPC
	end

OI_PokemonShowboat_1F_Room2_EventScript_Gentleman:: @ 0x894d642
	msgbox OI_PokemonShowboat_1F_Room2_Text_LaprasIsTheOnlyKnown, MSGBOX_NPC
	end

OI_PokemonShowboat_1F_Room2_Text_GrandpaOftenTakesARide:: @ 0x894d5d5
	.string "Grandpa often takes a ride on the\n"
	.string "back of his BLASTOISE.\p"
	.string "Sometimes, I may ride on\n"
	.string "BLASTOISE’s back as well.$"

OI_PokemonShowboat_1F_Room2_Text_LaprasIsTheOnlyKnown:: @ 0x894d64c
	.string "LAPRAS is the only known POKéMON\n"
	.string "that learns SURF by leveling up.\p"
	.string "Several other POKéMON can learn it\n"
	.string "as well, by using a HM on them.$"
