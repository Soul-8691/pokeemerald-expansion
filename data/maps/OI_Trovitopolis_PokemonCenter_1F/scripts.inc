OI_Trovitopolis_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_Trovitopolis_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, OI_Common_OnResume2
	.byte 0

OI_Trovitopolis_PokemonCenter_1F_OnTransition:: @ 0x886e80a
	setrespawn HEAL_LOCATION_OI_TROVITOPOLIS
	end

OI_Trovitopolis_PokemonCenter_1F_EventScript_Woman:: @ 0x886ea74
	lock
	faceplayer
	goto_if_set FLAG_OI_TROVITOPOLIS_GIVEN_PORYGON, OI_Trovitopolis_PokemonCenter_1F_EventScript_Woman_1
	msgbox OI_Trovitopolis_PokemonCenter_1F_Text_HiYoureAPokemonTrainer, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_Trovitopolis_PokemonCenter_1F_EventScript_Woman_2
	setvar VAR_TEMP_1, 137
	givemon SPECIES_PORYGON, 15
	goto_if_eq VAR_RESULT, NO, OI_Trovitopolis_PokemonCenter_1F_EventScript_Woman_3
	goto_if_eq VAR_RESULT, YES, OI_Trovitopolis_PokemonCenter_1F_EventScript_Woman_4
	goto_if_eq VAR_RESULT, 2, OI_Trovitopolis_PokemonCenter_1F_EventScript_Woman_5
	release
	end

OI_Trovitopolis_PokemonCenter_1F_EventScript_Woman_1:: @ 0x886eaca
	msgbox OI_Trovitopolis_PokemonCenter_1F_Text_WhenILivedInCeladon
	release
	end

OI_Trovitopolis_PokemonCenter_1F_EventScript_Woman_2:: @ 0x886ead5
	msgbox OI_Trovitopolis_PokemonCenter_1F_Text_OkayComeBackWhenYou
	release
	end

OI_Trovitopolis_PokemonCenter_1F_EventScript_Woman_3:: @ 0x886eae0
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playfanfare MUS_LEVEL_UP
	message OI_Trovitopolis_PokemonCenter_1F_Text_ObtainedAPorygonFromThe
	waitmessage
	waitfanfare
	bufferspeciesname STR_VAR_1, SPECIES_PORYGON
	msgbox OI_Trovitopolis_PokemonCenter_1F_Text_DoYouWantToGive, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_Trovitopolis_PokemonCenter_1F_EventScript_Woman_6
	call OI_Trovitopolis_PokemonCenter_1F_EventScript_Woman_7
	call OI_Trovitopolis_PokemonCenter_1F_EventScript_Woman_8
	goto OI_Trovitopolis_PokemonCenter_1F_EventScript_Woman_6

OI_Trovitopolis_PokemonCenter_1F_EventScript_Woman_4:: @ 0x886eb13
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playfanfare MUS_LEVEL_UP
	message OI_Trovitopolis_PokemonCenter_1F_Text_ObtainedAPorygonFromThe
	waitmessage
	waitfanfare
	bufferspeciesname STR_VAR_1, SPECIES_PORYGON
	msgbox OI_Trovitopolis_PokemonCenter_1F_Text_DoYouWantToGive, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_Trovitopolis_PokemonCenter_1F_EventScript_Woman_9
	call OI_Trovitopolis_PokemonCenter_1F_EventScript_Woman_10
	goto OI_Trovitopolis_PokemonCenter_1F_EventScript_Woman_9

OI_Trovitopolis_PokemonCenter_1F_EventScript_Woman_5:: @ 0x886eb41
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox OI_Trovitopolis_PokemonCenter_1F_Text_TheresNoMoreRoomFor
	release
	end

OI_Trovitopolis_PokemonCenter_1F_EventScript_Woman_6:: @ 0x886eb4e
	textcolor NPC_TEXT_COLOR_MALE
	msgbox OI_Trovitopolis_PokemonCenter_1F_Text_ItsAPorygonItsMade
	setflag FLAG_OI_TROVITOPOLIS_GIVEN_PORYGON
	release
	end

OI_Trovitopolis_PokemonCenter_1F_EventScript_Woman_7:: @ 0x886eb5e
	getpartysize
	subvar VAR_RESULT, 1
	copyvar VAR_0x8004, VAR_RESULT
	return

OI_Trovitopolis_PokemonCenter_1F_EventScript_Woman_8:: @ 0x886eb6b
	fadescreenswapbuffers FADE_TO_BLACK
	special ChangePokemonNickname
	return

OI_Trovitopolis_PokemonCenter_1F_EventScript_Woman_9:: @ 0x886eb73
	call OI_Trovitopolis_PokemonCenter_1F_EventScript_Woman_11
	goto OI_Trovitopolis_PokemonCenter_1F_EventScript_Woman_6

