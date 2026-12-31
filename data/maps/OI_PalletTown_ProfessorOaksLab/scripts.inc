OI_PalletTown_ProfessorOaksLab_MapScripts::
	.byte 0

OI_PalletTown_ProfessorOaksLab_EventScript_Muk:: @ 0x889716a
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MUK, CRY_MODE_NORMAL
	msgbox OI_PalletTown_ProfessorOaksLab_Text_Muuuuuuk
	waitmoncry
	goto_if_set FLAG_SYS_POKEDEX_GET, OI_PalletTown_ProfessorOaksLab_EventScript_Muk_1
	closemessage
	release
	end

OI_PalletTown_ProfessorOaksLab_EventScript_Muk_1:: @ 0x8897194
	msgbox OI_PalletTown_ProfessorOaksLab_Text_DoYouWantToTake, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, OI_PalletTown_ProfessorOaksLab_EventScript_Muk_2
	release
	end

OI_PalletTown_ProfessorOaksLab_EventScript_Muk_2:: @ 0x88971e4
	getpartysize
	goto_if_eq VAR_RESULT, 6, OI_PalletTown_ProfessorOaksLab_EventScript_Muk_3
	playfanfare MUS_RG_OBTAIN_KEY_ITEM
	message OI_PalletTown_ProfessorOaksLab_Text_ReceivedHisMuk
	removeobject 1
	setflag FLAG_OI_PALLET_TOWN_POKEMON_7
	givemon SPECIES_MUK, 10
	waitmessage
	waitfanfare
	msgbox OI_PalletTown_ProfessorOaksLab_Text_DoYouWantToGive, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, OI_PalletTown_ProfessorOaksLab_EventScript_Muk_4
	release
	end

OI_PalletTown_ProfessorOaksLab_EventScript_Muk_3:: @ 0x8897285
	msgbox OI_PalletTown_ProfessorOaksLab_Text_YouHaveNoRoomFor, MSGBOX_NPC
	end

OI_PalletTown_ProfessorOaksLab_EventScript_Muk_4:: @ 0x889728f
	getpartysize
	subvar VAR_RESULT, 1
	copyvar VAR_0x8004, VAR_RESULT
	call OI_PalletTown_ProfessorOaksLab_EventScript_Muk_5
	release
	end

OI_PalletTown_ProfessorOaksLab_EventScript_Muk_5:: @ 0x88972a2
	fadescreenswapbuffers FADE_TO_BLACK
	special ChangePokemonNickname
	return

OI_PalletTown_ProfessorOaksLab_EventScript_Tracey:: @ 0x8a3ebd2
	lock
	faceplayer
	goto_if_eq VAR_OI_PUMMELO_STADIUM_NEW_ISLAND, 2, OI_PalletTown_ProfessorOaksLab_EventScript_Tracey_1
	goto_if_eq VAR_OI_PUMMELO_STADIUM_NEW_ISLAND, 3, OI_PalletTown_ProfessorOaksLab_EventScript_Tracey_2
	goto_if_eq VAR_OI_PUMMELO_STADIUM_NEW_ISLAND, 4, OI_PalletTown_ProfessorOaksLab_EventScript_Tracey_3
	goto_if_eq VAR_OI_PUMMELO_STADIUM_NEW_ISLAND, 5, OI_PalletTown_ProfessorOaksLab_EventScript_Tracey_4
	goto_if_ge VAR_OI_PUMMELO_STADIUM_NEW_ISLAND, 6, OI_PalletTown_ProfessorOaksLab_EventScript_Tracey_5
	release
	end

OI_PalletTown_ProfessorOaksLab_EventScript_Tracey_1:: @ 0x8a3ec0e
	msgbox OI_PalletTown_ProfessorOaksLab_Text_TraceyHelloThereSurprisedTo, MSGBOX_AUTOCLOSE
	setvar VAR_OI_PUMMELO_STADIUM_NEW_ISLAND, 3
	release
	end

OI_PalletTown_ProfessorOaksLab_EventScript_Tracey_2:: @ 0x8a3ec1e
	msgbox OI_PalletTown_ProfessorOaksLab_Text_TraceyFillingYourPokedexIs, MSGBOX_AUTOCLOSE
	special GetFrlgPokedexCount
	goto_if_ge VAR_0x8006, 100, OI_PalletTown_ProfessorOaksLab_EventScript_Tracey_6
	release
	end

OI_PalletTown_ProfessorOaksLab_EventScript_Tracey_3:: @ 0x8a3ec37
	msgbox OI_PalletTown_ProfessorOaksLab_Text_TraceyWhoKnowsWhatPokemon, MSGBOX_AUTOCLOSE
	release
	end

OI_PalletTown_ProfessorOaksLab_EventScript_Tracey_4:: @ 0x8a3ec42
	msgbox OI_PalletTown_ProfessorOaksLab_Text_TraceyWhoWouldHaveThought, MSGBOX_AUTOCLOSE
	setvar VAR_OI_PUMMELO_STADIUM_NEW_ISLAND, 6
	release
	end

OI_PalletTown_ProfessorOaksLab_EventScript_Tracey_5:: @ 0x8a3ec52
	msgbox OI_PalletTown_ProfessorOaksLab_Text_TraceyEveryoneHasADifferent, MSGBOX_AUTOCLOSE
	release
	end

