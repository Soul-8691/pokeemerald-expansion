OI_RouteC_MapScripts::
	.byte 0

OI_RouteC_EventScript_Sign:: @ 0x8947120
	msgbox OI_RouteC_Text_RouteCMikanIslandMandarin, MSGBOX_SIGN
	end

OI_RouteC_EventScript_TuberClaudia:: @ 0x8947e2b
	trainerbattle_single TRAINER_OI_TUBER_CLAUDIA, OI_RouteC_Text_YouLookBeatable, OI_RouteC_Text_IGuessIWasWrong
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteC_EventScript_TuberClaudia_1
	msgbox OI_RouteC_Text_AlthoughMandarinIslandNorthAnd, MSGBOX_AUTOCLOSE
	end

OI_RouteC_EventScript_TuberClaudia_1:: @ 0x8947e53
	trainerbattle_rematch TRAINER_OI_TUBER_CLAUDIA, OI_RouteC_Text_YouLookBeatable, OI_RouteC_Text_IGuessIWasWrong
	msgbox OI_RouteC_Text_AlthoughMandarinIslandNorthAnd, MSGBOX_AUTOCLOSE
	end

OI_RouteC_EventScript_TuberFranklin:: @ 0x8947f08
	trainerbattle_single TRAINER_OI_TUBER_FRANKLIN, OI_RouteC_Text_DoYouLikeMyTube, OI_RouteC_Text_YouObviouslyDontLikeMy
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteC_EventScript_TuberFranklin_1
	msgbox OI_RouteC_Text_TheWaterAroundTheOrange, MSGBOX_AUTOCLOSE
	end

OI_RouteC_EventScript_TuberFranklin_1:: @ 0x8947f30
	trainerbattle_rematch TRAINER_OI_TUBER_FRANKLIN, OI_RouteC_Text_DoYouLikeMyTube, OI_RouteC_Text_YouObviouslyDontLikeMy
	msgbox OI_RouteC_Text_TheWaterAroundTheOrange, MSGBOX_AUTOCLOSE
	end

OI_RouteC_EventScript_FishermanNed:: @ 0x894800c
	trainerbattle_single TRAINER_OI_FISHERMAN_NED, OI_RouteC_Text_ThisIsAGreatQuiet, OI_RouteC_Text_NotSoQuietAnymore
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteC_EventScript_FishermanNed_1
	msgbox OI_RouteC_Text_IHeardTheKindsOf, MSGBOX_AUTOCLOSE
	end

OI_RouteC_EventScript_FishermanNed_1:: @ 0x8948034
	trainerbattle_rematch TRAINER_OI_FISHERMAN_NED, OI_RouteC_Text_ThisIsAGreatQuiet, OI_RouteC_Text_NotSoQuietAnymore
	msgbox OI_RouteC_Text_IHeardTheKindsOf, MSGBOX_AUTOCLOSE
	end

OI_RouteC_EventScript_SwimmerMJoshua:: @ 0x89480eb
	trainerbattle_single TRAINER_OI_SWIMMER_M_JOSHUA, OI_RouteC_Text_ILoveSwimmingAroundRoute, OI_RouteC_Text_IStillLoveIt
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteC_EventScript_SwimmerMJoshua_1
	msgbox OI_RouteC_Text_IDontOnlyLoveTo, MSGBOX_AUTOCLOSE
	end

OI_RouteC_EventScript_SwimmerMJoshua_1:: @ 0x8948113
	trainerbattle_rematch TRAINER_OI_SWIMMER_M_JOSHUA, OI_RouteC_Text_ILoveSwimmingAroundRoute, OI_RouteC_Text_IStillLoveIt
	msgbox OI_RouteC_Text_IDontOnlyLoveTo, MSGBOX_AUTOCLOSE
	end

OI_RouteC_EventScript_SwimmerFKelsey:: @ 0x89481b5
	trainerbattle_single TRAINER_OI_SWIMMER_F_KELSEY, OI_RouteC_Text_WhereDoYouThinkYoure, OI_RouteC_Text_Alright
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteC_EventScript_SwimmerFKelsey_1
	msgbox OI_RouteC_Text_MandarinIslandNorthIsJust, MSGBOX_AUTOCLOSE
	end

OI_RouteC_EventScript_SwimmerFKelsey_1:: @ 0x89481dd
	trainerbattle_rematch TRAINER_OI_SWIMMER_F_KELSEY, OI_RouteC_Text_WhereDoYouThinkYoure, OI_RouteC_Text_Alright
	msgbox OI_RouteC_Text_MandarinIslandNorthIsJust, MSGBOX_AUTOCLOSE
	end

OI_RouteC_EventScript_RockerNick:: @ 0x8948262
	trainerbattle_single TRAINER_OI_ROCKER_NICK, OI_RouteC_Text_DoYouThinkYouCan, OI_RouteC_Text_ApparentlyYouThinkSo
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteC_EventScript_RockerNick_1
	msgbox OI_RouteC_Text_TheseRoutesAroundTheOrange, MSGBOX_AUTOCLOSE
	end

