OI_HamlinIsland_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_HamlinIsland_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, OI_HamlinIsland_OnLoad
	.byte 0

OI_HamlinIsland_EventScript_Sign2:: @ 0x8a39f37
	msgbox OI_HamlinIsland_Text_HamlinHarbor, MSGBOX_SIGN
	end

OI_HamlinIsland_EventScript_Sign:: @ 0x8a39f50
	msgbox OI_HamlinIsland_Text_HamlinIslandTheNorthernGateway, MSGBOX_SIGN
	end

OI_HamlinIsland_OnLoad:: @ 0x8a3a0bf
	goto_if_ge VAR_OI_HAMLIN_ISLAND, 3, OI_HamlinIsland_EventScript_OI_HamlinIsland_OnLoad_1
	end

OI_HamlinIsland_EventScript_OI_HamlinIsland_OnLoad_1:: @ 0x8a3a0cc
	setmetatile 6, 23, 0x46, TRUE
	setmetatile 17, 29, 0x5a, TRUE
	setmetatile 10, 11, 0x39, TRUE
	end

OI_HamlinIsland_EventScript_Trigger:: @ 0x8a3a36c
	lockall
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_1, 16, OI_HamlinIsland_EventScript_Trigger_1
	call_if_eq VAR_TEMP_1, 17, OI_HamlinIsland_EventScript_Trigger_2
	call_if_eq VAR_TEMP_1, 19, OI_HamlinIsland_EventScript_Trigger_3
	setvar VAR_0x8004, 1
	setvar VAR_0x8005, 1
	setvar VAR_0x8006, 8
	setvar VAR_0x8007, 2
	special ShakeScreen
	delay 64
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_HamlinIsland_Movement_Player_1
	waitmovement 0
	delay 64
	msgbox OI_HamlinIsland_Text_WasThatAnExplosionWhere, MSGBOX_AUTOCLOSE
	special ShakeScreen
	delay 64
	addobject 1
	applymovement 1, OI_HamlinIsland_Movement_Object1_1
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_HamlinIsland_Movement_Player_1
	waitmovement 0
	delay 64
	msgbox OI_HamlinIsland_Text_ThatElectrodeLooksAgitated, MSGBOX_AUTOCLOSE
	playmoncry SPECIES_RHYHORN, CRY_MODE_NORMAL
	waitmoncry
	setwildbattle SPECIES_ELECTRODE, 40
	dowildbattle
	delay 16
	specialvar VAR_RESULT, GetBattleOutcome
	call_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, OI_HamlinIsland_EventScript_Trigger_4
	msgbox OI_HamlinIsland_Text_WhyWouldThatElectrodeBe, MSGBOX_AUTOCLOSE
	special ShakeScreen
	delay 48
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_HamlinIsland_Movement_Player_2
	waitmovement 0
	delay 64
	special ShakeScreen
	delay 48
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_HamlinIsland_Movement_Player_3
	waitmovement 0
	delay 64
	special ShakeScreen
	delay 48
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_HamlinIsland_Movement_Player_4
	waitmovement 0
	delay 64
	msgbox OI_HamlinIsland_Text_AreAreThereMoreOf, MSGBOX_AUTOCLOSE
	addobject 2
	addobject 3
	addobject 4
	addobject 5
	applymovement 2, OI_HamlinIsland_Movement_Object2_1
	applymovement 3, OI_HamlinIsland_Movement_Object3_1
	applymovement 4, OI_HamlinIsland_Movement_Object4_1
	applymovement 5, OI_HamlinIsland_Movement_Object5_1
	waitmovement 4
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_HamlinIsland_Movement_Player_5
	waitmovement 0
	delay 96
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_HamlinIsland_Movement_Player_3
	waitmovement 0
	delay 64
	msgbox OI_HamlinIsland_Text_WhoaLooksLikeImSurrounded, MSGBOX_AUTOCLOSE
	delay 32
	msgbox OI_HamlinIsland_Text_DontMove, MSGBOX_AUTOCLOSE
	fadescreenswapbuffers FADE_TO_BLACK
	addobject 6
	fadescreenswapbuffers FADE_FROM_BLACK
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_HamlinIsland_Movement_Player_6
	waitmovement 0
	delay 72
	msgbox OI_HamlinIsland_Text_OkayGoDiglettTakeThose, MSGBOX_AUTOCLOSE
	delay 16
	fadescreenswapbuffers FADE_TO_WHITE
	addobject 7
	addobject 8
	addobject 9
	addobject 10
	addobject 11
	fadescreenswapbuffers FADE_FROM_WHITE
	playmoncry SPECIES_DIGLETT, CRY_MODE_NORMAL
	waitmoncry
	delay 32
	applymovement 7, OI_HamlinIsland_Movement_Object7_1
	applymovement 8, OI_HamlinIsland_Movement_Object8_1
	applymovement 9, OI_HamlinIsland_Movement_Object9_1
	applymovement 10, OI_HamlinIsland_Movement_Object9_1
	applymovement 11, OI_HamlinIsland_Movement_Object9_1
	waitmovement 7
	playse SE_LEDGE
	applymovement 1, OI_HamlinIsland_Movement_Object1_2
	applymovement 2, OI_HamlinIsland_Movement_Object1_2
	applymovement 3, OI_HamlinIsland_Movement_Object1_2
	applymovement 4, OI_HamlinIsland_Movement_Object1_2
	applymovement 5, OI_HamlinIsland_Movement_Object1_2
	waitmovement 0
	delay 96
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject 1
	removeobject 2
	removeobject 3
	removeobject 4
	removeobject 5
	setmetatile 16, 17, 0x2d4, TRUE
	setmetatile 16, 18, 0x2dc, TRUE
	setmetatile 11, 16, 0x2d5, TRUE
	setmetatile 9, 18, 0x2dd, TRUE
	setmetatile 11, 20, 0x2d5, TRUE
	special DrawWholeMapView
	fadescreenswapbuffers FADE_FROM_BLACK
	delay 16
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_HamlinIsland_Movement_Player_6
	waitmovement 0
	delay 80
	msgbox OI_HamlinIsland_Text_VeryWellDoneDiglettAnd, MSGBOX_AUTOCLOSE
	fadescreenswapbuffers FADE_TO_WHITE
	removeobject 7
	removeobject 8
	removeobject 9
	removeobject 10
	removeobject 11
	fadescreenswapbuffers FADE_FROM_WHITE
	delay 16
	applymovement 6, OI_HamlinIsland_Movement_Object6_1
	waitmovement 0
	msgbox OI_HamlinIsland_Text_DueToAFailedExperiment, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 6, OI_HamlinIsland_Movement_Object6_2
	waitmovement 0
	removeobject 6
	setflag FLAG_OI_HAMLIN_FIELDS_TRAINERS
	setvar VAR_OI_HAMLIN_ISLAND, 2
	releaseall
	end