OI_PalletTown_ProfessorOaksLab_EventScript_Tracey_6:: @ 0x8a3ec5d
	playse SE_PIN
	applymovement 2, OI_PalletTown_ProfessorOaksLab_Movement_Object2_1
	waitmovement 0
	delay 64
	msgbox OI_PalletTown_ProfessorOaksLab_Text_TraceyWowYouveCaughtA
	giveitem ITEM_MYSTIC_TICKET
	msgbox OI_PalletTown_ProfessorOaksLab_Text_TraceyThatsAMysticticketWith, MSGBOX_AUTOCLOSE
	setvar VAR_OI_PUMMELO_STADIUM_NEW_ISLAND, 4
	release
	end

OI_PalletTown_ProfessorOaksLab_Movement_Object2_1:: @ 0x8a3f339
	emote_exclamation_mark
	step_end

OI_PalletTown_ProfessorOaksLab_Text_Muuuuuuk:: @ 0x8897188
	.string "Muuuuuuk!$"

OI_PalletTown_ProfessorOaksLab_Text_DoYouWantToTake:: @ 0x88971aa
	.string "Do you want to take MUK\n"
	.string "with you to the ORANGE ISLANDS?$"

OI_PalletTown_ProfessorOaksLab_Text_ReceivedHisMuk:: @ 0x8897225
	.string "{PLAYER} received his MUK.$"

OI_PalletTown_ProfessorOaksLab_Text_DoYouWantToGive:: @ 0x889723c
	.string "Do you want to give a nickname to\n"
	.string "this MUK?$"

OI_PalletTown_ProfessorOaksLab_Text_YouHaveNoRoomFor:: @ 0x889726a
	.string "You have no room for it!$"

OI_PalletTown_ProfessorOaksLab_Text_TraceyFillingYourPokedexIs:: @ 0x8a3ee89
	.string "TRACEY: Filling your POKéDEX is\n"
	.string "hard work, but don’t give up.\p"
	.string "The more POKéMON you catch, the\n"
	.string "more progress we can make with our\l"
	.string "research!$"

OI_PalletTown_ProfessorOaksLab_Text_TraceyWhoKnowsWhatPokemon:: @ 0x8a3ef16
	.string "TRACEY: Who knows what POKéMON can\n"
	.string "be found around that island!$"

OI_PalletTown_ProfessorOaksLab_Text_TraceyWhoWouldHaveThought:: @ 0x8a3ef58
	.string "TRACEY: Who would have thought\n"
	.string "that MEWTWO would be on that\l"
	.string "strange island!\p"
	.string "The ORANGE ARCHIPELAGO sure is a\n"
	.string "mysterious region…$"

OI_PalletTown_ProfessorOaksLab_Text_TraceyEveryoneHasADifferent:: @ 0x8a3efda
	.string "TRACEY: Everyone has a different\n"
	.string "purpose in life.\p"
	.string "While you are catching and\n"
	.string "training POKéMON, I’m observing\l"
	.string "and studying POKéMON.\p"
	.string "As long as you follow your passion\n"
	.string "everything will turn out fine!$"

OI_PalletTown_ProfessorOaksLab_Text_TraceyWowYouveCaughtA:: @ 0x8a3f0a1
	.string "TRACEY: Wow! You’ve caught a lot\n"
	.string "of POKéMON already, {PLAYER}!\p"
	.string "This is probably the time to tell\n"
	.string "you about some new findings.\p"
	.string "Recently, a new island has been\n"
	.string "discovered around the ORANGE\l"
	.string "ARCHIPELAGO.\p"
	.string "Very strong POKéMON are living\n"
	.string "around that island, therefore it\l"
	.string "could not be thoroughly\l"
	.string "investigated yet.\p"
	.string "We only know that there is some\n"
	.string "kind of an abandoned lab around.\p"
	.string "To investigate the island you need\n"
	.string "to be a very strong trainer!\p"
	.string "So who would be more suitable than\n"
	.string "the ORANGE LEAGUE CHAMPION?\p"
	.string "That’s right, no one!\p"
	.string "Here take this!$"

OI_PalletTown_ProfessorOaksLab_Text_TraceyThatsAMysticticketWith:: @ 0x8a3f2b5
	.string "TRACEY: That’s a MYSTICTICKET.\p"
	.string "With that ticket you can travel to\n"
	.string "NEW ISLAND.\p"
	.string "I reckon you can take the ferry\n"
	.string "from HAMLIN HARBOR…$"

OI_PalletTown_ProfessorOaksLab_Text_TraceyHelloThereSurprisedTo:: @ 0x8a3f594
	.string "TRACEY: Hello there, {PLAYER}!\p"
	.string "Surprised to see me here?\p"
	.string "Remember I told you that PROFESSOR\n"
	.string "OAK is one of my idols?\p"
	.string "Well, I currently have the\n"
	.string "privilege to be his assistant!\p"
	.string "I was very nervous at first, but\n"
	.string "now, I’m already used to working\l"
	.string "here.\p"
	.string "After our adventures around the\n"
	.string "ORANGE ARCHIPELAGO I decided to\l"
	.string "try my luck in OAK’s LAB.\p"
	.string "...\n"
	.string "...\p"
	.string "Well, it was great traveling with\n"
	.string "you, {PLAYER}.\p"
	.string "Good luck filling your POKéDEX!\p"
	.string "If I could help you complete it in\n"
	.string "any way possible, I wouldn’t\l"
	.string "hesitate to let you know!$"
