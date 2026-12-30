OI_HamlinIsland_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_HamlinIsland_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, OI_Common_OnResume2
	.byte 0

OI_HamlinIsland_PokemonCenter_1F_OnTransition:: @ 0x8a3a07b
	setrespawn HEAL_LOCATION_OI_HAMLIN_ISLAND
	end

OI_HamlinIsland_PokemonCenter_1F_EventScript_Youngster:: @ 0x8a3b291
	msgbox OI_HamlinIsland_PokemonCenter_1F_Text_ImHappyThePokemonCenter, MSGBOX_NPC
	end

OI_HamlinIsland_PokemonCenter_1F_Text_ImHappyThePokemonCenter:: @ 0x8a3b29b
	.string "I’m happy the POKéMON CENTER is\n"
	.string "open again!\p"
	.string "Due to safety precautions, it was\n"
	.string "closed until the ELECTRODE where\l"
	.string "removed from the island.$"
