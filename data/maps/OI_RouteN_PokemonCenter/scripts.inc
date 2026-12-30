OI_RouteN_PokemonCenter_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, OI_Common_OnResume2
	.byte 0

OI_RouteN_PokemonCenter_EventScript_Picnicker:: @ 0x886c8eb
	msgbox OI_RouteN_PokemonCenter_Text_YoureNotSoFarFrom, MSGBOX_NPC
	end

OI_RouteN_PokemonCenter_EventScript_Archeologist:: @ 0x886c956
	msgbox OI_RouteN_PokemonCenter_Text_MandarinDesertIsOneOf, MSGBOX_NPC
	end

OI_RouteN_PokemonCenter_Text_YoureNotSoFarFrom:: @ 0x886c8f5
	.string "You’re not so far from TROVITA\n"
	.string "ISLAND at the moment.\p"
	.string "TROVITA’s gym leader RUDY is such\n"
	.string "a cutie.$"

OI_RouteN_PokemonCenter_Text_MandarinDesertIsOneOf:: @ 0x886c960
	.string "MANDARIN DESERT is one of the\n"
	.string "roughest areas of the ORANGE\l"
	.string "ARCHIPELAGO.\p"
	.string "Who knows what kind of artifacts\n"
	.string "could be buried under the sand.$"