OI_RouteC_EventScript_RockerNick_1:: @ 0x894828a
	trainerbattle_rematch TRAINER_OI_ROCKER_NICK, OI_RouteC_Text_DoYouThinkYouCan, OI_RouteC_Text_ApparentlyYouThinkSo
	msgbox OI_RouteC_Text_TheseRoutesAroundTheOrange, MSGBOX_AUTOCLOSE
	end

OI_RouteC_EventScript_BeautyAnne:: @ 0x8948351
	trainerbattle_single TRAINER_OI_BEAUTY_ANNE, OI_RouteC_Text_HowDidIEndUp, OI_RouteC_Text_FairEnough
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteC_EventScript_BeautyAnne_1
	msgbox OI_RouteC_Text_YouProbablyWontBelieveMe, MSGBOX_AUTOCLOSE
	end

OI_RouteC_EventScript_BeautyAnne_1:: @ 0x8948379
	trainerbattle_rematch TRAINER_OI_BEAUTY_ANNE, OI_RouteC_Text_HowDidIEndUp, OI_RouteC_Text_FairEnough
	msgbox OI_RouteC_Text_YouProbablyWontBelieveMe, MSGBOX_AUTOCLOSE
	end

OI_RouteC_Text_RouteCMikanIslandMandarin:: @ 0x8947df8
	.string " ROUTE C\n"
	.string " レ MIKAN ISLAND\l"
	.string " ワ MANDARIN ISLAND NORTH$"

OI_RouteC_Text_YouLookBeatable:: @ 0x8947e6b
	.string "{COLOR RED}You look beatable.$"

OI_RouteC_Text_IGuessIWasWrong:: @ 0x8947e83
	.string "I guess I was wrong.$"

OI_RouteC_Text_AlthoughMandarinIslandNorthAnd:: @ 0x8947e9a
	.string "{COLOR RED}Although MANDARIN ISLAND NORTH and\n"
	.string "MIKAN ISLAND are close to each\l"
	.string "other, they are not in any way\l"
	.string "similar.$"

OI_RouteC_Text_DoYouLikeMyTube:: @ 0x8947f48
	.string "Do you like my tube or youtube?$"

OI_RouteC_Text_YouObviouslyDontLikeMy:: @ 0x8947f6a
	.string "You obviously don’t like my tube.$"

OI_RouteC_Text_TheWaterAroundTheOrange:: @ 0x8947f8e
	.string "The water around the ORANGE\n"
	.string "ARCHIPELAGO is often quite calm.\p"
	.string "That’s why it’s safe for me and\n"
	.string "others to swim here peacefully.$"

OI_RouteC_Text_ThisIsAGreatQuiet:: @ 0x894804c
	.string "This is a great quiet fishing\n"
	.string "spot.$"

OI_RouteC_Text_NotSoQuietAnymore:: @ 0x8948072
	.string "Not so quiet anymore.$"

OI_RouteC_Text_IHeardTheKindsOf:: @ 0x894808a
	.string "I heard the kinds of POKéMON you\n"
	.string "can catch by fishing is quite the\l"
	.string "same around the archipelago.$"

OI_RouteC_Text_ILoveSwimmingAroundRoute:: @ 0x894812b
	.string "I love swimming around ROUTE C.$"

OI_RouteC_Text_IStillLoveIt:: @ 0x894814e
	.string "I still love it.$"

OI_RouteC_Text_IDontOnlyLoveTo:: @ 0x8948161
	.string "I don’t only love to swim around\n"
	.string "ROUTE C actually.\p"
	.string "I just like to swim everywhere!$"

OI_RouteC_Text_WhereDoYouThinkYoure:: @ 0x89481f5
	.string "Where do you think you’re going?$"

OI_RouteC_Text_Alright:: @ 0x8948218
	.string "Alright.$"

OI_RouteC_Text_MandarinIslandNorthIsJust:: @ 0x8948224
	.string "MANDARIN ISLAND NORTH is just a\n"
	.string "small distance east of here.$"

OI_RouteC_Text_DoYouThinkYouCan:: @ 0x89482a2
	.string "Do you think you can beat me and\n"
	.string "my electric POKéMON?$"

OI_RouteC_Text_ApparentlyYouThinkSo:: @ 0x89482da
	.string "Apparently you think so.$"

OI_RouteC_Text_TheseRoutesAroundTheOrange:: @ 0x89482f5
	.string "These routes around the ORANGE\n"
	.string "ARCHIPELAGO are a great place to\l"
	.string "train my electric POKéMON!$"

OI_RouteC_Text_HowDidIEndUp:: @ 0x8948391
	.string "How did I end up here?$"

OI_RouteC_Text_FairEnough:: @ 0x89483aa
	.string "Fair enough.$"

OI_RouteC_Text_YouProbablyWontBelieveMe:: @ 0x89483b9
	.string "You probably won’t believe me, but\n"
	.string "I woke up here after a dream.$"
