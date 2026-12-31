OI_RouteR_1_MapScripts::
	.byte 0

OI_RouteR_1_EventScript_BlackBeltHideshi:: @ 0x8a185dc
	trainerbattle_single TRAINER_OI_BLACK_BELT_HIDESHI, OI_RouteR_1_Text_ImOnVacationButIll, OI_RouteR_1_Text_SeemsLikeYouDontEither
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteR_1_EventScript_BlackBeltHideshi_1
	msgbox OI_RouteR_1_Text_HaveYouEverHeardAbout, MSGBOX_AUTOCLOSE
	end

OI_RouteR_1_EventScript_BlackBeltHideshi_1:: @ 0x8a18604
	trainerbattle_rematch TRAINER_OI_BLACK_BELT_HIDESHI, OI_RouteR_1_Text_ImOnVacationButIll, OI_RouteR_1_Text_SeemsLikeYouDontEither
	msgbox OI_RouteR_1_Text_HaveYouEverHeardAbout, MSGBOX_AUTOCLOSE
	end

OI_RouteR_1_EventScript_Sign:: @ 0x8a1870f
	msgbox OI_RouteR_1_Text_CleopatraIsland, MSGBOX_SIGN
	end

OI_RouteR_1_EventScript_CrushGirlEmi:: @ 0x8a1872b
	trainerbattle_single TRAINER_OI_CRUSH_GIRL_EMI, OI_RouteR_1_Text_AreAllYourPokemonObeying, OI_RouteR_1_Text_TheyObeyPrettyWell
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteR_1_EventScript_CrushGirlEmi_1
	msgbox OI_RouteR_1_Text_IHeardAllPokemonYou, MSGBOX_AUTOCLOSE
	end

OI_RouteR_1_EventScript_CrushGirlEmi_1:: @ 0x8a18753
	trainerbattle_rematch TRAINER_OI_CRUSH_GIRL_EMI, OI_RouteR_1_Text_AreAllYourPokemonObeying, OI_RouteR_1_Text_TheyObeyPrettyWell
	msgbox OI_RouteR_1_Text_IHeardAllPokemonYou, MSGBOX_AUTOCLOSE
	end

OI_RouteR_1_EventScript_ItemZinc:: @ 0x8a18827
	finditem ITEM_ZINC
	end

OI_RouteR_1_EventScript_SwimmerFShawna:: @ 0x8a188c0
	trainerbattle_single TRAINER_OI_SWIMMER_F_SHAWNA, OI_RouteR_1_Text_IveBeenOutAtA, OI_RouteR_1_Text_OhhAfterAllMyTraining
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteR_1_EventScript_SwimmerFShawna_1
	msgbox OI_RouteR_1_Text_INoticedSomePsychicsProwling, MSGBOX_AUTOCLOSE
	end

OI_RouteR_1_EventScript_SwimmerFShawna_1:: @ 0x8a188e8
	trainerbattle_rematch TRAINER_OI_SWIMMER_F_SHAWNA, OI_RouteR_1_Text_IveBeenOutAtA, OI_RouteR_1_Text_OhhAfterAllMyTraining
	msgbox OI_RouteR_1_Text_INoticedSomePsychicsProwling, MSGBOX_AUTOCLOSE
	end

OI_RouteR_1_EventScript_SwimmerMKurt:: @ 0x8a189bc
	trainerbattle_single TRAINER_OI_SWIMMER_M_KURT, OI_RouteR_1_Text_HiKidWantToSee, OI_RouteR_1_Text_OhNoMyPokemon
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteR_1_EventScript_SwimmerMKurt_1
	msgbox OI_RouteR_1_Text_IDontLikeYouI, MSGBOX_AUTOCLOSE
	end

OI_RouteR_1_EventScript_SwimmerMKurt_1:: @ 0x8a189e4
	trainerbattle_rematch TRAINER_OI_SWIMMER_M_KURT, OI_RouteR_1_Text_HiKidWantToSee, OI_RouteR_1_Text_OhNoMyPokemon
	msgbox OI_RouteR_1_Text_IDontLikeYouI, MSGBOX_AUTOCLOSE
	end

