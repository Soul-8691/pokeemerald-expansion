OI_RouteW_MapScripts::
	.byte 0

OI_RouteW_EventScript_CooltrainerShannon:: @ 0x8a2fca5
	trainerbattle_single TRAINER_OI_COOLTRAINER_SHANNON, OI_RouteW_Text_OkayNoNeedToGet, OI_RouteW_Text_WhoaWonderful
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteW_EventScript_CooltrainerShannon_1
	msgbox OI_RouteW_Text_SometimesYouHaveToTake, MSGBOX_AUTOCLOSE
	end

OI_RouteW_EventScript_CooltrainerShannon_1:: @ 0x8a38528
	trainerbattle_rematch TRAINER_OI_COOLTRAINER_SHANNON, OI_RouteW_Text_OkayNoNeedToGet, OI_RouteW_Text_WhoaWonderful
	msgbox OI_RouteW_Text_SometimesYouHaveToTake, MSGBOX_AUTOCLOSE
	end

OI_RouteW_EventScript_CooltrainerRolando:: @ 0x8a385ef
	trainerbattle_single TRAINER_OI_COOLTRAINER_ROLANDO, OI_RouteW_Text_MyPokemonAreReadyTo, OI_RouteW_Text_IveNeverBeenDefeatedLike
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteW_EventScript_CooltrainerRolando_1
	msgbox OI_RouteW_Text_EvenOutsideOfBattleI, MSGBOX_AUTOCLOSE
	end

OI_RouteW_EventScript_CooltrainerRolando_1:: @ 0x8a38617
	trainerbattle_rematch TRAINER_OI_COOLTRAINER_ROLANDO, OI_RouteW_Text_MyPokemonAreReadyTo, OI_RouteW_Text_IveNeverBeenDefeatedLike
	msgbox OI_RouteW_Text_EvenOutsideOfBattleI, MSGBOX_AUTOCLOSE
	end

OI_RouteW_EventScript_Sign:: @ 0x8a386eb
	msgbox OI_RouteW_Text_RouteWPummeloIslandTarroco, MSGBOX_SIGN
	end

OI_RouteW_EventScript_SwimmerFNancy2:: @ 0x8a38723
	trainerbattle_single TRAINER_OI_SWIMMER_F_NANCY_2, OI_RouteW_Text_ILoveTheTropicalClimate, OI_RouteW_Text_AuchWatchOutForA
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteW_EventScript_SwimmerFNancy2_1
	msgbox OI_RouteW_Text_DoYouKnowYoureClose, MSGBOX_AUTOCLOSE
	end

OI_RouteW_EventScript_SwimmerFNancy2_1:: @ 0x8a3874b
	trainerbattle_rematch TRAINER_OI_SWIMMER_F_NANCY_2, OI_RouteW_Text_ILoveTheTropicalClimate, OI_RouteW_Text_AuchWatchOutForA
	msgbox OI_RouteW_Text_DoYouKnowYoureClose, MSGBOX_AUTOCLOSE
	end

OI_RouteW_EventScript_SwimmerMHuey:: @ 0x8a3884d
	trainerbattle_single TRAINER_OI_SWIMMER_M_HUEY, OI_RouteW_Text_ALotOfStrongTrainers, OI_RouteW_Text_WowLooksLikeYoureOne
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteW_EventScript_SwimmerMHuey_1
	msgbox OI_RouteW_Text_TheOrangeLeagueIsA, MSGBOX_AUTOCLOSE
	end

OI_RouteW_EventScript_SwimmerMHuey_1:: @ 0x8a38875
	trainerbattle_rematch TRAINER_OI_SWIMMER_M_HUEY, OI_RouteW_Text_ALotOfStrongTrainers, OI_RouteW_Text_WowLooksLikeYoureOne
	msgbox OI_RouteW_Text_TheOrangeLeagueIsA, MSGBOX_AUTOCLOSE
	end

OI_RouteW_EventScript_TuberEleanor:: @ 0x8a3898b
	trainerbattle_single TRAINER_OI_TUBER_ELEANOR, OI_RouteW_Text_HadEnoughOfPummeloIsland, OI_RouteW_Text_MyPokemonHowCouldWe
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteW_EventScript_TuberEleanor_1
	msgbox OI_RouteW_Text_PeopleComeFromAllOver, MSGBOX_AUTOCLOSE
	end

OI_RouteW_EventScript_TuberEleanor_1:: @ 0x8a389b3
	trainerbattle_rematch TRAINER_OI_TUBER_ELEANOR, OI_RouteW_Text_HadEnoughOfPummeloIsland, OI_RouteW_Text_MyPokemonHowCouldWe
	msgbox OI_RouteW_Text_PeopleComeFromAllOver, MSGBOX_AUTOCLOSE
	end

