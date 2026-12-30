OI_MoroIsland_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_MoroIsland_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, OI_Common_OnResume2
	.byte 0

OI_MoroIsland_PokemonCenter_1F_OnTransition:: @ 0x895ce27
	setrespawn HEAL_LOCATION_OI_MORO_ISLAND
	end

OI_MoroIsland_PokemonCenter_1F_EventScript_CrushGirl:: @ 0x89676e5
	msgbox OI_MoroIsland_PokemonCenter_1F_Text_PokemonCanStillLearnTechniques, MSGBOX_NPC
	end

OI_MoroIsland_PokemonCenter_1F_EventScript_Youngster:: @ 0x89676ee
	msgbox OI_MoroIsland_PokemonCenter_1F_Text_ICameToMoroIsland, MSGBOX_NPC
	end

OI_MoroIsland_PokemonCenter_1F_Text_PokemonCanStillLearnTechniques:: @ 0x8972568
	.string "POKéMON can still learn techniques\n"
	.string "after canceling evolution.\p"
	.string "Evolution can wait until new moves\n"
	.string "have been learned.$"

OI_MoroIsland_PokemonCenter_1F_Text_ICameToMoroIsland:: @ 0x89725dd
	.string "I came to MORO ISLAND for a GYM\n"
	.string "battle, but the only place of\l"
	.string "interest here is MORO MUSEUM!$"
