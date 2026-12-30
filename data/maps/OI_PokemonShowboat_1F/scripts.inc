OI_PokemonShowboat_1F_MapScripts::
	.byte 0

OI_PokemonShowboat_1F_EventScript_LittleBoy:: @ 0x894d3fc
	msgbox OI_PokemonShowboat_1F_Text_HaveYouVisitedTheTheater, MSGBOX_NPC
	end

OI_PokemonShowboat_1F_EventScript_Sailor:: @ 0x894d430
	msgbox OI_PokemonShowboat_1F_Text_PeopleInTheCabinsAre, MSGBOX_NPC
	end

OI_PokemonShowboat_1F_EventScript_Woman3:: @ 0x894d4a5
	msgbox OI_PokemonShowboat_1F_Text_ImLookingForTheTheater, MSGBOX_NPC
	end

OI_PokemonShowboat_1F_Text_HaveYouVisitedTheTheater:: @ 0x894d406
	.string "Have you visited the theater\n"
	.string "downstairs?$"

OI_PokemonShowboat_1F_Text_PeopleInTheCabinsAre:: @ 0x894d43a
	.string "People in the cabins are mostly\n"
	.string "old men and sailors.\p"
	.string "They either work here, or travel\n"
	.string "by using this ship.$"

OI_PokemonShowboat_1F_Text_ImLookingForTheTheater:: @ 0x894d4af
	.string "I’m looking for the theater that\n"
	.string "should be on this ship.\p"
	.string "There is nothing like that to be\n"
	.string "found upstairs.$"
