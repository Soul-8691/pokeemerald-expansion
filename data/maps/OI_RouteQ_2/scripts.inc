OI_RouteQ_2_MapScripts::
	.byte 0

OI_RouteQ_2_EventScript_BeautyAnna:: @ 0x8a1802a
	trainerbattle_single TRAINER_OI_BEAUTY_ANNA, OI_RouteQ_2_Text_SureIllPlayWithYou, OI_RouteQ_2_Text_OhYouLittleBeast
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteQ_2_EventScript_BeautyAnna_1
	msgbox OI_RouteQ_2_Text_IWonderWhichIsStronger, MSGBOX_AUTOCLOSE
	end

OI_RouteQ_2_EventScript_BeautyAnna_1:: @ 0x8a18052
	trainerbattle_rematch TRAINER_OI_BEAUTY_ANNA, OI_RouteQ_2_Text_SureIllPlayWithYou, OI_RouteQ_2_Text_OhYouLittleBeast
	msgbox OI_RouteQ_2_Text_IWonderWhichIsStronger, MSGBOX_AUTOCLOSE
	end

OI_RouteQ_2_EventScript_GamerLouis:: @ 0x8a180dc
	trainerbattle_single TRAINER_OI_GAMER_LOUIS, OI_RouteQ_2_Text_AllRightLetsPlayA, OI_RouteQ_2_Text_DratCameUpShort
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteQ_2_EventScript_GamerLouis_1
	msgbox OI_RouteQ_2_Text_ThingsDidntWorkToday, MSGBOX_AUTOCLOSE
	end

OI_RouteQ_2_EventScript_GamerLouis_1:: @ 0x8a18104
	trainerbattle_rematch TRAINER_OI_GAMER_LOUIS, OI_RouteQ_2_Text_AllRightLetsPlayA, OI_RouteQ_2_Text_DratCameUpShort
	msgbox OI_RouteQ_2_Text_ThingsDidntWorkToday, MSGBOX_AUTOCLOSE
	end

OI_RouteQ_2_EventScript_Sign:: @ 0x8a1816e
	msgbox OI_RouteQ_2_Text_RouteQFairchildIslandShamouti, MSGBOX_SIGN
	end

OI_RouteQ_2_EventScript_TuberEileen:: @ 0x8a181bd
	trainerbattle_single TRAINER_OI_TUBER_EILEEN, OI_RouteQ_2_Text_CheckOutMyCoolFirefighter, OI_RouteQ_2_Text_MaybeINeedALittle
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteQ_2_EventScript_TuberEileen_1
	msgbox OI_RouteQ_2_Text_MyPokemonCouldProbablyJoin, MSGBOX_AUTOCLOSE
	end

OI_RouteQ_2_EventScript_TuberEileen_1:: @ 0x8a181e5
	trainerbattle_rematch TRAINER_OI_TUBER_EILEEN, OI_RouteQ_2_Text_CheckOutMyCoolFirefighter, OI_RouteQ_2_Text_MaybeINeedALittle
	msgbox OI_RouteQ_2_Text_MyPokemonCouldProbablyJoin, MSGBOX_AUTOCLOSE
	end

OI_RouteQ_2_EventScript_TuberAllen:: @ 0x8a18283
	trainerbattle_single TRAINER_OI_TUBER_ALLEN, OI_RouteQ_2_Text_DoYouHaveLotsOf, OI_RouteQ_2_Text_IDo
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteQ_2_EventScript_TuberAllen_1
	msgbox OI_RouteQ_2_Text_IHavePlentyOfGood, MSGBOX_AUTOCLOSE
	end

OI_RouteQ_2_EventScript_TuberAllen_1:: @ 0x8a182ab
	trainerbattle_rematch TRAINER_OI_TUBER_ALLEN, OI_RouteQ_2_Text_DoYouHaveLotsOf, OI_RouteQ_2_Text_IDo
	msgbox OI_RouteQ_2_Text_IHavePlentyOfGood, MSGBOX_AUTOCLOSE
	end

OI_RouteQ_2_Text_SureIllPlayWithYou:: @ 0x8a1806a
	.string "Sure, I’ll play with you, sweetie.$"

OI_RouteQ_2_Text_OhYouLittleBeast:: @ 0x8a1808f
	.string "Oh!\n"
	.string "You little beast!$"

OI_RouteQ_2_Text_IWonderWhichIsStronger:: @ 0x8a180a7
	.string "I wonder which is stronger, male or\n"
	.string "female POKéMON?$"

OI_RouteQ_2_Text_AllRightLetsPlayA:: @ 0x8a1811c
	.string "All right!\n"
	.string "Let’s play a game!$"

OI_RouteQ_2_Text_DratCameUpShort:: @ 0x8a1813c
	.string "Drat!\n"
	.string "Came up short!$"

OI_RouteQ_2_Text_ThingsDidntWorkToday:: @ 0x8a18153
	.string "Things didn’t work today.$"

OI_RouteQ_2_Text_RouteQFairchildIslandShamouti:: @ 0x8a18178
	.string " ROUTE Q\n"
	.string " レ FAIRCHILD ISLAND\l"
	.string " ロ SHAMOUTI ISLAND\l"
	.string " ワ CLEOPATRA ISLAND$"

OI_RouteQ_2_Text_CheckOutMyCoolFirefighter:: @ 0x8a181fd
	.string "Check out my cool firefighter!$"

OI_RouteQ_2_Text_MaybeINeedALittle:: @ 0x8a1821e
	.string "Maybe I need a little more\n"
	.string "training.$"

OI_RouteQ_2_Text_MyPokemonCouldProbablyJoin:: @ 0x8a18245
	.string "My POKéMON could probably join\n"
	.string "TEAM WARTORTLE in the future.$"

OI_RouteQ_2_Text_DoYouHaveLotsOf:: @ 0x8a182c3
	.string "Do you have lots of friends?$"

OI_RouteQ_2_Text_IDo:: @ 0x8a182e2
	.string "I do!$"

OI_RouteQ_2_Text_IHavePlentyOfGood:: @ 0x8a182ea
	.string "I have plenty of good friends.\p"
	.string "But TENTACRUEL will always be my\n"
	.string "best friend!$"
