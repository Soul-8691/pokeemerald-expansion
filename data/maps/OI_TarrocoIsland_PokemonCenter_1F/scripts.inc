OI_TarrocoIsland_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_TarrocoIsland_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, OI_Common_OnResume2
	.byte 0

OI_TarrocoIsland_PokemonCenter_1F_OnTransition:: @ 0x8a38bec
	setrespawn HEAL_LOCATION_OI_TARROCO_ISLAND
	end

OI_TarrocoIsland_PokemonCenter_1F_EventScript_FatMan:: @ 0x8a390b7
	msgbox OI_TarrocoIsland_PokemonCenter_1F_Text_ImHappyOfficerJennyGot, MSGBOX_NPC
	end

OI_TarrocoIsland_PokemonCenter_1F_EventScript_Lass:: @ 0x8a39105
	msgbox OI_TarrocoIsland_PokemonCenter_1F_Text_TarrocoIslandIsProbablyThe, MSGBOX_NPC
	end

OI_TarrocoIsland_PokemonCenter_1F_Text_ImHappyOfficerJennyGot:: @ 0x8a390c1
	.string "I’m happy OFFICER JENNY got rid of\n"
	.string "all those poachers around here.$"

OI_TarrocoIsland_PokemonCenter_1F_Text_TarrocoIslandIsProbablyThe:: @ 0x8a3910f
	.string "TARROCO ISLAND is probably the\n"
	.string "most futile island of the ORANGE\l"
	.string "ARCHIPELAGO.\p"
	.string "There is barely anything of\n"
	.string "interest for a POKéMON trainer.$"
