OI_ShamoutiIsland_House2_MapScripts::
	.byte 0

OI_ShamoutiIsland_House2_EventScript_Beauty:: @ 0x8a2937a
	msgbox OI_ShamoutiIsland_House2_Text_ILoveToListenTo, MSGBOX_NPC
	end

OI_ShamoutiIsland_House2_EventScript_OldMan2:: @ 0x8a29862
	msgbox OI_ShamoutiIsland_House2_Text_HaveYouVisitedTheShamouti, MSGBOX_NPC
	end

OI_ShamoutiIsland_House2_Text_ILoveToListenTo:: @ 0x8a2982d
	.string "I love to listen to stories told\n"
	.string "by my grandfather!$"

OI_ShamoutiIsland_House2_Text_HaveYouVisitedTheShamouti:: @ 0x8a2986c
	.string "Have you visited the SHAMOUTI\n"
	.string "SHRINE at the southern part of\l"
	.string "SHAMOUTI ISLAND?\p"
	.string "Legend says that the CHOSEN ONE\n"
	.string "will place three treasures on it\l"
	.string "to fulfill a prophecy.$"
