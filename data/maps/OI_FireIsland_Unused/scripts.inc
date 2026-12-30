OI_FireIsland_Unused_MapScripts::
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, OI_FireIsland_Unused_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, OI_FireIsland_Unused_OnFrame
	.byte 0

OI_FireIsland_Unused_OnWarp::
	map_script_2 VAR_OI_SHAMOUTI_ISLAND, 6, OI_FireIsland_Unused_EventScript_Warp
	map_script_2 VAR_OI_SHAMOUTI_ISLAND, 6, OI_FireIsland_Unused_EventScript_Warp2
	.2byte 0

OI_FireIsland_Unused_OnFrame::
	map_script_2 VAR_OI_SHAMOUTI_ISLAND, 6, OI_FireIsland_Unused_EventScript_Warp2
	.2byte 0

OI_FireIsland_Unused_EventScript_Warp:: @ 0x8a262eb
	turnobject LOCALID_PLAYER, DIR_NORTH
	end

OI_FireIsland_Unused_EventScript_Warp2:: @ 0x8a50000
	delay 32
	playse SE_LEDGE
	applymovement LOCALID_PLAYER, OI_FireIsland_Unused_Movement_Player_1
	applymovement 1, OI_FireIsland_Unused_Movement_Player_1
	waitmovement 0
	delay 80
	applymovement 1, OI_FireIsland_Unused_Movement_Object1_1
	waitmovement 0
	msgbox OI_FireIsland_Unused_Text_MelodyWhaWhatIsThis, MSGBOX_AUTOCLOSE
	delay 16
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_FireIsland_Unused_Movement_Player_2
	applymovement 1, OI_FireIsland_Unused_Movement_Player_2
	waitmovement 0
	delay 64
	msgbox OI_FireIsland_Unused_Text_Zapdos, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_FireIsland_Unused_Movement_Player_3
	applymovement 1, OI_FireIsland_Unused_Movement_Player_3
	waitmovement 0
	delay 64
	msgbox OI_FireIsland_Unused_Text_MelodyAndMoltres, MSGBOX_AUTOCLOSE
	delay 16
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_FireIsland_Unused_Movement_Player_4
	applymovement 1, OI_FireIsland_Unused_Movement_Player_4
	waitmovement 0
	delay 64
	applymovement 1, OI_FireIsland_Unused_Movement_Object1_2
	waitmovement 0
	msgbox OI_FireIsland_Unused_Text_MelodyAndWhatIsThis, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 1, OI_FireIsland_Unused_Movement_Object1_3
	waitmovement 0
	delay 48
	msgbox OI_FireIsland_Unused_Text_MelodyDisturbNotTheHarmony, MSGBOX_AUTOCLOSE
	delay 32
	msgbox OI_FireIsland_Unused_Text_WellThisCertainlyIsA, MSGBOX_AUTOCLOSE
	playse SE_LEDGE
	applymovement LOCALID_PLAYER, OI_FireIsland_Unused_Movement_Player_5
	applymovement 1, OI_FireIsland_Unused_Movement_Player_5
	waitmovement 0
	delay 64
	addobject 4
	applymovement 4, OI_FireIsland_Unused_Movement_Object4_1
	waitmovement 0
	delay 32
	applymovement 4, OI_FireIsland_Unused_Movement_Object1_2
	waitmovement 0
	msgbox OI_FireIsland_Unused_Text_WhatDoYouThink, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 4, OI_FireIsland_Unused_Movement_Object4_2
	waitmovement 0
	delay 16
	msgbox OI_FireIsland_Unused_Text_MoltresTheBirdOfFire, MSGBOX_AUTOCLOSE
	applymovement 4, OI_FireIsland_Unused_Movement_Object4_3
	waitmovement 0
	delay 16
	msgbox OI_FireIsland_Unused_Text_AndZapdosTheBirdOf, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 4, OI_FireIsland_Unused_Movement_Object1_2
	waitmovement 0
	delay 16
	msgbox OI_FireIsland_Unused_Text_ButOfCourseWithoutArticuno, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 1, OI_FireIsland_Unused_Movement_Object1_4
	waitmovement 0
	delay 64
	applymovement 1, OI_FireIsland_Unused_Movement_Object1_5
	waitmovement 0
	delay 16
	applymovement 1, OI_FireIsland_Unused_Movement_Object1_1
	waitmovement 0
	msgbox OI_FireIsland_Unused_Text_MelodyThatSoundsDisgustingYou, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 4, OI_FireIsland_Unused_Movement_Object1_2
	waitmovement 0
	msgbox OI_FireIsland_Unused_Text_ImAfraidThatImNot, MSGBOX_AUTOCLOSE
	delay 32
	msgbox OI_FireIsland_Unused_Text_ComputerVoiceSensorsIndicateArticuno, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 4, OI_FireIsland_Unused_Movement_Player_3
	waitmovement 0
	delay 80
	applymovement 4, OI_FireIsland_Unused_Movement_Object1_2
	waitmovement 0
	msgbox OI_FireIsland_Unused_Text_LawrenceIiiNowYoullHave, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 4, OI_FireIsland_Unused_Movement_Object4_4
	waitmovement 0
	removeobject 4
	delay 16
	applymovement LOCALID_PLAYER, OI_FireIsland_Unused_Movement_Player_6
	applymovement 1, OI_FireIsland_Unused_Movement_Object4_3
	waitmovement 0
	msgbox OI_FireIsland_Unused_Text_MelodyTheLegendCouldIt, MSGBOX_AUTOCLOSE
	delay 16
	applymovement LOCALID_PLAYER, OI_FireIsland_Unused_Movement_Player_7
	applymovement 1, OI_FireIsland_Unused_Movement_Object1_6
	waitmovement 0
	delay 16
	msgbox OI_FireIsland_Unused_Text_MelodyDisturbNotTheHarmony2, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 1, OI_FireIsland_Unused_Movement_Object1_7
	waitmovement 0
	delay 16
	applymovement 1, OI_FireIsland_Unused_Movement_Object1_1
	waitmovement 0
	msgbox OI_FireIsland_Unused_Text_MoltresAndZapdosHaveTo, MSGBOX_AUTOCLOSE
	delay 16
	playmoncry SPECIES_MOLTRES, 5
	waitmoncry
	delay 16
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_FireIsland_Unused_Movement_Player_3
	applymovement 1, OI_FireIsland_Unused_Movement_Player_3
	waitmovement 0
	delay 80
	playmoncry SPECIES_MOLTRES, 5
	waitmoncry
	delay 16
	playse SE_SUPER_EFFECTIVE
	special StartDroughtWeatherBlend
	delay 128
	playmoncry SPECIES_MOLTRES, 5
	waitmoncry
	delay 16
	playse SE_SUPER_EFFECTIVE
	special StartDroughtWeatherBlend
	setmetatile 2, 8, 0x251, FALSE
	setmetatile 3, 8, 0x251, FALSE
	setmetatile 4, 8, 0x251, FALSE
	setmetatile 2, 9, 0x251, FALSE
	setmetatile 3, 9, 0x251, FALSE
	setmetatile 4, 9, 0x251, FALSE
	setmetatile 2, 10, 0x251, FALSE
	setmetatile 3, 10, 0x251, FALSE
	setmetatile 4, 10, 0x251, FALSE
	setmetatile 2, 11, 0x251, FALSE
	setmetatile 3, 11, 0x283, FALSE
	setmetatile 4, 11, 0x251, FALSE
	special DrawWholeMapView
	delay 128
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_FireIsland_Unused_Movement_Object1_4
	applymovement 1, OI_FireIsland_Unused_Movement_Object1_4
	waitmovement 0
	delay 80
	applymovement LOCALID_PLAYER, OI_FireIsland_Unused_Movement_Player_8
	applymovement 1, OI_FireIsland_Unused_Movement_Object1_8
	waitmovement 0
	delay 16
	playmoncry SPECIES_MOLTRES, 5
	waitmoncry
	delay 16
	applymovement 3, OI_FireIsland_Unused_Movement_Object3_1
	waitmovement 0
	playmoncry SPECIES_MOLTRES, 5
	waitmoncry
	delay 16
	playmoncry SPECIES_ZAPDOS, 5
	waitmoncry
	delay 16
	playse SE_SUPER_EFFECTIVE
	special StartDroughtWeatherBlend
	setmetatile 12, 8, 0x251, FALSE
	setmetatile 13, 8, 0x251, FALSE
	setmetatile 14, 8, 0x251, FALSE
	setmetatile 12, 9, 0x251, FALSE
	setmetatile 13, 9, 0x251, FALSE
	setmetatile 14, 9, 0x251, FALSE
	setmetatile 12, 10, 0x251, FALSE
	setmetatile 13, 10, 0x251, FALSE
	setmetatile 14, 10, 0x251, FALSE
	setmetatile 12, 11, 0x251, FALSE
	setmetatile 13, 11, 0x283, FALSE
	setmetatile 14, 11, 0x251, FALSE
	special DrawWholeMapView
	delay 128
	playmoncry SPECIES_ZAPDOS, 5
	waitmoncry
	delay 16
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_FireIsland_Unused_Movement_Object1_4
	applymovement 1, OI_FireIsland_Unused_Movement_Object1_4
	waitmovement 0
	delay 80
	playmoncry SPECIES_MOLTRES, 5
	applymovement 3, OI_FireIsland_Unused_Movement_Object3_2
	delay 128
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_FireIsland_Unused_Movement_Camera_1
	applymovement LOCALID_PLAYER, OI_FireIsland_Unused_Movement_Player_9
	applymovement 1, OI_FireIsland_Unused_Movement_Player_9
	delay 64
	applymovement 2, OI_FireIsland_Unused_Movement_Object2_1
	delay 16
	playmoncry SPECIES_MOLTRES, 5
	waitmoncry
	delay 16
	playse SE_SUPER_EFFECTIVE
	special StartDroughtWeatherBlend
	setmetatile 10, 1, 0x268, TRUE
	setmetatile 11, 1, 0x269, TRUE
	setmetatile 12, 1, 0x26a, TRUE
	setmetatile 10, 2, 0x270, TRUE
	setmetatile 11, 2, 0x271, FALSE
	setmetatile 12, 2, 0x272, TRUE
	special DrawWholeMapView
	delay 128
	applymovement 3, OI_FireIsland_Unused_Movement_Object3_3
	waitmovement 0
	playmoncry SPECIES_ZAPDOS, 5
	waitmoncry
	delay 16
	playse SE_SUPER_EFFECTIVE
	special StartDroughtWeatherBlend
	setmetatile 4, 1, 0x268, TRUE
	setmetatile 5, 1, 0x269, TRUE
	setmetatile 6, 1, 0x26a, TRUE
	setmetatile 4, 2, 0x270, TRUE
	setmetatile 5, 2, 0x271, FALSE
	setmetatile 6, 2, 0x272, TRUE
	special DrawWholeMapView
	delay 128
	applymovement 2, OI_FireIsland_Unused_Movement_Object3_3
	waitmovement 0
	delay 32
	applymovement LOCALID_CAMERA, OI_FireIsland_Unused_Movement_Camera_2
	waitmovement 0
	special RemoveCameraObject
	delay 16
	applymovement 1, OI_FireIsland_Unused_Movement_Object1_1
	waitmovement 0
	msgbox OI_FireIsland_Unused_Text_MelodyMoltresAndZapdosFought, MSGBOX_AUTOCLOSE
	delay 16
	setvar VAR_0x8004, 1
	setvar VAR_0x8005, 1
	setvar VAR_0x8006, 15
	setvar VAR_0x8007, 2
	special ShakeScreen
	delay 64
	playse SE_LEDGE
	applymovement LOCALID_PLAYER, OI_FireIsland_Unused_Movement_Player_1
	applymovement 1, OI_FireIsland_Unused_Movement_Player_1
	waitmovement 0
	delay 80
	playmoncry SPECIES_MOLTRES, 5
	waitmoncry
	delay 16
	setvar VAR_0x8007, 3
	special ShakeScreen
	delay 64
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_FireIsland_Unused_Movement_Object1_4
	applymovement 1, OI_FireIsland_Unused_Movement_Object1_4
	waitmovement 0
	delay 80
	playmoncry SPECIES_ZAPDOS, 5
	waitmoncry
	delay 16
	setvar VAR_0x8007, 4
	special ShakeScreen
	delay 64
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_FireIsland_Unused_Movement_Object1_4
	applymovement 1, OI_FireIsland_Unused_Movement_Object1_4
	waitmovement 0
	delay 80
	playmoncry SPECIES_MOLTRES, 5
	waitmoncry
	delay 16
	playse SE_SUPER_EFFECTIVE
	special StartDroughtWeatherBlend
	delay 128
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_FireIsland_Unused_Movement_Object1_4
	applymovement 1, OI_FireIsland_Unused_Movement_Object1_4
	waitmovement 0
	delay 80
	playmoncry SPECIES_ZAPDOS, 5
	waitmoncry
	delay 16
	playse SE_SUPER_EFFECTIVE
	special StartDroughtWeatherBlend
	delay 128
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_FireIsland_Unused_Movement_Object1_4
	applymovement 1, OI_FireIsland_Unused_Movement_Object1_4
	waitmovement 0
	delay 64
	setvar VAR_0x8006, 384
	setvar VAR_0x8007, 2
	special ShakeScreen
	delay 64
	message OI_FireIsland_Unused_Text_MelodyTheFlyingShipSeems
	waitmessage
	delay 96
	clearflag FLAG_OI_LAPRAS_IN_THE_POOL
	clearflag FLAG_OI_TRACEY_MISTY_SHAMOUTI_ISLAND_OUTSIDE
	setflag FLAG_OI_TRACEY_MISTY_SHAMOUTI_ISLAND_INSIDE
	setflag FLAG_OI_MELODY_OUTSIDE
	setvar VAR_OI_SHAMOUTI_ISLAND, 7
	warpsilent MAP_OI_LIGHTNING_ISLAND_1F, 36, 1
	waitstate
	end

