OI_MoroIsland_Museum_2F_MapScripts::
	.byte 0

OI_MoroIsland_Museum_2F_EventScript_Beauty:: @ 0x897039a
	msgbox OI_MoroIsland_Museum_2F_Text_YoureSurprisedToSeeSomeone, MSGBOX_NPC
	end

OI_MoroIsland_Museum_2F_EventScript_Sign:: @ 0x89703a3
	msgbox OI_MoroIsland_Museum_2F_Text_AnIncompletePokemonFossilIts, MSGBOX_SIGN
	end

OI_MoroIsland_Museum_2F_EventScript_LittleGirl:: @ 0x897057c
	msgbox OI_MoroIsland_Museum_2F_Text_MyDadGaveMeSuch, MSGBOX_NPC
	end

OI_MoroIsland_Museum_2F_EventScript_BaldingMan:: @ 0x8978713
	msgbox OI_MoroIsland_Museum_2F_Text_WhereverWeGoIAlways, MSGBOX_NPC
	end

OI_MoroIsland_Museum_2F_EventScript_Scientist:: @ 0x897876d
	msgbox OI_MoroIsland_Museum_2F_Text_WeArePartOfThe, MSGBOX_NPC
	end

OI_MoroIsland_Museum_2F_EventScript_Sign2:: @ 0x8978854
	msgbox OI_MoroIsland_Museum_2F_Text_ACoupleOfOddLooking, MSGBOX_SIGN
	end

OI_MoroIsland_Museum_2F_EventScript_Archeologist:: @ 0x897888e
	msgbox OI_MoroIsland_Museum_2F_Text_AtFirstSightMostStones, MSGBOX_NPC
	end

OI_MoroIsland_Museum_2F_EventScript_Scientist2:: @ 0x89789e3
	lock
	faceplayer
	goto_if_eq VAR_OI_MORO_MUSEUM_FOSSIL_1, 1, OI_MoroIsland_Museum_2F_EventScript_Scientist2_1
	goto_if_eq VAR_OI_MORO_MUSEUM_FOSSIL_1, 2, OI_MoroIsland_Museum_2F_EventScript_Scientist2_2
	msgbox OI_MoroIsland_Museum_2F_Text_WelcomeToTheMoroIsland, MSGBOX_AUTOCLOSE
	checkitem ITEM_HELIX_FOSSIL
	goto_if_eq VAR_RESULT, 1, OI_MoroIsland_Museum_2F_EventScript_Scientist2_3
	checkitem ITEM_DOME_FOSSIL
	goto_if_eq VAR_RESULT, 1, OI_MoroIsland_Museum_2F_EventScript_Scientist2_4
	checkitem ITEM_OLD_AMBER
	goto_if_eq VAR_RESULT, 1, OI_MoroIsland_Museum_2F_EventScript_Scientist2_5
	release
	end

OI_MoroIsland_Museum_2F_EventScript_Scientist2_1:: @ 0x8978a36
	msgbox OI_MoroIsland_Museum_2F_Text_ImNotFinishedWithMy
	release
	end

OI_MoroIsland_Museum_2F_EventScript_Scientist2_2:: @ 0x8978a41
	goto_if_eq VAR_OI_MORO_MUSEUM_FOSSIL_2, 1, OI_MoroIsland_Museum_2F_EventScript_Scientist2_6
	goto_if_eq VAR_OI_MORO_MUSEUM_FOSSIL_2, 2, OI_MoroIsland_Museum_2F_EventScript_Scientist2_7
	goto_if_eq VAR_OI_MORO_MUSEUM_FOSSIL_2, 3, OI_MoroIsland_Museum_2F_EventScript_Scientist2_8
	end

OI_MoroIsland_Museum_2F_EventScript_Scientist2_3:: @ 0x8978a64
	checkitem ITEM_DOME_FOSSIL
	goto_if_eq VAR_RESULT, 1, OI_MoroIsland_Museum_2F_EventScript_Scientist2_9
	checkitem ITEM_OLD_AMBER
	goto_if_eq VAR_RESULT, 1, OI_MoroIsland_Museum_2F_EventScript_Scientist2_10
	call OI_MoroIsland_Museum_2F_EventScript_Scientist2_11
	multichoice 0, 0, MULTI_HELIX, FALSE
	switch VAR_RESULT
	case 0, OI_MoroIsland_Museum_2F_EventScript_Scientist2_12
	case 1, OI_MoroIsland_Museum_2F_EventScript_Scientist2_13
	case MULTI_B_PRESSED, OI_MoroIsland_Museum_2F_EventScript_Scientist2_13
	end

