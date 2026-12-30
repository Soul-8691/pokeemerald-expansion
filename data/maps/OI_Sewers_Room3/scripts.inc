OI_Sewers_Room3_MapScripts::
	.byte 0

OI_Sewers_Room3_EventScript_Scientist:: @ 0x8996b37
	lock
	faceplayer
	goto_if_set FLAG_OI_SEWERS_MOVE_TUTOR, OI_Sewers_Room3_EventScript_Scientist_1
	msgbox OI_Sewers_Room3_Text_WellWellWhatIsA, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_Sewers_Room3_EventScript_Scientist_2
	call OI_Sewers_Room3_EventScript_Scientist_3
	goto_if_eq VAR_RESULT, NO, OI_Sewers_Room3_EventScript_Scientist_2
	msgbox OI_Sewers_Room3_Text_WhichPokemonShouldITeach
	setvar VAR_0x8005, MOVE_THUNDER_WAVE
	call EventScript_ChooseMoveTutorMon
	goto_if_eq VAR_RESULT, 0, OI_Sewers_Room3_EventScript_Scientist_2
	setflag FLAG_OI_SEWERS_MOVE_TUTOR
	goto OI_Sewers_Room3_EventScript_Scientist_1

OI_Sewers_Room3_EventScript_Scientist_1:: @ 0x8996b8b
	msgbox OI_Sewers_Room3_Text_NowPleaseLetMeContinue
	release
	end

OI_Sewers_Room3_EventScript_Scientist_2:: @ 0x8996b96
	msgbox OI_Sewers_Room3_Text_OhSoYourPokemonDont
	release
	end

OI_Sewers_Room3_EventScript_Scientist_3:: @ 0x8996ba1
	textcolor NPC_TEXT_COLOR_NEUTRAL
	special DisableMsgBoxWalkaway
	signmsg
	msgbox OI_Sewers_Room3_Text_ThisMoveCanBeLearned, MSGBOX_YESNO
	normalmsg
	call OI_Sewers_Room3_EventScript_Scientist_4
	return

OI_Sewers_Room3_EventScript_Scientist_4:: @ 0x8996bbf
	@ copyvar VAR_TEXT_COLOR, VAR_PREV_TEXT_COLOR
	return

OI_Sewers_Room3_Text_WellWellWhatIsA:: @ 0x8996bc6
	.string "Well, well, what is a young\n"
	.string "POKéMON trainer doing here?\p"
	.string "...\n"
	.string "...\p"
	.string "What am I doing in these SEWERS?\p"
	.string "That’s none of your business.\p"
	.string "I can teach you a good move if you\n"
	.string "don’t tell anyone I’m down here.\p"
	.string "Should I teach one of your POKéMON\n"
	.string "THUNDER WAVE?$"

OI_Sewers_Room3_Text_WhichPokemonShouldITeach:: @ 0x8996cbc
	.string "Which POKéMON should I teach\n"
	.string "THUNDER WAVE?$"

OI_Sewers_Room3_Text_NowPleaseLetMeContinue:: @ 0x8996ce9
	.string "Now please let me continue my\n"
	.string "research…$"

OI_Sewers_Room3_Text_OhSoYourPokemonDont:: @ 0x8996d13
	.string "Oh, so your POKéMON don’t want to\n"
	.string "learn a good move.$"

OI_Sewers_Room3_Text_ThisMoveCanBeLearned:: @ 0x8996d4a
	.string "This move can be learned only\n"
	.string "once. Is that okay?$"
