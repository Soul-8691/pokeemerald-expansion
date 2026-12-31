OI_PalletTown_ProfessorOaksLab_BackRoom_MapScripts::
	.byte 0

OI_PalletTown_ProfessorOaksLab_BackRoom_EventScript_Sign:: @ 0x889737e
	msgbox OI_PalletTown_ProfessorOaksLab_BackRoom_Text_PressStartToOpenThe, MSGBOX_SIGN
	end

OI_PalletTown_ProfessorOaksLab_BackRoom_EventScript_Sign2:: @ 0x88973a7
	msgbox OI_PalletTown_ProfessorOaksLab_BackRoom_Text_AllPokemonTypesHaveStrong, MSGBOX_SIGN
	end

OI_PalletTown_ProfessorOaksLab_BackRoom_EventScript_Pikachu:: @ 0x88973f0
	lock
	faceplayer
	playmoncry SPECIES_PIKACHU, CRY_MODE_NORMAL
	msgbox OI_PalletTown_ProfessorOaksLab_BackRoom_Text_Pikaaaa
	waitmoncry
	closemessage
	release
	end

OI_PalletTown_ProfessorOaksLab_BackRoom_EventScript_Sign3:: @ 0x8a2ec06
	goto_if_set FLAG_OI_ORANGE_LEAGUE_CHAMPION_ONCE, OI_PalletTown_ProfessorOaksLab_BackRoom_EventScript_Sign3_1
	msgbox OI_PalletTown_ProfessorOaksLab_BackRoom_Text_TheresAnEMailMessage, MSGBOX_SIGN
	end

OI_PalletTown_ProfessorOaksLab_BackRoom_EventScript_Sign3_1:: @ 0x8a2ec19
	msgbox OI_PalletTown_ProfessorOaksLab_BackRoom_Text_HmmmItsImpoliteToLook, MSGBOX_SIGN
	end

OI_PalletTown_ProfessorOaksLab_BackRoom_EventScript_ProfOak:: @ 0x8a3e627
	lock
	faceplayer
	goto_if_set FLAG_SYS_POKEMON_GET, OI_PalletTown_ProfessorOaksLab_BackRoom_EventScript_ProfOak_1
	msgbox OI_PalletTown_ProfessorOaksLab_BackRoom_Text_HiGoodToSeeYoure
	playfanfare MUS_OBTAIN_TMHM
	msgbox OI_PalletTown_ProfessorOaksLab_BackRoom_Text_ReceivedThePokedex
	setflag FLAG_SYS_POKEDEX_GET
	waitfanfare
	msgbox OI_PalletTown_ProfessorOaksLab_BackRoom_Text_YouShouldBringYourPikachu
	removeobject 2
	setflag FLAG_OI_PALLET_TOWN_POKEMON_1
	playfanfare MUS_LEVEL_UP
	message OI_PalletTown_ProfessorOaksLab_BackRoom_Text_ReceivedHisPikachu
	waitmessage
	waitfanfare
	givemon SPECIES_PIKACHU, 10, ITEM_LIGHT_BALL
	setflag FLAG_SYS_POKEMON_GET
	setvar VAR_OI_STORYLINE, 1
	msgbox OI_PalletTown_ProfessorOaksLab_BackRoom_Text_DoYouWantToGive, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, OI_PalletTown_ProfessorOaksLab_BackRoom_EventScript_ProfOak_2
	msgbox OI_PalletTown_ProfessorOaksLab_BackRoom_Text_TheRestOfYourPokemon, MSGBOX_AUTOCLOSE
	release
	end

OI_PalletTown_ProfessorOaksLab_BackRoom_EventScript_ProfOak_1:: @ 0x8a3e696
	goto_if_set FLAG_OI_USED_TO_USE_TO_BLIMP_AGAIN_TEAM_ROCKET_GUY, OI_PalletTown_ProfessorOaksLab_BackRoom_EventScript_ProfOak_3
	msgbox OI_PalletTown_ProfessorOaksLab_BackRoom_Text_ImReallyLookingForwardTo, MSGBOX_AUTOCLOSE
	release
	end

