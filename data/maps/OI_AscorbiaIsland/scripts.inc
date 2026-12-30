OI_AscorbiaIsland_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_AscorbiaIsland_OnTransition
	.byte 0

OI_AscorbiaIsland_EventScript_Sign2:: @ 0x8a209c0
	msgbox OI_AscorbiaIsland_Text_AscorbiaForest, MSGBOX_SIGN
	end

OI_AscorbiaIsland_EventScript_Sign:: @ 0x8a209dd
	msgbox OI_AscorbiaIsland_Text_AscorbiaIslandHomeOfFirefighters, MSGBOX_SIGN
	end

OI_AscorbiaIsland_EventScript_Gentleman:: @ 0x8a20a0e
	goto_if_ge VAR_OI_ASCORBIA_ISLAND, 2, OI_AscorbiaIsland_EventScript_Gentleman_1
	msgbox OI_AscorbiaIsland_Text_IOftenGoToAscorbia, MSGBOX_NPC
	end

OI_AscorbiaIsland_EventScript_Gentleman_1:: @ 0x8a20a23
	msgbox OI_AscorbiaIsland_Text_IOftenGoToAscorbia2, MSGBOX_NPC
	end

OI_AscorbiaIsland_EventScript_Woman1:: @ 0x8a20aff
	goto_if_ge VAR_OI_ASCORBIA_ISLAND, 2, OI_AscorbiaIsland_EventScript_Woman1_1
	msgbox OI_AscorbiaIsland_Text_IJustSawAWeird, MSGBOX_NPC
	end

OI_AscorbiaIsland_EventScript_Woman1_1:: @ 0x8a20b14
	msgbox OI_AscorbiaIsland_Text_IHeardTeamRocketTried, MSGBOX_NPC
	end

OI_AscorbiaIsland_EventScript_Boy:: @ 0x8a20bd3
	msgbox OI_AscorbiaIsland_Text_AscorbiaIslandIsOneOf, MSGBOX_NPC
	end

OI_AscorbiaIsland_EventScript_Woman2:: @ 0x8a20c52
	msgbox OI_AscorbiaIsland_Text_AlthoughAscorbiaIslandIsFairly, MSGBOX_NPC
	end

OI_AscorbiaIsland_EventScript_Wartortle:: @ 0x8a20cfb
	lockall
	playmoncry SPECIES_WARTORTLE, CRY_MODE_NORMAL
	msgbox OI_AscorbiaIsland_Text_WartortleWartortle
	waitmoncry
	closemessage
	releaseall
	end

OI_AscorbiaIsland_EventScript_ItemHealPowder:: @ 0x8a212fe
	finditem ITEM_HEAL_POWDER
	end

OI_AscorbiaIsland_EventScript_Trigger:: @ 0x8a2130b
	lockall
	setvar VAR_0x8004, 1
	setvar VAR_0x8005, 1
	setvar VAR_0x8006, 8
	setvar VAR_0x8007, 2
	special ShakeScreen
	delay 64
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_AscorbiaIsland_Movement_Player_1
	waitmovement 0
	delay 64
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 8, OI_AscorbiaIsland_EventScript_Trigger_1
	call_if_eq VAR_TEMP_0, 9, OI_AscorbiaIsland_EventScript_Trigger_2
	call_if_eq VAR_TEMP_0, 11, OI_AscorbiaIsland_EventScript_Trigger_3
	call_if_eq VAR_TEMP_0, 12, OI_AscorbiaIsland_EventScript_Trigger_4
	delay 16
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_AscorbiaIsland_Movement_Camera_1
	waitmovement 0
	playse SE_PIN
	applymovement 5, OI_AscorbiaIsland_Movement_Player_1
	waitmovement 0
	delay 64
	msgbox OI_AscorbiaIsland_Text_WhWhatWasThatThey, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PLAYER, OI_AscorbiaIsland_Movement_Player_2
	waitmovement 0
	delay 16
	playse SE_PIN
	applymovement 5, OI_AscorbiaIsland_Movement_Object5_1
	waitmovement 0
	delay 64
	applymovement 5, OI_AscorbiaIsland_Movement_Object5_2
	waitmovement 0
	delay 16
	msgbox OI_AscorbiaIsland_Text_AreYouAPokemonTrainer, MSGBOX_AUTOCLOSE
	delay 8
	applymovement 5, OI_AscorbiaIsland_Movement_Object5_3
	waitmovement 0
	special RemoveCameraObject
	setflag FLAG_OI_ASCORBIA_ISLAND_CAPTAIN_AIDEN
	removeobject 5
	setvar VAR_OI_STORYLINE, 40
	releaseall
	end

