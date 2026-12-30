OI_ButwalIsland_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, OI_Common_OnResume2
	.byte 0

OI_ButwalIsland_PokemonCenter_1F_EventScript_BugCatcher:: @ 0x8a24004
	msgbox OI_ButwalIsland_PokemonCenter_1F_Text_PokemonLearnNewTechniquesAs, MSGBOX_NPC
	end

OI_ButwalIsland_PokemonCenter_1F_EventScript_Picnicker:: @ 0x8a2406b
	msgbox OI_ButwalIsland_PokemonCenter_1F_Text_ItIsTrueThatA, MSGBOX_NPC
	end

OI_ButwalIsland_PokemonCenter_1F_Text_PokemonLearnNewTechniquesAs:: @ 0x8a2400e
	.string "POKéMON learn new techniques as\n"
	.string "they grow.\p"
	.string "But some moves must be taught to\n"
	.string "them by people.$"

OI_ButwalIsland_PokemonCenter_1F_Text_ItIsTrueThatA:: @ 0x8a24075
	.string "It is true that a higher-level\n"
	.string "POKéMON will be more powerful…\p"
	.string "But, all POKéMON will have weak\n"
	.string "points against specific types.\p"
	.string "So, there appears to be no\n"
	.string "universally strong POKéMON.$"