OI_MoroIsland_Museum_2F_EventScript_Scientist2_4:: @ 0x8978ab6
	checkitem ITEM_OLD_AMBER
	goto_if_eq VAR_RESULT, 1, OI_MoroIsland_Museum_2F_EventScript_Scientist2_14
	call OI_MoroIsland_Museum_2F_EventScript_Scientist2_11
	multichoice 0, 0, MULTI_DOME, FALSE
	switch VAR_RESULT
	case 0, OI_MoroIsland_Museum_2F_EventScript_Scientist2_15
	case 1, OI_MoroIsland_Museum_2F_EventScript_Scientist2_13
	case MULTI_B_PRESSED, OI_MoroIsland_Museum_2F_EventScript_Scientist2_13
	end

OI_MoroIsland_Museum_2F_EventScript_Scientist2_5:: @ 0x8978af8
	call OI_MoroIsland_Museum_2F_EventScript_Scientist2_11
	multichoice 0, 0, MULTI_AMBER, FALSE
	switch VAR_RESULT
	case 0, OI_MoroIsland_Museum_2F_EventScript_Scientist2_16
	case 1, OI_MoroIsland_Museum_2F_EventScript_Scientist2_13
	case MULTI_B_PRESSED, OI_MoroIsland_Museum_2F_EventScript_Scientist2_13
	end

OI_MoroIsland_Museum_2F_EventScript_Scientist2_6:: @ 0x8978b2a
	setvar VAR_TEMP_1, 138
	bufferspeciesname STR_VAR_1, SPECIES_OMANYTE
	msgbox OI_MoroIsland_Museum_2F_Text_WelcomeBackTheExperimentWas
	givemon SPECIES_OMANYTE, 5
	goto_if_eq VAR_RESULT, 2, OI_MoroIsland_Museum_2F_EventScript_Scientist2_17
	call_if_eq VAR_OI_FOSSIL, 0, OI_MoroIsland_Museum_2F_EventScript_Scientist2_18
	goto_if_eq VAR_RESULT, 0, OI_MoroIsland_Museum_2F_EventScript_Scientist2_19
	goto_if_eq VAR_RESULT, 1, OI_MoroIsland_Museum_2F_EventScript_Scientist2_20
	end

OI_MoroIsland_Museum_2F_EventScript_Scientist2_7:: @ 0x8978b78
	setvar VAR_TEMP_1, 140
	bufferspeciesname STR_VAR_1, SPECIES_KABUTO
	msgbox OI_MoroIsland_Museum_2F_Text_WelcomeBackTheExperimentWas
	givemon SPECIES_KABUTO, 5
	goto_if_eq VAR_RESULT, 2, OI_MoroIsland_Museum_2F_EventScript_Scientist2_17
	call_if_eq VAR_OI_FOSSIL, 0, OI_MoroIsland_Museum_2F_EventScript_Scientist2_18
	goto_if_eq VAR_RESULT, 0, OI_MoroIsland_Museum_2F_EventScript_Scientist2_19
	goto_if_eq VAR_RESULT, 1, OI_MoroIsland_Museum_2F_EventScript_Scientist2_20
	end

OI_MoroIsland_Museum_2F_EventScript_Scientist2_8:: @ 0x8978bc6
	setvar VAR_TEMP_1, 142
	bufferspeciesname STR_VAR_1, SPECIES_AERODACTYL
	msgbox OI_MoroIsland_Museum_2F_Text_WelcomeBackTheExperimentWas
	givemon SPECIES_AERODACTYL, 5
	goto_if_eq VAR_RESULT, 2, OI_MoroIsland_Museum_2F_EventScript_Scientist2_17
	goto_if_eq VAR_RESULT, 0, OI_MoroIsland_Museum_2F_EventScript_Scientist2_19
	goto_if_eq VAR_RESULT, 1, OI_MoroIsland_Museum_2F_EventScript_Scientist2_20
	end

