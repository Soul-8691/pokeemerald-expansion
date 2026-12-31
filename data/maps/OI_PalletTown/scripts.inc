OI_PalletTown_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_PalletTown_OnTransition
	.byte 0

OI_PalletTown_OnTransition:: @ 0x880033e
	setworldmapflag FLAG_WORLD_MAP_OI_PALLET_TOWN
	end

OI_PalletTown_EventScript_Doduo:: @ 0x887b970
	lock
	faceplayer
	playmoncry SPECIES_DODUO, CRY_MODE_NORMAL
	msgbox OI_PalletTown_Text_DoDo
	waitmoncry
	closemessage
	release
	end

OI_PalletTown_EventScript_Charizard:: @ 0x8902fdc
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CHARIZARD, CRY_MODE_NORMAL
	msgbox OI_PalletTown_Text_Raaargh
	waitmoncry
	goto_if_set FLAG_SYS_POKEDEX_GET, OI_PalletTown_EventScript_Charizard_1
	closemessage
	release
	end

OI_PalletTown_EventScript_Charizard_1:: @ 0x8903005
	msgbox OI_PalletTown_Text_DoYouWantToTake2, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, OI_PalletTown_EventScript_Charizard_2
	release
	end

OI_PalletTown_EventScript_Charizard_2:: @ 0x890305b
	getpartysize
	goto_if_eq VAR_RESULT, 6, OI_PalletTown_EventScript_Charizard_3
	playfanfare MUS_RG_OBTAIN_KEY_ITEM
	message OI_PalletTown_Text_ReceivedHisCharizard
	removeobject 4
	setflag FLAG_OI_PALLET_TOWN_POKEMON_3
	givemon SPECIES_CHARIZARD, 10
	waitmessage
	waitfanfare
	msgbox OI_PalletTown_Text_DoYouWantToGive2, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, OI_PalletTown_EventScript_Charizard_4
	release
	end

OI_PalletTown_EventScript_Charizard_3:: @ 0x8903108
	msgbox OI_PalletTown_Text_YouHaveNoRoomFor2, MSGBOX_NPC
	end

OI_PalletTown_EventScript_Charizard_4:: @ 0x8903112
	getpartysize
	subvar VAR_RESULT, 1
	copyvar VAR_0x8004, VAR_RESULT
	call OI_PalletTown_EventScript_Charizard_5
	release
	end

OI_PalletTown_EventScript_Charizard_5:: @ 0x892880c
	fadescreenswapbuffers FADE_TO_BLACK
	special ChangePokemonNickname
	return

OI_PalletTown_EventScript_Kingler:: @ 0x8928813
	lock
	faceplayer
	waitse
	playmoncry SPECIES_KINGLER, CRY_MODE_NORMAL
	msgbox OI_PalletTown_Text_CookieCookie
	waitmoncry
	goto_if_set FLAG_SYS_POKEDEX_GET, OI_PalletTown_EventScript_Kingler_1
	closemessage
	release
	end

OI_PalletTown_EventScript_Kingler_1:: @ 0x8928843
	msgbox OI_PalletTown_Text_DoYouWantToTake4, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, OI_PalletTown_EventScript_Kingler_2
	release
	end

OI_PalletTown_EventScript_Kingler_2:: @ 0x8928897
	getpartysize
	goto_if_eq VAR_RESULT, 6, OI_PalletTown_EventScript_Kingler_3
	playfanfare MUS_RG_OBTAIN_KEY_ITEM
	message OI_PalletTown_Text_ReceivedHisKingler
	removeobject 6
	setflag FLAG_OI_PALLET_TOWN_POKEMON_5
	givemon SPECIES_KINGLER, 10
	waitmessage
	waitfanfare
	msgbox OI_PalletTown_Text_DoYouWantToGive4, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, OI_PalletTown_EventScript_Kingler_4
	release
	end

OI_PalletTown_EventScript_Kingler_3:: @ 0x8928940
	msgbox OI_PalletTown_Text_YouHaveNoRoomFor4, MSGBOX_NPC
	end

OI_PalletTown_EventScript_Kingler_4:: @ 0x892894a
	getpartysize
	subvar VAR_RESULT, 1
	copyvar VAR_0x8004, VAR_RESULT
	call OI_PalletTown_EventScript_Kingler_5
	release
	end

OI_PalletTown_EventScript_Kingler_5:: @ 0x892895d
	fadescreenswapbuffers FADE_TO_BLACK
	special ChangePokemonNickname
	return

