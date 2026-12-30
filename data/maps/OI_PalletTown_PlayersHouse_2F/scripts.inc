OI_PalletTown_PlayersHouse_2F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_PalletTown_PlayersHouse_2F_OnTransition
	.byte 0

OI_PalletTown_PlayersHouse_2F_EventScript_Sign4:: @ 0x88028bc
	msgbox OI_PalletTown_PlayersHouse_2F_Text_ItsAHugeSnorlaxDoll, MSGBOX_SIGN
	end

OI_PalletTown_PlayersHouse_2F_EventScript_Sign3:: @ 0x88028e1
	msgbox OI_PalletTown_PlayersHouse_2F_Text_ItsAPostedNoticeIf, MSGBOX_SIGN
	end

OI_PalletTown_PlayersHouse_2F_EventScript_Sign:: @ 0x88028ea
	msgbox OI_PalletTown_PlayersHouse_2F_Text_PlayedWithTheNesOkay, MSGBOX_SIGN
	end

OI_PalletTown_PlayersHouse_2F_EventScript_Sign2:: @ 0x8a2971c
	goto_if_set FLAG_SYS_POKEMON_GET, OI_PalletTown_PlayersHouse_2F_EventScript_Sign2_1
	msgbox OI_PalletTown_PlayersHouse_2F_Text_AnEMailFromProfessor, MSGBOX_SIGN
	end

OI_PalletTown_PlayersHouse_2F_EventScript_Sign2_1:: @ 0x8a2972f
	msgbox OI_PalletTown_PlayersHouse_2F_Text_AnEMailFromProfessor2, MSGBOX_SIGN
	end

OI_PalletTown_PlayersHouse_2F_OnTransition:: @ 0x8a2ebe0
	goto_if_eq VAR_OI_STORYLINE, 0, OI_PalletTown_PlayersHouse_2F_EventScript_OI_PalletTown_PlayersHouse_2F_OnTransition_1
	end

OI_PalletTown_PlayersHouse_2F_EventScript_OI_PalletTown_PlayersHouse_2F_OnTransition_1:: @ 0x8a2ebed
	setrespawn HEAL_LOCATION_OI_PALLET_TOWN
	setflag FLAG_OI_CRYSTAL_ONIX
	setflag FLAG_OI_PALLET_TOWN_TRACEY
	end

OI_PalletTown_PlayersHouse_2F_Text_ItsAHugeSnorlaxDoll:: @ 0x88028c6
	.string "It’s a huge SNORLAX doll.$"

OI_PalletTown_PlayersHouse_2F_Text_ItsAPostedNoticeIf:: @ 0x8802b78
	.string "It’s a posted notice…\p"
	.string "If you’re confused, ask for HELP!\n"
	.string "Press the L or R Button!$"

OI_PalletTown_PlayersHouse_2F_Text_PlayedWithTheNesOkay:: @ 0x8802bca
	.string "{PLAYER} played with the NES.\p"
	.string "…Okay!\n"
	.string "It’s time to go!$"

OI_PalletTown_PlayersHouse_2F_Text_AnEMailFromProfessor:: @ 0x8a29739
	.string "An e-mail from PROFESSOR OAK:\p"
	.string "{COLOR BLUE}Your POKéMON are having a great\n"
	.string "time at my lab.$"

OI_PalletTown_PlayersHouse_2F_Text_AnEMailFromProfessor2:: @ 0x8a2978c
	.string "An e-mail from PROFESSOR OAK:\p"
	.string "{COLOR BLUE}Good luck on your journey,\n"
	.string "{PLAYER}!$"
