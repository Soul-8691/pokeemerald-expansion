OI_RouteV_MapScripts::
	.byte 0

OI_RouteV_EventScript_OldWoman:: @ 0x888029c
	msgbox OI_RouteV_Text_SalveyoIslandIsUninhabitedThere, MSGBOX_NPC
	end

OI_RouteV_EventScript_Sign2:: @ 0x88802fa
	msgbox OI_RouteV_Text_SalveyoIsland, MSGBOX_SIGN
	end

OI_RouteV_EventScript_Sign:: @ 0x8880314
	msgbox OI_RouteV_Text_RouteVRindIslandSalveyo, MSGBOX_SIGN
	end

OI_RouteV_EventScript_CooltrainerAlexa:: @ 0x88803ac
	trainerbattle_single TRAINER_OI_COOLTRAINER_ALEXA, OI_RouteV_Text_TrainersLiveToSeekStronger, OI_RouteV_Text_OhSoStrong
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteV_EventScript_CooltrainerAlexa_1
	msgbox OI_RouteV_Text_ByFightingToughBattlesYou, MSGBOX_AUTOCLOSE
	end

OI_RouteV_EventScript_CooltrainerAlexa_1:: @ 0x88803d4
	trainerbattle_rematch TRAINER_OI_COOLTRAINER_ALEXA, OI_RouteV_Text_TrainersLiveToSeekStronger, OI_RouteV_Text_OhSoStrong
	msgbox OI_RouteV_Text_ByFightingToughBattlesYou, MSGBOX_AUTOCLOSE
	end

OI_RouteV_EventScript_CooltrainerPaul:: @ 0x8880457
	trainerbattle_single TRAINER_OI_COOLTRAINER_PAUL, OI_RouteV_Text_AhSoYouWishTo, OI_RouteV_Text_YouGotMe
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteV_EventScript_CooltrainerPaul_1
	msgbox OI_RouteV_Text_YoureQuiteStrongYouMight, MSGBOX_AUTOCLOSE
	end

OI_RouteV_EventScript_CooltrainerPaul_1:: @ 0x888047f
	trainerbattle_rematch TRAINER_OI_COOLTRAINER_PAUL, OI_RouteV_Text_AhSoYouWishTo, OI_RouteV_Text_YouGotMe
	msgbox OI_RouteV_Text_YoureQuiteStrongYouMight, MSGBOX_AUTOCLOSE
	end

OI_RouteV_EventScript_SwimmerFTamara:: @ 0x8880551
	trainerbattle_single TRAINER_OI_SWIMMER_F_TAMARA, OI_RouteV_Text_HaveYouEverHeardAbout, OI_RouteV_Text_SeriouslyYouHave
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteV_EventScript_SwimmerFTamara_1
	msgbox OI_RouteV_Text_TheSensationalSistersAreMy, MSGBOX_AUTOCLOSE
	end

OI_RouteV_EventScript_SwimmerFTamara_1:: @ 0x8880579
	trainerbattle_rematch TRAINER_OI_SWIMMER_F_TAMARA, OI_RouteV_Text_HaveYouEverHeardAbout, OI_RouteV_Text_SeriouslyYouHave
	msgbox OI_RouteV_Text_TheSensationalSistersAreMy, MSGBOX_AUTOCLOSE
	end

OI_RouteV_EventScript_SwimmerMDuncan:: @ 0x888063a
	trainerbattle_single TRAINER_OI_SWIMMER_M_DUNCAN, OI_RouteV_Text_EverHeardAboutSalveyoIsland, OI_RouteV_Text_Ridiculous
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteV_EventScript_SwimmerMDuncan_1
	msgbox OI_RouteV_Text_WhyIsItCalledSalveyo, MSGBOX_AUTOCLOSE
	end

OI_RouteV_EventScript_SwimmerMDuncan_1:: @ 0x8880662
	trainerbattle_rematch TRAINER_OI_SWIMMER_M_DUNCAN, OI_RouteV_Text_EverHeardAboutSalveyoIsland, OI_RouteV_Text_Ridiculous
	msgbox OI_RouteV_Text_WhyIsItCalledSalveyo, MSGBOX_AUTOCLOSE
	end

OI_RouteV_EventScript_TuberHester:: @ 0x88806fa
	trainerbattle_single TRAINER_OI_TUBER_HESTER, OI_RouteV_Text_WantToPlayWithMy, OI_RouteV_Text_IWasTooImpatient
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteV_EventScript_TuberHester_1
	msgbox OI_RouteV_Text_IllGoTrainWithWeaker, MSGBOX_AUTOCLOSE
	end

