OI_RouteO_MapScripts::
	.byte 0

OI_RouteO_EventScript_FishermanAndrew:: @ 0x8998f7d
	trainerbattle_single TRAINER_OI_FISHERMAN_ANDREW, OI_RouteO_Text_YouWantToKnowIf, OI_RouteO_Text_Dang
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteO_EventScript_FishermanAndrew_1
	msgbox OI_RouteO_Text_OneOfMyMagikarpFinally, MSGBOX_AUTOCLOSE
	end

OI_RouteO_EventScript_FishermanAndrew_1:: @ 0x8998fa5
	trainerbattle_rematch TRAINER_OI_FISHERMAN_ANDREW, OI_RouteO_Text_YouWantToKnowIf, OI_RouteO_Text_Dang
	msgbox OI_RouteO_Text_OneOfMyMagikarpFinally, MSGBOX_AUTOCLOSE
	end

OI_RouteO_EventScript_JugglerGordon:: @ 0x899904f
	trainerbattle_single TRAINER_OI_JUGGLER_GORDON, OI_RouteO_Text_AreYouLookingForA, OI_RouteO_Text_IllTellYouWhereHe
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteO_EventScript_JugglerGordon_1
	msgbox OI_RouteO_Text_YoureJustMinutesAwayFrom, MSGBOX_AUTOCLOSE
	end

OI_RouteO_EventScript_JugglerGordon_1:: @ 0x8999077
	trainerbattle_rematch TRAINER_OI_JUGGLER_GORDON, OI_RouteO_Text_AreYouLookingForA, OI_RouteO_Text_IllTellYouWhereHe
	msgbox OI_RouteO_Text_YoureJustMinutesAwayFrom, MSGBOX_AUTOCLOSE
	end

OI_RouteO_EventScript_SwimmerFHannah:: @ 0x899914f
	trainerbattle_single TRAINER_OI_SWIMMER_F_HANNAH, OI_RouteO_Text_IsntSwimmingTheMostSoothing, OI_RouteO_Text_ImStillVerySoothed
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteO_EventScript_SwimmerFHannah_1
	msgbox OI_RouteO_Text_IHaveAVeryBusy, MSGBOX_AUTOCLOSE
	end

OI_RouteO_EventScript_SwimmerFHannah_1:: @ 0x8999177
	trainerbattle_rematch TRAINER_OI_SWIMMER_F_HANNAH, OI_RouteO_Text_IsntSwimmingTheMostSoothing, OI_RouteO_Text_ImStillVerySoothed
	msgbox OI_RouteO_Text_IHaveAVeryBusy, MSGBOX_AUTOCLOSE
	end

OI_RouteO_EventScript_SwimmerMHorace:: @ 0x8999243
	trainerbattle_single TRAINER_OI_SWIMMER_M_HORACE, OI_RouteO_Text_ImTheMostKnowledgeableSwimmer, OI_RouteO_Text_IllTellYouSomeOf
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteO_EventScript_SwimmerMHorace_1
	msgbox OI_RouteO_Text_HaveYourPokemonEverForgotten, MSGBOX_AUTOCLOSE
	end

OI_RouteO_EventScript_SwimmerMHorace_1:: @ 0x899926b
	trainerbattle_rematch TRAINER_OI_SWIMMER_M_HORACE, OI_RouteO_Text_ImTheMostKnowledgeableSwimmer, OI_RouteO_Text_IllTellYouSomeOf
	msgbox OI_RouteO_Text_HaveYourPokemonEverForgotten, MSGBOX_AUTOCLOSE
	end

OI_RouteO_EventScript_Sign:: @ 0x89b0000
	msgbox OI_RouteO_Text_RouteOTrovitopolisTrovitaIsland, MSGBOX_SIGN
	end

OI_RouteO_Text_YouWantToKnowIf:: @ 0x8998fbd
	.string "You want to know if the fish are\n"
	.string "biting?$"

OI_RouteO_Text_Dang:: @ 0x8998fe8
	.string "Dang!$"

OI_RouteO_Text_OneOfMyMagikarpFinally:: @ 0x8998ff0
	.string "One of my MAGIKARP finally\n"
	.string "evolved.\p"
	.string "I just need a little time to get\n"
	.string "used to my new GYARADOS.$"

OI_RouteO_Text_AreYouLookingForA:: @ 0x899908f
	.string "Are you looking for a member of\n"
	.string "the ORANGE CREW?$"

OI_RouteO_Text_IllTellYouWhereHe:: @ 0x89990c2
	.string "I’ll tell you where he is.$"

OI_RouteO_Text_YoureJustMinutesAwayFrom:: @ 0x89990df
	.string "You’re just minutes away from\n"
	.string "TROVITA ISLAND.\p"
	.string "It’s mostly known to be home of\n"
	.string "RUDY, member of the ORANGE CREW.$"

OI_RouteO_Text_IsntSwimmingTheMostSoothing:: @ 0x899918f
	.string "Isn’t swimming the most soothing\n"
	.string "activity there is?$"

OI_RouteO_Text_ImStillVerySoothed:: @ 0x89991c5
	.string "I’m still very soothed.$"

OI_RouteO_Text_IHaveAVeryBusy:: @ 0x89991df
	.string "I have a very busy job in\n"
	.string "TROVITOPOLIS.\p"
	.string "ROUTE O really gives me the\n"
	.string "opportunity to unwind from it.$"

OI_RouteO_Text_ImTheMostKnowledgeableSwimmer:: @ 0x8999283
	.string "I’m the most knowledgeable swimmer\n"
	.string "around the ORANGE ARCHIPELAGO!$"

OI_RouteO_Text_IllTellYouSomeOf:: @ 0x89992c7
	.string "I’ll tell you some of my\n"
	.string "knowledge.$"

OI_RouteO_Text_HaveYourPokemonEverForgotten:: @ 0x89992ed
	.string "Have your POKéMON ever forgotten\n"
	.string "an important move?\p"
	.string "There’s someone on TROVITA ISLAND\n"
	.string "that can re-learn those moves to\l"
	.string "your POKéMON.$"

OI_RouteO_Text_RouteOTrovitopolisTrovitaIsland:: @ 0x89b000a
	.string " ROUTE O\n"
	.string " ワ TROVITOPOLIS\l"
	.string " ロ TROVITA ISLAND$"
