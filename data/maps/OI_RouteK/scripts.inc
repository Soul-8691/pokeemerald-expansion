OI_RouteK_MapScripts::
	.byte 0

OI_RouteK_EventScript_Sign:: @ 0x8836909
	msgbox OI_RouteK_Text_RouteKGoldenIslandMurcott, MSGBOX_SIGN
	end

OI_RouteK_EventScript_KindlerCamron:: @ 0x8911ad5
	trainerbattle_single TRAINER_OI_KINDLER_CAMRON, OI_RouteK_Text_HotHotHotHotHot, OI_RouteK_Text_HotnessExtinguished
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteK_EventScript_KindlerCamron_1
	msgbox OI_RouteK_Text_IThinkImGonnaTrain, MSGBOX_AUTOCLOSE
	end

OI_RouteK_EventScript_KindlerCamron_1:: @ 0x8911afd
	trainerbattle_rematch TRAINER_OI_KINDLER_CAMRON, OI_RouteK_Text_HotHotHotHotHot, OI_RouteK_Text_HotnessExtinguished
	msgbox OI_RouteK_Text_IThinkImGonnaTrain, MSGBOX_AUTOCLOSE
	end

OI_RouteK_EventScript_RockerBen:: @ 0x8911bdf
	trainerbattle_single TRAINER_OI_ROCKER_BEN, OI_RouteK_Text_TheSandOnThisSmall, OI_RouteK_Text_OohNoMagnemite
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteK_EventScript_RockerBen_1
	msgbox OI_RouteK_Text_DidYouKnowRouteN, MSGBOX_AUTOCLOSE
	end

OI_RouteK_EventScript_RockerBen_1:: @ 0x8911c07
	trainerbattle_rematch TRAINER_OI_ROCKER_BEN, OI_RouteK_Text_TheSandOnThisSmall, OI_RouteK_Text_OohNoMagnemite
	msgbox OI_RouteK_Text_DidYouKnowRouteN, MSGBOX_AUTOCLOSE
	end

OI_RouteK_EventScript_SwimmerFMartha:: @ 0x8911ccd
	trainerbattle_single TRAINER_OI_SWIMMER_F_MARTHA, OI_RouteK_Text_AreYouOnYourWay, OI_RouteK_Text_YouAre
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteK_EventScript_SwimmerFMartha_1
	msgbox OI_RouteK_Text_IDontReallyLikeMurcott, MSGBOX_AUTOCLOSE
	end

OI_RouteK_EventScript_SwimmerFMartha_1:: @ 0x8911cf5
	trainerbattle_rematch TRAINER_OI_SWIMMER_F_MARTHA, OI_RouteK_Text_AreYouOnYourWay, OI_RouteK_Text_YouAre
	msgbox OI_RouteK_Text_IDontReallyLikeMurcott, MSGBOX_AUTOCLOSE
	end

OI_RouteK_EventScript_SwimmerMArthur:: @ 0x8911d98
	trainerbattle_single TRAINER_OI_SWIMMER_M_ARTHUR, OI_RouteK_Text_AreYouGettingTiredOf, OI_RouteK_Text_TooBadIGiveUp
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteK_EventScript_SwimmerMArthur_1
	msgbox OI_RouteK_Text_SinceMostRoutesAroundThe, MSGBOX_AUTOCLOSE
	end

OI_RouteK_EventScript_SwimmerMArthur_1:: @ 0x8911dc0
	trainerbattle_rematch TRAINER_OI_SWIMMER_M_ARTHUR, OI_RouteK_Text_AreYouGettingTiredOf, OI_RouteK_Text_TooBadIGiveUp
	msgbox OI_RouteK_Text_SinceMostRoutesAroundThe, MSGBOX_AUTOCLOSE
	end

OI_RouteK_Text_RouteKGoldenIslandMurcott:: @ 0x8911aa8
	.string " ROUTE K\n"
	.string " ル GOLDEN ISLAND\l"
	.string " ワ MURCOTT ISLAND$"

OI_RouteK_Text_HotHotHotHotHot:: @ 0x8911b15
	.string "Hot, hot, hot, hot, hot, hot!$"

OI_RouteK_Text_HotnessExtinguished:: @ 0x8911b35
	.string "Hotness extinguished.$"

OI_RouteK_Text_IThinkImGonnaTrain:: @ 0x8911b4d
	.string "I think I’m gonna train some more\n"
	.string "on MURCOTT ISLAND.\p"
	.string "Only bug POKéMON can be found\n"
	.string "there, so that will be a great\l"
	.string "spot to train my fire POKéMON.$"

OI_RouteK_Text_TheSandOnThisSmall:: @ 0x8911c1f
	.string "The sand on this small island\n"
	.string "reminds me of ROUTE N.$"

OI_RouteK_Text_OohNoMagnemite:: @ 0x8911c56
	.string "Ooh no, MAGNEMITE!$"

OI_RouteK_Text_DidYouKnowRouteN:: @ 0x8911c6b
	.string "Did you know ROUTE N is almost\n"
	.string "completely covered in desert?\p"
	.string "That’s where I caught my\n"
	.string "MAGNEMITE!$"

OI_RouteK_Text_AreYouOnYourWay:: @ 0x8911d0d
	.string "Are you on your way to MURCOTT\n"
	.string "ISLAND?$"

OI_RouteK_Text_YouAre:: @ 0x8911d36
	.string "You are?$"

OI_RouteK_Text_IDontReallyLikeMurcott:: @ 0x8911d41
	.string "I don’t really like MURCOTT\n"
	.string "ISLAND.\p"
	.string "Too many bug POKéMON are having\n"
	.string "their nest there.$"

OI_RouteK_Text_AreYouGettingTiredOf:: @ 0x8911dd8
	.string "Are you getting tired of all the\n"
	.string "POKéMON trainers in the ocean?$"

OI_RouteK_Text_TooBadIGiveUp:: @ 0x8911e1a
	.string "Too bad, I give up.$"

OI_RouteK_Text_SinceMostRoutesAroundThe:: @ 0x8911e30
	.string "Since most routes around the\n"
	.string "ORANGE ARCHIPELAGO are in the\l"
	.string "ocean, you see lots of swimmers.$"