OI_RouteR_1_EventScript_TuberIsabella:: @ 0x8a18a6c
	trainerbattle_single TRAINER_OI_TUBER_ISABELLA, OI_RouteR_1_Text_DoYouLikeCutePokemon, OI_RouteR_1_Text_AsYouSeeIDo
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteR_1_EventScript_TuberIsabella_1
	msgbox OI_RouteR_1_Text_IDontLetMyPokemon, MSGBOX_AUTOCLOSE
	end

OI_RouteR_1_EventScript_TuberIsabella_1:: @ 0x8a18a94
	trainerbattle_rematch TRAINER_OI_TUBER_ISABELLA, OI_RouteR_1_Text_DoYouLikeCutePokemon, OI_RouteR_1_Text_AsYouSeeIDo
	msgbox OI_RouteR_1_Text_IDontLetMyPokemon, MSGBOX_AUTOCLOSE
	end

OI_RouteR_1_EventScript_TuberEric:: @ 0x8a18b4e
	trainerbattle_single TRAINER_OI_TUBER_ERIC, OI_RouteR_1_Text_ILoveSwimmingWhatAbout, OI_RouteR_1_Text_BellyFlop
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteR_1_EventScript_TuberEric_1
	msgbox OI_RouteR_1_Text_ICanBeatEvenMarine, MSGBOX_AUTOCLOSE
	end

OI_RouteR_1_EventScript_TuberEric_1:: @ 0x8a18b76
	trainerbattle_rematch TRAINER_OI_TUBER_ERIC, OI_RouteR_1_Text_ILoveSwimmingWhatAbout, OI_RouteR_1_Text_BellyFlop
	msgbox OI_RouteR_1_Text_ICanBeatEvenMarine, MSGBOX_AUTOCLOSE
	end

OI_RouteR_1_EventScript_Poliwrath:: @ 0x8a1907c
	lock
	playmoncry SPECIES_POLIWRATH, CRY_MODE_NORMAL
	msgbox OI_RouteR_1_Text_PoliwrathRibiRibit
	waitmoncry
	closemessage
	release
	end

OI_RouteR_1_EventScript_Tad:: @ 0x8a190a7
	lock
	goto_if_eq VAR_OI_CLEOPATRA_ISLAND, 2, OI_RouteR_1_EventScript_Tad_1
	goto_if_ge VAR_OI_CLEOPATRA_ISLAND, 3, OI_RouteR_1_EventScript_Tad_2
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 58, OI_RouteR_1_EventScript_Tad_3
	delay 16
	applymovement 9, OI_RouteR_1_Movement_Object9_1
	waitmovement 0
	msgbox OI_RouteR_1_Text_LookingGoodPoliwrathWereAlmost, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 9, OI_RouteR_1_Movement_Object9_2
	waitmovement 0
	delay 64
	goto_if_eq VAR_OI_CLEOPATRA_ISLAND, 1, OI_RouteR_1_EventScript_Tad_4
	msgbox OI_RouteR_1_Text_HelloThereYouMustBe, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, OI_RouteR_1_EventScript_Tad_5
	msgbox OI_RouteR_1_Text_TadAreYouScaredTo, MSGBOX_AUTOCLOSE
	applymovement 9, OI_RouteR_1_Movement_Object9_3
	waitmovement 0
	setvar VAR_OI_CLEOPATRA_ISLAND, 1
	release
	end

OI_RouteR_1_EventScript_Tad_1:: @ 0x8a1912b
	faceplayer
	msgbox OI_RouteR_1_Text_TadThatWasAGreat
	checkitemspace ITEM_MACHO_BRACE
	goto_if_eq VAR_RESULT, 0, OI_RouteR_1_EventScript_Tad_6
	additem ITEM_MACHO_BRACE
	msgreceiveditem OI_RouteR_1_Text_ReceivedAMachoBraceFrom, ITEM_MACHO_BRACE, 1, MUS_LEVEL_UP
	msgbox OI_RouteR_1_Text_WhenHoldThatMachoBrace
	setvar VAR_OI_CLEOPATRA_ISLAND, 3
	release
	end