OI_RouteW_EventScript_TuberMalik:: @ 0x8a38aa1
	trainerbattle_single TRAINER_OI_TUBER_MALIK, OI_RouteW_Text_WhichDoYouPreferEvolved, OI_RouteW_Text_IDontHaveAPreference
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteW_EventScript_TuberMalik_1
	msgbox OI_RouteW_Text_EvolvingAPokemonAtAn, MSGBOX_AUTOCLOSE
	end

OI_RouteW_EventScript_TuberMalik_1:: @ 0x8a38ac9
	trainerbattle_rematch TRAINER_OI_TUBER_MALIK, OI_RouteW_Text_WhichDoYouPreferEvolved, OI_RouteW_Text_IDontHaveAPreference
	msgbox OI_RouteW_Text_EvolvingAPokemonAtAn, MSGBOX_AUTOCLOSE
	end

OI_RouteW_Text_OkayNoNeedToGet:: @ 0x8a38540
	.string "Okay, no need to get your back up!\n"
	.string "Relax, let’s take it easy!$"

OI_RouteW_Text_WhoaWonderful:: @ 0x8a38580
	.string "Whoa!\n"
	.string "Wonderful!$"

OI_RouteW_Text_SometimesYouHaveToTake:: @ 0x8a38593
	.string "Sometimes you have to take a step\n"
	.string "back to reflect on things you have\l"
	.string "already accomplished.$"

OI_RouteW_Text_MyPokemonAreReadyTo:: @ 0x8a3862f
	.string "My POKéMON are ready to battle\n"
	.string "anyone who comes near!$"

OI_RouteW_Text_IveNeverBeenDefeatedLike:: @ 0x8a38667
	.string "I’ve never been defeated like this\n"
	.string "before…$"

OI_RouteW_Text_EvenOutsideOfBattleI:: @ 0x8a38694
	.string "Even outside of battle, I sense\n"
	.string "incredible power emanating from\l"
	.string "you and your POKéMON.$"

OI_RouteW_Text_RouteWPummeloIslandTarroco:: @ 0x8a386f5
	.string " ROUTE W\n"
	.string " レ PUMMELO ISLAND\l"
	.string " ワ TARROCO ISLAND$"

OI_RouteW_Text_ILoveTheTropicalClimate:: @ 0x8a38763
	.string "I love the tropical climate of the\n"
	.string "ORANGE ARCHIPELAGO!$"

OI_RouteW_Text_AuchWatchOutForA:: @ 0x8a3879c
	.string "Auch! Watch out for a sunburn!$"

OI_RouteW_Text_DoYouKnowYoureClose:: @ 0x8a387bd
	.string "Do you know you’re close to\n"
	.string "TARROCO ISLAND at the moment?\p"
	.string "It’s a pretty large island, but\n"
	.string "nothing even remotely fascinating\l"
	.string "is going on there.$"

OI_RouteW_Text_ALotOfStrongTrainers:: @ 0x8a3888d
	.string "A lot of strong trainers are\n"
	.string "around on this route!$"

OI_RouteW_Text_WowLooksLikeYoureOne:: @ 0x8a388c2
	.string "Wow! Looks like you’re one of\n"
	.string "them!$"

OI_RouteW_Text_TheOrangeLeagueIsA:: @ 0x8a388e8
	.string "The ORANGE LEAGUE is a very\n"
	.string "popular challenge among trainers.\p"
	.string "They tend to do the home stretch\n"
	.string "of their preparation around these\l"
	.string "parts of the ORANGE ARCHIPELAGO.$"

OI_RouteW_Text_HadEnoughOfPummeloIsland:: @ 0x8a389cb
	.string "Had enough of PUMMELO ISLAND?$"

OI_RouteW_Text_MyPokemonHowCouldWe:: @ 0x8a389eb
	.string "My POKéMON! How could we lose?$"

OI_RouteW_Text_PeopleComeFromAllOver:: @ 0x8a38a0c
	.string "People come from all over the\n"
	.string "world to visit PUMMELO ISLAND.\p"
	.string "The WINNER’s TROPHY matches are\n"
	.string "one of the main attractions of the\l"
	.string "ORANGE ARCHIPELAGO.$"

OI_RouteW_Text_WhichDoYouPreferEvolved:: @ 0x8a38ae1
	.string "Which do you prefer? Evolved or\n"
	.string "unevolved POKéMON?$"

OI_RouteW_Text_IDontHaveAPreference:: @ 0x8a38b16
	.string "I don’t have a preference.$"

OI_RouteW_Text_EvolvingAPokemonAtAn:: @ 0x8a38b33
	.string "Evolving a POKéMON at an early\n"
	.string "stage has its pros and its cons.\p"
	.string "On the upside, a POKéMON will be\n"
	.string "stronger at a lower level.\p"
	.string "On the other side, it takes longer\n"
	.string "to learn new techniques.$"