OI_RouteV_EventScript_TuberHester_1:: @ 0x8880722
	trainerbattle_rematch TRAINER_OI_TUBER_HESTER, OI_RouteV_Text_WantToPlayWithMy, OI_RouteV_Text_IWasTooImpatient
	msgbox OI_RouteV_Text_IllGoTrainWithWeaker, MSGBOX_AUTOCLOSE
	end

OI_RouteV_EventScript_TuberJared:: @ 0x8880794
	trainerbattle_single TRAINER_OI_TUBER_JARED, OI_RouteV_Text_HuhYouWantToTalk, OI_RouteV_Text_ThisStinksICouldntBeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteV_EventScript_TuberJared_1
	msgbox OI_RouteV_Text_IShouldBringMorePokemon, MSGBOX_AUTOCLOSE
	end

OI_RouteV_EventScript_TuberJared_1:: @ 0x88807bc
	trainerbattle_rematch TRAINER_OI_TUBER_JARED, OI_RouteV_Text_HuhYouWantToTalk, OI_RouteV_Text_ThisStinksICouldntBeat
	msgbox OI_RouteV_Text_IShouldBringMorePokemon, MSGBOX_AUTOCLOSE
	end

OI_RouteV_Text_SalveyoIslandIsUninhabitedThere:: @ 0x88802a6
	.string "SALVEYO ISLAND is uninhabited.\p"
	.string "There are some cabins for POKéMON\n"
	.string "trainers, though.$"

OI_RouteV_Text_SalveyoIsland:: @ 0x8880304
	.string "SALVEYO ISLAND$"

OI_RouteV_Text_TrainersLiveToSeekStronger:: @ 0x88803ec
	.string "TRAINERS live to seek stronger\n"
	.string "opponents.$"

OI_RouteV_Text_OhSoStrong:: @ 0x8880418
	.string "Oh!\n"
	.string "So strong!$"

OI_RouteV_Text_ByFightingToughBattlesYou:: @ 0x8880429
	.string "By fighting tough battles, you get\n"
	.string "stronger.$"

OI_RouteV_Text_AhSoYouWishTo:: @ 0x8880497
	.string "Ah, so you wish to challenge the\n"
	.string "CHAMPION on PUMMELO ISLAND?$"

OI_RouteV_Text_YouGotMe:: @ 0x88804d6
	.string "You got me!$"

OI_RouteV_Text_YoureQuiteStrongYouMight:: @ 0x88804e4
	.string "You’re quite strong, you might\n"
	.string "even have a chance against DRAKE.$"

OI_RouteV_Text_RouteVRindIslandSalveyo:: @ 0x8880526
	.string " ROUTE V\n"
	.string " ワ RIND ISLAND\l"
	.string " ル SALVEYO ISLAND$"

OI_RouteV_Text_HaveYouEverHeardAbout:: @ 0x8880591
	.string "Have you ever heard about the\n"
	.string "SENSATIONAL SISTERS?$"

OI_RouteV_Text_SeriouslyYouHave:: @ 0x88805c6
	.string "Seriously?\n"
	.string "You have?$"

OI_RouteV_Text_TheSensationalSistersAreMy:: @ 0x88805dd
	.string "The SENSATIONAL SISTERS are my\n"
	.string "idols!\p"
	.string "I hope I get a chance to go to\n"
	.string "CERULEAN CITY one day…$"

OI_RouteV_Text_EverHeardAboutSalveyoIsland:: @ 0x888067a
	.string "Ever heard about SALVEYO ISLAND?$"

OI_RouteV_Text_Ridiculous:: @ 0x888069d
	.string "Ridiculous!$"

OI_RouteV_Text_WhyIsItCalledSalveyo:: @ 0x88806ab
	.string "Why is it called SALVEYO ISLAND?\p"
	.string "I have no clue. What does SALVEYO\n"
	.string "even mean?$"

OI_RouteV_Text_WantToPlayWithMy:: @ 0x888073a
	.string "Want to play with my POKéMON?$"

OI_RouteV_Text_IWasTooImpatient:: @ 0x888075a
	.string "I was too impatient!$"

OI_RouteV_Text_IllGoTrainWithWeaker:: @ 0x8880771
	.string "I’ll go train with weaker people.$"

OI_RouteV_Text_HuhYouWantToTalk:: @ 0x88807d4
	.string "Huh?\n"
	.string "You want to talk to me?$"

OI_RouteV_Text_ThisStinksICouldntBeat:: @ 0x88807f3
	.string "This stinks…\n"
	.string "I couldn’t beat your challenge…$"

OI_RouteV_Text_IShouldBringMorePokemon:: @ 0x8880822
	.string "I should bring more POKéMON with\n"
	.string "me. I’ll feel safer that way.$"