OI_RouteR_1_EventScript_Tad_2:: @ 0x8a19170
	faceplayer
	msgbox OI_RouteR_1_Text_TadWellKeepTrainingHere, MSGBOX_AUTOCLOSE
	release
	end

OI_RouteR_1_EventScript_Tad_4:: @ 0x8a1917c
	msgbox OI_RouteR_1_Text_TadAahGoodToSee, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, OI_RouteR_1_EventScript_Tad_5
	msgbox OI_RouteR_1_Text_TadAreYouScaredTo, MSGBOX_AUTOCLOSE
	applymovement 9, OI_RouteR_1_Movement_Object9_3
	waitmovement 0
	release
	end

OI_RouteR_1_EventScript_Tad_5:: @ 0x8a191a4
	msgbox OI_RouteR_1_Text_TadThatsWhatIWanted, MSGBOX_AUTOCLOSE
	delay 16
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_1, 15, OI_RouteR_1_EventScript_Tad_7
	call_if_eq VAR_TEMP_1, 14, OI_RouteR_1_EventScript_Tad_8
	call_if_eq VAR_TEMP_1, 16, OI_RouteR_1_EventScript_Tad_9
	delay 16
	msgbox OI_RouteR_1_Text_TadHereWeComeDont, MSGBOX_AUTOCLOSE
	delay 16
	trainerbattle_no_intro TRAINER_OI_TAD, OI_RouteR_1_Text_IGuessRudyWasRight
	setvar VAR_OI_CLEOPATRA_ISLAND, 2
	delay 16
	msgbox OI_RouteR_1_Text_TadPoliwrathReturn, MSGBOX_AUTOCLOSE
	fadescreenswapbuffers FADE_TO_WHITE
	setobjectxy 8, 57, 0
	fadescreenswapbuffers FADE_FROM_WHITE
	delay 16
	applymovement LOCALID_PLAYER, OI_RouteR_1_Movement_Player_2
	waitmovement 0
	delay 16
	applymovement 9, OI_RouteR_1_Movement_Object9_1
	waitmovement 0
	msgbox OI_RouteR_1_Text_TadThatWasAGreat
	checkitemspace ITEM_MACHO_BRACE
	goto_if_eq VAR_RESULT, 0, OI_RouteR_1_EventScript_Tad_6
	additem ITEM_MACHO_BRACE
	msgreceiveditem OI_RouteR_1_Text_ReceivedAMachoBraceFrom, ITEM_MACHO_BRACE, 1, MUS_LEVEL_UP
	msgbox OI_RouteR_1_Text_WhenHoldThatMachoBrace
	setvar VAR_OI_CLEOPATRA_ISLAND, 3
	release
	end

OI_RouteR_1_EventScript_Tad_6:: @ 0x8a19266
	msgbox OI_RouteR_1_Text_YouHaveNoRoomIn
	release
	end

OI_RouteR_1_EventScript_Tad_3:: @ 0x8a19271
	applymovement LOCALID_PLAYER, OI_RouteR_1_Movement_Player_1
	waitmovement 0
	return

OI_RouteR_1_EventScript_Tad_7:: @ 0x8a1927d
	applymovement 8, OI_RouteR_1_Movement_Object8_1
	applymovement 9, OI_RouteR_1_Movement_Object8_1
	applymovement LOCALID_PLAYER, OI_RouteR_1_Movement_Player_3
	waitmovement 0
	return

OI_RouteR_1_EventScript_Tad_8:: @ 0x8a19297
	applymovement 8, OI_RouteR_1_Movement_Object8_1
	applymovement 9, OI_RouteR_1_Movement_Object8_1
	applymovement LOCALID_PLAYER, OI_RouteR_1_Movement_Player_4
	waitmovement 0
	return

OI_RouteR_1_EventScript_Tad_9:: @ 0x8a192b1
	applymovement 8, OI_RouteR_1_Movement_Object8_1
	applymovement 9, OI_RouteR_1_Movement_Object8_1
	applymovement LOCALID_PLAYER, OI_RouteR_1_Movement_Player_5
	waitmovement 0
	return

OI_RouteR_1_Movement_Player_1:: @ 0x8a1983b
	walk_down
	walk_right
	face_up
	step_end