OI_AscorbiaIsland_EventScript_Trigger_1:: @ 0x8a213df
	applymovement LOCALID_PLAYER, OI_AscorbiaIsland_Movement_Player_4
	waitmovement 0
	return

OI_AscorbiaIsland_EventScript_Trigger_2:: @ 0x8a213eb
	applymovement LOCALID_PLAYER, OI_AscorbiaIsland_Movement_Player_5
	waitmovement 0
	return

OI_AscorbiaIsland_EventScript_Trigger_3:: @ 0x8a213f7
	applymovement LOCALID_PLAYER, OI_AscorbiaIsland_Movement_Player_6
	waitmovement 0
	return

OI_AscorbiaIsland_EventScript_Trigger_4:: @ 0x8a21403
	applymovement LOCALID_PLAYER, OI_AscorbiaIsland_Movement_Player_7
	waitmovement 0
	return

OI_AscorbiaIsland_EventScript_Trigger2:: @ 0x8a216ba
	lockall
	msgbox OI_AscorbiaIsland_Text_IShouldHelpCaptainAidan, MSGBOX_SIGN
	applymovement LOCALID_PLAYER, OI_AscorbiaIsland_Movement_Player_3
	waitmovement 0
	releaseall
	end

OI_AscorbiaIsland_OnTransition:: @ 0x8a3f50a
	callnative OI_ClearNextWildMonShiny
	setworldmapflag FLAG_WORLD_MAP_OI_ASCORBIA_ISLAND
	goto_if_eq VAR_OI_STORYLINE, 38, OI_AscorbiaIsland_EventScript_OI_AscorbiaIsland_OnTransition_1
	goto_if_unset FLAG_OI_ASCORBIA_ISLAND_WARTORTLE, OI_AscorbiaIsland_EventScript_OI_AscorbiaIsland_OnTransition_2
	end

OI_AscorbiaIsland_EventScript_OI_AscorbiaIsland_OnTransition_1:: @ 0x8a3f529
	setflag FLAG_OI_ASCORBIA_ISLAND_WARTORTLE
	setvar VAR_OI_STORYLINE, 39
	end

OI_AscorbiaIsland_EventScript_OI_AscorbiaIsland_OnTransition_2:: @ 0x8a3f533
	goto_if_eq VAR_OI_STORYLINE, 40, OI_AscorbiaIsland_EventScript_OI_AscorbiaIsland_OnTransition_3
	end

OI_AscorbiaIsland_EventScript_OI_AscorbiaIsland_OnTransition_3:: @ 0x8a3f540
	setvar VAR_OI_STORYLINE, 41
	end

OI_AscorbiaIsland_Movement_Player_1:: @ 0x8a21680
	emote_exclamation_mark
	step_end

OI_AscorbiaIsland_Movement_Player_2:: @ 0x8a21683
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	step_end

OI_AscorbiaIsland_Movement_Object5_1:: @ 0x8a2168e
	emote_exclamation_mark
	face_left
	step_end

OI_AscorbiaIsland_Movement_Object5_2:: @ 0x8a21692
	walk_left
	step_end

OI_AscorbiaIsland_Movement_Object5_3:: @ 0x8a21695
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

OI_AscorbiaIsland_Movement_Player_4:: @ 0x8a2169e
	walk_right
	walk_right
	face_up
	step_end

OI_AscorbiaIsland_Movement_Player_5:: @ 0x8a216a3
	walk_right
	face_up
	step_end

OI_AscorbiaIsland_Movement_Player_6:: @ 0x8a216a7
	walk_left
	face_up
	step_end

