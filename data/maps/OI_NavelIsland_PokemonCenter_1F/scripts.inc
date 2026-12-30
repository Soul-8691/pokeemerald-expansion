OI_NavelIsland_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_NavelIsland_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, OI_Common_OnResume2
	.byte 0

OI_NavelIsland_PokemonCenter_1F_OnTransition:: @ 0x8966c91
	setrespawn HEAL_LOCATION_OI_NAVEL_ISLAND
	end

OI_NavelIsland_PokemonCenter_1F_EventScript_CooltrainerF:: @ 0x8967065
	msgbox OI_NavelIsland_PokemonCenter_1F_Text_PfewIWasExhaustedWhen, MSGBOX_NPC
	end

OI_NavelIsland_PokemonCenter_1F_EventScript_CooltrainerM:: @ 0x89670de
	msgbox OI_NavelIsland_PokemonCenter_1F_Text_EvenIfTheyAreThe, MSGBOX_NPC
	end

OI_NavelIsland_PokemonCenter_1F_Text_PfewIWasExhaustedWhen:: @ 0x896706f
	.string "Pfew...\n"
	.string "...\p"
	.string "I was exhausted when I reached the\n"
	.string "top of NAVEL MOUNTAIN.\p"
	.string "I did not stand a chance against\n"
	.string "DANNY!$"

OI_NavelIsland_PokemonCenter_1F_Text_EvenIfTheyAreThe:: @ 0x89670e8
	.string "Even if they are the same level,\n"
	.string "POKéMON can have very different\l"
	.string "stats and abilities.\p"
	.string "A POKéMON raised by a TRAINER is\n"
	.string "stronger than one in the wild.$"
