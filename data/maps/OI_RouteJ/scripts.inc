OI_RouteJ_MapScripts::
	.byte 0

OI_RouteJ_EventScript_Sign:: @ 0x88002e0
	msgbox OI_RouteJ_Text_RouteJMoroIslandGolden, MSGBOX_SIGN
	end

OI_RouteJ_EventScript_CamperRay:: @ 0x897955a
	trainerbattle_single TRAINER_OI_CAMPER_RAY, OI_RouteJ_Text_DoYouLikeThisPart, OI_RouteJ_Text_ThisBattleDoesntChangeMy
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteJ_EventScript_CamperRay_1
	msgbox OI_RouteJ_Text_ThereArePlentyOfWild, MSGBOX_AUTOCLOSE
	end

OI_RouteJ_EventScript_CamperRay_1:: @ 0x8979582
	trainerbattle_rematch TRAINER_OI_CAMPER_RAY, OI_RouteJ_Text_DoYouLikeThisPart, OI_RouteJ_Text_ThisBattleDoesntChangeMy
	msgbox OI_RouteJ_Text_ThereArePlentyOfWild, MSGBOX_AUTOCLOSE
	end

OI_RouteJ_EventScript_FishermanWade:: @ 0x8979642
	trainerbattle_single TRAINER_OI_FISHERMAN_WADE, OI_RouteJ_Text_DoYouThinkYouCan, OI_RouteJ_Text_LooksLikeYouCan
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteJ_EventScript_FishermanWade_1
	msgbox OI_RouteJ_Text_MagikarpIsNotTheStrongest, MSGBOX_AUTOCLOSE
	end

OI_RouteJ_EventScript_FishermanWade_1:: @ 0x897966a
	trainerbattle_rematch TRAINER_OI_FISHERMAN_WADE, OI_RouteJ_Text_DoYouThinkYouCan, OI_RouteJ_Text_LooksLikeYouCan
	msgbox OI_RouteJ_Text_MagikarpIsNotTheStrongest, MSGBOX_AUTOCLOSE
	end

OI_RouteJ_EventScript_PicnickerLynnette:: @ 0x8979736
	trainerbattle_single TRAINER_OI_PICNICKER_LYNNETTE, OI_RouteJ_Text_CheckOutMyCombinationOf, OI_RouteJ_Text_HmmMyCombinationDidntWork
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteJ_EventScript_PicnickerLynnette_1
	msgbox OI_RouteJ_Text_IMetMyPikachuIn, MSGBOX_AUTOCLOSE
	end

OI_RouteJ_EventScript_PicnickerLynnette_1:: @ 0x897975e
	trainerbattle_rematch TRAINER_OI_PICNICKER_LYNNETTE, OI_RouteJ_Text_CheckOutMyCombinationOf, OI_RouteJ_Text_HmmMyCombinationDidntWork
	msgbox OI_RouteJ_Text_IMetMyPikachuIn, MSGBOX_AUTOCLOSE
	end

OI_RouteJ_EventScript_PsychicKarina:: @ 0x8979865
	trainerbattle_single TRAINER_OI_PSYCHIC_KARINA, OI_RouteJ_Text_DoYouAlsoFeelA, OI_RouteJ_Text_YouDo
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteJ_EventScript_PsychicKarina_1
	msgbox OI_RouteJ_Text_IDontSeeAnySource, MSGBOX_AUTOCLOSE
	end

OI_RouteJ_EventScript_PsychicKarina_1:: @ 0x897988d
	trainerbattle_rematch TRAINER_OI_PSYCHIC_KARINA, OI_RouteJ_Text_DoYouAlsoFeelA, OI_RouteJ_Text_YouDo
	msgbox OI_RouteJ_Text_IDontSeeAnySource, MSGBOX_AUTOCLOSE
	end

OI_RouteJ_EventScript_TuberBecki:: @ 0x8979960
	trainerbattle_single TRAINER_OI_TUBER_BECKI, OI_RouteJ_Text_TheOceanIsAMystical, OI_RouteJ_Text_YoureAStrongTrainer
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteJ_EventScript_TuberBecki_1
	msgbox OI_RouteJ_Text_EverythingCouldBeAtThe, MSGBOX_AUTOCLOSE
	end

OI_RouteJ_EventScript_TuberBecki_1:: @ 0x8979988
	trainerbattle_rematch TRAINER_OI_TUBER_BECKI, OI_RouteJ_Text_TheOceanIsAMystical, OI_RouteJ_Text_YoureAStrongTrainer
	msgbox OI_RouteJ_Text_EverythingCouldBeAtThe, MSGBOX_AUTOCLOSE
	end