OI_FireIsland_Unused_Movement_Player_1:: @ 0x8a50c42
	emote_question_mark
	step_end

OI_FireIsland_Unused_Movement_Object1_1:: @ 0x8a50c45
	walk_in_place_up
	step_end

OI_FireIsland_Unused_Movement_Player_2:: @ 0x8a50c48
	emote_exclamation_mark
	face_right
	step_end

OI_FireIsland_Unused_Movement_Player_3:: @ 0x8a50c4c
	emote_exclamation_mark
	face_left
	step_end

OI_FireIsland_Unused_Movement_Player_4:: @ 0x8a50c50
	emote_exclamation_mark
	face_down
	step_end

OI_FireIsland_Unused_Movement_Object1_2:: @ 0x8a50c54
	walk_in_place_down
	step_end

OI_FireIsland_Unused_Movement_Object1_3:: @ 0x8a50c57
	walk_down
	walk_left
	walk_down
	step_end

OI_FireIsland_Unused_Movement_Player_5:: @ 0x8a50c5c
	emote_question_mark
	face_up
	step_end

OI_FireIsland_Unused_Movement_Object4_1:: @ 0x8a50c60
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	face_down
	step_end

OI_FireIsland_Unused_Movement_Object4_2:: @ 0x8a50c6a
	walk_in_place_left
	step_end

