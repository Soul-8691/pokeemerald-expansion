OI_TangeloIsland_House3_MapScripts::
	.byte 0

OI_TangeloIsland_House3_EventScript_Woman3:: @ 0x889c0d8
	goto_if_set FLAG_OI_LAPRAS_IN_THE_POOL, OI_TangeloIsland_House3_EventScript_Woman3_1
	msgbox OI_TangeloIsland_House3_Text_TheLifeHereIsGreat, MSGBOX_NPC
	end

OI_TangeloIsland_House3_EventScript_Woman3_1:: @ 0x889c0eb
	msgbox OI_TangeloIsland_House3_Text_TrainersWhoWantToChallenge, MSGBOX_NPC
	end

OI_TangeloIsland_House3_Text_TheLifeHereIsGreat:: @ 0x889c0f5
	.string "The life here is great!$"

OI_TangeloIsland_House3_Text_TrainersWhoWantToChallenge:: @ 0x889c10f
	.string "Trainers who want to challenge the\n"
	.string "ORANGE LEAGUE often start their\l"
	.string "journey on TANGELO ISLAND.$"
