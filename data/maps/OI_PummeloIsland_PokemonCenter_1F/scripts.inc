OI_PummeloIsland_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_PummeloIsland_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, OI_Common_OnResume2
	.byte 0

OI_PummeloIsland_PokemonCenter_1F_OnTransition:: @ 0x8a29b1a
	setrespawn HEAL_LOCATION_OI_PUMMELO_ISLAND
	end

OI_PummeloIsland_PokemonCenter_1F_EventScript_CooltrainerF:: @ 0x8a31216
	msgbox OI_PummeloIsland_PokemonCenter_1F_Text_ThisPokemonCenterIsThe, MSGBOX_NPC
	end

OI_PummeloIsland_PokemonCenter_1F_EventScript_CooltrainerM:: @ 0x8a3121f
	msgbox OI_PummeloIsland_PokemonCenter_1F_Text_IWantToDoSome, MSGBOX_NPC
	end

OI_PummeloIsland_PokemonCenter_1F_Text_ThisPokemonCenterIsThe:: @ 0x8a369e4
	.string "This POKéMON CENTER is the last\n"
	.string "chance to heal your POKéMON before\l"
	.string "challenging CHAMPION DRAKE.$"

OI_PummeloIsland_PokemonCenter_1F_Text_IWantToDoSome:: @ 0x8a36a44
	.string "I want to do some more training on\n"
	.string "a short notice.\p"
	.string "HAMLIN ISLAND is probably where I\n"
	.string "should go to next.\p"
	.string "There are some pretty strong\n"
	.string "trainers on the way.$"
