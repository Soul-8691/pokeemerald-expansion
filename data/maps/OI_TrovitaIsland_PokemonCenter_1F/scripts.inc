OI_TrovitaIsland_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_TrovitaIsland_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, OI_Common_OnResume2
	.byte 0

OI_TrovitaIsland_PokemonCenter_1F_EventScript_CooltrainerF:: @ 0x89b0036
	msgbox OI_TrovitaIsland_PokemonCenter_1F_Text_RudyIsOneOfThe, MSGBOX_NPC
	end

OI_TrovitaIsland_PokemonCenter_1F_OnTransition:: @ 0x89b01b2
	setrespawn HEAL_LOCATION_OI_TROVITA_ISLAND
	end

OI_TrovitaIsland_PokemonCenter_1F_EventScript_CooltrainerM:: @ 0x89b051c
	msgbox OI_TrovitaIsland_PokemonCenter_1F_Text_PokemonGrowthRatesDifferFrom, MSGBOX_NPC
	end

OI_TrovitaIsland_PokemonCenter_1F_Text_RudyIsOneOfThe:: @ 0x89b0040
	.string "RUDY is one of the coolest GYM\n"
	.string "LEADERS around!\p"
	.string "I heard he will challenge trainers\n"
	.string "on top of a large cliff!$"

OI_TrovitaIsland_PokemonCenter_1F_Text_PokemonGrowthRatesDifferFrom:: @ 0x89b0526
	.string "POKéMON growth rates differ from\n"
	.string "species to species.$"
