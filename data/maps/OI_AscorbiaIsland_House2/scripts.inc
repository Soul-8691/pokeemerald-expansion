OI_AscorbiaIsland_House2_MapScripts::
	.byte 0

OI_AscorbiaIsland_House2_EventScript_FatMan:: @ 0x8a20d25
	lock
	faceplayer
	goto_if_set FLAG_OI_ASCORBIA_ISLAND_MOVE_TUTOR, OI_AscorbiaIsland_House2_EventScript_FatMan_1
	msgbox OI_AscorbiaIsland_House2_Text_ReadyBoingWereHavingA, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_AscorbiaIsland_House2_EventScript_FatMan_2
	call OI_AscorbiaIsland_House2_EventScript_FatMan_3
	goto_if_eq VAR_RESULT, NO, OI_AscorbiaIsland_House2_EventScript_FatMan_2
	msgbox OI_AscorbiaIsland_House2_Text_WhichPokemonWantsToLearn
	setvar VAR_0x8005, MOVE_BODY_SLAM
	call EventScript_ChooseMoveTutorMon
	goto_if_eq VAR_RESULT, 0, OI_AscorbiaIsland_House2_EventScript_FatMan_2
	setflag FLAG_OI_ASCORBIA_ISLAND_MOVE_TUTOR
	goto OI_AscorbiaIsland_House2_EventScript_FatMan_1

OI_AscorbiaIsland_House2_EventScript_FatMan_1:: @ 0x8a20d79
	msgbox OI_AscorbiaIsland_House2_Text_Boioing
	release
	end

OI_AscorbiaIsland_House2_EventScript_FatMan_2:: @ 0x8a20d84
	msgbox OI_AscorbiaIsland_House2_Text_ComeAgainBoing
	release
	end

OI_AscorbiaIsland_House2_EventScript_FatMan_3:: @ 0x8a20d8f
	textcolor NPC_TEXT_COLOR_NEUTRAL
	special DisableMsgBoxWalkaway
	signmsg
	msgbox OI_AscorbiaIsland_House2_Text_ThisMoveCanBeLearned, MSGBOX_YESNO
	normalmsg
	call OI_AscorbiaIsland_House2_EventScript_FatMan_4
	return

OI_AscorbiaIsland_House2_EventScript_FatMan_4:: @ 0x8a20dad
	@ copyvar VAR_TEXT_COLOR, VAR_PREV_TEXT_COLOR
	return

OI_AscorbiaIsland_House2_EventScript_FatMan2:: @ 0x8a20efc
	msgbox OI_AscorbiaIsland_House2_Text_ThereBoingYoureAwfullyHeavy, MSGBOX_NPC
	end

OI_AscorbiaIsland_House2_Text_ReadyBoingWereHavingA:: @ 0x8a20db4
	.string "Ready?\n"
	.string "Boing!\p"
	.string "We’re having a BODY SLAM match\n"
	.string "to see who wimps out first.\p"
	.string "If you were to join us, you’d be\n"
	.string "squashed like a bug, though…\p"
	.string "How about I teach BODY SLAM to\n"
	.string "a POKéMON of yours instead?$"

OI_AscorbiaIsland_House2_Text_WhichPokemonWantsToLearn:: @ 0x8a20e78
	.string "Which POKéMON wants to learn how\n"
	.string "to BODY SLAM?$"

OI_AscorbiaIsland_House2_Text_Boioing:: @ 0x8a20ea9
	.string "Boioing!$"

OI_AscorbiaIsland_House2_Text_ComeAgainBoing:: @ 0x8a20eb4
	.string "Come again!\n"
	.string "Boing!$"

OI_AscorbiaIsland_House2_Text_ThisMoveCanBeLearned:: @ 0x8a20ec9
	.string "This move can be learned only\n"
	.string "once. Is that okay?$"

OI_AscorbiaIsland_House2_Text_ThereBoingYoureAwfullyHeavy:: @ 0x8a20f06
	.string "There! Boing!\n"
	.string "You’re awfully heavy!$"
