OI_SalveyoIsland_Cabin_MapScripts::
	.byte 0

OI_SalveyoIsland_Cabin_EventScript_Misty:: @ 0x8880e8c
	goto_if_eq VAR_OI_SALVEYO_ISLAND_PUMMELO_ISLAND, 2, OI_SalveyoIsland_Cabin_EventScript_Misty_1
	goto_if_eq VAR_OI_SALVEYO_ISLAND_PUMMELO_ISLAND, 3, OI_SalveyoIsland_Cabin_EventScript_Misty_1
	goto_if_eq VAR_OI_SALVEYO_ISLAND_PUMMELO_ISLAND, 4, OI_SalveyoIsland_Cabin_EventScript_Misty_2
	lock
	msgbox OI_SalveyoIsland_Cabin_Text_MistyDontWorryTraceyYoull, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 2, OI_SalveyoIsland_Cabin_Movement_Object2_1
	waitmovement 0
	delay 64
	msgbox OI_SalveyoIsland_Cabin_Text_MistyOohHeyYouCame, MSGBOX_AUTOCLOSE
	applymovement 2, OI_SalveyoIsland_Cabin_Movement_Object2_2
	waitmovement 0
	clearflag FLAG_OI_SALVEYO_ISLAND_POLIWAG
	setvar VAR_OI_SALVEYO_ISLAND_PUMMELO_ISLAND, 2
	release
	end

OI_SalveyoIsland_Cabin_EventScript_Misty_1:: @ 0x8880ee3
	msgbox OI_SalveyoIsland_Cabin_Text_MistyLetUsKnowIf, MSGBOX_NPC
	applymovement 2, OI_SalveyoIsland_Cabin_Movement_Object2_2
	waitmovement 0
	end

OI_SalveyoIsland_Cabin_EventScript_Tracey:: @ 0x8880ef6
	lock
	msgbox OI_SalveyoIsland_Cabin_Text_TraceyUrghIFeelTerrible, MSGBOX_AUTOCLOSE
	release
	end

OI_SalveyoIsland_Cabin_EventScript_Misty_2:: @ 0x89a849f
	lock
	faceplayer
	msgbox OI_SalveyoIsland_Cabin_Text_MistyAnyNewsOnThe, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 2, OI_SalveyoIsland_Cabin_Movement_Object2_3
	waitmovement 0
	delay 64
	msgbox OI_SalveyoIsland_Cabin_Text_MistyYouveFoundItLets, MSGBOX_AUTOCLOSE
	removeitem ITEM_OI_SALVEYO_WEED
	delay 16
	fadescreen FADE_TO_BLACK
	setobjectxy 1, 6, 4
	setobjectxy 2, 9, 4
	applymovement 1, OI_SalveyoIsland_Cabin_Movement_Object1_1
	applymovement 2, OI_SalveyoIsland_Cabin_Movement_Object2_2
	waitmovement 0
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 2, OI_SalveyoIsland_Cabin_EventScript_Misty_3
	call_if_eq VAR_TEMP_0, 3, OI_SalveyoIsland_Cabin_EventScript_Misty_4
	msgbox OI_SalveyoIsland_Cabin_Text_AfterAWhileMistyFinished, MSGBOX_AUTOCLOSE
	fadescreen FADE_FROM_BLACK
	delay 16
	applymovement 1, OI_SalveyoIsland_Cabin_Movement_Object1_2
	waitmovement 0
	msgbox OI_SalveyoIsland_Cabin_Text_TraceyImFeelingSoMuch, MSGBOX_AUTOCLOSE
	delay 16
	applymovement LOCALID_PLAYER, OI_SalveyoIsland_Cabin_Movement_Player_1
	applymovement 1, OI_SalveyoIsland_Cabin_Movement_Object1_3
	waitmovement 0
	msgbox OI_SalveyoIsland_Cabin_Text_TraceyThankYouVeryMuch, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PLAYER, OI_SalveyoIsland_Cabin_Movement_Object1_1
	applymovement 2, OI_SalveyoIsland_Cabin_Movement_Object2_4
	waitmovement 0
	msgbox OI_SalveyoIsland_Cabin_Text_MistyIndeedWellSinceTracey, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PLAYER, OI_SalveyoIsland_Cabin_Movement_Player_1
	applymovement 1, OI_SalveyoIsland_Cabin_Movement_Object1_4
	waitmovement 0
	msgbox OI_SalveyoIsland_Cabin_Text_TraceySeeYouOnPummelo, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 1, OI_SalveyoIsland_Cabin_Movement_Object1_5
	applymovement 2, OI_SalveyoIsland_Cabin_Movement_Object2_5
	applymovement LOCALID_PLAYER, OI_SalveyoIsland_Cabin_Movement_Player_2
	waitmovement 1
	playse SE_EXIT
	removeobject 1
	waitse
	applymovement 2, OI_SalveyoIsland_Cabin_Movement_Object2_6
	waitmovement 0
	playse SE_EXIT
	removeobject 2
	setflag FLAG_OI_TRACEY_MISTY_SALVEYO_ISLAND
	setvar VAR_OI_SALVEYO_ISLAND_PUMMELO_ISLAND, 5
	release
	end

