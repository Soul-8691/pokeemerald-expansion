OI_KumquatIsland_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_KumquatIsland_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, OI_Common_OnResume2
	.byte 0

OI_KumquatIsland_PokemonCenter_1F_EventScript_CooltrainerF:: @ 0x888dbce
	msgbox OI_KumquatIsland_PokemonCenter_1F_Text_ADoubleBattleRequiresDifferent, MSGBOX_NPC
	end

OI_KumquatIsland_PokemonCenter_1F_EventScript_CooltrainerM:: @ 0x888dc1b
	msgbox OI_KumquatIsland_PokemonCenter_1F_Text_TheGymBattleHereIs, MSGBOX_NPC
	end

OI_KumquatIsland_PokemonCenter_1F_OnTransition:: @ 0x8a24d1c
	setrespawn HEAL_LOCATION_OI_KUMQUAT_ISLAND
	end

OI_KumquatIsland_PokemonCenter_1F_Text_ADoubleBattleRequiresDifferent:: @ 0x888dbd8
	.string "A double battle requires different\n"
	.string "tactics than a regular battle.$"

OI_KumquatIsland_PokemonCenter_1F_Text_TheGymBattleHereIs:: @ 0x888dc25
	.string "The GYM battle here is a little\n"
	.string "different than others.\p"
	.string "Both trainers will battle with two\n"
	.string "POKéMON at the same time!$"