OI_HamlinIsland_EventScript_Trigger_4:: @ 0x8a3a5f1
	fadescreenswapbuffers FADE_TO_WHITE
	removeobject 1
	fadescreenswapbuffers FADE_FROM_WHITE
	return

OI_HamlinIsland_EventScript_Trigger_1:: @ 0x8a3a5fa
	applymovement LOCALID_PLAYER, OI_HamlinIsland_Movement_Player_7
	waitmovement 0
	return

OI_HamlinIsland_EventScript_Trigger_2:: @ 0x8a3a606
	applymovement LOCALID_PLAYER, OI_HamlinIsland_Movement_Player_8
	waitmovement 0
	return

OI_HamlinIsland_EventScript_Trigger_3:: @ 0x8a3a612
	applymovement LOCALID_PLAYER, OI_HamlinIsland_Movement_Player_9
	waitmovement 0
	return

OI_HamlinIsland_EventScript_Poncho:: @ 0x8a3ae56
	lock
	faceplayer
	goto_if_eq VAR_OI_HAMLIN_ISLAND, 3, OI_HamlinIsland_EventScript_Poncho_1
	msgbox OI_HamlinIsland_Text_PonchoAsADiglettRancher, MSGBOX_AUTOCLOSE
	release
	end

OI_HamlinIsland_EventScript_Poncho_1:: @ 0x8a3ae6e
	msgbox OI_HamlinIsland_Text_PonchoItsGreatToSee
	checkitemspace ITEM_SCOPE_LENS
	goto_if_eq VAR_RESULT, 0, OI_HamlinIsland_EventScript_Poncho_2
	additem ITEM_SCOPE_LENS
	msgreceiveditem OI_HamlinIsland_Text_ReceivedAScopeLensFrom, ITEM_SCOPE_LENS, 1, MUS_LEVEL_UP
	msgbox OI_HamlinIsland_Text_PonchoItsOnlyAMatter
	setvar VAR_OI_HAMLIN_ISLAND, 4
	clearflag FLAG_OI_HAMLIN_ISLAND_NPC
	clearflag FLAG_OI_HAMLIN_FIELDS_TRAINERS
	release
	end

OI_HamlinIsland_EventScript_Poncho_2:: @ 0x8a3aeb8
	msgbox OI_HamlinIsland_Text_WhereDoYouPlanTo
	release
	end

OI_HamlinIsland_EventScript_FatMan:: @ 0x8a3b137
	msgbox OI_HamlinIsland_Text_ThatPonchoSureIsA, MSGBOX_NPC
	end

OI_HamlinIsland_EventScript_Woman1:: @ 0x8a3b197
	msgbox OI_HamlinIsland_Text_HamlinIslandUsedToBe, MSGBOX_NPC
	end

