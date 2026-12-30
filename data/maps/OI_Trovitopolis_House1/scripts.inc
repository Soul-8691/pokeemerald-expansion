OI_Trovitopolis_House1_MapScripts::
	.byte 0

OI_Trovitopolis_House1_EventScript_PsychicF:: @ 0x886e919
	lock
	faceplayer
	goto_if_set FLAG_OI_TROVITOPOLIS_GIVEN_TM, OI_Trovitopolis_House1_EventScript_PsychicF_1
	msgbox OI_Trovitopolis_House1_Text_ISensedAPokemonTrainer
	checkitemspace ITEM_TM04
	goto_if_eq VAR_RESULT, 0, OI_Trovitopolis_House1_EventScript_PsychicF_2
	additem ITEM_TM04
	msgreceiveditem OI_Trovitopolis_House1_Text_ReceivedTm04, ITEM_TM04, 1, MUS_LEVEL_UP
	msgbox OI_Trovitopolis_House1_Text_CalmMindIsAVery
	setflag FLAG_OI_TROVITOPOLIS_GIVEN_TM
	release
	end

OI_Trovitopolis_House1_EventScript_PsychicF_1:: @ 0x886e966
	msgbox OI_Trovitopolis_House1_Text_CalmMindIsAVery
	release
	end

OI_Trovitopolis_House1_EventScript_PsychicF_2:: @ 0x886e971
	msgbox OI_Trovitopolis_House1_Text_WhereDoYouPlanTo
	release
	end

OI_Trovitopolis_House1_EventScript_PsychicM:: @ 0x8983c38
	lock
	faceplayer
	goto_if_set FLAG_OI_TROVITOPOLIS_GIVEN_ITEM, OI_Trovitopolis_House1_EventScript_PsychicM_1
	msgbox OI_Trovitopolis_House1_Text_ImSensingYoureAPokemon
	multichoice 21, 8, MULTI_RIGHTLEFT, TRUE
	switch VAR_RESULT
	case 1, OI_Trovitopolis_House1_EventScript_PsychicM_2
	msgbox OI_Trovitopolis_House1_Text_OhYesCorrectWeShall
	multichoice 21, 8, MULTI_RIGHTLEFT, TRUE
	switch VAR_RESULT
	case 1, OI_Trovitopolis_House1_EventScript_PsychicM_2
	msgbox OI_Trovitopolis_House1_Text_OhYesCorrectWeShall
	multichoice 21, 8, MULTI_RIGHTLEFT, TRUE
	switch VAR_RESULT
	case 0, OI_Trovitopolis_House1_EventScript_PsychicM_2
	msgbox OI_Trovitopolis_House1_Text_OhSplendidYouGuessedIt
	giveitem ITEM_TWISTED_SPOON
	goto_if_eq VAR_RESULT, 0, OI_Trovitopolis_House1_EventScript_PsychicM_3
	setflag FLAG_OI_TROVITOPOLIS_GIVEN_ITEM
	msgbox OI_Trovitopolis_House1_Text_ATwistedspoonIsAHeld
	release
	end

OI_Trovitopolis_House1_EventScript_PsychicM_1:: @ 0x8983cc7
	msgbox OI_Trovitopolis_House1_Text_ATwistedspoonIsAHeld
	release
	end

OI_Trovitopolis_House1_EventScript_PsychicM_2:: @ 0x8983cd2
	msgbox OI_Trovitopolis_House1_Text_NoTooBadYouGuessed
	release
	end

OI_Trovitopolis_House1_EventScript_PsychicM_3:: @ 0x8983cdd
	msgbox OI_Trovitopolis_House1_Text_TooBadTheBagIs
	release
	end

OI_Trovitopolis_House1_Text_ISensedAPokemonTrainer:: @ 0x886e97c
	.string "I sensed a POKéMON trainer would\n"
	.string "visit our house.\p"
	.string "Please take this.$"

OI_Trovitopolis_House1_Text_ReceivedTm04:: @ 0x886e9c2
	.string "{PLAYER} received TM04.$"

OI_Trovitopolis_House1_Text_CalmMindIsAVery:: @ 0x886e9d6
	.string "CALM MIND is a very useful PSYCHIC\n"
	.string "type move.\p"
	.string "It both raises the user’s SPECIAL\n"
	.string "ATTACK and SPECIAL DEFENSE.$"

OI_Trovitopolis_House1_Text_WhereDoYouPlanTo:: @ 0x886ea44
	.string "Where do you plan to put this?\n"
	.string "You’ve no room.$"

OI_Trovitopolis_House1_Text_ImSensingYoureAPokemon:: @ 0x8983ce8
	.string "I’m sensing you’re a POKéMON\n"
	.string "trainer.\p"
	.string "But is it possible you also have\n"
	.string "psychic abilities?\p"
	.string "Let me test you with a coin\n"
	.string "challenge.\p"
	.string "In which hand have I palmed this\n"
	.string "coin? Right or left?$"

OI_Trovitopolis_House1_Text_OhYesCorrectWeShall:: @ 0x8983da1
	.string "Oh! Yes, correct!\p"
	.string "We shall try again.\p"
	.string "In which hand have I palmed the\n"
	.string "coin? Right or left?$"

OI_Trovitopolis_House1_Text_OhSplendidYouGuessedIt:: @ 0x8983dfe
	.string "Oh! Splendid!\n"
	.string "You guessed it right three times!\p"
	.string "Whether it was psychic ability or\n"
	.string "pure luck, congratulations.\p"
	.string "Take this.$"

OI_Trovitopolis_House1_Text_ATwistedspoonIsAHeld:: @ 0x8983e79
	.string "A TWISTEDSPOON is a held item\n"
	.string "that boosts PSYCHIC type moves.$"

OI_Trovitopolis_House1_Text_NoTooBadYouGuessed:: @ 0x8983eb9
	.string "No, too bad.\n"
	.string "You guessed wrong.$"

OI_Trovitopolis_House1_Text_TooBadTheBagIs:: @ 0x8983edb
	.string "Too bad!\n"
	.string "The BAG is full…$"
