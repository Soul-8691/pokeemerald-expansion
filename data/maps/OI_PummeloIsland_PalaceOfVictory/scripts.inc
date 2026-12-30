OI_PummeloIsland_PalaceOfVictory_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, OI_PummeloIsland_PalaceOfVictory_OnLoad
	.byte 0

OI_PummeloIsland_PalaceOfVictory_EventScript_DragonTamer:: @ 0x8a2c134
	msgbox OI_PummeloIsland_PalaceOfVictory_Text_DontYouJustLoveThe, MSGBOX_NPC
	end

OI_PummeloIsland_PalaceOfVictory_EventScript_CrushGirl:: @ 0x8a2c1ef
	msgbox OI_PummeloIsland_PalaceOfVictory_Text_DragoniteIsOneOfThe, MSGBOX_NPC
	end

OI_PummeloIsland_PalaceOfVictory_EventScript_MgDeliveryman:: @ 0x8a2c26c
	msgbox OI_PummeloIsland_PalaceOfVictory_Text_GuardingThisPalaceIsA, MSGBOX_NPC
	end

OI_PummeloIsland_PalaceOfVictory_EventScript_Sign:: @ 0x8a2c2b9
	msgbox OI_PummeloIsland_PalaceOfVictory_Text_TheFootprintsOfAFormer, MSGBOX_SIGN
	end

OI_PummeloIsland_PalaceOfVictory_EventScript_Sign2:: @ 0x8a2c309
	msgbox OI_PummeloIsland_PalaceOfVictory_Text_TheFootprintsOfChampionDrake, MSGBOX_SIGN
	end

OI_PummeloIsland_PalaceOfVictory_EventScript_Drake:: @ 0x8a2c346
	lock
	msgbox OI_PummeloIsland_PalaceOfVictory_Text_IWonderIfThereWill, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 1, OI_PummeloIsland_PalaceOfVictory_Movement_Object1_1
	waitmovement 0
	delay 64
	msgbox OI_PummeloIsland_PalaceOfVictory_Text_OhHelloTrainerIDidnt, MSGBOX_AUTOCLOSE
	delay 32
	playse SE_PIN
	applymovement 1, OI_PummeloIsland_PalaceOfVictory_Movement_Object1_2
	waitmovement 0
	delay 64
	msgbox OI_PummeloIsland_PalaceOfVictory_Text_SoYouveGotAllFour, MSGBOX_AUTOCLOSE
	delay 16
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 4, OI_PummeloIsland_PalaceOfVictory_EventScript_Drake_1
	call_if_eq VAR_TEMP_0, 5, OI_PummeloIsland_PalaceOfVictory_EventScript_Drake_2
	call_if_eq VAR_TEMP_0, 6, OI_PummeloIsland_PalaceOfVictory_EventScript_Drake_1
	playse SE_EXIT
	removeobject 1
	waitse
	setflag FLAG_OI_PUMMELO_ISLAND_DRAKE
	release
	end

OI_PummeloIsland_PalaceOfVictory_EventScript_Drake_1:: @ 0x8a2c3b8
	applymovement LOCALID_PLAYER, OI_PummeloIsland_PalaceOfVictory_Movement_Player_1
	applymovement 1, OI_PummeloIsland_PalaceOfVictory_Movement_Object1_3
	waitmovement 0
	return

OI_PummeloIsland_PalaceOfVictory_EventScript_Drake_2:: @ 0x8a2c3cb
	applymovement LOCALID_PLAYER, OI_PummeloIsland_PalaceOfVictory_Movement_Player_1
	applymovement 1, OI_PummeloIsland_PalaceOfVictory_Movement_Object1_4
	waitmovement 0
	return

OI_PummeloIsland_PalaceOfVictory_OnLoad:: @ 0x8a2e9b0
	goto_if_ge VAR_OI_PUMMELO_STADIUM_NEW_ISLAND, 2, OI_PummeloIsland_PalaceOfVictory_EventScript_OI_PummeloIsland_PalaceOfVictory_OnLoad_1
	end