OI_SalveyoIsland_Cabin_EventScript_Misty_3:: @ 0x89a85af
	applymovement LOCALID_PLAYER, OI_SalveyoIsland_Cabin_Movement_Player_3
	waitmovement 0
	return

OI_SalveyoIsland_Cabin_EventScript_Misty_4:: @ 0x89a85bb
	applymovement LOCALID_PLAYER, OI_SalveyoIsland_Cabin_Movement_Player_4
	waitmovement 0
	return

OI_SalveyoIsland_Cabin_Movement_Object2_1:: @ 0x89a8ad6
	emote_exclamation_mark
	face_player
	step_end

OI_SalveyoIsland_Cabin_Movement_Object2_2:: @ 0x89a8ada
	face_left
	step_end

OI_SalveyoIsland_Cabin_Movement_Object2_3:: @ 0x89a8add
	emote_exclamation_mark
	step_end

OI_SalveyoIsland_Cabin_Movement_Object1_1:: @ 0x89a8ae0
	face_right
	step_end

OI_SalveyoIsland_Cabin_Movement_Object1_2:: @ 0x89a8ae3
	walk_in_place_right
	step_end

OI_SalveyoIsland_Cabin_Movement_Player_1:: @ 0x89a8ae6
	face_up
	step_end

OI_SalveyoIsland_Cabin_Movement_Object1_3:: @ 0x89a8ae9
	face_down
	step_end

OI_SalveyoIsland_Cabin_Movement_Object2_4:: @ 0x89a8aec
	walk_in_place_left
	step_end

OI_SalveyoIsland_Cabin_Movement_Object1_4:: @ 0x89a8aef
	walk_in_place_down
	step_end

OI_SalveyoIsland_Cabin_Movement_Object1_5:: @ 0x89a8af2
	walk_left
	walk_down
	walk_down
	walk_right
	walk_down
	walk_in_place_down
	step_end

OI_SalveyoIsland_Cabin_Movement_Object2_5:: @ 0x89a8afa
	delay_16
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	step_end

OI_SalveyoIsland_Cabin_Movement_Player_2:: @ 0x89a8b02
	delay_16
	delay_16
	delay_16
	face_down
	step_end

OI_SalveyoIsland_Cabin_Movement_Object2_6:: @ 0x89a8b08
	walk_down
	walk_in_place_down
	step_end

OI_SalveyoIsland_Cabin_Movement_Player_3:: @ 0x89a8b0c
	walk_fast_down
	walk_fast_down
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

OI_SalveyoIsland_Cabin_Movement_Player_4:: @ 0x89a8b14
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