OI_PalletTown_ProfessorOaksLab_BackRoom_EventScript_ProfOak_3:: @ 0x8a3e6aa
	checkitem ITEM_OI_GS_BALL
	goto_if_eq VAR_RESULT, 1, OI_PalletTown_ProfessorOaksLab_BackRoom_EventScript_ProfOak_4
	goto_if_set FLAG_OI_ORANGE_LEAGUE_CHAMPION_ONCE, OI_PalletTown_ProfessorOaksLab_BackRoom_EventScript_ProfOak_5
	msgbox OI_PalletTown_ProfessorOaksLab_BackRoom_Text_HiThereTheOrangeArchipelago, MSGBOX_AUTOCLOSE
	release
	end

OI_PalletTown_ProfessorOaksLab_BackRoom_EventScript_ProfOak_4:: @ 0x8a3e6ce
	msgbox OI_PalletTown_ProfessorOaksLab_BackRoom_Text_WellHelloThere
	playfanfare MUS_OBTAIN_TMHM
	message OI_PalletTown_ProfessorOaksLab_BackRoom_Text_HandedTheGsBallTo
	waitmessage
	waitfanfare
	removeitem ITEM_OI_GS_BALL
	msgbox OI_PalletTown_ProfessorOaksLab_BackRoom_Text_ItTookYouShorterThan, MSGBOX_AUTOCLOSE
	setflag FLAG_OI_GS_BALL_GIVEN_TO_OAK
	release
	end

OI_PalletTown_ProfessorOaksLab_BackRoom_EventScript_ProfOak_5:: @ 0x8a3e6f3
	specialvar VAR_RESULT, HasAllKantoMons
	goto_if_eq VAR_RESULT, 1, OI_PalletTown_ProfessorOaksLab_BackRoom_EventScript_ProfOak_6
	msgbox OI_PalletTown_ProfessorOaksLab_BackRoom_Text_HiThereItsGoodTo
	release
	end

OI_PalletTown_ProfessorOaksLab_BackRoom_EventScript_ProfOak_6:: @ 0x8a3e70e
	message OI_PalletTown_ProfessorOaksLab_BackRoom_Text_HiThereWowExcellentYou
	waitmessage
	delay 60
	special Special_ShowDiploma
	release
	end

OI_PalletTown_ProfessorOaksLab_BackRoom_EventScript_ProfOak_7:: @ 0x8a3e72c
	release
	end

OI_PalletTown_ProfessorOaksLab_BackRoom_EventScript_ProfOak_2:: @ 0x8a75ab8
	setvar VAR_0x8004, 0
	fadescreenswapbuffers FADE_TO_BLACK
	special ChangePokemonNickname
	return

OI_PalletTown_ProfessorOaksLab_BackRoom_Text_PressStartToOpenThe:: @ 0x8897388
	.string "Press START to open the MENU!$"

OI_PalletTown_ProfessorOaksLab_BackRoom_Text_AllPokemonTypesHaveStrong:: @ 0x88973b1
	.string "All POKéMON types have strong and\n"
	.string "weak points against others.$"

OI_PalletTown_ProfessorOaksLab_BackRoom_Text_Pikaaaa:: @ 0x8897404
	.string "Pikaaaa!$"

OI_PalletTown_ProfessorOaksLab_BackRoom_Text_TheresAnEMailMessage:: @ 0x8a3e525
	.string "There’s an e-mail message here.\p"
	.string "…\p"
	.string "{COLOR RED}Dear SAMUEL,\n"
	.string "I tried to send you the ’GS BALL’\l"
	.string "in any way possible.\p"
	.string "Unfortunately I can’t seem to make\n"
	.string "it work through our current PC\l"
	.string "system.\p"
	.string "Kind Regards,\p"
	.string "PHILENA.$"

OI_PalletTown_ProfessorOaksLab_BackRoom_Text_HmmmItsImpoliteToLook:: @ 0x8a3e5f1
	.string "Hmmm…\p"
	.string "It’s impolite to look in other\n"
	.string "peoples’ files.$"

OI_PalletTown_ProfessorOaksLab_BackRoom_Text_ImReallyLookingForwardTo:: @ 0x8a3e72f
	.string "I’m really looking forward to\n"
	.string "investigating that mysterious\l"
	.string "POKé BALL.$"

