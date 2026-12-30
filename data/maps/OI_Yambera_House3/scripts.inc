OI_Yambera_House3_MapScripts::
	.byte 0

OI_Yambera_House3_EventScript_BaldingMan:: @ 0x8846ce5
	msgbox OI_Yambera_House3_Text_PokemonOftenReflectTheirTrainers, MSGBOX_NPC
	end

OI_Yambera_House3_EventScript_Woman3:: @ 0x885d752
	msgbox OI_Yambera_House3_Text_HaveYouSeenRalphAnd, MSGBOX_NPC
	end

OI_Yambera_House3_Text_PokemonOftenReflectTheirTrainers:: @ 0x89803a0
	.string "POKéMON often reflect their\n"
	.string "trainers’ feelings.\p"
	.string "You know what they say, so trainer\n"
	.string "so POKéMON.$"

OI_Yambera_House3_Text_HaveYouSeenRalphAnd:: @ 0x8980723
	.string "Have you seen RALPH and EMILY?\p"
	.string "I think they’re secretly in love\n"
	.string "with each other.$"
