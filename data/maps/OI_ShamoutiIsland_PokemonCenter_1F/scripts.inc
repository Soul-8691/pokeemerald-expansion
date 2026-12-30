OI_ShamoutiIsland_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_ShamoutiIsland_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, OI_Common_OnResume2
	.byte 0

OI_ShamoutiIsland_PokemonCenter_1F_EventScript_Lass:: @ 0x89a8e4c
	lock
	faceplayer
	msgbox OI_ShamoutiIsland_PokemonCenter_1F_Text_ImReadingABookAbout, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, OI_ShamoutiIsland_PokemonCenter_1F_EventScript_Lass_1
	msgbox OI_ShamoutiIsland_PokemonCenter_1F_Text_ObjectionableYouClearlyHaveNo, MSGBOX_AUTOCLOSE
	release
	end

OI_ShamoutiIsland_PokemonCenter_1F_EventScript_Lass_1:: @ 0x89a8e6c
	msgbox OI_ShamoutiIsland_PokemonCenter_1F_Text_EveryYearShamoutiIslandHolds, MSGBOX_AUTOCLOSE
	release
	end

OI_ShamoutiIsland_PokemonCenter_1F_OnTransition:: @ 0x8a183ac
	setrespawn HEAL_LOCATION_OI_SHAMOUTI_ISLAND
	end

OI_ShamoutiIsland_PokemonCenter_1F_EventScript_Camper:: @ 0x8a29913
	msgbox OI_ShamoutiIsland_PokemonCenter_1F_Text_DoYouKnowTheIslands, MSGBOX_NPC
	end

OI_ShamoutiIsland_PokemonCenter_1F_Text_ImReadingABookAbout:: @ 0x89a8e77
	.string "I’m reading a book about the\n"
	.string "annual LEGEND FESTIVAL.\p"
	.string "Want to know its content?$"

OI_ShamoutiIsland_PokemonCenter_1F_Text_ObjectionableYouClearlyHaveNo:: @ 0x89a8ec9
	.string "Objectionable!\p"
	.string "You clearly have no historical\n"
	.string "awareness.$"

OI_ShamoutiIsland_PokemonCenter_1F_Text_EveryYearShamoutiIslandHolds:: @ 0x89a8f04
	.string "’Every year, SHAMOUTI ISLAND\n"
	.string "holds the annual LEGEND FESTIVAL.\p"
	.string "For centuries, locals have\n"
	.string "performed a ceremony honoring the\l"
	.string "prophesied CHOSEN ONE.\p"
	.string "The CHOSEN ONE would tame the\n"
	.string "birds of legend should they\l"
	.string "release their might on the world.’$"

OI_ShamoutiIsland_PokemonCenter_1F_Text_DoYouKnowTheIslands:: @ 0x8a2991d
	.string "Do you know the islands south of\n"
	.string "SHAMOUTI ISLAND?\p"
	.string "I heard they’re off limits unless\n"
	.string "you’re a strong POKéMON trainer.$"