OI_PummeloIsland_PalaceOfVictory_EventScript_OI_PummeloIsland_PalaceOfVictory_OnLoad_1:: @ 0x8a2e9bd
	setmetatile 7, 2, 0x299, TRUE
	setmetatile 7, 1, 0x281, TRUE
	end

OI_PummeloIsland_PalaceOfVictory_Movement_Object1_1:: @ 0x8a2c605
	emote_exclamation_mark
	face_player
	step_end

OI_PummeloIsland_PalaceOfVictory_Movement_Object1_2:: @ 0x8a2c609
	emote_exclamation_mark
	step_end

OI_PummeloIsland_PalaceOfVictory_Movement_Player_1:: @ 0x8a2c60c
	delay_16
	delay_16
	face_down
	step_end

OI_PummeloIsland_PalaceOfVictory_Movement_Object1_3:: @ 0x8a2c611
	walk_down
	walk_down
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_PummeloIsland_PalaceOfVictory_Movement_Object1_4:: @ 0x8a2c61a
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_PummeloIsland_PalaceOfVictory_Text_DontYouJustLoveThe:: @ 0x8a2c13e
	.string "Don’t you just love the strength\n"
	.string "of the legendary DRAGONITE?\p"
	.string "I hope I ever get strong enough to\n"
	.string "train one myself!$"

OI_PummeloIsland_PalaceOfVictory_Text_DragoniteIsOneOfThe:: @ 0x8a2c1f9
	.string "DRAGONITE is one of the strongest\n"
	.string "POKéMON around.\p"
	.string "That’s probably why DRAKE has not\n"
	.string "been defeated in a long time.$"

OI_PummeloIsland_PalaceOfVictory_Text_GuardingThisPalaceIsA:: @ 0x8a2c276
	.string "Guarding this palace is a tough\n"
	.string "job, but somebody’s got to do it.$"

OI_PummeloIsland_PalaceOfVictory_Text_TheFootprintsOfAFormer:: @ 0x8a2c2c3
	.string "The footprints of a former ORANGE\n"
	.string "LEAGUE CHAMPION and their POKéMON.$"

OI_PummeloIsland_PalaceOfVictory_Text_TheFootprintsOfChampionDrake:: @ 0x8a2c313
	.string "The footprints of CHAMPION DRAKE\n"
	.string "and his POKéMON.$"

OI_PummeloIsland_PalaceOfVictory_Text_IWonderIfThereWill:: @ 0x8a2c3de
	.string "...\n"
	.string "...\p"
	.string "???: I wonder if there will ever\n"
	.string "be a challenger strong enough to\l"
	.string "triumph over us.$"

OI_PummeloIsland_PalaceOfVictory_Text_OhHelloTrainerIDidnt:: @ 0x8a2c43b
	.string "???: Oh, hello trainer.\n"
	.string "I didn’t notice you there.\p"
	.string "What’s the trouble?$"

OI_PummeloIsland_PalaceOfVictory_Text_SoYouveGotAllFour:: @ 0x8a2c484
	.string "???: So you’ve got all four ORANGE\n"
	.string "CREW GYM BADGES and you’re looking\l"
	.string "for the CHAMPION?\p"
	.string "Well, luck is on your side since\n"
	.string "you’ve found him!\p"
	.string "I’m DRAKE, ORANGE CREW CHAMPION of\n"
	.string "the ORANGE ARCHIPELAGO.\p"
	.string "My POKéMON and I were getting a\n"
	.string "little rusty because of the lack\l"
	.string "of challenging contenders.\p"
	.string "I hope you turn out to be a good\n"
	.string "one, {PLAYER}!\p"
	.string "We’ll be awaiting your arrival at\n"
	.string "PUMMELO STADIUM.$"
