OI_RouteA_MapScripts::
	.byte 0

OI_RouteA_EventScript_Sign:: @ 0x8940422
	msgbox OI_RouteA_Text_RouteAValenciaIslandTangelo, MSGBOX_SIGN
	end

OI_RouteA_EventScript_TuberAbigail:: @ 0x8946383
	trainerbattle_single TRAINER_OI_TUBER_ABIGAIL, OI_RouteA_Text_WhyAreYouUsingA, OI_RouteA_Text_YouHadMoreEnergyLeft
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteA_EventScript_TuberAbigail_1
	msgbox OI_RouteA_Text_IHaveATubeWith, MSGBOX_AUTOCLOSE
	end

OI_RouteA_EventScript_TuberAbigail_1:: @ 0x89463ab
	trainerbattle_rematch TRAINER_OI_TUBER_ABIGAIL, OI_RouteA_Text_WhyAreYouUsingA, OI_RouteA_Text_YouHadMoreEnergyLeft
	msgbox OI_RouteA_Text_IHaveATubeWith, MSGBOX_AUTOCLOSE
	end

OI_RouteA_EventScript_BirdKeeperTony:: @ 0x8946452
	trainerbattle_single TRAINER_OI_BIRD_KEEPER_TONY, OI_RouteA_Text_BirdPokemonAreTheBest, OI_RouteA_Text_HmmWeird
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteA_EventScript_BirdKeeperTony_1
	msgbox OI_RouteA_Text_IUsedMyBirdPokemon, MSGBOX_AUTOCLOSE
	end

OI_RouteA_EventScript_BirdKeeperTony_1:: @ 0x894647a
	trainerbattle_rematch TRAINER_OI_BIRD_KEEPER_TONY, OI_RouteA_Text_BirdPokemonAreTheBest, OI_RouteA_Text_HmmWeird
	msgbox OI_RouteA_Text_IUsedMyBirdPokemon, MSGBOX_AUTOCLOSE
	end

OI_RouteA_EventScript_SwimmerFDiana:: @ 0x89464eb
	trainerbattle_single TRAINER_OI_SWIMMER_F_DIANA, OI_RouteA_Text_FancyAPokemonBattle, OI_RouteA_Text_Auch
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteA_EventScript_SwimmerFDiana_1
	msgbox OI_RouteA_Text_RouteAIsOneOf, MSGBOX_AUTOCLOSE
	end

OI_RouteA_EventScript_SwimmerFDiana_1:: @ 0x8946513
	trainerbattle_rematch TRAINER_OI_SWIMMER_F_DIANA, OI_RouteA_Text_FancyAPokemonBattle, OI_RouteA_Text_Auch
	msgbox OI_RouteA_Text_RouteAIsOneOf, MSGBOX_AUTOCLOSE
	end

OI_RouteA_EventScript_SwimmerMBlake:: @ 0x8946593
	trainerbattle_single TRAINER_OI_SWIMMER_M_BLAKE, OI_RouteA_Text_ILovePokemonBattles, OI_RouteA_Text_WellThisHurts
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteA_EventScript_SwimmerMBlake_1
	msgbox OI_RouteA_Text_SwimmingIsAnOutstandingWay, MSGBOX_AUTOCLOSE
	end

OI_RouteA_EventScript_SwimmerMBlake_1:: @ 0x89465bb
	trainerbattle_rematch TRAINER_OI_SWIMMER_M_BLAKE, OI_RouteA_Text_ILovePokemonBattles, OI_RouteA_Text_WellThisHurts
	msgbox OI_RouteA_Text_SwimmingIsAnOutstandingWay, MSGBOX_AUTOCLOSE
	end

OI_RouteA_EventScript_FishermanDale:: @ 0x8a7582b
	trainerbattle_single TRAINER_OI_FISHERMAN_DALE, OI_RouteA_Text_IJustCaughtTheseBad, OI_RouteA_Text_NotGoodEnough
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteA_EventScript_FishermanDale_1
	msgbox OI_RouteA_Text_YouCanCatchDifferentPokemon, MSGBOX_AUTOCLOSE
	end

OI_RouteA_EventScript_FishermanDale_1:: @ 0x8a75853
	trainerbattle_rematch TRAINER_OI_FISHERMAN_DALE, OI_RouteA_Text_IJustCaughtTheseBad, OI_RouteA_Text_NotGoodEnough
	msgbox OI_RouteA_Text_YouCanCatchDifferentPokemon, MSGBOX_AUTOCLOSE
	end

OI_RouteA_Text_RouteAValenciaIslandTangelo:: @ 0x8946354
	.string " ROUTE A\n"
	.string " ワ VALENCIA ISLAND\l"
	.string " ロ TANGELO ISLAND$"

OI_RouteA_Text_WhyAreYouUsingA:: @ 0x89463c3
	.string "{COLOR RED}Why are you using a POKéMON to\n"
	.string "swim?$"

OI_RouteA_Text_YouHadMoreEnergyLeft:: @ 0x89463ed
	.string "You had more energy left.$"

OI_RouteA_Text_IHaveATubeWith:: @ 0x8946409
	.string "{COLOR RED}I have a tube with me, therefore\n"
	.string "my parents let me swim in open\l"
	.string "sea.$"

OI_RouteA_Text_BirdPokemonAreTheBest:: @ 0x8946492
	.string "{COLOR BLUE}Bird POKéMON are the best!$"

OI_RouteA_Text_HmmWeird:: @ 0x89464b2
	.string "Hmm, weird.$"

OI_RouteA_Text_IUsedMyBirdPokemon:: @ 0x89464c0
	.string "{COLOR BLUE}I used my bird POKéMON to fly me\n"
	.string "here.$"

OI_RouteA_Text_FancyAPokemonBattle:: @ 0x894652b
	.string "Fancy a POKéMON battle?$"

OI_RouteA_Text_Auch:: @ 0x8946545
	.string "Auch!$"

OI_RouteA_Text_RouteAIsOneOf:: @ 0x894654d
	.string "ROUTE A is one of the many sea\n"
	.string "routes around the ORANGE\l"
	.string "ARCHIPELAGO.$"

OI_RouteA_Text_ILovePokemonBattles:: @ 0x89465d3
	.string "I love POKéMON battles!$"

OI_RouteA_Text_WellThisHurts:: @ 0x89465ed
	.string "Well, this hurts.$"

OI_RouteA_Text_SwimmingIsAnOutstandingWay:: @ 0x8946601
	.string "Swimming is an outstanding way to\n"
	.string "stay in shape!$"

OI_RouteA_Text_IJustCaughtTheseBad:: @ 0x8a7586b
	.string "I just caught these bad boys.$"

OI_RouteA_Text_NotGoodEnough:: @ 0x8a7588b
	.string "Not good enough.$"

OI_RouteA_Text_YouCanCatchDifferentPokemon:: @ 0x8a7589e
	.string "You can catch different POKéMON\n"
	.string "using different kinds of rods.$"