OI_RouteJ_EventScript_TuberClark:: @ 0x8979a58
	trainerbattle_single TRAINER_OI_TUBER_CLARK, OI_RouteJ_Text_DontYouThinkMeowthIs, OI_RouteJ_Text_YouDontThinkMeowthIs
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteJ_EventScript_TuberClark_1
	msgbox OI_RouteJ_Text_IThinkMeowthIsA, MSGBOX_AUTOCLOSE
	end

OI_RouteJ_EventScript_TuberClark_1:: @ 0x8979a80
	trainerbattle_rematch TRAINER_OI_TUBER_CLARK, OI_RouteJ_Text_DontYouThinkMeowthIs, OI_RouteJ_Text_YouDontThinkMeowthIs
	msgbox OI_RouteJ_Text_IThinkMeowthIsA, MSGBOX_AUTOCLOSE
	end

OI_RouteJ_Text_RouteJMoroIslandGolden:: @ 0x8979530
	.string " ROUTE J\n"
	.string " ワ MORO ISLAND\l"
	.string " レ GOLDEN ISLAND$"

OI_RouteJ_Text_DoYouLikeThisPart:: @ 0x897959a
	.string "Do you like this part of MORO\n"
	.string "ISLAND as much as I do?$"

OI_RouteJ_Text_ThisBattleDoesntChangeMy:: @ 0x89795d2
	.string "This battle doesn’t change my\n"
	.string "opinion on MORO ISLAND.$"

OI_RouteJ_Text_ThereArePlentyOfWild:: @ 0x897960a
	.string "There are plenty of wild POKéMON\n"
	.string "to catch around here.$"

OI_RouteJ_Text_DoYouThinkYouCan:: @ 0x8979682
	.string "Do you think you can beat my team\n"
	.string "of six POKéMON?$"

OI_RouteJ_Text_LooksLikeYouCan:: @ 0x89796b6
	.string "Looks like you can.$"

OI_RouteJ_Text_MagikarpIsNotTheStrongest:: @ 0x89796cc
	.string "MAGIKARP is not the strongest\n"
	.string "POKéMON around.\p"
	.string "But when it evolves it can become\n"
	.string "a really strong POKéMON.$"

OI_RouteJ_Text_CheckOutMyCombinationOf:: @ 0x8979776
	.string "Check out my combination of\n"
	.string "POKéMON in a battle!$"

OI_RouteJ_Text_HmmMyCombinationDidntWork:: @ 0x89797a9
	.string "Hmm... My combination didn’t work\n"
	.string "this time.$"

OI_RouteJ_Text_IMetMyPikachuIn:: @ 0x89797d8
	.string "I met my PIKACHU in a trade with\n"
	.string "my friend from KANTO.\p"
	.string "Wild PIKACHU are nowhere to be\n"
	.string "found around the ORANGE\l"
	.string "ARCHIPELAGO as far as I know.$"

OI_RouteJ_Text_DoYouAlsoFeelA:: @ 0x89798a5
	.string "Do you also feel a strange kind of\n"
	.string "aura around ROUTE J?$"

OI_RouteJ_Text_YouDo:: @ 0x89798df
	.string "You do?$"

OI_RouteJ_Text_IDontSeeAnySource:: @ 0x89798e9
	.string "I don’t see any source of a\n"
	.string "strange aura around here.\p"
	.string "We’re unable to see what’s under\n"
	.string "the surface of the sea though.$"

OI_RouteJ_Text_TheOceanIsAMystical:: @ 0x89799a0
	.string "The ocean is a mystical place,\n"
	.string "don’t you agree?$"

OI_RouteJ_Text_YoureAStrongTrainer:: @ 0x89799d2
	.string "You’re a strong trainer!$"

OI_RouteJ_Text_EverythingCouldBeAtThe:: @ 0x89799ed
	.string "Everything could be at the bottom\n"
	.string "of the ocean.\p"
	.string "When you dive down, you’ll never\n"
	.string "know what you will find.$"

OI_RouteJ_Text_DontYouThinkMeowthIs:: @ 0x8979a98
	.string "Don’t you think MEOWTH is a cool\n"
	.string "POKéMON?$"

OI_RouteJ_Text_YouDontThinkMeowthIs:: @ 0x8979ac4
	.string "You don’t think MEOWTH is cool?$"

OI_RouteJ_Text_IThinkMeowthIsA:: @ 0x8979ae6
	.string "I think MEOWTH is a cool POKéMON,\n"
	.string "but those people on GOLDEN ISLAND\l"
	.string "take it a bridge too far.$"