OI_FireIsland_Unused_Movement_Object4_3:: @ 0x8a50c6d
	walk_in_place_right
	step_end

OI_FireIsland_Unused_Movement_Object1_4:: @ 0x8a50c70
	emote_exclamation_mark
	step_end

OI_FireIsland_Unused_Movement_Object1_5:: @ 0x8a50c73
	walk_left
	walk_up
	walk_up
	step_end

OI_FireIsland_Unused_Movement_Object4_4:: @ 0x8a50c78
	walk_left
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

OI_FireIsland_Unused_Movement_Player_6:: @ 0x8a50c81
	face_left
	step_end

OI_FireIsland_Unused_Movement_Player_7:: @ 0x8a50c84
	walk_in_place_faster_down
	step_end

OI_FireIsland_Unused_Movement_Object1_6:: @ 0x8a50c87
	walk_down
	walk_right
	walk_down
	step_end

OI_FireIsland_Unused_Movement_Object1_7:: @ 0x8a50c8c
	walk_up
	step_end

OI_FireIsland_Unused_Movement_Player_8:: @ 0x8a50c8f
	walk_up
	walk_up
	face_down
	step_end

OI_FireIsland_Unused_Movement_Object1_8:: @ 0x8a50c94
	walk_up
	walk_up
	walk_right
	walk_up
	face_down
	step_end

