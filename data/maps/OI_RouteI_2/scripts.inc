OI_RouteI_2_MapScripts::
	.byte 0

OI_RouteI_2_EventScript_Sign:: @ 0x896da74
	msgbox OI_RouteI_2_Text_RouteIGrapefruitIslandsMoro, MSGBOX_SIGN
	end

OI_RouteI_2_EventScript_SwimmerFSofia:: @ 0x896daad
	trainerbattle_single TRAINER_OI_SWIMMER_F_SOFIA, OI_RouteI_2_Text_HaveYouVisitedTheMoro, OI_RouteI_2_Text_ThisWasSomeGoodTraining
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteI_2_EventScript_SwimmerFSofia_1
	msgbox OI_RouteI_2_Text_ALotOfInterestingArtefacts, MSGBOX_AUTOCLOSE
	end

OI_RouteI_2_EventScript_SwimmerFSofia_1:: @ 0x896dad5
	trainerbattle_rematch TRAINER_OI_SWIMMER_F_SOFIA, OI_RouteI_2_Text_HaveYouVisitedTheMoro, OI_RouteI_2_Text_ThisWasSomeGoodTraining
	msgbox OI_RouteI_2_Text_ALotOfInterestingArtefacts, MSGBOX_AUTOCLOSE
	end

OI_RouteI_2_Text_RouteIGrapefruitIslandsMoro:: @ 0x896da7e
	.string " ROUTE I\n"
	.string " ル GRAPEFRUIT ISLANDS\l"
	.string " レ MORO ISLAND$"

OI_RouteI_2_Text_HaveYouVisitedTheMoro:: @ 0x896daed
	.string "Have you visited the MORO MUSEUM\n"
	.string "on MORO ISLAND?$"

OI_RouteI_2_Text_ThisWasSomeGoodTraining:: @ 0x896db20
	.string "This was some good training.$"

OI_RouteI_2_Text_ALotOfInterestingArtefacts:: @ 0x896db3f
	.string "A lot of interesting artefacts are\n"
	.string "on display in MORO MUSEUM.$"
