OI_PalletTown_PlayersHouse_1F_MapScripts::
	.byte 0

OI_PalletTown_PlayersHouse_1F_EventScript_MrMime:: @ 0x8800310
	lock
	faceplayer
	playmoncry SPECIES_MR_MIME, CRY_MODE_NORMAL
	msgbox OI_PalletTown_PlayersHouse_1F_Text_MrMime
	waitmoncry
	closemessage
	release
	end

OI_PalletTown_PlayersHouse_1F_EventScript_Mom:: @ 0x8802c17
	lock
	faceplayer
	goto_if_set FLAG_SYS_POKEDEX_GET, OI_PalletTown_PlayersHouse_1F_EventScript_Mom_1
	msgbox OI_PalletTown_PlayersHouse_1F_Text_MomHiHoneyIHeard, MSGBOX_AUTOCLOSE
	release
	end

OI_PalletTown_PlayersHouse_1F_EventScript_Mom_1:: @ 0x88042db
	goto_if_eq VAR_OI_STORYLINE, 1, OI_PalletTown_PlayersHouse_1F_EventScript_Mom_2
	msgbox OI_PalletTown_PlayersHouse_1F_Text_MomYouShouldTakeA
	closemessage
	call OI_PalletTown_PlayersHouse_1F_EventScript_Mom_3
	msgbox OI_PalletTown_PlayersHouse_1F_Text_MomOhGoodYouAnd
	release
	end

OI_PalletTown_PlayersHouse_1F_EventScript_Mom_2:: @ 0x8869840
	msgbox OI_PalletTown_PlayersHouse_1F_Text_MomHiOhYoureGoing
	playfanfare MUS_RG_OBTAIN_KEY_ITEM
	msgbox OI_PalletTown_PlayersHouse_1F_Text_ReceivedTheRunningShoes
	setflag FLAG_SYS_B_DASH
	waitfanfare
	msgbox OI_PalletTown_PlayersHouse_1F_Text_TheseShoesHaveASpecial, MSGBOX_AUTOCLOSE
	setvar VAR_OI_STORYLINE, 2
	release
	end

OI_PalletTown_PlayersHouse_1F_EventScript_Mom_3:: @ 0x8869867
	fadescreenswapbuffers FADE_TO_BLACK
	playfanfare MUS_RG_HEAL
	waitfanfare
	special HealPlayerParty
	fadescreenswapbuffers FADE_FROM_BLACK
	return

OI_PalletTown_PlayersHouse_1F_Text_MrMime:: @ 0x8800324
	.string "Mr. Mime!$"

OI_PalletTown_PlayersHouse_1F_Text_MomHiHoneyIHeard:: @ 0x886a3b8
	.string "MOM: Hi honey,\p"
	.string "I heard PROFESSOR OAK is looking\n"
	.string "for you.$"

OI_PalletTown_PlayersHouse_1F_Text_MomHiOhYoureGoing:: @ 0x889601c
	.string "MOM: Hi {PLAYER},\n"
	.string "...\p"
	.string "Oh, you’re going to travel\n"
	.string "again? ...\p"
	.string "The ORANGE ISLANDS you say? I\n"
	.string "heard the climate is great there!\p"
	.string "Well, I will support you in\n"
	.string "everything you do honey!\p"
	.string "I even cleaned your favorite shoes\n"
	.string "for you.\p"
	.string "Here you go!$"

OI_PalletTown_PlayersHouse_1F_Text_ReceivedTheRunningShoes:: @ 0x8896102
	.string "{COLOR DARK_GRAY}{PLAYER} received the RUNNING SHOES.$"

OI_PalletTown_PlayersHouse_1F_Text_TheseShoesHaveASpecial:: @ 0x8896126
	.string "These shoes have a special\n"
	.string "quality.\p"
	.string "If you press B while walking,\n"
	.string "you’ll run.\p"
	.string "This will help you move faster\n"
	.string "through your journey.\p"
	.string "That’s all I can do for you now.\p"
	.string "I wish you the best of luck,\n"
	.string "honey!$"

OI_PalletTown_PlayersHouse_1F_Text_MomYouShouldTakeA:: @ 0x88961f0
	.string "MOM: {PLAYER}, you should take a\n"
	.string "quick rest.$"

OI_PalletTown_PlayersHouse_1F_Text_MomOhGoodYouAnd:: @ 0x8896219
	.string "MOM: Oh, good! You and your\n"
	.string "POKéMON are looking great.\l"
	.string "Good Luck!$"
