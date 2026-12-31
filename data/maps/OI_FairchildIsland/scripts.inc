OI_FairchildIsland_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_FairchildIsland_OnTransition
	.byte 0

OI_FairchildIsland_OnTransition:: @ 0x888d6bc
	setworldmapflag FLAG_WORLD_MAP_OI_FAIRCHILD_ISLAND
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	goto_if_eq VAR_TEMP_0, 12, OI_FairchildIsland_EventScript_OI_FairchildIsland_OnTransition_1
	goto_if_eq VAR_TEMP_0, 13, OI_FairchildIsland_EventScript_OI_FairchildIsland_OnTransition_1
	goto_if_eq VAR_TEMP_0, 14, OI_FairchildIsland_EventScript_OI_FairchildIsland_OnTransition_2
	goto_if_eq VAR_TEMP_0, 15, OI_FairchildIsland_EventScript_OI_FairchildIsland_OnTransition_3
	goto_if_eq VAR_TEMP_0, 16, OI_FairchildIsland_EventScript_OI_FairchildIsland_OnTransition_3
	goto_if_eq VAR_TEMP_0, 17, OI_FairchildIsland_EventScript_OI_FairchildIsland_OnTransition_4
	end

OI_FairchildIsland_EventScript_OI_FairchildIsland_OnTransition_1:: @ 0x888d708
	setescapewarp MAP_OI_ROUTE_F_1, 0, 255, 255
	end

OI_FairchildIsland_EventScript_OI_FairchildIsland_OnTransition_2:: @ 0x888d712
	setescapewarp MAP_OI_ROUTE_F_1, 1, 255, 255
	end

OI_FairchildIsland_EventScript_OI_FairchildIsland_OnTransition_3:: @ 0x888d71c
	setescapewarp MAP_OI_ROUTE_F_1, 2, 255, 255
	end

OI_FairchildIsland_EventScript_OI_FairchildIsland_OnTransition_4:: @ 0x888d726
	setescapewarp MAP_OI_ROUTE_F_1, 3, 255, 255
	end

OI_FairchildIsland_EventScript_Trigger:: @ 0x8a17040
	lockall
	delay 16
	addobject 2
	addobject 3
	addobject 4
	applymovement 2, OI_FairchildIsland_Movement_Object2_1
	applymovement 3, OI_FairchildIsland_Movement_Object3_1
	applymovement 4, OI_FairchildIsland_Movement_Object4_1
	waitmovement 0
	removeobject 2
	removeobject 3
	removeobject 4
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_FairchildIsland_Movement_Player_1
	waitmovement 0
	delay 64
	applymovement LOCALID_PLAYER, OI_FairchildIsland_Movement_Player_2
	waitmovement 0
	playse SE_LEDGE
	applymovement LOCALID_PLAYER, OI_FairchildIsland_Movement_Player_3
	waitmovement 0
	delay 64
	msgbox OI_FairchildIsland_Text_WhereAreThosePunksRunning, MSGBOX_AUTOCLOSE
	setvar VAR_OI_STORYLINE, 37
	releaseall
	end

OI_FairchildIsland_EventScript_ItemCalcium:: @ 0x8a1711d
	finditem ITEM_CALCIUM
	end

OI_FairchildIsland_EventScript_ItemTm47:: @ 0x8a1712a
	finditem ITEM_TM47
	end

OI_FairchildIsland_EventScript_ItemHyperPotion:: @ 0x8a17137
	finditem ITEM_HYPER_POTION
	end

OI_FairchildIsland_EventScript_Sign:: @ 0x8a17144
	msgbox OI_FairchildIsland_Text_ItsANoticePokemonAround, MSGBOX_SIGN
	end

