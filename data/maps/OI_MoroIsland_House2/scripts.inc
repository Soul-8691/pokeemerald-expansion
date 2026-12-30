OI_MoroIsland_House2_MapScripts::
	.byte 0

OI_MoroIsland_House2_EventScript_OldMan1:: @ 0x894e902
	msgbox OI_MoroIsland_House2_Text_DidYouKnowYouCan, MSGBOX_NPC
	end

OI_MoroIsland_House2_EventScript_OldWoman:: @ 0x8956b24
	msgbox OI_MoroIsland_House2_Text_OnceAnHmIsLearned, MSGBOX_NPC
	end

OI_MoroIsland_House2_Text_DidYouKnowYouCan:: @ 0x897244a
	.string "Did you know you can use an HM for\n"
	.string "an unlimited amount of times?$"

OI_MoroIsland_House2_Text_OnceAnHmIsLearned:: @ 0x897248c
	.string "Once an HM is learned, it’s very\n"
	.string "difficult for a POKéMON to forget.$"
