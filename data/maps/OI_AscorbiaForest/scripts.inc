OI_AscorbiaForest_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_AscorbiaForest_OnTransition
	.byte 0

OI_AscorbiaForest_OnTransition:: @ 0x8880269
	setworldmapflag FLAG_WORLD_MAP_OI_ASCORBIA_FOREST
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	goto_if_eq VAR_TEMP_1, 30, OI_AscorbiaForest_EventScript_OI_AscorbiaForest_OnTransition_1
	goto_if_eq VAR_TEMP_1, 31, OI_AscorbiaForest_EventScript_OI_AscorbiaForest_OnTransition_2
	end

OI_AscorbiaForest_EventScript_OI_AscorbiaForest_OnTransition_1:: @ 0x8880289
	setescapewarp MAP_OI_ASCORBIA_ISLAND, 6, 255, 255
	end

OI_AscorbiaForest_EventScript_OI_AscorbiaForest_OnTransition_2:: @ 0x8880293
	setescapewarp MAP_OI_ASCORBIA_ISLAND, 7, 255, 255
	end

OI_AscorbiaForest_EventScript_CamperVictor:: @ 0x8a21858
	trainerbattle_single TRAINER_OI_CAMPER_VICTOR, OI_AscorbiaForest_Text_DontYouJustLoveTo, OI_AscorbiaForest_Text_IDefinitelyDo
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_AscorbiaForest_EventScript_CamperVictor_1
	msgbox OI_AscorbiaForest_Text_AscorbiaForestIsAGreat, MSGBOX_AUTOCLOSE
	end

OI_AscorbiaForest_EventScript_CamperVictor_1:: @ 0x8a21880
	trainerbattle_rematch TRAINER_OI_CAMPER_VICTOR, OI_AscorbiaForest_Text_DontYouJustLoveTo, OI_AscorbiaForest_Text_IDefinitelyDo
	msgbox OI_AscorbiaForest_Text_AscorbiaForestIsAGreat, MSGBOX_AUTOCLOSE
	end

OI_AscorbiaForest_EventScript_Sign:: @ 0x8a21915
	msgbox OI_AscorbiaForest_Text_AscorbiaForestBeAwareOf, MSGBOX_SIGN
	end

OI_AscorbiaForest_EventScript_PicnickerKatie:: @ 0x8a2194d
	trainerbattle_single TRAINER_OI_PICNICKER_KATIE, OI_AscorbiaForest_Text_ThereIsSomethingShadyAbout, OI_AscorbiaForest_Text_IllTellYouWhatI
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_AscorbiaForest_EventScript_PicnickerKatie_1
	msgbox OI_AscorbiaForest_Text_DeeperInTheForestThere, MSGBOX_AUTOCLOSE
	end

OI_AscorbiaForest_EventScript_PicnickerKatie_1:: @ 0x8a21975
	trainerbattle_rematch TRAINER_OI_PICNICKER_KATIE, OI_AscorbiaForest_Text_ThereIsSomethingShadyAbout, OI_AscorbiaForest_Text_IllTellYouWhatI
	msgbox OI_AscorbiaForest_Text_DeeperInTheForestThere, MSGBOX_AUTOCLOSE
	end

OI_AscorbiaForest_EventScript_ItemTm09:: @ 0x8a21a1b
	finditem ITEM_TM09
	end

OI_AscorbiaForest_EventScript_ItemTm19:: @ 0x8a21a28
	finditem ITEM_TM19
	end

OI_AscorbiaForest_EventScript_ItemWhiteHerb:: @ 0x8a21a35
	finditem ITEM_WHITE_HERB
	end

OI_AscorbiaForest_EventScript_TeamRocketGrunt11:: @ 0x8a21a42
	trainerbattle_single TRAINER_OI_TEAM_ROCKET_GRUNT_11, OI_AscorbiaForest_Text_HaltWhatAreYouDoing, OI_AscorbiaForest_Text_AuchIDidntExpectThat
	msgbox OI_AscorbiaForest_Text_DontGoFurtherThereIs, MSGBOX_AUTOCLOSE
	end