OI_FairchildIsland_EventScript_Trigger2:: @ 0x8a171d2
	lockall
	applymovement LOCALID_PLAYER, OI_FairchildIsland_Movement_Player_4
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_FairchildIsland_Movement_Player_5
	waitmovement 0
	delay 64
	msgbox OI_FairchildIsland_Text_WhatIsThisPileOf, MSGBOX_AUTOCLOSE
	delay 16
	addobject 1
	playmoncry SPECIES_PIDGEOT, CRY_MODE_NORMAL
	applymovement 1, OI_FairchildIsland_Movement_Object1_1
	waitmovement 0
	waitmoncry
	setobjectxy 1, 35, 19
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_FairchildIsland_Movement_Player_6
	waitmovement 0
	delay 64
	msgbox OI_FairchildIsland_Text_WasThatAPidgeot, MSGBOX_AUTOCLOSE
	playmoncry SPECIES_PIDGEOT, CRY_MODE_NORMAL
	applymovement LOCALID_PLAYER, OI_FairchildIsland_Movement_Player_7
	applymovement 1, OI_FairchildIsland_Movement_Object1_2
	waitmovement 0
	waitmoncry
	delay 16
	setwildbattle SPECIES_PIDGEOT, 40, ITEM_SHARP_BEAK
	dowildbattle
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, OI_FairchildIsland_EventScript_Trigger2_1
	delay 16
	playmoncry SPECIES_PIDGEOT, CRY_MODE_NORMAL
	waitmoncry
	applymovement 1, OI_FairchildIsland_Movement_Object1_3
	waitmovement 0
	removeobject 1
	delay 16
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_FairchildIsland_Movement_Player_5
	waitmovement 0
	delay 64
	msgbox OI_FairchildIsland_Text_LooksLikePidgeotDroppedSomething
	giveitem ITEM_SHARP_BEAK
	msgbox OI_FairchildIsland_Text_HmmBetterGetOutOf, MSGBOX_AUTOCLOSE
	setvar VAR_OI_FAIRCHILD_ISLAND, 1
	releaseall
	end

OI_FairchildIsland_EventScript_Trigger2_1:: @ 0x8a172a8
	fadescreenswapbuffers FADE_TO_WHITE
	removeobject 1
	fadescreenswapbuffers FADE_FROM_WHITE
	delay 16
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_FairchildIsland_Movement_Player_5
	waitmovement 0
	delay 64
	msgbox OI_FairchildIsland_Text_LooksLikePidgeotDroppedSomething
	giveitem ITEM_SHARP_BEAK
	msgbox OI_FairchildIsland_Text_HmmBetterGetOutOf, MSGBOX_AUTOCLOSE
	setvar VAR_OI_FAIRCHILD_ISLAND, 1
	releaseall
	end

OI_FairchildIsland_Movement_Object2_1:: @ 0x8a170d8
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

OI_FairchildIsland_Movement_Object3_1:: @ 0x8a170eb
	delay_16
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

OI_FairchildIsland_Movement_Object4_1:: @ 0x8a170ff
	delay_16
	delay_16
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

OI_FairchildIsland_Movement_Player_1:: @ 0x8a17114
	emote_exclamation_mark
	step_end

OI_FairchildIsland_Movement_Player_2:: @ 0x8a17117
	walk_up
	walk_right
	step_end

OI_FairchildIsland_Movement_Player_3:: @ 0x8a1711b
	emote_question_mark
	step_end

OI_FairchildIsland_Movement_Player_4:: @ 0x8a173b8
	walk_in_place_faster_up
	step_end

OI_FairchildIsland_Movement_Player_5:: @ 0x8a173bb
	emote_exclamation_mark
	step_end

OI_FairchildIsland_Movement_Object1_1:: @ 0x8a173be
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

OI_FairchildIsland_Movement_Player_6:: @ 0x8a173cd
	emote_exclamation_mark
	face_down
	step_end

OI_FairchildIsland_Movement_Player_7:: @ 0x8a173d1
	delay_16
	delay_16
	face_left
	step_end

OI_FairchildIsland_Movement_Object1_2:: @ 0x8a173d6
	delay_16
	walk_fast_right
	walk_right
	walk_right
	walk_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_right
	walk_slow_right
	step_end

OI_FairchildIsland_Movement_Object1_3:: @ 0x8a173e1
	walk_slow_stairs_left
	walk_left
	walk_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	step_end

OI_FairchildIsland_Text_WhereAreThosePunksRunning:: @ 0x8a170a8
	.string "Where are those punks running from\n"
	.string "this time?$"

OI_FairchildIsland_Text_ItsANoticePokemonAround:: @ 0x8a1714e
	.string "It’s a notice.\p"
	.string "POKéMON around FAIRCHILD ISLAND\n"
	.string "grow very strong!\p"
	.string "If you’re not a good trainer, get\n"
	.string "off this island immediately!$"

OI_FairchildIsland_Text_WhatIsThisPileOf:: @ 0x8a172e6
	.string "What is this pile of branches?\p"
	.string "It looks like some gigantic bird’s\n"
	.string "nest…$"

OI_FairchildIsland_Text_WasThatAPidgeot:: @ 0x8a17330
	.string "Was that... a PIDGEOT?$"

OI_FairchildIsland_Text_HmmBetterGetOutOf:: @ 0x8a1737c
	.string "Hmm...Better get out of here\n"
	.string "before more of them show up!$"

OI_FairchildIsland_Text_LooksLikePidgeotDroppedSomething:: @ 0x8a369ad
	.string "Looks like PIDGEOT dropped\n"
	.string "something after the fight.$"
