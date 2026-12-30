OI_MandarinSouth_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_MandarinSouth_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, OI_Common_OnResume2
	.byte 0

OI_MandarinSouth_PokemonCenter_1F_OnTransition:: @ 0x8838ff0
	setrespawn HEAL_LOCATION_OI_MANDARIN_SOUTH
	end

OI_MandarinSouth_PokemonCenter_1F_EventScript_FatMan:: @ 0x897e2d2
	msgbox OI_MandarinSouth_PokemonCenter_1F_Text_ManyPokemonLiveOnlyIn, MSGBOX_NPC
	end

OI_MandarinSouth_PokemonCenter_1F_EventScript_CrushGirl:: @ 0x897e351
	msgbox OI_MandarinSouth_PokemonCenter_1F_Text_DidYouKnowThatMandarin, MSGBOX_NPC
	end

OI_MandarinSouth_PokemonCenter_1F_Text_ManyPokemonLiveOnlyIn:: @ 0x897e2dc
	.string "Many POKéMON live only in forests \n"
	.string "and caves.\p"
	.string "You need to be persistent and look\n"
	.string "everywhere to get different kinds.$"

OI_MandarinSouth_PokemonCenter_1F_Text_DidYouKnowThatMandarin:: @ 0x897e35b
	.string "Did you know that MANDARIN ISLAND\n"
	.string "SOUTH is the biggest island in the\l"
	.string "ORANGE ARCHIPELAGO?\p"
	.string "It also contains the only land\n"
	.string "route around the region.$"
