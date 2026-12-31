OI_MoroIsland_MoveDeletersHouse_MapScripts::
	.byte 0

OI_MoroIsland_MoveDeletersHouse_EventScript_BaldingMan:: @ 0x895acea
	lock
	faceplayer
	msgbox OI_MoroIsland_MoveDeletersHouse_Text_UhOhYesImThe, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, OI_MoroIsland_MoveDeletersHouse_EventScript_BaldingMan_1
	goto OI_MoroIsland_MoveDeletersHouse_EventScript_BaldingMan_2

OI_MoroIsland_MoveDeletersHouse_EventScript_BaldingMan_1:: @ 0x8972212
	msgbox OI_MoroIsland_MoveDeletersHouse_Text_WhichPokemonShouldForgetA
	special ChoosePartyMon
	goto_if_ge VAR_0x8004, 6, OI_MoroIsland_MoveDeletersHouse_EventScript_BaldingMan_2
	special IsSelectedMonEgg
	goto_if_eq VAR_RESULT, 1, OI_MoroIsland_MoveDeletersHouse_EventScript_BaldingMan_3
	special GetNumMovesSelectedMonHas
	goto_if_eq VAR_RESULT, 1, OI_MoroIsland_MoveDeletersHouse_EventScript_BaldingMan_4
	msgbox OI_MoroIsland_MoveDeletersHouse_Text_WhichMoveShouldBeForgotten
	fadescreenswapbuffers FADE_TO_BLACK
	special MoveDeleterChooseMoveToForget
	fadescreenswapbuffers FADE_FROM_BLACK
	goto_if_eq VAR_0x8005, 4, OI_MoroIsland_MoveDeletersHouse_EventScript_BaldingMan_1
	special BufferMoveDeleterNicknameAndMove
	msgbox OI_MoroIsland_MoveDeletersHouse_Text_HmSThatMoveShould, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, OI_MoroIsland_MoveDeletersHouse_EventScript_BaldingMan_5
	goto OI_MoroIsland_MoveDeletersHouse_EventScript_BaldingMan_2

OI_MoroIsland_MoveDeletersHouse_EventScript_BaldingMan_2:: @ 0x897227b
	msgbox OI_MoroIsland_MoveDeletersHouse_Text_ComeAgainIfThereAre
	release
	end

OI_MoroIsland_MoveDeletersHouse_EventScript_BaldingMan_3:: @ 0x8972286
	msgbox OI_MoroIsland_MoveDeletersHouse_Text_WhatNoEggShouldKnow
	release
	end

OI_MoroIsland_MoveDeletersHouse_EventScript_BaldingMan_4:: @ 0x8972291
	special BufferMoveDeleterNicknameAndMove
	msgbox OI_MoroIsland_MoveDeletersHouse_Text_SeemsToKnowOnlyOne
	release
	end

OI_MoroIsland_MoveDeletersHouse_EventScript_BaldingMan_5:: @ 0x897229f
	special MoveDeleterForgetMove
	playfanfare MUS_MOVE_DELETED
	waitfanfare
	msgbox OI_MoroIsland_MoveDeletersHouse_Text_ItWorkedToPerfectionHas
	release
	end

OI_MoroIsland_MoveDeletersHouse_Text_UhOhYesImThe:: @ 0x89722b1
	.string "Uh…\n"
	.string "Oh, yes, I’m the MOVE DELETER.\p"
	.string "I can make POKéMON forget their\n"
	.string "moves.\p"
	.string "Would you like me to do that?$"

OI_MoroIsland_MoveDeletersHouse_Text_WhichPokemonShouldForgetA:: @ 0x897231b
	.string "Which POKéMON should forget a\n"
	.string "move?$"

OI_MoroIsland_MoveDeletersHouse_Text_WhichMoveShouldBeForgotten:: @ 0x8972341
	.string "Which move should be forgotten?$"

OI_MoroIsland_MoveDeletersHouse_Text_HmSThatMoveShould:: @ 0x8972363
	.string "Hm! {STR_VAR_1}’s {STR_VAR_2}?\n"
	.string "That move should be forgotten?$"

OI_MoroIsland_MoveDeletersHouse_Text_ComeAgainIfThereAre:: @ 0x8972391
	.string "Come again if there are other\n"
	.string "moves to be forgotten.$"

OI_MoroIsland_MoveDeletersHouse_Text_WhatNoEggShouldKnow:: @ 0x89723c8
	.string "What?\n"
	.string "No EGG should know any moves.$"

OI_MoroIsland_MoveDeletersHouse_Text_SeemsToKnowOnlyOne:: @ 0x89723ee
	.string "{STR_VAR_1} seems to know only one\n"
	.string "move…$"

OI_MoroIsland_MoveDeletersHouse_Text_ItWorkedToPerfectionHas:: @ 0x8972410
	.string "It worked to perfection!\p"
	.string "{STR_VAR_1} has forgotten\n"
	.string "{STR_VAR_2} completely.$"
