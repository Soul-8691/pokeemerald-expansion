OI_RouteS_MapScripts::
	.byte 0

OI_RouteS_EventScript_OldMan1:: @ 0x8a235c9
	msgbox OI_RouteS_Text_ThisSpotHasAVery, MSGBOX_NPC
	end

OI_RouteS_EventScript_BirdKeeperDarrin:: @ 0x8a236be
	trainerbattle_single TRAINER_OI_BIRD_KEEPER_DARRIN, OI_RouteS_Text_AreYouLookingForA, OI_RouteS_Text_YouHaveTwoOptions
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteS_EventScript_BirdKeeperDarrin_1
	msgbox OI_RouteS_Text_MyFlyingPokemonCanFly, MSGBOX_AUTOCLOSE
	end

OI_RouteS_EventScript_BirdKeeperDarrin_1:: @ 0x8a236e6
	trainerbattle_rematch TRAINER_OI_BIRD_KEEPER_DARRIN, OI_RouteS_Text_AreYouLookingForA, OI_RouteS_Text_YouHaveTwoOptions
	msgbox OI_RouteS_Text_MyFlyingPokemonCanFly, MSGBOX_AUTOCLOSE
	end

OI_RouteS_EventScript_KindlerZeek:: @ 0x8a237c5
	trainerbattle_single TRAINER_OI_KINDLER_ZEEK, OI_RouteS_Text_IllShowYouWhatExperience, OI_RouteS_Text_APokemonBattleIsNot
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteS_EventScript_KindlerZeek_1
	msgbox OI_RouteS_Text_IWorkTogetherWithCaptain, MSGBOX_AUTOCLOSE
	end

OI_RouteS_EventScript_KindlerZeek_1:: @ 0x8a237ed
	trainerbattle_rematch TRAINER_OI_KINDLER_ZEEK, OI_RouteS_Text_IllShowYouWhatExperience, OI_RouteS_Text_APokemonBattleIsNot
	msgbox OI_RouteS_Text_IWorkTogetherWithCaptain, MSGBOX_AUTOCLOSE
	end

OI_RouteS_EventScript_SwimmerFJenny:: @ 0x8a238ea
	trainerbattle_single TRAINER_OI_SWIMMER_F_JENNY, OI_RouteS_Text_WhatLevelAreYourPokemon, OI_RouteS_Text_UnfairYourPokemonHadMore
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteS_EventScript_SwimmerFJenny_1
	msgbox OI_RouteS_Text_APokemonsStrenghtIsDetermined, MSGBOX_AUTOCLOSE
	end

OI_RouteS_EventScript_SwimmerFJenny_1:: @ 0x8a23912
	trainerbattle_rematch TRAINER_OI_SWIMMER_F_JENNY, OI_RouteS_Text_WhatLevelAreYourPokemon, OI_RouteS_Text_UnfairYourPokemonHadMore
	msgbox OI_RouteS_Text_APokemonsStrenghtIsDetermined, MSGBOX_AUTOCLOSE
	end

OI_RouteS_EventScript_SwimmerMTrevor:: @ 0x8a239e9
	trainerbattle_single TRAINER_OI_SWIMMER_M_TREVOR, OI_RouteS_Text_AreYouTakingTheOrange, OI_RouteS_Text_YouMightEvenHaveA
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteS_EventScript_SwimmerMTrevor_1
	msgbox OI_RouteS_Text_DoYouKnowLuanaShes, MSGBOX_AUTOCLOSE
	end

OI_RouteS_EventScript_SwimmerMTrevor_1:: @ 0x8a23a11
	trainerbattle_rematch TRAINER_OI_SWIMMER_M_TREVOR, OI_RouteS_Text_AreYouTakingTheOrange, OI_RouteS_Text_YouMightEvenHaveA
	msgbox OI_RouteS_Text_DoYouKnowLuanaShes, MSGBOX_AUTOCLOSE
	end

OI_RouteS_EventScript_TuberQuinn:: @ 0x8a23abb
	trainerbattle_single TRAINER_OI_TUBER_QUINN, OI_RouteS_Text_WhatBroughtYouToRoute, OI_RouteS_Text_TheBeautifulVarietyOfNature
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteS_EventScript_TuberQuinn_1
	msgbox OI_RouteS_Text_RouteSIsSuchA, MSGBOX_AUTOCLOSE
	end

OI_RouteS_EventScript_TuberQuinn_1:: @ 0x8a23ae3
	trainerbattle_rematch TRAINER_OI_TUBER_QUINN, OI_RouteS_Text_WhatBroughtYouToRoute, OI_RouteS_Text_TheBeautifulVarietyOfNature
	msgbox OI_RouteS_Text_RouteSIsSuchA, MSGBOX_AUTOCLOSE
	end

OI_RouteS_EventScript_TuberLenny:: @ 0x8a23bcb
	trainerbattle_single TRAINER_OI_TUBER_LENNY, OI_RouteS_Text_AreYouOnYourWay, OI_RouteS_Text_YoureNot
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteS_EventScript_TuberLenny_1
	msgbox OI_RouteS_Text_MostPeopleOnKumquatIsland, MSGBOX_AUTOCLOSE
	end

OI_RouteS_EventScript_TuberLenny_1:: @ 0x8a23bf3
	trainerbattle_rematch TRAINER_OI_TUBER_LENNY, OI_RouteS_Text_AreYouOnYourWay, OI_RouteS_Text_YoureNot
	msgbox OI_RouteS_Text_MostPeopleOnKumquatIsland, MSGBOX_AUTOCLOSE
	end