OI_PalletTown_EventScript_Krabby:: @ 0x8928964
	lock
	faceplayer
	playmoncry SPECIES_KRABBY, CRY_MODE_NORMAL
	msgbox OI_PalletTown_Text_CookieCookie2
	waitmoncry
	closemessage
	release
	end

OI_PalletTown_EventScript_Oddish:: @ 0x8928989
	lock
	faceplayer
	playmoncry SPECIES_ODDISH, CRY_MODE_NORMAL
	msgbox OI_PalletTown_Text_OddOdd
	waitmoncry
	closemessage
	release
	end

OI_PalletTown_EventScript_Pidgey:: @ 0x89289a8
	lock
	faceplayer
	playmoncry SPECIES_PIDGEY, CRY_MODE_NORMAL
	msgbox OI_PalletTown_Text_Pidgey
	waitmoncry
	closemessage
	release
	end

OI_PalletTown_EventScript_Sign5:: @ 0x89289c5
	msgbox OI_PalletTown_Text_SHouse2, MSGBOX_SIGN
	end

OI_PalletTown_EventScript_Trigger2:: @ 0x893915c
	playbgm MUS_RG_FOLLOW_ME, FALSE
	applymovement 2, OI_PalletTown_Movement_Object2_1
	msgbox OI_PalletTown_Text_HeyWaitUp, MSGBOX_NPC
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 41, OI_PalletTown_EventScript_Trigger2_1
	call_if_eq VAR_TEMP_0, 40, OI_PalletTown_EventScript_Trigger2_2
	goto_if_eq VAR_OI_STORYLINE, 1, OI_PalletTown_EventScript_Trigger2_3
	msgbox OI_PalletTown_Text_ShouldntYouPickUpYour, MSGBOX_NPC
	applymovement 2, OI_PalletTown_Movement_Object2_2
	waitmovement 0
	fadedefaultbgm
	release
	end

OI_PalletTown_EventScript_Trigger2_1:: @ 0x89391ab
	applymovement LOCALID_PLAYER, OI_PalletTown_Movement_Player_2
	playse SE_LEDGE
	waitmovement 0
	return

OI_PalletTown_EventScript_Trigger2_2:: @ 0x893bcd0
	applymovement LOCALID_PLAYER, OI_PalletTown_Movement_Player_3
	playse SE_LEDGE
	waitmovement 0
	return

OI_PalletTown_EventScript_Trigger2_3:: @ 0x893bcdf
	msgbox OI_PalletTown_Text_ShouldntYouLetYourMom, MSGBOX_NPC
	applymovement 2, OI_PalletTown_Movement_Object2_2
	waitmovement 0
	fadedefaultbgm
	release
	end

OI_PalletTown_EventScript_FatMan:: @ 0x893bdd8
	msgbox OI_PalletTown_Text_PalletTownIsSuchA, MSGBOX_NPC
	end

OI_PalletTown_EventScript_Woman1:: @ 0x893be14
	msgbox OI_PalletTown_Text_ItWasGreatToSee, MSGBOX_NPC
	end

OI_PalletTown_EventScript_Youngster:: @ 0x893be55
	msgbox OI_PalletTown_Text_PalletTownIsAPlace, MSGBOX_NPC
	end

OI_PalletTown_EventScript_Trigger:: @ 0x893beae
	msgbox OI_PalletTown_Text_YouFeelYouShouldGo, MSGBOX_SIGN
	applymovement LOCALID_PLAYER, OI_PalletTown_Movement_Player_1
	waitmovement 0
	end

OI_PalletTown_EventScript_Sign4:: @ 0x8a28054
	msgbox OI_PalletTown_Text_SHouse, MSGBOX_SIGN
	end

OI_PalletTown_EventScript_Sign6:: @ 0x8a2806a
	msgbox OI_PalletTown_Text_JacksHouse, MSGBOX_SIGN
	end

OI_PalletTown_EventScript_Sign:: @ 0x8a28082
	msgbox OI_PalletTown_Text_PalletTownShadesOfYour, MSGBOX_SIGN
	end

OI_PalletTown_EventScript_Sign2:: @ 0x8a29356
	msgbox OI_PalletTown_Text_OaksResearchLab, MSGBOX_SIGN
	end