OI_HamlinIsland_EventScript_Woman:: @ 0x8a3b20e
	msgbox OI_HamlinIsland_Text_ItsSuchAWasteThat, MSGBOX_NPC
	end

OI_HamlinIsland_OnTransition:: @ 0x8a3f55a
	callnative OI_ClearNextWildMonShiny
	setworldmapflag FLAG_WORLD_MAP_OI_HAMLIN_ISLAND
	goto_if_eq VAR_OI_HAMLIN_ISLAND, 0, OI_HamlinIsland_EventScript_OI_HamlinIsland_OnTransition_1
	goto_if_ge VAR_OI_HAMLIN_ISLAND, 3, OI_HamlinIsland_EventScript_OI_HamlinIsland_OnTransition_2
	end

OI_HamlinIsland_EventScript_OI_HamlinIsland_OnTransition_1:: @ 0x8a3f57b
	setflag FLAG_OI_HAMLIN_ISLAND_PONCHO
	setflag FLAG_OI_HAMLIN_ISLAND_NPC
	setvar VAR_OI_HAMLIN_ISLAND, 1
	end

OI_HamlinIsland_EventScript_OI_HamlinIsland_OnTransition_2:: @ 0x8a3f588
	setobjectxyperm 6, 16, 33
	setobjectmovementtype 6, MOVEMENT_TYPE_WANDER_LEFT_AND_RIGHT
	end

OI_HamlinIsland_Movement_Player_1:: @ 0x8a3a9fd
	emote_exclamation_mark
	step_end

OI_HamlinIsland_Movement_Object1_1:: @ 0x8a3aa00
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

OI_HamlinIsland_Movement_Player_2:: @ 0x8a3aa08
	emote_exclamation_mark
	face_up
	step_end

OI_HamlinIsland_Movement_Player_3:: @ 0x8a3aa0c
	emote_exclamation_mark
	face_left
	step_end

OI_HamlinIsland_Movement_Player_4:: @ 0x8a3aa10
	emote_exclamation_mark
	face_down
	step_end

OI_HamlinIsland_Movement_Object2_1:: @ 0x8a3aa14
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_left
	walk_slow_stairs_left
	step_end

OI_HamlinIsland_Movement_Object3_1:: @ 0x8a3aa1b
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	face_right
	step_end

OI_HamlinIsland_Movement_Object4_1:: @ 0x8a3aa25
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	face_right
	step_end

OI_HamlinIsland_Movement_Object5_1:: @ 0x8a3aa2f
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	face_right
	step_end

OI_HamlinIsland_Movement_Player_5:: @ 0x8a3aa36
	emote_exclamation_mark
	face_right
	step_end

OI_HamlinIsland_Movement_Player_6:: @ 0x8a3aa3a
	emote_exclamation_mark
	jump_in_place_left
	step_end

OI_HamlinIsland_Movement_Object7_1:: @ 0x8a3aa3e
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_left
	walk_slow_stairs_left
	face_down
	step_end

OI_HamlinIsland_Movement_Object8_1:: @ 0x8a3aa4b
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_right
	walk_slow_stairs_right
	face_down
	step_end

OI_HamlinIsland_Movement_Object9_1:: @ 0x8a3aa58
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_up
	walk_slow_stairs_up
	face_down
	step_end

OI_HamlinIsland_Movement_Object1_2:: @ 0x8a3aa63
	emote_question_mark
	step_end

OI_HamlinIsland_Movement_Object6_1:: @ 0x8a3aa66
	walk_in_place_right
	step_end

OI_HamlinIsland_Movement_Object6_2:: @ 0x8a3aa69
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

OI_HamlinIsland_Movement_Player_7:: @ 0x8a3aa77
	walk_down
	walk_down
	face_right
	step_end

OI_HamlinIsland_Movement_Player_8:: @ 0x8a3aa7c
	walk_down
	face_right
	step_end

OI_HamlinIsland_Movement_Player_9:: @ 0x8a3aa80
	walk_up
	face_right
	step_end

OI_HamlinIsland_Text_HamlinHarbor:: @ 0x8a39f41
	.string "HAMLIN HARBOR$"

OI_HamlinIsland_Text_HamlinIslandTheNorthernGateway:: @ 0x8a39f5a
	.string "HAMLIN ISLAND \n"
	.string "The Northern Gateway$"

OI_HamlinIsland_Text_WasThatAnExplosionWhere:: @ 0x8a3a61e
	.string "Was that an EXPLOSION?\p"
	.string "Where did that come from?$"

OI_HamlinIsland_Text_ThatElectrodeLooksAgitated:: @ 0x8a3a651
	.string "That ELECTRODE looks agitated!$"

