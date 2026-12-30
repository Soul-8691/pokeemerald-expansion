OI_ButwalIsland_House2_MapScripts::
	.byte 0

OI_ButwalIsland_House2_EventScript_Hiker:: @ 0x8a241dd
	lock
	faceplayer
	goto_if_set FLAG_OI_BUTWAL_ISLAND_MOVE_TUTOR, OI_ButwalIsland_House2_EventScript_Hiker_1
	msgbox OI_ButwalIsland_House2_Text_WhenYoureUpOnA, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_ButwalIsland_House2_EventScript_Hiker_2
	call OI_ButwalIsland_House2_EventScript_Hiker_3
	goto_if_eq VAR_RESULT, NO, OI_ButwalIsland_House2_EventScript_Hiker_2
	msgbox OI_ButwalIsland_House2_Text_WhichPokemonShouldITeach
	setvar VAR_0x8005, MOVE_ROCK_SLIDE
	call EventScript_ChooseMoveTutorMon
	goto_if_eq VAR_RESULT, 0, OI_ButwalIsland_House2_EventScript_Hiker_2
	setflag FLAG_OI_BUTWAL_ISLAND_MOVE_TUTOR
	goto OI_ButwalIsland_House2_EventScript_Hiker_1

OI_ButwalIsland_House2_EventScript_Hiker_1:: @ 0x8a24231
	msgbox OI_ButwalIsland_House2_Text_RockSlideMightBeScary
	release
	end

OI_ButwalIsland_House2_EventScript_Hiker_2:: @ 0x8a2423c
	msgbox OI_ButwalIsland_House2_Text_OhSoYouAreScared
	release
	end

OI_ButwalIsland_House2_EventScript_Hiker_3:: @ 0x8a24247
	textcolor NPC_TEXT_COLOR_NEUTRAL
	special DisableMsgBoxWalkaway
	signmsg
	msgbox OI_ButwalIsland_House2_Text_ThisMoveCanBeLearned, MSGBOX_YESNO
	normalmsg
	call OI_ButwalIsland_House2_EventScript_Hiker_4
	return

OI_ButwalIsland_House2_EventScript_Hiker_4:: @ 0x8a24265
	@ copyvar VAR_TEXT_COLOR, VAR_PREV_TEXT_COLOR
	return

OI_ButwalIsland_House2_Text_WhenYoureUpOnA:: @ 0x8a2426c
	.string "When you’re up on a rocky\n"
	.string "mountain, rockslides are a threat.\p"
	.string "Can you imagine?\n"
	.string "Boulders tumbling down on you?\p"
	.string "That’d be, like, waaaaaaaaaaah!\n"
	.string "Total terror!\p"
	.string "You don’t seem to be scared.\n"
	.string "Want to try using ROCK SLIDE?$"

OI_ButwalIsland_House2_Text_WhichPokemonShouldITeach:: @ 0x8a24344
	.string "Which POKéMON should I teach\n"
	.string "ROCK SLIDE?$"

OI_ButwalIsland_House2_Text_RockSlideMightBeScary:: @ 0x8a2436f
	.string "ROCK SLIDE might be scary to use\n"
	.string "in something like a tunnel.$"

OI_ButwalIsland_House2_Text_OhSoYouAreScared:: @ 0x8a243ae
	.string "Oh, so you are scared after all.$"

OI_ButwalIsland_House2_Text_ThisMoveCanBeLearned:: @ 0x8a243d1
	.string "This move can be learned only\n"
	.string "once. Is that okay?$"
