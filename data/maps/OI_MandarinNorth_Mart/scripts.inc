OI_MandarinNorth_Mart_MapScripts::
	.byte 0

OI_MandarinNorth_Mart_EventScript_CooltrainerF:: @ 0x8949479
	msgbox OI_MandarinNorth_Mart_Text_ImLookingForAnItem, MSGBOX_NPC
	end

OI_MandarinNorth_Mart_EventScript_Woman3:: @ 0x89494d8
	msgbox OI_MandarinNorth_Mart_Text_ThisIsJustARegular, MSGBOX_NPC
	end

OI_MandarinNorth_Mart_Text_ImLookingForAnItem:: @ 0x8949483
	.string "I’m looking for an item called X\n"
	.string "ATTACK.\p"
	.string "Apparently they don’t sell it\n"
	.string "around here.$"

OI_MandarinNorth_Mart_Text_ThisIsJustARegular:: @ 0x89494e2
	.string "This is just a regular POKéMON\n"
	.string "MART.\p"
	.string "I heard there is a bigger\n"
	.string "department store in TROVITOPOLIS.$"