OI_MoroIsland_Museum_2F_EventScript_Scientist2_11:: @ 0x8978c09
	playse SE_PIN
	applymovement 2, OI_MoroIsland_Museum_2F_Movement_Object2_1
	waitmovement 0
	delay 64
	message OI_MoroIsland_Museum_2F_Text_NurseJoySentYouHere
	waitmessage
	return

OI_MoroIsland_Museum_2F_EventScript_Scientist2_9:: @ 0x8978c21
	checkitem ITEM_OLD_AMBER
	goto_if_eq VAR_RESULT, 1, OI_MoroIsland_Museum_2F_EventScript_Scientist2_21
	call OI_MoroIsland_Museum_2F_EventScript_Scientist2_11
	multichoice 0, 0, MULTI_OI_HELIX_DOME, FALSE
	switch VAR_RESULT
	case 0, OI_MoroIsland_Museum_2F_EventScript_Scientist2_12
	case 1, OI_MoroIsland_Museum_2F_EventScript_Scientist2_15
	case 2, OI_MoroIsland_Museum_2F_EventScript_Scientist2_13
	case MULTI_B_PRESSED, OI_MoroIsland_Museum_2F_EventScript_Scientist2_13
	end

OI_MoroIsland_Museum_2F_EventScript_Scientist2_10:: @ 0x8978c6e
	call OI_MoroIsland_Museum_2F_EventScript_Scientist2_11
	multichoice 0, 0, MULTI_HELIX_AMBER, FALSE
	switch VAR_RESULT
	case 0, OI_MoroIsland_Museum_2F_EventScript_Scientist2_12
	case 1, OI_MoroIsland_Museum_2F_EventScript_Scientist2_16
	case 2, OI_MoroIsland_Museum_2F_EventScript_Scientist2_13
	case MULTI_B_PRESSED, OI_MoroIsland_Museum_2F_EventScript_Scientist2_13
	end

OI_MoroIsland_Museum_2F_EventScript_Scientist2_14:: @ 0x8978cab
	call OI_MoroIsland_Museum_2F_EventScript_Scientist2_11
	multichoice 0, 0, MULTI_DOME_AMBER, FALSE
	switch VAR_RESULT
	case 0, OI_MoroIsland_Museum_2F_EventScript_Scientist2_15
	case 1, OI_MoroIsland_Museum_2F_EventScript_Scientist2_16
	case 2, OI_MoroIsland_Museum_2F_EventScript_Scientist2_13
	case MULTI_B_PRESSED, OI_MoroIsland_Museum_2F_EventScript_Scientist2_13
	end

OI_MoroIsland_Museum_2F_EventScript_Scientist2_21:: @ 0x8978ce8
	call OI_MoroIsland_Museum_2F_EventScript_Scientist2_11
	multichoice 0, 0, MULTI_OI_FOSSILS, FALSE
	switch VAR_RESULT
	case 0, OI_MoroIsland_Museum_2F_EventScript_Scientist2_12
	case 1, OI_MoroIsland_Museum_2F_EventScript_Scientist2_15
	case 2, OI_MoroIsland_Museum_2F_EventScript_Scientist2_16
	case 3, OI_MoroIsland_Museum_2F_EventScript_Scientist2_13
	case MULTI_B_PRESSED, OI_MoroIsland_Museum_2F_EventScript_Scientist2_13
	end

OI_MoroIsland_Museum_2F_EventScript_Scientist2_12:: @ 0x8978d30
	bufferspeciesname STR_VAR_1, SPECIES_OMANYTE
	bufferitemname STR_VAR_2, ITEM_HELIX_FOSSIL
	msgbox OI_MoroIsland_Museum_2F_Text_OhThatIsAIt, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_MoroIsland_Museum_2F_EventScript_Scientist2_22
	msgbox OI_MoroIsland_Museum_2F_Text_ThatsGreatToHearHanded
	removeitem ITEM_HELIX_FOSSIL
	msgbox OI_MoroIsland_Museum_2F_Text_ItllTakeALittleTime
	setvar VAR_OI_MORO_MUSEUM_FOSSIL_1, 1
	setvar VAR_OI_MORO_MUSEUM_FOSSIL_2, 1
	release
	end