OI_FireIsland_Unused_Movement_Object3_1:: @ 0x8a50c9b
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

OI_FireIsland_Unused_Movement_Object3_2:: @ 0x8a50ca5
	walk_down
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_up
	walk_fast_up
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_up
	step_end

OI_FireIsland_Unused_Movement_Player_9:: @ 0x8a50cbe
	walk_in_place_faster_up
	step_end

OI_FireIsland_Unused_Movement_Object2_1:: @ 0x8a50cc1
	walk_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_up
	step_end

OI_FireIsland_Unused_Movement_Object3_3:: @ 0x8a50cd2
	walk_up
	delay_8
	set_invisible
	step_end

OI_FireIsland_Unused_Movement_Camera_1:: @ 0x8a50cd7
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	step_end

OI_FireIsland_Unused_Movement_Camera_2:: @ 0x8a50cdc
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	step_end

OI_FireIsland_Unused_Text_MelodyWhaWhatIsThis:: @ 0x8a505ca
	.string "{COLOR RED}MELODY: Wha...What is this place?$"

OI_FireIsland_Unused_Text_Zapdos:: @ 0x8a505f1
	.string "{COLOR BLUE}{PLAYER}: ZAPDOS!$"

OI_FireIsland_Unused_Text_MelodyAndMoltres:: @ 0x8a50602
	.string "{COLOR RED}MELODY: And MOLTRES!$"

OI_FireIsland_Unused_Text_MelodyAndWhatIsThis:: @ 0x8a5061c
	.string "{COLOR RED}MELODY: And what is this...?$"