OI_PalletTown_EventScript_Squirtle:: @ 0x8a29480
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SQUIRTLE, CRY_MODE_NORMAL
	msgbox OI_PalletTown_Text_Squirtle
	waitmoncry
	goto_if_set FLAG_SYS_POKEDEX_GET, OI_PalletTown_EventScript_Squirtle_1
	closemessage
	release
	end

OI_PalletTown_EventScript_Squirtle_1:: @ 0x8a294aa
	msgbox OI_PalletTown_Text_DoYouWantToTake3, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, OI_PalletTown_EventScript_Squirtle_2
	release
	end

OI_PalletTown_EventScript_Squirtle_2:: @ 0x8a294ff
	getpartysize
	goto_if_eq VAR_RESULT, 6, OI_PalletTown_EventScript_Squirtle_3
	playfanfare MUS_RG_OBTAIN_KEY_ITEM
	message OI_PalletTown_Text_ReceivedHisSquirtle
	removeobject 5
	setflag FLAG_OI_PALLET_TOWN_POKEMON_4
	givemon SPECIES_SQUIRTLE, 10, ITEM_EVERSTONE
	waitmessage
	waitfanfare
	msgbox OI_PalletTown_Text_DoYouWantToGive3, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, OI_PalletTown_EventScript_Squirtle_4
	release
	end

OI_PalletTown_EventScript_Squirtle_3:: @ 0x8a295aa
	msgbox OI_PalletTown_Text_YouHaveNoRoomFor3, MSGBOX_NPC
	end

OI_PalletTown_EventScript_Squirtle_4:: @ 0x8a295b4
	getpartysize
	subvar VAR_RESULT, 1
	copyvar VAR_0x8004, VAR_RESULT
	call OI_PalletTown_EventScript_Squirtle_5
	release
	end

OI_PalletTown_EventScript_Squirtle_5:: @ 0x8a295c7
	fadescreenswapbuffers FADE_TO_BLACK
	special ChangePokemonNickname
	return

OI_PalletTown_EventScript_Bulbasaur:: @ 0x8a295ce
	lock
	faceplayer
	waitse
	playmoncry SPECIES_BULBASAUR, CRY_MODE_NORMAL
	msgbox OI_PalletTown_Text_Bulba
	waitmoncry
	goto_if_set FLAG_SYS_POKEDEX_GET, OI_PalletTown_EventScript_Bulbasaur_1
	closemessage
	release
	end

OI_PalletTown_EventScript_Bulbasaur_1:: @ 0x8a295f5
	msgbox OI_PalletTown_Text_DoYouWantToTake, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, OI_PalletTown_EventScript_Bulbasaur_2
	release
	end

OI_PalletTown_EventScript_Bulbasaur_2:: @ 0x8a2964b
	getpartysize
	goto_if_eq VAR_RESULT, 6, OI_PalletTown_EventScript_Bulbasaur_3
	playfanfare MUS_RG_OBTAIN_KEY_ITEM
	message OI_PalletTown_Text_ReceivedHisBulbasaur
	removeobject 3
	setflag FLAG_OI_PALLET_TOWN_POKEMON_2
	givemon SPECIES_BULBASAUR, 10, ITEM_EVERSTONE
	waitmessage
	waitfanfare
	msgbox OI_PalletTown_Text_DoYouWantToGive, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, OI_PalletTown_EventScript_Bulbasaur_4
	release
	end

OI_PalletTown_EventScript_Bulbasaur_3:: @ 0x8a296f8
	msgbox OI_PalletTown_Text_YouHaveNoRoomFor, MSGBOX_NPC
	end

OI_PalletTown_EventScript_Bulbasaur_4:: @ 0x8a29702
	getpartysize
	subvar VAR_RESULT, 1
	copyvar VAR_0x8004, VAR_RESULT
	call OI_PalletTown_EventScript_Bulbasaur_5
	release
	end

OI_PalletTown_EventScript_Bulbasaur_5:: @ 0x8a29715
	fadescreenswapbuffers FADE_TO_BLACK
	special ChangePokemonNickname
	return

OI_PalletTown_EventScript_Sign3:: @ 0x8a49f26
	msgbox OI_PalletTown_Text_OaksCorral, MSGBOX_SIGN
	end

OI_PalletTown_EventScript_Tauros:: @ 0x8a58614
	lock
	faceplayer
	waitse
	playmoncry SPECIES_TAUROS, CRY_MODE_NORMAL
	msgbox OI_PalletTown_Text_Moooooh
	waitmoncry
	goto_if_set FLAG_SYS_POKEDEX_GET, OI_PalletTown_EventScript_Tauros_1
	closemessage
	release
	end

