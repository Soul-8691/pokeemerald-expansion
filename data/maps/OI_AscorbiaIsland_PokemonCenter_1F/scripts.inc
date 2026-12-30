OI_AscorbiaIsland_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_AscorbiaIsland_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, OI_Common_OnResume2
	.byte 0

OI_AscorbiaIsland_PokemonCenter_1F_OnTransition:: @ 0x8a1b190
	setrespawn HEAL_LOCATION_OI_ASCORBIA_ISLAND
	end

OI_AscorbiaIsland_PokemonCenter_1F_EventScript_OldWoman:: @ 0x8a20f2b
	msgbox OI_AscorbiaIsland_PokemonCenter_1F_Text_ImAHugeFanOf, MSGBOX_NPC
	end

OI_AscorbiaIsland_PokemonCenter_1F_EventScript_Youngster:: @ 0x8a20faa
	msgbox OI_AscorbiaIsland_PokemonCenter_1F_Text_AreYouLookingForA, MSGBOX_NPC
	end

OI_AscorbiaIsland_PokemonCenter_1F_Text_ImAHugeFanOf:: @ 0x8a20f35
	.string "I’m a huge fan of the LEGEND\n"
	.string "FESTIVAL on SHAMOUTI ISLAND.\p"
	.string "It’s the biggest festivity around\n"
	.string "the ORANGE ARCHIPELAGO.$"

OI_AscorbiaIsland_PokemonCenter_1F_Text_AreYouLookingForA:: @ 0x8a20fb4
	.string "Are you looking for a POKéMON GYM\n"
	.string "on ASCORBIA ISLAND?\p"
	.string "Well, I have some bad news for\n"
	.string "you. There isn’t.\p"
	.string "The nearest POKéMON GYM is on\n"
	.string "KUMQUAT ISLAND towards the west.$"
