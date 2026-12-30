OI_KumquatIsland_House2_MapScripts::
	.byte 0

OI_KumquatIsland_House2_EventScript_LittleBoy:: @ 0x888dcd9
	msgbox OI_KumquatIsland_House2_Text_MyMomUsedToBe, MSGBOX_NPC
	end

OI_KumquatIsland_House2_EventScript_Woman3:: @ 0x888e118
	lock
	faceplayer
	goto_if_set FLAG_OI_KUMQUAT_ISLAND_MOVE_TUTOR, OI_KumquatIsland_House2_EventScript_Woman3_1
	msgbox OI_KumquatIsland_House2_Text_AreYouOnYourWay, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_KumquatIsland_House2_EventScript_Woman3_2
	call OI_KumquatIsland_House2_EventScript_Woman3_3
	goto_if_eq VAR_RESULT, NO, OI_KumquatIsland_House2_EventScript_Woman3_2
	msgbox OI_KumquatIsland_House2_Text_AllRightPickWhichPokemon
	setvar VAR_0x8005, MOVE_SWORDS_DANCE
	call EventScript_ChooseMoveTutorMon
	goto_if_eq VAR_RESULT, 0, OI_KumquatIsland_House2_EventScript_Woman3_2
	setflag FLAG_OI_KUMQUAT_ISLAND_MOVE_TUTOR
	goto OI_KumquatIsland_House2_EventScript_Woman3_1

OI_KumquatIsland_House2_EventScript_Woman3_1:: @ 0x888e16c
	msgbox OI_KumquatIsland_House2_Text_IfOnlyWeCouldKeep
	release
	end

OI_KumquatIsland_House2_EventScript_Woman3_2:: @ 0x888e177
	msgbox OI_KumquatIsland_House2_Text_WellThatsFineToo
	release
	end

OI_KumquatIsland_House2_EventScript_Woman3_3:: @ 0x888e182
	textcolor NPC_TEXT_COLOR_NEUTRAL
	special DisableMsgBoxWalkaway
	signmsg
	msgbox OI_KumquatIsland_House2_Text_ThisMoveCanBeLearned, MSGBOX_YESNO
	normalmsg
	call OI_KumquatIsland_House2_EventScript_Woman3_4
	return

OI_KumquatIsland_House2_EventScript_Woman3_4:: @ 0x888e1a0
	@ copyvar VAR_TEXT_COLOR, VAR_PREV_TEXT_COLOR
	return

OI_KumquatIsland_House2_Text_MyMomUsedToBe:: @ 0x888dce3
	.string "My mom used to be quite the\n"
	.string "trainer when she was younger!$"

OI_KumquatIsland_House2_Text_AreYouOnYourWay:: @ 0x888e1a7
	.string "Are you on your way to become the\n"
	.string "new ORANGE LEAGUE CHAMPION?\p"
	.string "To reach that goal, your POKéMON\n"
	.string "need good moves.\p"
	.string "How about I teach your POKéMON a\n"
	.string "good one? It’s SWORDS DANCE.$"

OI_KumquatIsland_House2_Text_AllRightPickWhichPokemon:: @ 0x888e257
	.string "All right, pick which POKéMON\n"
	.string "I should teach it to.$"

OI_KumquatIsland_House2_Text_IfOnlyWeCouldKeep:: @ 0x888e28d
	.string "If only we could keep getting\n"
	.string "stronger and stronger…$"

OI_KumquatIsland_House2_Text_WellThatsFineToo:: @ 0x888e2c4
	.string "Well, that’s fine, too.$"

OI_KumquatIsland_House2_Text_ThisMoveCanBeLearned:: @ 0x888e2de
	.string "This move can be learned only\n"
	.string "once. Is that okay?$"
