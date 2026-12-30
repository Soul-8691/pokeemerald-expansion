OI_TangeloIsland_House1_MapScripts::
	.byte 0

OI_TangeloIsland_House1_EventScript_LittleBoy:: @ 0x889bfd6
	msgbox OI_TangeloIsland_House1_Text_MyDadWorksAsA, MSGBOX_NPC
	end

OI_TangeloIsland_House1_EventScript_BaldingMan:: @ 0x889c01e
	msgbox OI_TangeloIsland_House1_Text_BeingAGuideForThe, MSGBOX_NPC
	end

OI_TangeloIsland_House1_Text_MyDadWorksAsA:: @ 0x889bfe0
	.string "My dad works as a guide for the\n"
	.string "elderly in the POKéMON PARK.$"

OI_TangeloIsland_House1_Text_BeingAGuideForThe:: @ 0x889c028
	.string "Being a guide for the elderly is\n"
	.string "big business here!$"