OI_RouteR_1_Movement_Object9_1:: @ 0x8a19840
	walk_in_place_left
	step_end

OI_RouteR_1_Movement_Object9_2:: @ 0x8a19843
	emote_exclamation_mark
	face_player
	step_end

OI_RouteR_1_Movement_Object9_3:: @ 0x8a19847
	face_left
	step_end

OI_RouteR_1_Movement_Object8_1:: @ 0x8a1984a
	delay_16
	delay_16
	delay_16
	face_left
	step_end

OI_RouteR_1_Movement_Player_3:: @ 0x8a19850
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	face_right
	step_end

OI_RouteR_1_Movement_Player_4:: @ 0x8a1985b
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	face_right
	step_end

OI_RouteR_1_Movement_Player_5:: @ 0x8a19864
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	face_right
	step_end

OI_RouteR_1_Movement_Player_2:: @ 0x8a1986d
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

OI_RouteR_1_Text_ImOnVacationButIll:: @ 0x8a1861c
	.string "I’m on vacation, but I’ll never\n"
	.string "stop training my POKéMON!$"

OI_RouteR_1_Text_SeemsLikeYouDontEither:: @ 0x8a18658
	.string "Seems like you don’t either.$"

OI_RouteR_1_Text_HaveYouEverHeardAbout:: @ 0x8a18677
	.string "Have you ever heard about the\n"
	.string "P1 GRAND PRIX?\p"
	.string "It’s a tournament for fighting\n"
	.string "POKéMON in KANTO.\p"
	.string "This vacation is the last step in\n"
	.string "my preparation for it.$"

OI_RouteR_1_Text_CleopatraIsland:: @ 0x8a18719
	.string "CLEOPATRA ISLAND$"

OI_RouteR_1_Text_AreAllYourPokemonObeying:: @ 0x8a1876b
	.string "Are all your POKéMON obeying you?$"

OI_RouteR_1_Text_TheyObeyPrettyWell:: @ 0x8a1878f
	.string "They obey pretty well!$"

OI_RouteR_1_Text_IHeardAllPokemonYou:: @ 0x8a187a8
	.string "I heard all POKéMON you obtained\n"
	.string "yourself will always obey.\p"
	.string "The obedience of traded POKéMON\n"
	.string "depends on your amount of badges.$"

OI_RouteR_1_Text_IveBeenOutAtA:: @ 0x8a18900
	.string "I’ve been out at a POKéMON GYM\n"
	.string "a few times.\p"
	.string "…But I always lose.$"

OI_RouteR_1_Text_OhhAfterAllMyTraining:: @ 0x8a18942
	.string "Ohh!\n"
	.string "After all my training!$"

OI_RouteR_1_Text_INoticedSomePsychicsProwling:: @ 0x8a18960
	.string "I noticed some PSYCHICS prowling\n"
	.string "around.\p"
	.string "Can you imagine? Them?\n"
	.string "Here around these islands?$"

OI_RouteR_1_Text_HiKidWantToSee:: @ 0x8a189fc
	.string "Hi, kid!\n"
	.string "Want to see my POKéMON?$"

OI_RouteR_1_Text_OhNoMyPokemon:: @ 0x8a18a1f
	.string "Oh, no!\n"
	.string "My POKéMON!$"

OI_RouteR_1_Text_IDontLikeYouI:: @ 0x8a18a35
	.string "I don’t like you.\n"
	.string "I don’t like anyone better than me!$"

OI_RouteR_1_Text_DoYouLikeCutePokemon:: @ 0x8a18aac
	.string "Do you like cute POKéMON?$"

OI_RouteR_1_Text_AsYouSeeIDo:: @ 0x8a18ac8
	.string "As you see, I do!$"

OI_RouteR_1_Text_IDontLetMyPokemon:: @ 0x8a18adc
	.string "I don’t let my POKéMON evolve,\n"
	.string "they’ll become way too big!\p"
	.string "Plus, unevolved POKéMON learn\n"
	.string "moves at a lower level.$"

OI_RouteR_1_Text_ILoveSwimmingWhatAbout:: @ 0x8a18b8e
	.string "I love swimming!\n"
	.string "What about you?$"

