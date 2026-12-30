OI_RouteF_1_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_Common_OnTransition3
	.byte 0

OI_RouteF_1_EventScript_Sign:: @ 0x8954bc8
	msgbox OI_RouteF_1_Text_RouteFPinkanIslandFukuhara, MSGBOX_SIGN
	end

OI_RouteF_1_EventScript_BirdKeeperAxle:: @ 0x8954c26
	trainerbattle_single TRAINER_OI_BIRD_KEEPER_AXLE, OI_RouteF_1_Text_HaveYouNoticedThisIs, OI_RouteF_1_Text_CongratulationsWithYourWin
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteF_1_EventScript_BirdKeeperAxle_1
	msgbox OI_RouteF_1_Text_RouteFIsOneOf, MSGBOX_AUTOCLOSE
	end

OI_RouteF_1_EventScript_BirdKeeperAxle_1:: @ 0x8954c4e
	trainerbattle_rematch TRAINER_OI_BIRD_KEEPER_AXLE, OI_RouteF_1_Text_HaveYouNoticedThisIs, OI_RouteF_1_Text_CongratulationsWithYourWin
	msgbox OI_RouteF_1_Text_RouteFIsOneOf, MSGBOX_AUTOCLOSE
	end

OI_RouteF_1_EventScript_KindlerIsaiah:: @ 0x899b901
	trainerbattle_single TRAINER_OI_KINDLER_ISAIAH, OI_RouteF_1_Text_HowDidIEndUp, OI_RouteF_1_Text_ImConfused
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteF_1_EventScript_KindlerIsaiah_1
	msgbox OI_RouteF_1_Text_HowDoIGetAway, MSGBOX_AUTOCLOSE
	end

OI_RouteF_1_EventScript_KindlerIsaiah_1:: @ 0x899b929
	trainerbattle_rematch TRAINER_OI_KINDLER_ISAIAH, OI_RouteF_1_Text_HowDidIEndUp, OI_RouteF_1_Text_ImConfused
	msgbox OI_RouteF_1_Text_HowDoIGetAway, MSGBOX_AUTOCLOSE
	end

OI_RouteF_1_EventScript_SwimmerFKathy:: @ 0x899b988
	trainerbattle_single TRAINER_OI_SWIMMER_F_KATHY, OI_RouteF_1_Text_LookOut, OI_RouteF_1_Text_IllTellYouWhereTo
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteF_1_EventScript_SwimmerFKathy_1
	msgbox OI_RouteF_1_Text_YoureVeryCloseToFairchild, MSGBOX_AUTOCLOSE
	end

OI_RouteF_1_EventScript_SwimmerFKathy_1:: @ 0x899b9b0
	trainerbattle_rematch TRAINER_OI_SWIMMER_F_KATHY, OI_RouteF_1_Text_LookOut, OI_RouteF_1_Text_IllTellYouWhereTo
	msgbox OI_RouteF_1_Text_YoureVeryCloseToFairchild, MSGBOX_AUTOCLOSE
	end

OI_RouteF_1_EventScript_Sign2:: @ 0x89b08f8
	msgbox OI_RouteF_1_Text_FairchildIslandWarningLookOut, MSGBOX_SIGN
	end

OI_RouteF_1_Text_RouteFPinkanIslandFukuhara:: @ 0x8954bd2
	.string " ROUTE F\n"
	.string " ロ PINKAN ISLAND\l"
	.string " ワ FUKUHARA ISLAND\l"
	.string " ル FAIRCHILD ISLAND\l"
	.string " レ TROVITA ISLAND$"

OI_RouteF_1_Text_HaveYouNoticedThisIs:: @ 0x8954c66
	.string "Have you noticed this is an\n"
	.string "important junction in the ORANGE\l"
	.string "ISLANDS?$"

OI_RouteF_1_Text_CongratulationsWithYourWin:: @ 0x8954cb1
	.string "Congratulations with your win.$"

OI_RouteF_1_Text_RouteFIsOneOf:: @ 0x8954cd2
	.string "ROUTE F is one of the most\n"
	.string "important junctions around the\l"
	.string "ORANGE ARCHIPELAGO.\p"
	.string "There are four directions you can\n"
	.string "go from here.\p"
	.string "You will need to find some way to\n"
	.string "get past the whirlpools though.$"

OI_RouteF_1_Text_HowDidIEndUp:: @ 0x899b941
	.string "How did I end up here?$"

OI_RouteF_1_Text_ImConfused:: @ 0x899b95a
	.string "I’m confused.$"

OI_RouteF_1_Text_HowDoIGetAway:: @ 0x899b96a
	.string "How do I get away from here?$"

OI_RouteF_1_Text_LookOut:: @ 0x899b9c8
	.string "Look out!$"

OI_RouteF_1_Text_IllTellYouWhereTo:: @ 0x899b9d4
	.string "I’ll tell you where to look out\n"
	.string "for.$"

OI_RouteF_1_Text_YoureVeryCloseToFairchild:: @ 0x899b9fb
	.string "You’re very close to FAIRCHILD\n"
	.string "ISLAND at the moment.\p"
	.string "It’s said to be home of some very\n"
	.string "large and strong POKéMON!$"

OI_RouteF_1_Text_FairchildIslandWarningLookOut:: @ 0x89b0902
	.string "FAIRCHILD ISLAND\p"
	.string "WARNING: Look out for some very\n"
	.string "large evolved POKéMON!$"
