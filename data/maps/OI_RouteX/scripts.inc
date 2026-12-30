OI_RouteX_MapScripts::
	.byte 0

OI_RouteX_EventScript_FishermanReece:: @ 0x8a39358
	trainerbattle_single TRAINER_OI_FISHERMAN_REECE, OI_RouteX_Text_IfYouBeatMeIll, OI_RouteX_Text_OkOkIllTalk
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteX_EventScript_FishermanReece_1
	msgbox OI_RouteX_Text_MostPeopleOnlyKnowThe, MSGBOX_AUTOCLOSE
	end

OI_RouteX_EventScript_FishermanReece_1:: @ 0x8a39380
	trainerbattle_rematch TRAINER_OI_FISHERMAN_REECE, OI_RouteX_Text_IfYouBeatMeIll, OI_RouteX_Text_OkOkIllTalk
	msgbox OI_RouteX_Text_MostPeopleOnlyKnowThe, MSGBOX_AUTOCLOSE
	end

OI_RouteX_EventScript_PokemaniacAaron:: @ 0x8a3948e
	trainerbattle_single TRAINER_OI_POKEMANIAC_AARON, OI_RouteX_Text_IBetYouOnlyKnow, OI_RouteX_Text_ItActuallyHasMoreQualities
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteX_EventScript_PokemaniacAaron_1
	msgbox OI_RouteX_Text_YouShouldntUnderestimateThePower, MSGBOX_AUTOCLOSE
	end

OI_RouteX_EventScript_PokemaniacAaron_1:: @ 0x8a394b6
	trainerbattle_rematch TRAINER_OI_POKEMANIAC_AARON, OI_RouteX_Text_IBetYouOnlyKnow, OI_RouteX_Text_ItActuallyHasMoreQualities
	msgbox OI_RouteX_Text_YouShouldntUnderestimateThePower, MSGBOX_AUTOCLOSE
	end

OI_RouteX_EventScript_Sign:: @ 0x8a395a0
	msgbox OI_RouteX_Text_RouteXTarrocoIslandHamlin, MSGBOX_SIGN
	end

OI_RouteX_EventScript_SwimmerFMyra:: @ 0x8a395d7
	trainerbattle_single TRAINER_OI_SWIMMER_F_MYRA, OI_RouteX_Text_YoureFromKantoHowDid, OI_RouteX_Text_YourStrongPokemonMustHave
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteX_EventScript_SwimmerFMyra_1
	msgbox OI_RouteX_Text_HamlinIslandUsedToBe, MSGBOX_AUTOCLOSE
	end

OI_RouteX_EventScript_SwimmerFMyra_1:: @ 0x8a395ff
	trainerbattle_rematch TRAINER_OI_SWIMMER_F_MYRA, OI_RouteX_Text_YoureFromKantoHowDid, OI_RouteX_Text_YourStrongPokemonMustHave
	msgbox OI_RouteX_Text_HamlinIslandUsedToBe, MSGBOX_AUTOCLOSE
	end

OI_RouteX_EventScript_SwimmerMDylan:: @ 0x8a3970e
	trainerbattle_single TRAINER_OI_SWIMMER_M_DYLAN, OI_RouteX_Text_HaveYouVisitedHamlinIsland, OI_RouteX_Text_LetMeTellYouAll
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteX_EventScript_SwimmerMDylan_1
	msgbox OI_RouteX_Text_HamlinIslandUsedToBe2, MSGBOX_AUTOCLOSE
	end

OI_RouteX_EventScript_SwimmerMDylan_1:: @ 0x8a39736
	trainerbattle_rematch TRAINER_OI_SWIMMER_M_DYLAN, OI_RouteX_Text_HaveYouVisitedHamlinIsland, OI_RouteX_Text_LetMeTellYouAll
	msgbox OI_RouteX_Text_HamlinIslandUsedToBe2, MSGBOX_AUTOCLOSE
	end

OI_RouteX_Text_IfYouBeatMeIll:: @ 0x8a39398
	.string "If you beat me, I’ll share some\n"
	.string "knowledge with you.$"

OI_RouteX_Text_OkOkIllTalk:: @ 0x8a393ce
	.string "Ok, ok, I’ll talk.$"

OI_RouteX_Text_MostPeopleOnlyKnowThe:: @ 0x8a393e3
	.string "Most people only know the urban\n"
	.string "part of HAMLIN ISLAND.\p"
	.string "That is just a small part of the\n"
	.string "island though.\p"
	.string "The island consists of more grassy\n"
	.string "areas when you go farther east.$"

OI_RouteX_Text_IBetYouOnlyKnow:: @ 0x8a394ce
	.string "I bet you only know my POKéMON as\n"
	.string "the assistant of NURSE JOY!$"

OI_RouteX_Text_ItActuallyHasMoreQualities:: @ 0x8a3950e
	.string "It actually has more qualities.$"

OI_RouteX_Text_YouShouldntUnderestimateThePower:: @ 0x8a39530
	.string "You shouldn’t underestimate the\n"
	.string "power of CHANSEY.\p"
	.string "With the right strategy it can be\n"
	.string "very powerful in a battle!$"

OI_RouteX_Text_RouteXTarrocoIslandHamlin:: @ 0x8a395aa
	.string " ROUTE X\n"
	.string " ロ TARROCO ISLAND\l"
	.string " ワ HAMLIN ISLAND$"

OI_RouteX_Text_YoureFromKantoHowDid:: @ 0x8a39617
	.string "You’re from KANTO? How did you\n"
	.string "even get here then?$"

OI_RouteX_Text_YourStrongPokemonMustHave:: @ 0x8a3964c
	.string "Your strong POKéMON must have\n"
	.string "helped you a lot!$"

OI_RouteX_Text_HamlinIslandUsedToBe:: @ 0x8a3967e
	.string "HAMLIN ISLAND used to be the\n"
	.string "gateway between KANTO and the\l"
	.string "ORANGE ARCHIPELAGO.\p"
	.string "Unfortunately, the ferry stopped\n"
	.string "carrying passengers years ago.$"

OI_RouteX_Text_HaveYouVisitedHamlinIsland:: @ 0x8a3974e
	.string "Have you visited HAMLIN ISLAND?$"

OI_RouteX_Text_LetMeTellYouAll:: @ 0x8a39770
	.string "Let me tell you all about it.$"

OI_RouteX_Text_HamlinIslandUsedToBe2:: @ 0x8a39790
	.string "HAMLIN ISLAND used to be a vibrant\n"
	.string "city in the past.\p"
	.string "Nowadays it’s more like an\n"
	.string "abandoned ghost town!$"
