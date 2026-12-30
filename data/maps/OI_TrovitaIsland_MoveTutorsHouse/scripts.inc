OI_TrovitaIsland_MoveTutorsHouse_MapScripts::
	.byte 0

OI_TrovitaIsland_MoveTutorsHouse_EventScript_FatMan:: @ 0x8999624
	lock
	faceplayer
	goto_if_set FLAG_TEMP_1, OI_TrovitaIsland_MoveTutorsHouse_EventScript_FatMan_2
	msgbox OI_TrovitaIsland_MoveTutorsHouse_Text_ImTheMoveTutorI
	setflag FLAG_TEMP_1
	goto OI_TrovitaIsland_MoveTutorsHouse_EventScript_FatMan_2

OI_TrovitaIsland_MoveTutorsHouse_EventScript_FatMan_1:: @ 0x8999651
	release
	end

OI_TrovitaIsland_MoveTutorsHouse_EventScript_FatMan_2:: @ 0x8999654
	checkitem ITEM_HEART_SCALE
	call_if_eq VAR_RESULT, 0, OI_TrovitaIsland_MoveTutorsHouse_EventScript_FatMan_3
	msgbox OI_TrovitaIsland_MoveTutorsHouse_Text_ThatsItABeautifullyShaped, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_TrovitaIsland_MoveTutorsHouse_EventScript_FatMan_3
	goto OI_TrovitaIsland_MoveTutorsHouse_EventScript_FatMan_4

OI_TrovitaIsland_MoveTutorsHouse_EventScript_FatMan_3:: @ 0x899967d
	msgbox OI_TrovitaIsland_MoveTutorsHouse_Text_IfYourPokemonNeedTo
	release
	end

OI_TrovitaIsland_MoveTutorsHouse_EventScript_FatMan_4:: @ 0x8999688
	msgbox OI_TrovitaIsland_MoveTutorsHouse_Text_WhichPokemonNeedsTutoring
	special ChooseMonForMoveRelearner
	goto_if_ge VAR_0x8004, 6, OI_TrovitaIsland_MoveTutorsHouse_EventScript_FatMan_3
	special IsSelectedMonEgg
	goto_if_eq VAR_RESULT, 1, OI_TrovitaIsland_MoveTutorsHouse_EventScript_FatMan_5
	goto_if_eq VAR_0x8005, 0, OI_TrovitaIsland_MoveTutorsHouse_EventScript_FatMan_6
	goto OI_TrovitaIsland_MoveTutorsHouse_EventScript_FatMan_7

OI_TrovitaIsland_MoveTutorsHouse_EventScript_FatMan_5:: @ 0x89996be
	msgbox OI_TrovitaIsland_MoveTutorsHouse_Text_HunhThereIsntASingle
	goto OI_TrovitaIsland_MoveTutorsHouse_EventScript_FatMan_4

OI_TrovitaIsland_MoveTutorsHouse_EventScript_FatMan_6:: @ 0x89996cc
	msgbox OI_TrovitaIsland_MoveTutorsHouse_Text_SorryItDoesntAppearAs
	goto OI_TrovitaIsland_MoveTutorsHouse_EventScript_FatMan_4

OI_TrovitaIsland_MoveTutorsHouse_EventScript_FatMan_7:: @ 0x89996da
	msgbox OI_TrovitaIsland_MoveTutorsHouse_Text_WhichMoveShouldITeach
	special TeachMoveRelearnerMove
	goto_if_eq VAR_0x8004, 0, OI_TrovitaIsland_MoveTutorsHouse_EventScript_FatMan_4
	msgbox OI_TrovitaIsland_MoveTutorsHouse_Text_HandedOverOneHeartScale
	removeitem ITEM_HEART_SCALE
	goto OI_TrovitaIsland_MoveTutorsHouse_EventScript_FatMan_3

OI_TrovitaIsland_MoveTutorsHouse_Text_ImTheMoveTutorI:: @ 0x8999704
	.string "I’m the MOVE TUTOR.\p"
	.string "I know every single move that\n"
	.string "POKéMON learn growing up.\p"
	.string "I can teach a move to a POKéMON\n"
	.string "of yours if you’d like.\p"
	.string "I’ll do it for a HEART SCALE.\n"
	.string "I’m collecting those now.$"

OI_TrovitaIsland_MoveTutorsHouse_Text_ThatsItABeautifullyShaped:: @ 0x89997c2
	.string "That’s it! A beautifully shaped\n"
	.string "HEART SCALE!\p"
	.string "So you want me to teach a move to\n"
	.string "your POKéMON?$"

OI_TrovitaIsland_MoveTutorsHouse_Text_IfYourPokemonNeedTo:: @ 0x8999821
	.string "If your POKéMON need to learn a\n"
	.string "move, return with a HEART SCALE.$"

OI_TrovitaIsland_MoveTutorsHouse_Text_WhichPokemonNeedsTutoring:: @ 0x8999864
	.string "Which POKéMON needs tutoring?$"

OI_TrovitaIsland_MoveTutorsHouse_Text_HunhThereIsntASingle:: @ 0x8999884
	.string "Hunh? There isn’t a single move\n"
	.string "that I can teach an EGG.$"

OI_TrovitaIsland_MoveTutorsHouse_Text_SorryItDoesntAppearAs:: @ 0x89998bf
	.string "Sorry…\p"
	.string "It doesn’t appear as if I have a\n"
	.string "move I can teach that POKéMON.$"

OI_TrovitaIsland_MoveTutorsHouse_Text_WhichMoveShouldITeach:: @ 0x8999908
	.string "Which move should I teach?$"

OI_TrovitaIsland_MoveTutorsHouse_Text_HandedOverOneHeartScale:: @ 0x8999925
	.string "{PLAYER} handed over one HEART SCALE\n"
	.string "in exchange.$"
