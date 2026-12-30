OI_Yambera_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_Yambera_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, OI_Common_OnResume2
	.byte 0

OI_Yambera_PokemonCenter_1F_OnTransition:: @ 0x880075f
	setrespawn HEAL_LOCATION_OI_YAMBERA
	end

OI_Yambera_PokemonCenter_1F_EventScript_Gentleman:: @ 0x885d740
	msgbox OI_Yambera_PokemonCenter_1F_Text_DidYouKnowSomePokemon, MSGBOX_NPC
	end

OI_Yambera_PokemonCenter_1F_EventScript_Picnicker:: @ 0x885d749
	msgbox OI_Yambera_PokemonCenter_1F_Text_InASandstormOnlyA, MSGBOX_NPC
	end

OI_Yambera_PokemonCenter_1F_Text_DidYouKnowSomePokemon:: @ 0x89804e3
	.string "Did you know some POKéMON only\n"
	.string "appear as male?\p"
	.string "On the other hand some POKéMON\n"
	.string "only appear as female.$"

OI_Yambera_PokemonCenter_1F_Text_InASandstormOnlyA:: @ 0x89806a8
	.string "In a SANDSTORM only a few types of\n"
	.string "POKéMON are unaffected.\p"
	.string "Ground type POKéMON are definitely\n"
	.string "among the unaffected types.$"