OI_RouteS_EventScript_Fisher:: @ 0x8a23c84
	msgbox OI_RouteS_Text_TheEastcoastOfKumquatIsland, MSGBOX_NPC
	end

OI_RouteS_EventScript_Sign:: @ 0x8a23d09
	msgbox OI_RouteS_Text_ButwalIsland, MSGBOX_SIGN
	end

OI_RouteS_EventScript_Sign2:: @ 0x8a23d22
	msgbox OI_RouteS_Text_RouteSAscorbiaIslandKumquat, MSGBOX_SIGN
	end

OI_RouteS_Text_ThisSpotHasAVery:: @ 0x8a235d3
	.string "This spot has a very special\n"
	.string "meaning to me.\p"
	.string "I always used to sit here with my\n"
	.string "beloved.\p"
	.string "...\n"
	.string "...\p"
	.string "Naah, I’m just joking.\p"
	.string "My wife and I still live in the\n"
	.string "small village on BUTWAL ISLAND.\p"
	.string "I just come here to relax and\n"
	.string "enjoy the great view.$"

OI_RouteS_Text_AreYouLookingForA:: @ 0x8a236fe
	.string "Are you looking for a way to get\n"
	.string "on BUTWAL ISLAND?$"

OI_RouteS_Text_YouHaveTwoOptions:: @ 0x8a23733
	.string "You have two options.$"

OI_RouteS_Text_MyFlyingPokemonCanFly:: @ 0x8a2374b
	.string "My flying POKéMON can fly me on\n"
	.string "top of the high cliffs of BUTWAL.\p"
	.string "You could also rock climb on some\n"
	.string "sides of the island.$"

OI_RouteS_Text_IllShowYouWhatExperience:: @ 0x8a23805
	.string "I’ll show you what experience\n"
	.string "means in a POKéMON battle!$"

OI_RouteS_Text_APokemonBattleIsNot:: @ 0x8a23840
	.string "A POKéMON battle is not solely\n"
	.string "about experience.$"

OI_RouteS_Text_IWorkTogetherWithCaptain:: @ 0x8a23873
	.string "I work together with CAPTAIN AIDAN\n"
	.string "of ASCORBIA ISLAND sometimes.\p"
	.string "Occasionally he needs someone to\n"
	.string "set things on fire!$"

OI_RouteS_Text_WhatLevelAreYourPokemon:: @ 0x8a2392a
	.string "What level are your POKéMON?$"

OI_RouteS_Text_UnfairYourPokemonHadMore:: @ 0x8a23949
	.string "Unfair, your POKéMON had more\n"
	.string "training.$"

OI_RouteS_Text_APokemonsStrenghtIsDetermined:: @ 0x8a23975
	.string "A POKéMON’s strenght is determined\n"
	.string "by a lot of characteristics.\p"
	.string "Its most obvious determinant is a\n"
	.string "POKéMON’s level.$"

OI_RouteS_Text_AreYouTakingTheOrange:: @ 0x8a23a29
	.string "Are you taking the ORANGE LEAGUE\n"
	.string "CHALLENGE?$"

OI_RouteS_Text_YouMightEvenHaveA:: @ 0x8a23a57
	.string "You might even have a chance.$"

OI_RouteS_Text_DoYouKnowLuanaShes:: @ 0x8a23a77
	.string "Do you know LUANA?\p"
	.string "She’s the ORANGE CREW member of\n"
	.string "KUMQUAT ISLAND.$"

OI_RouteS_Text_WhatBroughtYouToRoute:: @ 0x8a23afb
	.string "What brought you to ROUTE S?$"

OI_RouteS_Text_TheBeautifulVarietyOfNature:: @ 0x8a23b1a
	.string "The beautiful variety of nature?$"

OI_RouteS_Text_RouteSIsSuchA:: @ 0x8a23b3d
	.string "ROUTE S is such a versatile place\n"
	.string "for a POKéMON trainer.\p"
	.string "There are POKéMON trainers, a\n"
	.string "large island and wild POKéMON.\p"
	.string "What else do you want?$"

OI_RouteS_Text_AreYouOnYourWay:: @ 0x8a23c0b
	.string "Are you on your way to your\n"
	.string "holiday destination?$"

OI_RouteS_Text_YoureNot:: @ 0x8a23c3e
	.string "You’re not?$"

OI_RouteS_Text_MostPeopleOnKumquatIsland:: @ 0x8a23c4c
	.string "Most people on KUMQUAT ISLAND are\n"
	.string "tourists on holiday.$"

OI_RouteS_Text_TheEastcoastOfKumquatIsland:: @ 0x8a23c8e
	.string "The eastcoast of KUMQUAT ISLAND is\n"
	.string "an excellent fishing spot.\p"
	.string "The rest of the island is way too\n"
	.string "touristy to fish quietly.$"

OI_RouteS_Text_ButwalIsland:: @ 0x8a23d13
	.string "BUTWAL ISLAND$"

OI_RouteS_Text_RouteSAscorbiaIslandKumquat:: @ 0x8a23d2c
	.string " ROUTE S\n"
	.string " ワ ASCORBIA ISLAND\l"
	.string " ロ KUMQUAT ISLAND$"