OI_HamlinIsland_Text_WhyWouldThatElectrodeBe:: @ 0x8a3a672
	.string "Why would that ELECTRODE be so\n"
	.string "angry?$"

OI_HamlinIsland_Text_AreAreThereMoreOf:: @ 0x8a3a69a
	.string "Are... Are there more of them?$"

OI_HamlinIsland_Text_WhoaLooksLikeImSurrounded:: @ 0x8a3a6bb
	.string "Whoa! Looks like I’m surrounded.$"

OI_HamlinIsland_Text_DontMove:: @ 0x8a3a6de
	.string "{COLOR BLUE}???: Don’t move!$"

OI_HamlinIsland_Text_OkayGoDiglettTakeThose:: @ 0x8a3a6f4
	.string "{COLOR BLUE}???: Okay, go DIGLETT!\p"
	.string "Take those ELECTRODE underground!$"

OI_HamlinIsland_Text_VeryWellDoneDiglettAnd:: @ 0x8a3a732
	.string "{COLOR BLUE}???: Very well done, DIGLETT and\n"
	.string "DUGTRIO!\p"
	.string "Return!$"

OI_HamlinIsland_Text_DueToAFailedExperiment:: @ 0x8a3a769
	.string "{COLOR BLUE}???: Due to a failed experiment\n"
	.string "for producing energy, ELECTRODE\l"
	.string "took over HAMLIN ISLAND years ago.\p"
	.string "Because of the exploding ELECTRODE\n"
	.string "everybody cleared off the island.\p"
	.string "That’s why there are no people\n"
	.string "around.\p"
	.string "It’s my job to free the island\n"
	.string "from ELECTRODE so the people can\l"
	.string "return.\p"
	.string "PONCHO is the name, I’m a DIGLETT\n"
	.string "RANCHER.\p"
	.string "My DIGLETT are moving all the\n"
	.string "ELECTRODE to HAMLIN FIELDS\l"
	.string "through underground tunnels.\p"
	.string "On the fields they can roam around\n"
	.string "free, instead of jammed together\l"
	.string "on this part of HAMLIN ISLAND.\p"
	.string "...\n"
	.string "...\p"
	.string "Well, those ELECTRODE you saw\n"
	.string "should be a few of the latter on\l"
	.string "the main island.\p"
	.string "I’m going to HAMLIN FIELDS now to\n"
	.string "check how they are doing!$"

OI_HamlinIsland_Text_PonchoAsADiglettRancher:: @ 0x8a3aec3
	.string "PONCHO: As a DIGLETT RANCHER, I’m\n"
	.string "always ready to help.\p"
	.string "Who knows where my services are\n"
	.string "needed in the future!$"

OI_HamlinIsland_Text_PonchoItsGreatToSee:: @ 0x8a3af33
	.string "PONCHO: It’s great to see that all\n"
	.string "ELECTRODE are safely relocated!\p"
	.string "This wouldn’t have been possible\n"
	.string "without my DIGLETT and DUGTRIO.\p"
	.string "...\n"
	.string "...\p"
	.string "Which remind me, my DIGLETT often\n"
	.string "find useful items underground.\p"
	.string "While digging here on HAMLIN\n"
	.string "ISLAND they found a weird lens.\p"
	.string "You’re a trainer, right?\p"
	.string "Then you probably need it more\n"
	.string "than I do.\p"
	.string "Here you go!$"

OI_HamlinIsland_Text_ReceivedAScopeLensFrom:: @ 0x8a3b08f
	.string "{PLAYER} received a SCOPE LENS\n"
	.string "from PONCHO.$"

OI_HamlinIsland_Text_PonchoItsOnlyAMatter:: @ 0x8a3b0b7
	.string "PONCHO: It’s only a matter of time\n"
	.string "until people will return to HAMLIN\l"
	.string "ISLAND!$"

OI_HamlinIsland_Text_WhereDoYouPlanTo:: @ 0x8a3b107
	.string "Where do you plan to put this?\n"
	.string "You’ve no room.$"

OI_HamlinIsland_Text_ThatPonchoSureIsA:: @ 0x8a3b141
	.string "That PONCHO sure is a strange guy.\p"
	.string "But I don’t mind as long as he\n"
	.string "gets the job done!$"

OI_HamlinIsland_Text_HamlinIslandUsedToBe:: @ 0x8a3b1a1
	.string "HAMLIN ISLAND used to be a quite\n"
	.string "touristy island.\p"
	.string "Now the ELECTRODE are gone we hope\n"
	.string "old times will revive.$"

OI_HamlinIsland_Text_ItsSuchAWasteThat:: @ 0x8a3b218
	.string "It’s such a waste that all\n"
	.string "ELECTRODE are gone from here.\p"
	.string "I have to go all the way to HAMLIN\n"
	.string "FIELDS now to catch me one!$"