OI_AscorbiaForest_EventScript_CaptainAidan:: @ 0x8a21aee
	lock
	msgbox OI_AscorbiaForest_Text_CaptainAidanHmmISee, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 4, OI_AscorbiaForest_Movement_Object4_1
	waitmovement 0
	delay 64
	msgbox OI_AscorbiaForest_Text_CaptainAidanOhHiThere, MSGBOX_AUTOCLOSE
	applymovement 4, OI_AscorbiaForest_Movement_Object4_2
	waitmovement 0
	delay 16
	opendoor 44, 8
	waitdooranim
	applymovement 4, OI_AscorbiaForest_Movement_Object4_3
	waitmovement 0
	setflag FLAG_OI_ASCORBIA_FOREST_CAPTAIN_AIDAN
	removeobject 4
	delay 32
	closedoor 44, 8
	waitdooranim
	release
	end

OI_AscorbiaForest_Movement_Object4_1:: @ 0x8a21cd4
	emote_exclamation_mark
	face_player
	step_end

OI_AscorbiaForest_Movement_Object4_2:: @ 0x8a21cd8
	face_up
	step_end

OI_AscorbiaForest_Movement_Object4_3:: @ 0x8a21cdb
	walk_up
	step_end

OI_AscorbiaForest_Text_DontYouJustLoveTo:: @ 0x8a21898
	.string "Don’t you just love to be in\n"
	.string "nature?$"

OI_AscorbiaForest_Text_IDefinitelyDo:: @ 0x8a218bf
	.string "I definitely do!$"

OI_AscorbiaForest_Text_AscorbiaForestIsAGreat:: @ 0x8a218d2
	.string "ASCORBIA FOREST is a great spot to\n"
	.string "train flying and fire POKéMON.$"

OI_AscorbiaForest_Text_AscorbiaForestBeAwareOf:: @ 0x8a2191f
	.string "ASCORBIA FOREST\n"
	.string "Be aware of discarded items!$"

OI_AscorbiaForest_Text_ThereIsSomethingShadyAbout:: @ 0x8a2198d
	.string "There is something shady about\n"
	.string "this forest…$"

OI_AscorbiaForest_Text_IllTellYouWhatI:: @ 0x8a219bb
	.string "I’ll tell you what I mean.$"

OI_AscorbiaForest_Text_DeeperInTheForestThere:: @ 0x8a219d8
	.string "Deeper in the forest there is a\n"
	.string "warehouse with some shady people.$"

OI_AscorbiaForest_Text_HaltWhatAreYouDoing:: @ 0x8a21a5a
	.string "Halt! What are you doing so deep\n"
	.string "in this forest?$"

OI_AscorbiaForest_Text_AuchIDidntExpectThat:: @ 0x8a21a8d
	.string "Auch! I didn’t expect that.$"

OI_AscorbiaForest_Text_DontGoFurtherThereIs:: @ 0x8a21aab
	.string "Don’t go further, there is nothing\n"
	.string "to see in this forest.$"

OI_AscorbiaForest_Text_CaptainAidanHmmISee:: @ 0x8a21b3e
	.string "CAPTAIN AIDAN: Hmm…\n"
	.string "I see that balloon over there…\p"
	.string "That must mean that those goons\n"
	.string "are in this warehouse…$"

OI_AscorbiaForest_Text_CaptainAidanOhHiThere:: @ 0x8a21baa
	.string "CAPTAIN AIDAN: Oh hi there,\n"
	.string "I’m glad to see you here...\p"
	.string "{PLAYER}?\p"
	.string "What a nice name for a trainer\n"
	.string "with a good heart.\p"
	.string "I explored ASCORBIA FOREST and\n"
	.string "found the balloon of the\l"
	.string "kidnappers at this warehouse.\p"
	.string "Which means TEAM WARTORTLE must be\n"
	.string "somewhere inside!\p"
	.string "Now what are we waiting for?\n"
	.string "Let’s get inside!$"