OI_FireIsland_Unused_Text_MelodyDisturbNotTheHarmony:: @ 0x8a5063e
	.string "{COLOR RED}MELODY: ’Disturb not, the harmony\n"
	.string "of fire, ice or lightning.\p"
	.string "Lest these titans wreck\n"
	.string "destruction upon the world in\l"
	.string "which they clash…’$"

OI_FireIsland_Unused_Text_WellThisCertainlyIsA:: @ 0x8a506c9
	.string "{COLOR BLUE}???: Well, this certainly is a\n"
	.string "pleasure, though it’s unexpected.$"

OI_FireIsland_Unused_Text_WhatDoYouThink:: @ 0x8a5070f
	.string "{COLOR BLUE}???: What do you think?$"

OI_FireIsland_Unused_Text_MoltresTheBirdOfFire:: @ 0x8a5072c
	.string "{COLOR BLUE}???: MOLTRES, the bird of FIRE!$"

OI_FireIsland_Unused_Text_AndZapdosTheBirdOf:: @ 0x8a50751
	.string "{COLOR BLUE}???: And ZAPDOS, the bird of\n"
	.string "LIGHTNING!$"

OI_FireIsland_Unused_Text_ButOfCourseWithoutArticuno:: @ 0x8a5077e
	.string "{COLOR BLUE}???: But of course, without\n"
	.string "ARTICUNO, it isn’t a complete set.$"

OI_FireIsland_Unused_Text_MelodyThatSoundsDisgustingYou:: @ 0x8a507c2
	.string "{COLOR RED}MELODY: That sounds disgusting!\p"
	.string "You only seem to think of POKéMON\n"
	.string "like mere collectables!\p"
	.string "What kind of trainer are you?$"

OI_FireIsland_Unused_Text_ImAfraidThatImNot:: @ 0x8a5083f
	.string "{COLOR BLUE}???: I’m afraid that I’m not a\n"
	.string "POKéMON trainer, young lady.\p"
	.string "The name is LAWRENCE III and I am\n"
	.string "merely, a collector.\p"
	.string "I began my collection with a MEW\n"
	.string "card, and now I have all this!\p"
	.string "Legendary POKéMON have always been\n"
	.string "my passion.\p"
	.string "Soon, my collection in itself will\n"
	.string "be legendary!$"

OI_FireIsland_Unused_Text_ComputerVoiceSensorsIndicateArticuno:: @ 0x8a50957
	.string "COMPUTER VOICE: Sensors indicate\n"
	.string "ARTICUNO is changing course.$"

OI_FireIsland_Unused_Text_LawrenceIiiNowYoullHave:: @ 0x8a50997
	.string "{COLOR BLUE}LAWRENCE III: Now, you’ll have to\n"
	.string "excuse me.\p"
	.string "Seems like the last piece of the\n"
	.string "set is nearing.$"

OI_FireIsland_Unused_Text_MelodyTheLegendCouldIt:: @ 0x8a509fa
	.string "{COLOR RED}MELODY: The legend...\p"
	.string "Could it be...?$"

OI_FireIsland_Unused_Text_MelodyDisturbNotTheHarmony2:: @ 0x8a50a25
	.string "{COLOR RED}MELODY: ’Disturb not, the harmony\n"
	.string "of fire, ice or lightning.\p"
	.string "Lest these titans wreck\n"
	.string "destruction upon the world in\l"
	.string "which they clash…’\p"
	.string "...\n"
	.string "...\p"
	.string "This is the same prophecy of the\n"
	.string "SHAMOUTI SHRINE.\p"
	.string "What if the ancient legend is\n"
	.string "coming true?\p"
	.string "Will...Will all intelligent life\n"
	.string "really be destroyed...?$"

OI_FireIsland_Unused_Text_MoltresAndZapdosHaveTo:: @ 0x8a50b4e
	.string "{COLOR RED}MOLTRES and ZAPDOS have to be set\n"
	.string "free!\p"
	.string "The harmony between fire, ice and\n"
	.string "lightning has to be restored!\p"
	.string "...\n"
	.string "...\p"
	.string "But...how?$"

OI_FireIsland_Unused_Text_MelodyMoltresAndZapdosFought:: @ 0x8a50bce
	.string "{COLOR RED}MELODY: MOLTRES and ZAPDOS fought\n"
	.string "themselves to freedom!$"

OI_FireIsland_Unused_Text_MelodyTheFlyingShipSeems:: @ 0x8a50c0c
	.string "{COLOR RED}MELODY: The flying ship seems to\n"
	.string "be crashing!{PAUSE 96}$"