OI_MoroIsland_Museum_2F_EventScript_Scientist2_13:: @ 0x8978d6d
	msgbox OI_MoroIsland_Museum_2F_Text_NothingThatsTooBad
	release
	end

OI_MoroIsland_Museum_2F_EventScript_Scientist2_15:: @ 0x8978d78
	bufferspeciesname STR_VAR_1, SPECIES_KABUTO
	bufferitemname STR_VAR_2, ITEM_DOME_FOSSIL
	msgbox OI_MoroIsland_Museum_2F_Text_OhThatIsAIt, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_MoroIsland_Museum_2F_EventScript_Scientist2_22
	msgbox OI_MoroIsland_Museum_2F_Text_ThatsGreatToHearHanded
	removeitem ITEM_DOME_FOSSIL
	msgbox OI_MoroIsland_Museum_2F_Text_ItllTakeALittleTime
	setvar VAR_OI_MORO_MUSEUM_FOSSIL_1, 1
	setvar VAR_OI_MORO_MUSEUM_FOSSIL_2, 2
	release
	end

OI_MoroIsland_Museum_2F_EventScript_Scientist2_16:: @ 0x8978db5
	bufferspeciesname STR_VAR_1, SPECIES_AERODACTYL
	bufferitemname STR_VAR_2, ITEM_OLD_AMBER
	msgbox OI_MoroIsland_Museum_2F_Text_OhThatIsAIt, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_MoroIsland_Museum_2F_EventScript_Scientist2_22
	msgbox OI_MoroIsland_Museum_2F_Text_ThatsGreatToHearHanded
	removeitem ITEM_OLD_AMBER
	msgbox OI_MoroIsland_Museum_2F_Text_ItllTakeALittleTime
	setvar VAR_OI_MORO_MUSEUM_FOSSIL_1, 1
	setvar VAR_OI_MORO_MUSEUM_FOSSIL_2, 3
	release
	end

OI_MoroIsland_Museum_2F_EventScript_Scientist2_17:: @ 0x8978df2
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox OI_MoroIsland_Museum_2F_Text_TheresNoMoreRoomFor
	release
	end

OI_MoroIsland_Museum_2F_EventScript_Scientist2_18:: @ 0x8978dff
	setvar VAR_OI_FOSSIL, 1
	return

OI_MoroIsland_Museum_2F_EventScript_Scientist2_19:: @ 0x8978e06
	playfanfare MUS_LEVEL_UP
	message OI_MoroIsland_Museum_2F_Text_ReceivedTheFromTheResearcher
	waitmessage
	waitfanfare
	setvar VAR_OI_MORO_MUSEUM_FOSSIL_1, 0
	msgbox OI_MoroIsland_Museum_2F_Text_DoYouWantToGive, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_MoroIsland_Museum_2F_EventScript_Scientist2_23
	call OI_MoroIsland_Museum_2F_EventScript_Scientist2_24
	call OI_MoroIsland_Museum_2F_EventScript_Scientist2_25
	goto OI_MoroIsland_Museum_2F_EventScript_Scientist2_23

OI_MoroIsland_Museum_2F_EventScript_Scientist2_20:: @ 0x8978e38
	playfanfare MUS_LEVEL_UP
	message OI_MoroIsland_Museum_2F_Text_ReceivedTheFromTheResearcher
	waitmessage
	waitfanfare
	setvar VAR_OI_MORO_MUSEUM_FOSSIL_1, 0
	msgbox OI_MoroIsland_Museum_2F_Text_DoYouWantToGive, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_MoroIsland_Museum_2F_EventScript_Scientist2_26
	call OI_MoroIsland_Museum_2F_EventScript_Scientist2_27
	goto OI_MoroIsland_Museum_2F_EventScript_Scientist2_26

OI_MoroIsland_Museum_2F_EventScript_Scientist2_22:: @ 0x8978e65
	msgbox OI_MoroIsland_Museum_2F_Text_NoThisExperimentCanLead
	release
	end

OI_MoroIsland_Museum_2F_EventScript_Scientist2_23:: @ 0x8978e70
	release
	end

