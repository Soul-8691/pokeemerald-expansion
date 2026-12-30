OI_AscorbiaIsland_House3_MapScripts::
	.byte 0

OI_AscorbiaIsland_House3_EventScript_WorkerF:: @ 0x8a2115c
	goto_if_ge VAR_OI_ASCORBIA_ISLAND, 2, OI_AscorbiaIsland_House3_EventScript_WorkerF_1
	msgbox OI_AscorbiaIsland_House3_Text_WhatTeamWartortleHasBeen, MSGBOX_NPC
	end

OI_AscorbiaIsland_House3_EventScript_WorkerF_1:: @ 0x8a21171
	msgbox OI_AscorbiaIsland_House3_Text_IFeelSoSafeOn, MSGBOX_NPC
	end

OI_AscorbiaIsland_House3_Text_WhatTeamWartortleHasBeen:: @ 0x8a2117b
	.string "What!? TEAM WARTORTLE has been\n"
	.string "kidnapped?\p"
	.string "What do I do, when my house is on\n"
	.string "fire!?\p"
	.string "This problem has to be solved as\n"
	.string "quickly as possible.$"

OI_AscorbiaIsland_House3_Text_IFeelSoSafeOn:: @ 0x8a21206
	.string "I feel so safe on ASCORBIA ISLAND,\n"
	.string "knowing that TEAM WARTORTLE is\l"
	.string "always around to rescue!$"