OI_PalletTown_EventScript_Tauros_1:: @ 0x8a5863d
	msgbox OI_PalletTown_Text_DoYouWantToTake5, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, OI_PalletTown_EventScript_Tauros_2
	release
	end

OI_PalletTown_EventScript_Tauros_2:: @ 0x8a58690
	getpartysize
	goto_if_eq VAR_RESULT, 6, OI_PalletTown_EventScript_Tauros_3
	playfanfare MUS_RG_OBTAIN_KEY_ITEM
	message OI_PalletTown_Text_ReceivedHisTauros
	removeobject 7
	setflag FLAG_OI_PALLET_TOWN_POKEMON_6
	givemon SPECIES_TAUROS, 10
	waitmessage
	waitfanfare
	msgbox OI_PalletTown_Text_DoYouWantToGive5, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, OI_PalletTown_EventScript_Tauros_4
	release
	end

OI_PalletTown_EventScript_Tauros_3:: @ 0x8a58737
	msgbox OI_PalletTown_Text_YouHaveNoRoomFor5, MSGBOX_NPC
	end

OI_PalletTown_EventScript_Tauros_4:: @ 0x8a58741
	getpartysize
	subvar VAR_RESULT, 1
	copyvar VAR_0x8004, VAR_RESULT
	call OI_PalletTown_EventScript_Tauros_5
	release
	end

OI_PalletTown_EventScript_Tauros_5:: @ 0x8a58754
	fadescreenswapbuffers FADE_TO_BLACK
	special ChangePokemonNickname
	return

OI_PalletTown_Movement_Object2_1:: @ 0x893bd92
	face_up
	lock_facing_direction
	step_end

OI_PalletTown_Movement_Player_2:: @ 0x893bd96
	face_down
	emote_question_mark
	delay_16
	delay_16
	delay_16
	walk_down
	walk_down
	walk_down
	step_end

OI_PalletTown_Movement_Player_3:: @ 0x893bda0
	face_down
	emote_question_mark
	delay_16
	delay_16
	delay_16
	walk_right
	walk_down
	walk_down
	walk_down
	step_end

OI_PalletTown_Movement_Object2_2:: @ 0x893bdab
	unlock_facing_direction
	step_end

OI_PalletTown_Movement_Player_1:: @ 0x893beec
	walk_left
	step_end

OI_PalletTown_Text_DoDo:: @ 0x88deb5c
	.string "Do, do!$"

OI_PalletTown_Text_Raaargh:: @ 0x8902ffa
	.string "Raaargh!$"

OI_PalletTown_Text_DoYouWantToTake2:: @ 0x890301b
	.string "Do you want to take CHARIZARD\n"
	.string "with you to the ORANGE ISLANDS?$"

OI_PalletTown_Text_ReceivedHisCharizard:: @ 0x890309c
	.string "{PLAYER} received his CHARIZARD.$"

OI_PalletTown_Text_DoYouWantToGive2:: @ 0x89030b9
	.string "Do you want to give a nickname to\n"
	.string "this CHARIZARD?$"

OI_PalletTown_Text_YouHaveNoRoomFor2:: @ 0x89030ed
	.string "You have no room for it!$"

OI_PalletTown_Text_CookieCookie:: @ 0x8928831
	.string "Cookie, cookie!$"

OI_PalletTown_Text_DoYouWantToTake4:: @ 0x8928859
	.string "Do you want to take KINGLER\n"
	.string "with you to the ORANGE ISLANDS?$"

OI_PalletTown_Text_ReceivedHisKingler:: @ 0x89288d8
	.string "{PLAYER} received his KINGLER.$"

OI_PalletTown_Text_DoYouWantToGive4:: @ 0x89288f3
	.string "Do you want to give a nickname to\n"
	.string "this KINGLER?$"

OI_PalletTown_Text_YouHaveNoRoomFor4:: @ 0x8928925
	.string "You have no room for it!$"

OI_PalletTown_Text_CookieCookie2:: @ 0x8928978
	.string "Cookie, cookie!$"

OI_PalletTown_Text_OddOdd:: @ 0x892899d
	.string "Odd, odd!$"

OI_PalletTown_Text_Pidgey:: @ 0x89289bc
	.string "Pidgey!$"

