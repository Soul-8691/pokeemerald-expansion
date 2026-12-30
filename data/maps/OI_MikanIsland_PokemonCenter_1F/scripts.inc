OI_MikanIsland_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_MikanIsland_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, OI_Common_OnResume2
	.byte 0

OI_MikanIsland_PokemonCenter_1F_EventScript_CrushGirl:: @ 0x8947679
	msgbox OI_MikanIsland_PokemonCenter_1F_Text_ILostABattleAgainst, MSGBOX_NPC
	end

OI_MikanIsland_PokemonCenter_1F_EventScript_Picnicker:: @ 0x89476ea
	msgbox OI_MikanIsland_PokemonCenter_1F_Text_AccordingToSomePeopleThe, MSGBOX_NPC
	end

OI_MikanIsland_PokemonCenter_1F_EventScript_Rocker:: @ 0x8947778
	msgbox OI_MikanIsland_PokemonCenter_1F_Text_ILoveThePhoneCall, MSGBOX_NPC
	end

OI_MikanIsland_PokemonCenter_1F_OnTransition:: @ 0x89477d3
	setrespawn HEAL_LOCATION_OI_MIKAN_ISLAND
	end

OI_MikanIsland_PokemonCenter_1F_Text_ILostABattleAgainst:: @ 0x8947683
	.string "I lost a battle against CISSY in\n"
	.string "the MIKAN GYM.\p"
	.string "Now I’m looking for a good place\n"
	.string "to train my POKéMON.$"

OI_MikanIsland_PokemonCenter_1F_Text_AccordingToSomePeopleThe:: @ 0x89476f4
	.string "According to some people, the\n"
	.string "ORANGE LEAGUE is harder than the\l"
	.string "INDIGO LEAGUE in KANTO.\p"
	.string "I have no idea whether that is\n"
	.string "true or not.$"

OI_MikanIsland_PokemonCenter_1F_Text_ILoveThePhoneCall:: @ 0x8947782
	.string "I love the PHONE CALL function at\n"
	.string "every POKéMON CENTER’s PC.$"
