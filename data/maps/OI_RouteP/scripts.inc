OI_RouteP_MapScripts::
	.byte 0

OI_RouteP_EventScript_Sign:: @ 0x8981bc8
	msgbox OI_RouteP_Text_RoutePTrovitaIslandRoute, MSGBOX_SIGN
	end

OI_RouteP_EventScript_PsychicJanae:: @ 0x899b500
	trainerbattle_single TRAINER_OI_PSYCHIC_JANAE, OI_RouteP_Text_BewareOfMyPsychicPowers, OI_RouteP_Text_IForesawThisHappening
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteP_EventScript_PsychicJanae_1
	msgbox OI_RouteP_Text_DidYouKnowTheresAn, MSGBOX_AUTOCLOSE
	end

OI_RouteP_EventScript_PsychicJanae_1:: @ 0x899b528
	trainerbattle_rematch TRAINER_OI_PSYCHIC_JANAE, OI_RouteP_Text_BewareOfMyPsychicPowers, OI_RouteP_Text_IForesawThisHappening
	msgbox OI_RouteP_Text_DidYouKnowTheresAn, MSGBOX_AUTOCLOSE
	end

OI_RouteP_EventScript_SwimmerMIan:: @ 0x899b62f
	trainerbattle_single TRAINER_OI_SWIMMER_M_IAN, OI_RouteP_Text_HowCanIGetThere, OI_RouteP_Text_DoYouKnowHow
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteP_EventScript_SwimmerMIan_1
	msgbox OI_RouteP_Text_IWasOnMyWay, MSGBOX_AUTOCLOSE
	end

OI_RouteP_EventScript_SwimmerMIan_1:: @ 0x899b657
	trainerbattle_rematch TRAINER_OI_SWIMMER_M_IAN, OI_RouteP_Text_HowCanIGetThere, OI_RouteP_Text_DoYouKnowHow
	msgbox OI_RouteP_Text_IWasOnMyWay, MSGBOX_AUTOCLOSE
	end

OI_RouteP_EventScript_TuberCaroline:: @ 0x899b701
	trainerbattle_single TRAINER_OI_TUBER_CAROLINE, OI_RouteP_Text_HaveYouSeenMyBrother, OI_RouteP_Text_WowYoureMuchStrongerThan
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteP_EventScript_TuberCaroline_1
	msgbox OI_RouteP_Text_MyBrotherAndIAre, MSGBOX_AUTOCLOSE
	end

OI_RouteP_EventScript_TuberCaroline_1:: @ 0x899b729
	trainerbattle_rematch TRAINER_OI_TUBER_CAROLINE, OI_RouteP_Text_HaveYouSeenMyBrother, OI_RouteP_Text_WowYoureMuchStrongerThan
	msgbox OI_RouteP_Text_MyBrotherAndIAre, MSGBOX_AUTOCLOSE
	end

OI_RouteP_EventScript_TuberDudley:: @ 0x899b805
	trainerbattle_single TRAINER_OI_TUBER_DUDLEY, OI_RouteP_Text_IllTellYouSomethingHelpful, OI_RouteP_Text_YoureLuckyToday
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteP_EventScript_TuberDudley_1
	msgbox OI_RouteP_Text_MyGrandmotherGivesAwayA, MSGBOX_AUTOCLOSE
	end

OI_RouteP_EventScript_TuberDudley_1:: @ 0x899b82d
	trainerbattle_rematch TRAINER_OI_TUBER_DUDLEY, OI_RouteP_Text_IllTellYouSomethingHelpful, OI_RouteP_Text_YoureLuckyToday
	msgbox OI_RouteP_Text_MyGrandmotherGivesAwayA, MSGBOX_AUTOCLOSE
	end

OI_RouteP_Text_BewareOfMyPsychicPowers:: @ 0x899b540
	.string "Beware of my PSYCHIC powers!$"

OI_RouteP_Text_IForesawThisHappening:: @ 0x899b55f
	.string "I foresaw this happening.$"

OI_RouteP_Text_DidYouKnowTheresAn:: @ 0x899b57b
	.string "Did you know there’s an island in\n"
	.string "the ORANGE ARCHIPELAGO with plenty\l"
	.string "of PSYCHIC POKéMON?\p"
	.string "I heard it’s named after a ruler\n"
	.string "of ancient egypt.$"

OI_RouteP_Text_RoutePTrovitaIslandRoute:: @ 0x899b608
	.string " ROUTE P\n"
	.string " レ TROVITA ISLAND\l"
	.string " ワ ROUTE F$"

OI_RouteP_Text_HowCanIGetThere:: @ 0x899b66f
	.string "How can I get there?$"

OI_RouteP_Text_DoYouKnowHow:: @ 0x899b686
	.string "Do you know how?$"

OI_RouteP_Text_IWasOnMyWay:: @ 0x899b699
	.string "I was on my way to FAIRCHILD\n"
	.string "ISLAND north of here.\p"
	.string "Unfortunately there are some\n"
	.string "WHIRLPOOLS in the way.$"

OI_RouteP_Text_HaveYouSeenMyBrother:: @ 0x899b741
	.string "Have you seen my brother here on\n"
	.string "ROUTE P?$"

OI_RouteP_Text_WowYoureMuchStrongerThan:: @ 0x899b76d
	.string "Wow, you’re much stronger than I\n"
	.string "thought.$"

OI_RouteP_Text_MyBrotherAndIAre:: @ 0x899b799
	.string "My brother and I are swimming\n"
	.string "around ROUTE P.\p"
	.string "When we’re tired we go back to our\n"
	.string "family on TROVITA ISLAND.$"

OI_RouteP_Text_IllTellYouSomethingHelpful:: @ 0x899b845
	.string "I’ll tell you something helpful if\n"
	.string "you can beat me.$"

OI_RouteP_Text_YoureLuckyToday:: @ 0x899b87b
	.string "You’re lucky today.$"

OI_RouteP_Text_MyGrandmotherGivesAwayA:: @ 0x899b891
	.string "My grandmother gives away a useful\n"
	.string "item to POKéMON trainers.\p"
	.string "But only in case she thinks you’re\n"
	.string "strong enough.$"