OI_MoroIsland_Museum_2F_EventScript_Scientist2_24:: @ 0x8978e73
	getpartysize
	subvar VAR_RESULT, 1
	copyvar VAR_0x8004, VAR_RESULT
	return

OI_MoroIsland_Museum_2F_EventScript_Scientist2_25:: @ 0x8978e80
	fadescreenswapbuffers FADE_TO_BLACK
	special ChangePokemonNickname
	return

OI_MoroIsland_Museum_2F_EventScript_Scientist2_27:: @ 0x8978e88
	fadescreenswapbuffers FADE_TO_BLACK
	setvar VAR_0x8004, PC_MON_CHOSEN
	special ChangePokemonNickname
	lock
	faceplayer
	return

OI_MoroIsland_Museum_2F_EventScript_Scientist2_26:: @ 0x8978e92
	call OI_MoroIsland_Museum_2F_EventScript_Scientist2_28
	goto OI_MoroIsland_Museum_2F_EventScript_Scientist2_23

OI_MoroIsland_Museum_2F_EventScript_Scientist2_28:: @ 0x8978e9d
	bufferboxname STR_VAR_1, VAR_PC_BOX_TO_SEND_MON
	bufferspeciesname STR_VAR_2, VAR_TEMP_1
	call_if_unset FLAG_SYS_PC_LANETTE, OI_MoroIsland_Museum_2F_EventScript_Scientist2_29
	call_if_set FLAG_SYS_PC_LANETTE, OI_MoroIsland_Museum_2F_EventScript_Scientist2_29
	return

OI_MoroIsland_Museum_2F_EventScript_Scientist2_29:: @ 0x8978eb9
	specialvar VAR_RESULT, ShouldShowBoxWasFullMessage
	goto_if_eq VAR_RESULT, 1, OI_MoroIsland_Museum_2F_EventScript_Scientist2_30
	msgbox OI_MoroIsland_Museum_2F_Text_WasTransferredToOaksLab
	return

OI_MoroIsland_Museum_2F_EventScript_Scientist2_30:: @ 0x8978ed3
	specialvar VAR_RESULT, GetPCBoxToSendMon
	bufferboxname STR_VAR_3, VAR_RESULT
	msgbox OI_MoroIsland_Museum_2F_Text_BoxOnOaksLabWas
	return

OI_MoroIsland_Museum_2F_Movement_Object2_1:: @ 0x897941b
	emote_exclamation_mark
	step_end

OI_MoroIsland_Museum_2F_Text_YoureSurprisedToSeeSomeone:: @ 0x8978629
	.string "...\n"
	.string "...\p"
	.string "You’re surprised to see someone\n"
	.string "like me in a museum?\p"
	.string "You shouldn’t judge people on how\n"
	.string "they look, you know.$"

OI_MoroIsland_Museum_2F_Text_AnIncompletePokemonFossilIts:: @ 0x897869e
	.string "An incomplete POKéMON Fossil\n"
	.string "It’s incomplete, so unidentified.$"

OI_MoroIsland_Museum_2F_Text_MyDadGaveMeSuch:: @ 0x89786de
	.string "My dad gave me such a nice PIKACHU\n"
	.string "to take care of!$"

OI_MoroIsland_Museum_2F_Text_WhereverWeGoIAlways:: @ 0x897871d
	.string "Wherever we go, I always try to\n"
	.string "educate my daughter by going to\l"
	.string "local museums.$"

OI_MoroIsland_Museum_2F_Text_WeArePartOfThe:: @ 0x8978777
	.string "We are part of the research team\n"
	.string "of MORO ISLAND MUSEUM.\p"
	.string "I’m more of a theoretical\n"
	.string "researcher than a practical one,\l"
	.string "that’s why I’m working here.\p"
	.string "Another part of our team is on\n"
	.string "expedition to FUKUHARA ISLAND at\l"
	.string "the moment.$"

OI_MoroIsland_Museum_2F_Text_ACoupleOfOddLooking:: @ 0x897885e
	.string "A couple of odd looking stones are\n"
	.string "on display.$"

OI_MoroIsland_Museum_2F_Text_AtFirstSightMostStones:: @ 0x8978898
	.string "At first sight, most stones will\n"
	.string "look useless.\p"
	.string "Some stones are said to make\n"
	.string "certain types of POKéMON evolve,\l"
	.string "however.$"