OI_SalveyoIsland_Cabin_Text_TraceyUrghIFeelTerrible:: @ 0x8880f02
	.string "TRACEY: Urgh…\p"
	.string "I feel terrible.$"

OI_SalveyoIsland_Cabin_Text_MistyDontWorryTraceyYoull:: @ 0x89a85c7
	.string "MISTY: Don’t worry TRACEY, you’ll\n"
	.string "get better soon.$"

OI_SalveyoIsland_Cabin_Text_MistyOohHeyYouCame:: @ 0x89a85fc
	.string "MISTY: Ooh hey, {PLAYER}!\n"
	.string "You came here just in time!\p"
	.string "TRACEY somehow managed to get\n"
	.string "stuck in a VILEPLUME’s head.\p"
	.string "That caused him to get hit\n"
	.string "severely by its STUN SPORE.\p"
	.string "Unfortunately a regular PARLYZ\n"
	.string "HEAL is not enough to get TRACEY\l"
	.string "healthy again.\p"
	.string "According to TRACEY we need some\n"
	.string "SALVEYO WEED, which can be found\l"
	.string "somewhere around this island.\p"
	.string "Could you go and look for it\n"
	.string "please?\p"
	.string "I don’t want to leave TRACEY alone\n"
	.string "in this condition.$"

OI_SalveyoIsland_Cabin_Text_MistyLetUsKnowIf:: @ 0x89a87aa
	.string "MISTY: Let us know if you found\n"
	.string "some SALVEYO WEED, {PLAYER}.\p"
	.string "TRACEY could really use some.$"

OI_SalveyoIsland_Cabin_Text_MistyAnyNewsOnThe:: @ 0x89a8801
	.string "MISTY: Any news on the SALVEYO\n"
	.string "WEED, {PLAYER}?$"

OI_SalveyoIsland_Cabin_Text_MistyYouveFoundItLets:: @ 0x89a882c
	.string "MISTY: You’ve found it!\p"
	.string "Let’s make some tea for TRACEY\n"
	.string "then!$"

OI_SalveyoIsland_Cabin_Text_AfterAWhileMistyFinished:: @ 0x89a886b
	.string "...\n"
	.string "...\p"
	.string "After a while MISTY finished\n"
	.string "making the SALVEYO tea.\p"
	.string "...\n"
	.string "...\p"
	.string "The tea seems to have the desired\n"
	.string "effect.$"

OI_SalveyoIsland_Cabin_Text_TraceyImFeelingSoMuch:: @ 0x89a88dc
	.string "{COLOR BLUE}TRACEY: I’m feeling so much\n"
	.string "better!$"

OI_SalveyoIsland_Cabin_Text_TraceyThankYouVeryMuch:: @ 0x89a8905
	.string "{COLOR BLUE}TRACEY: Thank you very much for\n"
	.string "finding some SALVEYO WEED!\p"
	.string "I’m feeling so good already that\n"
	.string "we can continue our journey!\p"
	.string "...\n"
	.string "...\p"
	.string "You beat LUANA in the KUMQUAT GYM?\p"
	.string "That means you can battle CHAMPION\n"
	.string "DRAKE from PUMMELO ISLAND.\p"
	.string "That’s some great news, {PLAYER}!\p"
	.string "We’ll be cheering you on in\n"
	.string "PUMMELO STADIUM!$"

OI_SalveyoIsland_Cabin_Text_MistyIndeedWellSinceTracey:: @ 0x89a8a35
	.string "MISTY: Indeed, {PLAYER}!\p"
	.string "...\n"
	.string "...\p"
	.string "Well, since TRACEY is feeling\n"
	.string "better, we should get going.\p"
	.string "We’ll see you on PUMMELO ISLAND!$"

OI_SalveyoIsland_Cabin_Text_TraceySeeYouOnPummelo:: @ 0x89a8aae
	.string "{COLOR BLUE}TRACEY: See you on PUMMELO ISLAND!$"