OI_AscorbiaIsland_Movement_Player_7:: @ 0x8a216ab
	walk_left
	walk_left
	face_up
	step_end

OI_AscorbiaIsland_Movement_Camera_1:: @ 0x8a216b0
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	step_end

OI_AscorbiaIsland_Movement_Player_3:: @ 0x8a2172e
	walk_down
	step_end

OI_AscorbiaIsland_Text_AscorbiaForest:: @ 0x8a209ca
	.string "ワ ASCORBIA FOREST$"

OI_AscorbiaIsland_Text_AscorbiaIslandHomeOfFirefighters:: @ 0x8a209e7
	.string "ASCORBIA ISLAND \n"
	.string "Home of Firefighters$"

OI_AscorbiaIsland_Text_IOftenGoToAscorbia:: @ 0x8a20a2d
	.string "I often go to ASCORBIA FOREST for\n"
	.string "a nice walk.\p"
	.string "Lately I sense more shady activity\n"
	.string "there than usual.$"

OI_AscorbiaIsland_Text_IOftenGoToAscorbia2:: @ 0x8a20a93
	.string "I often go to ASCORBIA FOREST for\n"
	.string "a nice walk.\p"
	.string "It’s so serene that you totally\n"
	.string "forget your daily troubles.$"

OI_AscorbiaIsland_Text_IJustSawAWeird:: @ 0x8a20b1e
	.string "I just saw a weird balloon passing\n"
	.string "by in the air.\p"
	.string "It looked like a MEOWTH, so cute!$"

OI_AscorbiaIsland_Text_IHeardTeamRocketTried:: @ 0x8a20b74
	.string "I heard TEAM ROCKET tried to\n"
	.string "settle on ASCORBIA ISLAND.\p"
	.string "What do they want to accomplish\n"
	.string "here?$"

OI_AscorbiaIsland_Text_AscorbiaIslandIsOneOf:: @ 0x8a20bdd
	.string "ASCORBIA ISLAND is one of the\n"
	.string "larger islands of the archipelago.\p"
	.string "There is even a whole forest full\n"
	.string "of wild POKéMON!$"

OI_AscorbiaIsland_Text_AlthoughAscorbiaIslandIsFairly:: @ 0x8a20c5c
	.string "Although ASCORBIA ISLAND is fairly\n"
	.string "densely populated, a large part of\l"
	.string "the island is covered in forest.\p"
	.string "Who knows what kind of mysteries\n"
	.string "could be found there.$"

OI_AscorbiaIsland_Text_WartortleWartortle:: @ 0x8a20d0e
	.string "WARTORTLE: Wartortle!$"

OI_AscorbiaIsland_Text_WhWhatWasThatThey:: @ 0x8a2140f
	.string "{COLOR BLUE}???: Wh...What was that!?\p"
	.string "They took TEAM WARTORTLE!$"

OI_AscorbiaIsland_Text_AreYouAPokemonTrainer:: @ 0x8a21448
	.string "{COLOR BLUE}???: Are you a POKéMON trainer?\p"
	.string "...\n"
	.string "...\p"
	.string "You are? That’s some great news!\p"
	.string "I’m CAPTAIN AIDAN, captain of TEAM\n"
	.string "WARTORTLE.\p"
	.string "TEAM WARTORTLE is the best\n"
	.string "firefighting squad of the ORANGE\l"
	.string "ARCHIPELAGO!\p"
	.string "Unfortunately they have just been\n"
	.string "kidnapped by some people in black!\p"
	.string "They flew straight to ASCORBIA\n"
	.string "FOREST in some weird balloon.\p"
	.string "Since you’re a POKéMON trainer I\n"
	.string "hope you are willing to help me in\l"
	.string "returning them to the town.\p"
	.string "Who knows what the consequences\n"
	.string "will be if something catches fire\l"
	.string "at the moment!\p"
	.string "I’ll go after them right away, I\n"
	.string "hope to see you in the forest!$"

OI_AscorbiaIsland_Text_IShouldHelpCaptainAidan:: @ 0x8a216d0
	.string "I should help CAPTAIN AIDAN before\n"
	.string "continuing my journey.\p"
	.string "TEAM WARTORTLE has to be rescued!$"
