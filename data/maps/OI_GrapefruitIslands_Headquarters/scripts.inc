OI_GrapefruitIslands_Headquarters_MapScripts::
	.byte 0

OI_GrapefruitIslands_Headquarters_EventScript_Man2:: @ 0x896e35d
	goto_if_le VAR_OI_GRAPEFRUIT_ISLANDS, 1, OI_GrapefruitIslands_Headquarters_EventScript_Man2_1
	goto_if_eq VAR_OI_GRAPEFRUIT_ISLANDS, 2, OI_GrapefruitIslands_Headquarters_EventScript_Man2_2
	goto_if_ge VAR_OI_GRAPEFRUIT_ISLANDS, 3, OI_GrapefruitIslands_Headquarters_EventScript_Man2_3
	end

OI_GrapefruitIslands_Headquarters_EventScript_Man2_1:: @ 0x896e380
	msgbox OI_GrapefruitIslands_Headquarters_Text_WhoWouldWantToSteal, MSGBOX_NPC
	end

OI_GrapefruitIslands_Headquarters_EventScript_Man2_2:: @ 0x896e38a
	msgbox OI_GrapefruitIslands_Headquarters_Text_WeHaveToStopThat3, MSGBOX_NPC
	end

OI_GrapefruitIslands_Headquarters_EventScript_Man2_3:: @ 0x896e394
	msgbox OI_GrapefruitIslands_Headquarters_Text_FromThisHeadquartersWeCan, MSGBOX_NPC
	end

OI_GrapefruitIslands_Headquarters_EventScript_Man:: @ 0x896e4a1
	goto_if_le VAR_OI_GRAPEFRUIT_ISLANDS, 1, OI_GrapefruitIslands_Headquarters_EventScript_Man_1
	goto_if_eq VAR_OI_GRAPEFRUIT_ISLANDS, 2, OI_GrapefruitIslands_Headquarters_EventScript_Man_2
	goto_if_ge VAR_OI_GRAPEFRUIT_ISLANDS, 3, OI_GrapefruitIslands_Headquarters_EventScript_Man_3
	end

OI_GrapefruitIslands_Headquarters_EventScript_Man_1:: @ 0x896e4c4
	msgbox OI_GrapefruitIslands_Headquarters_Text_FromThisHeadquartersWeAttempt, MSGBOX_NPC
	end

OI_GrapefruitIslands_Headquarters_EventScript_Man_2:: @ 0x896e4ce
	msgbox OI_GrapefruitIslands_Headquarters_Text_WeHaveToStopThat2, MSGBOX_NPC
	end

OI_GrapefruitIslands_Headquarters_EventScript_Man_3:: @ 0x896e4d8
	msgbox OI_GrapefruitIslands_Headquarters_Text_GrapefruitsHaveVeryToughPeels, MSGBOX_NPC
	end

OI_GrapefruitIslands_Headquarters_EventScript_BlimpWorker:: @ 0x89807a4
	goto_if_le VAR_OI_GRAPEFRUIT_ISLANDS, 1, OI_GrapefruitIslands_Headquarters_EventScript_BlimpWorker_1
	goto_if_eq VAR_OI_GRAPEFRUIT_ISLANDS, 2, OI_GrapefruitIslands_Headquarters_EventScript_BlimpWorker_2
	goto_if_ge VAR_OI_GRAPEFRUIT_ISLANDS, 3, OI_GrapefruitIslands_Headquarters_EventScript_BlimpWorker_3
	end

OI_GrapefruitIslands_Headquarters_EventScript_BlimpWorker_1:: @ 0x89807c7
	msgbox OI_GrapefruitIslands_Headquarters_Text_IHeardThereIsSome, MSGBOX_NPC
	end

OI_GrapefruitIslands_Headquarters_EventScript_BlimpWorker_2:: @ 0x89807d1
	msgbox OI_GrapefruitIslands_Headquarters_Text_WeHaveToStopThat, MSGBOX_NPC
	end

OI_GrapefruitIslands_Headquarters_EventScript_BlimpWorker_3:: @ 0x89807db
	msgbox OI_GrapefruitIslands_Headquarters_Text_ILoveWorkingHereOn, MSGBOX_NPC
	end

OI_GrapefruitIslands_Headquarters_Text_WhoWouldWantToSteal:: @ 0x896e39e
	.string "Who would want to steal\n"
	.string "grapefruits from these islands?\p"
	.string "It would be a very devious way for\n"
	.string "criminals to get their loot.$"

OI_GrapefruitIslands_Headquarters_Text_WeHaveToStopThat3:: @ 0x896e421
	.string "We have to stop that SNORLAX\n"
	.string "before it’s too late!$"

OI_GrapefruitIslands_Headquarters_Text_FromThisHeadquartersWeCan:: @ 0x896e456
	.string "From this headquarters we can\n"
	.string "monitor how the grapefruit trees\l"
	.string "are doing.$"

OI_GrapefruitIslands_Headquarters_Text_FromThisHeadquartersWeAttempt:: @ 0x896e4e2
	.string "From this headquarters we attempt\n"
	.string "to oversee everything that happens\l"
	.string "on the GRAPEFRUIT ISLANDS.\p"
	.string "The past few days somebody has\n"
	.string "been coming into our groves to\l"
	.string "steal our grapefruits.\p"
	.string "I wonder who wants to do such a\n"
	.string "thing...$"

OI_GrapefruitIslands_Headquarters_Text_WeHaveToStopThat2:: @ 0x896e5c2
	.string "We have to stop that SNORLAX\n"
	.string "before it’s too late!$"

OI_GrapefruitIslands_Headquarters_Text_GrapefruitsHaveVeryToughPeels:: @ 0x896e5f7
	.string "Grapefruits have very tough peels,\n"
	.string "therefore it’s hard to open them\l"
	.string "without equipment.$"

OI_GrapefruitIslands_Headquarters_Text_IHeardThereIsSome:: @ 0x8981575
	.string "I heard there is some kind of\n"
	.string "problem going on at the moment...$"

OI_GrapefruitIslands_Headquarters_Text_WeHaveToStopThat:: @ 0x89815b7
	.string "We have to stop that SNORLAX\n"
	.string "before it’s too late!$"

OI_GrapefruitIslands_Headquarters_Text_ILoveWorkingHereOn:: @ 0x89815ec
	.string "I love working here on the\n"
	.string "GRAPEFRUIT ISLANDS!\p"
	.string "RUBY is the most dedicated person\n"
	.string "I’ve ever seen.$"
