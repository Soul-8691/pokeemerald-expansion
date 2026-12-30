OI_MandarinNorth_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_MandarinNorth_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, OI_Common_OnResume2
	.byte 0

OI_MandarinNorth_PokemonCenter_1F_OnTransition:: @ 0x8948e46
	setrespawn HEAL_LOCATION_OI_MANDARIN_NORTH
	end

OI_MandarinNorth_PokemonCenter_1F_EventScript_CrushGirl:: @ 0x8949544
	goto_if_le VAR_OI_STORYLINE, 20, OI_MandarinNorth_PokemonCenter_1F_EventScript_CrushGirl_1
	msgbox OI_MandarinNorth_PokemonCenter_1F_Text_ThisPokemonCenterIsA, MSGBOX_NPC
	end

OI_MandarinNorth_PokemonCenter_1F_EventScript_CrushGirl_1:: @ 0x8949559
	msgbox OI_MandarinNorth_PokemonCenter_1F_Text_SomeTrainersAreReallyHaving, MSGBOX_NPC
	end

OI_MandarinNorth_PokemonCenter_1F_EventScript_Man:: @ 0x8949633
	msgbox OI_MandarinNorth_PokemonCenter_1F_Text_TheLargeBuildingInThe, MSGBOX_NPC
	end

OI_MandarinNorth_PokemonCenter_1F_EventScript_Camper:: @ 0x89496c8
	msgbox OI_MandarinNorth_PokemonCenter_1F_Text_MandarinIslandNorthIsThe, MSGBOX_NPC
	end

OI_MandarinNorth_PokemonCenter_1F_Text_ThisPokemonCenterIsA:: @ 0x8949563
	.string "This POKéMON CENTER is a great\n"
	.string "place to escape from the business\l"
	.string "of the city.$"

OI_MandarinNorth_PokemonCenter_1F_Text_SomeTrainersAreReallyHaving:: @ 0x89495b3
	.string "Some trainers are really having\n"
	.string "problems letting their POKéMON\l"
	.string "obey them lately.\p"
	.string "OFFICER JENNY is really busy\n"
	.string "because of that.$"

OI_MandarinNorth_PokemonCenter_1F_Text_TheLargeBuildingInThe:: @ 0x894963d
	.string "The large building in the northern\n"
	.string "part of the city used to be a\l"
	.string "power plant.\p"
	.string "Nowadays it got obsolete, I don’t\n"
	.string "think it has any purpose.$"

OI_MandarinNorth_PokemonCenter_1F_Text_MandarinIslandNorthIsThe:: @ 0x89496d2
	.string "MANDARIN ISLAND NORTH is the\n"
	.string "biggest city around the ORANGE\l"
	.string "ARCHIPELAGO.$"
