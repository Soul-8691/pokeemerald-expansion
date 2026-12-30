OI_SunburstIsland_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_SunburstIsland_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, OI_Common_OnResume2
	.byte 0

OI_SunburstIsland_PokemonCenter_1F_OnTransition:: @ 0x889deee
	setrespawn HEAL_LOCATION_OI_SUNBURST_ISLAND
	end

OI_SunburstIsland_PokemonCenter_1F_EventScript_OldWoman:: @ 0x889e11b
	msgbox OI_SunburstIsland_PokemonCenter_1F_Text_MySonFromMandarinIsland, MSGBOX_NPC
	end

OI_SunburstIsland_PokemonCenter_1F_EventScript_Youngster:: @ 0x894e27f
	msgbox OI_SunburstIsland_PokemonCenter_1F_Text_ImReadingAboutALegend, MSGBOX_NPC
	end

OI_SunburstIsland_PokemonCenter_1F_Text_MySonFromMandarinIsland:: @ 0x894e1fa
	.string "My son from MANDARIN ISLAND\n"
	.string "NORTH is really good at ROCK\l"
	.string "CLIMBING.\p"
	.string "There is nowhere to do that around\n"
	.string "MANDARIN ISLAND NORTH though.$"

OI_SunburstIsland_PokemonCenter_1F_Text_ImReadingAboutALegend:: @ 0x894e289
	.string "I’m reading about a legend called\n"
	.string "’THE CRYSTAL ONIX’.\p"
	.string "It’s a story about an ONIX that\n"
	.string "slowly evolved to resemble its\l"
	.string "environment.$"