OI_RouteR_1_Text_BellyFlop:: @ 0x8a18bb1
	.string "Belly flop!$"

OI_RouteR_1_Text_ICanBeatEvenMarine:: @ 0x8a18bbf
	.string "I can beat even marine POKéMON\n"
	.string "at swimming.$"

OI_RouteR_1_Text_PoliwrathRibiRibit:: @ 0x8a1908f
	.string "POLIWRATH: Ribi ribit!$"

OI_RouteR_1_Text_LookingGoodPoliwrathWereAlmost:: @ 0x8a192cb
	.string "Looking good, POLIWRATH.\p"
	.string "We’re almost strong enough to beat\n"
	.string "LUANA on KUMQUAT ISLAND!$"

OI_RouteR_1_Text_HelloThereYouMustBe:: @ 0x8a19322
	.string "???: Hello there, you must be\n"
	.string "{PLAYER}.\p"
	.string "My name is TAD, I’m a POKéMON\n"
	.string "trainer just like you.\p"
	.string "You earned the SPIKE SHELL BADGE\n"
	.string "at the TROVITA GYM, didn’t you?\p"
	.string "I overheard RUDY mentioning your\n"
	.string "name when I just arrived there.\p"
	.string "He told me you are a quite skilled\n"
	.string "POKéMON trainer, {PLAYER}.\p"
	.string "You know, I like to battle strong\n"
	.string "POKéMON trainers, who know what\l"
	.string "they’re doing.\p"
	.string "So what do you say {PLAYER}, why\n"
	.string "don’t we have a match?$"

OI_RouteR_1_Text_TadAreYouScaredTo:: @ 0x8a194b8
	.string "TAD: Are you scared to lose,\n"
	.string "{PLAYER}?\p"
	.string "Please let me know when you change\n"
	.string "your mind about a match.$"

OI_RouteR_1_Text_TadThatWasAGreat:: @ 0x8a19517
	.string "TAD: That was a great match!\p"
	.string "You probably have a chance against\n"
	.string "LUANA on KUMQUAT ISLAND.\p"
	.string "Maybe this item will come in handy\n"
	.string "to make sure you’re strong enough.$"

OI_RouteR_1_Text_ReceivedAMachoBraceFrom:: @ 0x8a195b8
	.string "{PLAYER} received a MACHO BRACE\n"
	.string "from TAD.$"

OI_RouteR_1_Text_WhenHoldThatMachoBrace:: @ 0x8a195de
	.string "When hold, that MACHO BRACE makes\n"
	.string "your POKéMON grow faster.\p"
	.string "Unfortunately, at cost of some of\n"
	.string "your POKéMON’s speed.$"

OI_RouteR_1_Text_TadWellKeepTrainingHere:: @ 0x8a19654
	.string "TAD: We’ll keep training here on\n"
	.string "this beach to get stronger.\p"
	.string "Hopefully we meet each other at\n"
	.string "the ORANGE LEAGUE, {PLAYER}!$"

OI_RouteR_1_Text_TadAahGoodToSee:: @ 0x8a196ca
	.string "TAD: Aah, good to see you came\n"
	.string "back, {PLAYER}.\p"
	.string "Are you here to have a match?$"

OI_RouteR_1_Text_TadThatsWhatIWanted:: @ 0x8a19713
	.string "TAD: That’s what I wanted to hear!\p"
	.string "We’ll take a break from our\n"
	.string "training for such a match.\p"
	.string "Let’s take our places and let the\n"
	.string "battle commence!$"

OI_RouteR_1_Text_TadHereWeComeDont:: @ 0x8a197a2
	.string "TAD: Here we come, {PLAYER}!\n"
	.string "Don’t hold back!$"

OI_RouteR_1_Text_TadPoliwrathReturn:: @ 0x8a197cc
	.string "TAD: POLIWRATH, return!$"

OI_RouteR_1_Text_YouHaveNoRoomIn:: @ 0x8a197e6
	.string "{COLOR DARK_GRAY}You have no room in your bag for\n"
	.string "this item.$"

OI_RouteR_1_Text_IGuessRudyWasRight:: @ 0x8a19817
	.string "I guess RUDY was right about you.$"