OI_PalletTown_ProfessorOaksLab_BackRoom_Text_HiGoodToSeeYoure:: @ 0x8a3e84f
	.string "Hi {PLAYER},\n"
	.string "Good to see you’re back!\p"
	.string "I have a new objective for you.\p"
	.string "I got a call from PROFESSOR IVY\n"
	.string "from VALENCIA ISLAND.\p"
	.string "She found a mysterious ball that\n"
	.string "is impossible to send through the\l"
	.string "PC system.\p"
	.string "Because I’m busy running my own\n"
	.string "lab, I want you to go in my place\l"
	.string "to pick it up!\p"
	.string "Doesn’t that sound great?\p"
	.string "In order to make your journey\n"
	.string "easier your POKéDEX got an update.\p"
	.string "Here you go!$"

OI_PalletTown_ProfessorOaksLab_BackRoom_Text_ReceivedThePokedex:: @ 0x8a3e9ce
	.string "{COLOR DARK_GRAY}{PLAYER} received the POKéDEX.$"

OI_PalletTown_ProfessorOaksLab_BackRoom_Text_YouShouldBringYourPikachu:: @ 0x8a3e9ec
	.string "You should bring your PIKACHU\n"
	.string "with you on your journey.$"

OI_PalletTown_ProfessorOaksLab_BackRoom_Text_ReceivedHisPikachu:: @ 0x8a3ea26
	.string "{COLOR DARK_GRAY}{PLAYER} received his PIKACHU.$"

OI_PalletTown_ProfessorOaksLab_BackRoom_Text_DoYouWantToGive:: @ 0x8a3ea44
	.string "{COLOR DARK_GRAY}Do you want to give a nickname to\n"
	.string "this PIKACHU?$"

OI_PalletTown_ProfessorOaksLab_BackRoom_Text_TheRestOfYourPokemon:: @ 0x8a3ea79
	.string "The rest of your POKéMON is\n"
	.string "also walking around the Lab and\l"
	.string "my Corral.\p"
	.string "If you wish, you can bring them\n"
	.string "too.$"

OI_PalletTown_ProfessorOaksLab_BackRoom_Text_HiThereTheOrangeArchipelago:: @ 0x8a3eae7
	.string "Hi there, {PLAYER}.\p"
	.string "The ORANGE ARCHIPELAGO is\n"
	.string "beautiful isn’t it?$"

OI_PalletTown_ProfessorOaksLab_BackRoom_Text_WellHelloThere:: @ 0x8a3eb25
	.string "Well hello there, {PLAYER}!$"

OI_PalletTown_ProfessorOaksLab_BackRoom_Text_HandedTheGsBallTo:: @ 0x8a3eb3d
	.string "{COLOR DARK_GRAY}{PLAYER} handed the GS BALL\n"
	.string "to PROFESSOR OAK.$"

OI_PalletTown_ProfessorOaksLab_BackRoom_Text_ItTookYouShorterThan:: @ 0x8a758de
	.string "It took you shorter than I\n"
	.string "expected to bring me the GS BALL.\p"
	.string "Thanks for bringing it to me.\p"
	.string "It will take me a lot of time to\n"
	.string "examine it.\p"
	.string "It will probably take me forever!\p"
	.string "So why don’t you explore the\n"
	.string "ORANGE ARCHIPELAGO while I\l"
	.string "investigate the GS BALL?$"

OI_PalletTown_ProfessorOaksLab_BackRoom_Text_HiThereItsGoodTo:: @ 0x8a759db
	.string "Hi there, {PLAYER}.\p"
	.string "It’s good to see you’re back in\n"
	.string "PALLET TOWN.\p"
	.string "Filling up your POKéDEX is tough,\n"
	.string "but don’t quit!\p"
	.string "When you finish, come tell me!$"

OI_PalletTown_ProfessorOaksLab_BackRoom_Text_HiThereWowExcellentYou:: @ 0x8a75a69
	.string "Hi there, {PLAYER}.\p"
	.string "Wow! Excellent!\n"
	.string "You completed your POKéDEX!\l"
	.string "Congratulations!\l"
	.string "…$"