OI_PalletTown_Text_SHouse2:: @ 0x89289cf
	.string "{RIVAL}’s House$"

OI_PalletTown_Text_HeyWaitUp:: @ 0x893bcf5
	.string "{COLOR RED}Hey {PLAYER}, Wait up!$"

OI_PalletTown_Text_ShouldntYouPickUpYour:: @ 0x893bd0b
	.string "{COLOR RED}Shouldn’t you pick up your PIKACHU\n"
	.string "before leaving PALLET TOWN?$"

OI_PalletTown_Text_ShouldntYouLetYourMom:: @ 0x893bd4f
	.string "{COLOR RED}Shouldn’t you let your MOM know\n"
	.string "if you’re going on a journey?$"

OI_PalletTown_Text_PalletTownIsSuchA:: @ 0x893bde2
	.string "PALLET TOWN is such a peaceful place\n"
	.string "to live in!$"

OI_PalletTown_Text_ItWasGreatToSee:: @ 0x893be1e
	.string "It was great to see you perform\n"
	.string "at the INDIGO LEAGUE!$"

OI_PalletTown_Text_PalletTownIsAPlace:: @ 0x893be5f
	.string "PALLET TOWN is a place where a lot\n"
	.string "of young POKéMON trainers’\l"
	.string "journeys start.$"

OI_PalletTown_Text_YouFeelYouShouldGo:: @ 0x893bec2
	.string "You feel you should go another way\n"
	.string "now.$"

OI_PalletTown_Text_SHouse:: @ 0x8a2805e
	.string "{PLAYER}’s House$"

OI_PalletTown_Text_JacksHouse:: @ 0x8a28074
	.string "JACK’s House$"

OI_PalletTown_Text_PalletTownShadesOfYour:: @ 0x8a2932b
	.string "PALLET TOWN\n"
	.string "Shades of your journey await!$"

OI_PalletTown_Text_OaksResearchLab:: @ 0x8a29360
	.string "OAK’s RESEARCH LAB$"

OI_PalletTown_Text_Squirtle:: @ 0x8a2949e
	.string "Squirtle!$"

OI_PalletTown_Text_DoYouWantToTake3:: @ 0x8a294c0
	.string "Do you want to take SQUIRTLE\n"
	.string "with you to the ORANGE ISLANDS?$"

OI_PalletTown_Text_ReceivedHisSquirtle:: @ 0x8a29540
	.string "{PLAYER} received his SQUIRTLE.$"

OI_PalletTown_Text_DoYouWantToGive3:: @ 0x8a2955c
	.string "Do you want to give a nickname to\n"
	.string "this SQUIRTLE?$"

OI_PalletTown_Text_YouHaveNoRoomFor3:: @ 0x8a2958f
	.string "You have no room for it!$"

OI_PalletTown_Text_Bulba:: @ 0x8a295ec
	.string "Bulba!$"

OI_PalletTown_Text_DoYouWantToTake:: @ 0x8a2960b
	.string "Do you want to take BULBASAUR\n"
	.string "with you to the ORANGE ISLANDS?$"

OI_PalletTown_Text_ReceivedHisBulbasaur:: @ 0x8a2968c
	.string "{PLAYER} received his BULBASAUR.$"

OI_PalletTown_Text_DoYouWantToGive:: @ 0x8a296a9
	.string "Do you want to give a nickname to\n"
	.string "this BULBASAUR?$"

OI_PalletTown_Text_YouHaveNoRoomFor:: @ 0x8a296dd
	.string "You have no room for it!$"

OI_PalletTown_Text_OaksCorral:: @ 0x8a57010
	.string "OAK’s CORRAL$"

OI_PalletTown_Text_Moooooh:: @ 0x8a58632
	.string "Moooooh!$"

OI_PalletTown_Text_DoYouWantToTake5:: @ 0x8a58653
	.string "Do you want to take TAUROS\n"
	.string "with you to the ORANGE ISLANDS?$"

OI_PalletTown_Text_ReceivedHisTauros:: @ 0x8a586d1
	.string "{PLAYER} received his TAUROS.$"

OI_PalletTown_Text_DoYouWantToGive5:: @ 0x8a586eb
	.string "Do you want to give a nickname to\n"
	.string "this TAUROS?$"

OI_PalletTown_Text_YouHaveNoRoomFor5:: @ 0x8a5871c
	.string "You have no room for it!$"