OI_Trovitopolis_PokemonCenter_1F_EventScript_Woman_10:: @ 0x886eb7e
	fadescreenswapbuffers FADE_TO_BLACK
	setvar VAR_0x8004, PC_MON_CHOSEN
	special ChangePokemonNickname
	lock
	faceplayer
	return

OI_Trovitopolis_PokemonCenter_1F_EventScript_Woman_11:: @ 0x886eb88
	bufferboxname STR_VAR_1, VAR_PC_BOX_TO_SEND_MON
	bufferspeciesname STR_VAR_2, VAR_TEMP_1
	specialvar VAR_RESULT, ShouldShowBoxWasFullMessage
	goto_if_eq VAR_RESULT, 1, OI_Trovitopolis_PokemonCenter_1F_EventScript_Woman_12
	msgbox OI_Trovitopolis_PokemonCenter_1F_Text_WasTransferredToOaksLab
	return

OI_Trovitopolis_PokemonCenter_1F_EventScript_Woman_12:: @ 0x886ebaa
	specialvar VAR_RESULT, GetPCBoxToSendMon
	bufferboxname STR_VAR_3, VAR_RESULT
	msgbox OI_Trovitopolis_PokemonCenter_1F_Text_BoxInOaksLabWas
	return

OI_Trovitopolis_PokemonCenter_1F_EventScript_CooltrainerM:: @ 0x886ed3f
	msgbox OI_Trovitopolis_PokemonCenter_1F_Text_SomePokemonCanLearnUnexpected, MSGBOX_NPC
	end

OI_Trovitopolis_PokemonCenter_1F_Text_HiYoureAPokemonTrainer:: @ 0x886ebbd
	.string "Hi! You’re a POKéMON trainer,\n"
	.string "aren’t you?\p"
	.string "I once won a POKéMON that consists\n"
	.string "of programming code.\p"
	.string "Could you take care of it, please?$"

OI_Trovitopolis_PokemonCenter_1F_Text_WhenILivedInCeladon:: @ 0x886ec44
	.string "When I lived in CELADON CITY I had\n"
	.string "a serious gambling addiction.\p"
	.string "I’m currently getting my life back\n"
	.string "on track again.\p"
	.string "Saying goodbye to things that\n"
	.string "remind me of that time is one of\l"
	.string "the steps in my recovery.$"

OI_Trovitopolis_PokemonCenter_1F_Text_OkayComeBackWhenYou:: @ 0x886ed13
	.string "Okay…\p"
	.string "Come back when you change your\n"
	.string "mind.$"

OI_Trovitopolis_PokemonCenter_1F_Text_ObtainedAPorygonFromThe:: @ 0x8983ef6
	.string "{PLAYER} obtained a PORYGON from\n"
	.string "the SUPER NERD.$"

OI_Trovitopolis_PokemonCenter_1F_Text_DoYouWantToGive:: @ 0x8983f23
	.string "Do you want to give a nickname to\n"
	.string "this {STR_VAR_1}?$"

OI_Trovitopolis_PokemonCenter_1F_Text_TheresNoMoreRoomFor:: @ 0x8983f50
	.string "There’s no more room for POKéMON!\p"
	.string "The POKéMON BOXES are full and\n"
	.string "can’t accept any more!$"

OI_Trovitopolis_PokemonCenter_1F_Text_ItsAPorygonItsMade:: @ 0x8983faa
	.string "It’s a PORYGON.\p"
	.string "It’s made completely out of\n"
	.string "programming code.\p"
	.string "PORYGON deserves a good trainer to\n"
	.string "take care of it.$"

OI_Trovitopolis_PokemonCenter_1F_Text_WasTransferredToOaksLab:: @ 0x898401e
	.string "{STR_VAR_2} was transferred to\n"
	.string "OAK’S LAB.\p"
	.string "It was placed in \n"
	.string "BOX “{STR_VAR_1}.”$"

OI_Trovitopolis_PokemonCenter_1F_Text_BoxInOaksLabWas:: @ 0x898405d
	.string "BOX “{STR_VAR_3}” in\n"
	.string "OAK’S LAB was full.\p"
	.string "{STR_VAR_2} was transferred to\n"
	.string "BOX “{STR_VAR_1}.”$"

OI_Trovitopolis_PokemonCenter_1F_Text_SomePokemonCanLearnUnexpected:: @ 0x8994553
	.string "Some POKéMON can learn unexpected\n"
	.string "moves by using a TM on them.\p"
	.string "For example I taught my SLOWBRO,\n"
	.string "FLAMETHROWER.\p"
	.string "I heard TROVITA’s gym leader RUDY\n"
	.string "also used this trick on one of his\l"
	.string "POKéMON.$"