OI_MoroIsland_Museum_2F_Text_WelcomeToTheMoroIsland:: @ 0x8978ee6
	.string "Welcome to the MORO ISLAND MUSEUM,\n"
	.string "we’re part of the research team.\p"
	.string "I’m currently investigating the\n"
	.string "possibility of regenerating a\l"
	.string "POKéMON from a fossil.\p"
	.string "It’s still in the first stages of\n"
	.string "development, but it looks very\l"
	.string "promising.\p"
	.string "If only I had some fossils to use\n"
	.string "for my experiment...$"

OI_MoroIsland_Museum_2F_Text_ImNotFinishedWithMy:: @ 0x8979004
	.string "I’m not finished with my\n"
	.string "experiment yet.\p"
	.string "Feel free to come back in a while.$"

OI_MoroIsland_Museum_2F_Text_WelcomeBackTheExperimentWas:: @ 0x8979052
	.string "Welcome back. The experiment was a\n"
	.string "big success!\p"
	.string "Now it’s finished I don’t need the\n"
	.string "{STR_VAR_1} anymore, it’s yours!$"

OI_MoroIsland_Museum_2F_Text_NurseJoySentYouHere:: @ 0x89790bf
	.string "NURSE JOY sent you here because\n"
	.string "our team on FUKUHARA ISLAND found\l"
	.string "a fossil?\p"
	.string "That’s great news!\p"
	.string "So what kind of fossil did they\n"
	.string "find?$"

OI_MoroIsland_Museum_2F_Text_OhThatIsAIt:: @ 0x8979146
	.string "Oh!\n"
	.string "That is a {STR_VAR_2}, it is!\p"
	.string "It is a fossil of {STR_VAR_1},\n"
	.string "a prehistoric POKéMON!\p"
	.string "Should I try to bring it back to\n"
	.string "life with my new experiment?$"

OI_MoroIsland_Museum_2F_Text_ThatsGreatToHearHanded:: @ 0x89791cc
	.string "That’s great to hear!\p"
	.string "{COLOR DARK_GRAY}{FONT 2}{PLAYER} handed over the\n"
	.string "{STR_VAR_2} to the researcher.$"

OI_MoroIsland_Museum_2F_Text_ItllTakeALittleTime:: @ 0x8979213
	.string "It’ll take a little time before\n"
	.string "the experiment will be finished.\p"
	.string "Come back in a while, then I’ll\n"
	.string "show you the result.$"

OI_MoroIsland_Museum_2F_Text_NothingThatsTooBad:: @ 0x897928b
	.string "Nothing?\n"
	.string "That’s too bad.$"

OI_MoroIsland_Museum_2F_Text_TheresNoMoreRoomFor:: @ 0x89792a6
	.string "There’s no more room for POKéMON!\p"
	.string "The POKéMON BOXES are full and\n"
	.string "can’t accept any more!$"

OI_MoroIsland_Museum_2F_Text_ReceivedTheFromTheResearcher:: @ 0x8979300
	.string "{COLOR DARK_GRAY}{PLAYER} received the {STR_VAR_1}\n"
	.string "from the researcher.$"

OI_MoroIsland_Museum_2F_Text_DoYouWantToGive:: @ 0x897932d
	.string "{COLOR DARK_GRAY}Do you want to give a nickname to\n"
	.string "this {STR_VAR_1}?$"

OI_MoroIsland_Museum_2F_Text_NoThisExperimentCanLead:: @ 0x897935d
	.string "No?\p"
	.string "This experiment can lead to a\n"
	.string "scientific breakthrough!$"

OI_MoroIsland_Museum_2F_Text_WasTransferredToOaksLab:: @ 0x897939a
	.string "{STR_VAR_2} was transferred to\n"
	.string "OAK’s LAB.\p"
	.string "It was placed in \n"
	.string "BOX “{STR_VAR_1}.”$"

OI_MoroIsland_Museum_2F_Text_BoxOnOaksLabWas:: @ 0x89793d9
	.string "BOX “{STR_VAR_3}” on\n"
	.string "OAK’s LAB was full.\p"
	.string "{STR_VAR_2} was transferred to\n"
	.string "BOX “{STR_VAR_1}.”$"
