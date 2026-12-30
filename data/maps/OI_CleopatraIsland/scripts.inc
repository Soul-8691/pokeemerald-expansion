OI_CleopatraIsland_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_CleopatraIsland_OnTransition
	.byte 0

OI_CleopatraIsland_OnTransition:: @ 0x885d70d
	setworldmapflag FLAG_WORLD_MAP_OI_CLEOPATRA_ISLAND
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	goto_if_eq VAR_TEMP_0, 18, OI_CleopatraIsland_EventScript_OI_CleopatraIsland_OnTransition_1
	goto_if_eq VAR_TEMP_0, 19, OI_CleopatraIsland_EventScript_OI_CleopatraIsland_OnTransition_2
	end

OI_CleopatraIsland_EventScript_OI_CleopatraIsland_OnTransition_1:: @ 0x887f864
	setescapewarp MAP_OI_ROUTE_R_1, 0, 255, 255
	end

OI_CleopatraIsland_EventScript_OI_CleopatraIsland_OnTransition_2:: @ 0x887f86e
	setescapewarp MAP_OI_ROUTE_R_1, 1, 255, 255
	end

OI_CleopatraIsland_EventScript_ItemHpUp:: @ 0x8a18bec
	finditem ITEM_HP_UP
	end

OI_CleopatraIsland_EventScript_ItemTm10:: @ 0x8a18cbc
	finditem ITEM_TM10
	end

OI_CleopatraIsland_EventScript_ItemTm48:: @ 0x8a18cc9
	finditem ITEM_TM48
	end

OI_CleopatraIsland_EventScript_PsychicAngelica:: @ 0x8a18cd6
	trainerbattle_single TRAINER_OI_PSYCHIC_ANGELICA, OI_CleopatraIsland_Text_WhatAreYouDoingHere, OI_CleopatraIsland_Text_JustLoafingAround
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_CleopatraIsland_EventScript_PsychicAngelica_1
	msgbox OI_CleopatraIsland_Text_IGetScaredWhenI, MSGBOX_AUTOCLOSE
	end

OI_CleopatraIsland_EventScript_PsychicAngelica_1:: @ 0x8a18cfe
	trainerbattle_rematch TRAINER_OI_PSYCHIC_ANGELICA, OI_CleopatraIsland_Text_WhatAreYouDoingHere, OI_CleopatraIsland_Text_JustLoafingAround
	msgbox OI_CleopatraIsland_Text_IGetScaredWhenI, MSGBOX_AUTOCLOSE
	end

OI_CleopatraIsland_EventScript_PsychicDerek:: @ 0x8a18da8
	trainerbattle_single TRAINER_OI_PSYCHIC_DEREK, OI_CleopatraIsland_Text_DoesPsychicPowerScareYou, OI_CleopatraIsland_Text_INeverForesawThis
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_CleopatraIsland_EventScript_PsychicDerek_1
	msgbox OI_CleopatraIsland_Text_PsychicPokemonFearOnlyGhosts, MSGBOX_AUTOCLOSE
	end

OI_CleopatraIsland_EventScript_PsychicDerek_1:: @ 0x8a18dd0
	trainerbattle_rematch TRAINER_OI_PSYCHIC_DEREK, OI_CleopatraIsland_Text_DoesPsychicPowerScareYou, OI_CleopatraIsland_Text_INeverForesawThis
	msgbox OI_CleopatraIsland_Text_PsychicPokemonFearOnlyGhosts, MSGBOX_AUTOCLOSE
	end

OI_CleopatraIsland_EventScript_Sign:: @ 0x8a18e4c
	msgbox OI_CleopatraIsland_Text_TrainerTipsTheSereneAura, MSGBOX_SIGN
	end

OI_CleopatraIsland_Text_WhatAreYouDoingHere:: @ 0x8a18d16
	.string "What are you doing here?$"

OI_CleopatraIsland_Text_JustLoafingAround:: @ 0x8a18d31
	.string "Just loafing around?$"

OI_CleopatraIsland_Text_IGetScaredWhenI:: @ 0x8a18d48
	.string "I get scared when I meet other\n"
	.string "people in person.\p"
	.string "Therefore I love the serenity of\n"
	.string "this island.$"

OI_CleopatraIsland_Text_DoesPsychicPowerScareYou:: @ 0x8a18de8
	.string "Does psychic power scare you?$"

OI_CleopatraIsland_Text_INeverForesawThis:: @ 0x8a18e08
	.string "I never foresaw this!$"

OI_CleopatraIsland_Text_PsychicPokemonFearOnlyGhosts:: @ 0x8a18e20
	.string "Psychic POKéMON fear only ghosts\n"
	.string "and bugs!$"

OI_CleopatraIsland_Text_TrainerTipsTheSereneAura:: @ 0x8a18e56
	.string "TRAINER TIPS\p"
	.string "The serene aura of CLEOPATRA\n"
	.string "ISLAND attracts psychic POKéMON.$"
