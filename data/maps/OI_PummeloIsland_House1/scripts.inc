OI_PummeloIsland_House1_MapScripts::
	.byte 0

OI_PummeloIsland_House1_EventScript_FatMan:: @ 0x8a31228
	msgbox OI_PummeloIsland_House1_Text_WellWhatBringsYouTo, MSGBOX_NPC
	end

OI_PummeloIsland_House1_EventScript_LittleGirl:: @ 0x8a36b70
	msgbox OI_PummeloIsland_House1_Text_MyUncleIsSoEasy, MSGBOX_NPC
	end

OI_PummeloIsland_House1_Text_WellWhatBringsYouTo:: @ 0x8a36adf
	.string "Well, what brings you to our\n"
	.string "beautiful PUMMELO ISLAND?\p"
	.string "...\n"
	.string "...\p"
	.string "The beautiful beaches and the warm\n"
	.string "and cozy climate?\p"
	.string "Well, did I misjudge you...$"

OI_PummeloIsland_House1_Text_MyUncleIsSoEasy:: @ 0x8a36b7a
	.string "My uncle is so easy to fool...$"
