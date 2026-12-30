OI_MandarinSouth_Restaurant_MapScripts::
	.byte 0

OI_MandarinSouth_Restaurant_EventScript_BlackBelt:: @ 0x897df1e
	msgbox OI_MandarinSouth_Restaurant_Text_ImTakingMyTimeTo, MSGBOX_NPC
	end

OI_MandarinSouth_Restaurant_EventScript_Chef:: @ 0x897df9f
	msgbox OI_MandarinSouth_Restaurant_Text_HiWelcomeToOurSmall, MSGBOX_NPC
	end

OI_MandarinSouth_Restaurant_EventScript_FatMan:: @ 0x897dfcf
	msgbox OI_MandarinSouth_Restaurant_Text_MunchPrimaOccasionallyEatsHere, MSGBOX_NPC
	end

OI_MandarinSouth_Restaurant_EventScript_WorkerM:: @ 0x897e01e
	msgbox OI_MandarinSouth_Restaurant_Text_YoureTakingTheOrangeLeague, MSGBOX_NPC
	end

OI_MandarinSouth_Restaurant_EventScript_Woman2:: @ 0x897e069
	msgbox OI_MandarinSouth_Restaurant_Text_WereVeryBusyAtThe, MSGBOX_NPC
	end

OI_MandarinSouth_Restaurant_Text_ImTakingMyTimeTo:: @ 0x897df28
	.string "I’m taking my time to take a nice\n"
	.string "rest at this restaurant.\p"
	.string "After that I’ll have renewed\n"
	.string "energy to catch more POKéMON!$"

OI_MandarinSouth_Restaurant_Text_HiWelcomeToOurSmall:: @ 0x897dfa9
	.string "Hi!\p"
	.string "Welcome to our small restaurant.$"

OI_MandarinSouth_Restaurant_Text_MunchPrimaOccasionallyEatsHere:: @ 0x897dfd9
	.string "Munch…\p"
	.string "PRIMA occasionally eats here, it’s\n"
	.string "her favourite restaurant.$"

OI_MandarinSouth_Restaurant_Text_YoureTakingTheOrangeLeague:: @ 0x897e028
	.string "You’re taking the ORANGE LEAGUE\n"
	.string "challenge?\p"
	.string "That sounds amusing.$"

OI_MandarinSouth_Restaurant_Text_WereVeryBusyAtThe:: @ 0x897eb80
	.string "We’re very busy at the moment.$"
