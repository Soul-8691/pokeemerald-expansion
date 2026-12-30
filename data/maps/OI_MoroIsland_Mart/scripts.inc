OI_MoroIsland_Mart_MapScripts::
	.byte 0

OI_MoroIsland_Mart_EventScript_Beauty:: @ 0x895ce3a
	msgbox OI_MoroIsland_Mart_Text_DontTheyHaveXSpeed, MSGBOX_NPC
	end

OI_MoroIsland_Mart_EventScript_BugCatcher:: @ 0x89676dc
	msgbox OI_MoroIsland_Mart_Text_ItNeverHurtsToHave, MSGBOX_NPC
	end

OI_MoroIsland_Mart_Text_DontTheyHaveXSpeed:: @ 0x89724d1
	.string "Don’t they have X SPEED?\p"
	.string "I like it because it raises the\n"
	.string "SPEED stat in battle.$"

OI_MoroIsland_Mart_Text_ItNeverHurtsToHave:: @ 0x8972521
	.string "It never hurts to have extra items.\n"
	.string "You never know what might happen.$"
