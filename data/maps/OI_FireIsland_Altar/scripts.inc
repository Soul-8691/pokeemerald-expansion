OI_FireIsland_Altar_MapScripts::
	.byte 0

OI_FireIsland_Altar_EventScript_FireSphere2:: @ 0x8a4cfd4
	lock
	msgbox OI_FireIsland_Altar_Text_ItsTheAncientFireSphere
	msgbox OI_FireIsland_Altar_Text_WouldYouLikeToTake, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, OI_FireIsland_Altar_EventScript_FireSphere2_1
	msgbox OI_FireIsland_Altar_Text_MaybeLater, MSGBOX_AUTOCLOSE
	release
	end

OI_FireIsland_Altar_EventScript_FireSphere2_1:: @ 0x8a4cffb
	setflag FLAG_OI_FIRE_SPHERE_ALTAR
	removeobject 1
	playfanfare MUS_OBTAIN_TMHM
	message OI_FireIsland_Altar_Text_ObtainedTheFireSphere
	waitmessage
	waitfanfare
	setvar VAR_OI_SHAMOUTI_ISLAND, 5
	release
	end

OI_FireIsland_Altar_EventScript_Trigger:: @ 0x8a4d158
	lockall
	msgbox OI_FireIsland_Altar_Text_Hey, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_FireIsland_Altar_Movement_Player_1
	waitmovement 0
	delay 64
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 19, OI_FireIsland_Altar_EventScript_Trigger_1
	call_if_eq VAR_TEMP_0, 20, OI_FireIsland_Altar_EventScript_Trigger_2
	call_if_eq VAR_TEMP_0, 22, OI_FireIsland_Altar_EventScript_Trigger_3
	call_if_eq VAR_TEMP_0, 23, OI_FireIsland_Altar_EventScript_Trigger_4
	clearflag FLAG_OI_BROCK_MISTY_ROUTE_1
	addobject 2
	applymovement 2, OI_FireIsland_Altar_Movement_Object2_1
	waitmovement 0
	delay 16
	applymovement 2, OI_FireIsland_Altar_Movement_Object2_2
	waitmovement 0
	msgbox OI_FireIsland_Altar_Text_MelodyISeeYouveObtained, MSGBOX_AUTOCLOSE
	delay 16
	playmoncry SPECIES_ZAPDOS, 5
	waitmoncry
	delay 8
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_FireIsland_Altar_Movement_Player_2
	applymovement 2, OI_FireIsland_Altar_Movement_Player_2
	waitmovement 0
	fadenewbgm MUS_RG_VICTORY_ROAD
	delay 64
	playse SE_SUPER_EFFECTIVE
	special StartDroughtWeatherBlend
	delay 128
	addobject 3
	applymovement 3, OI_FireIsland_Altar_Movement_Object3_1
	delay 112
	playse SE_SUPER_EFFECTIVE
	special StartDroughtWeatherBlend
	delay 96
	applymovement LOCALID_PLAYER, OI_FireIsland_Altar_Movement_Player_3
	applymovement 2, OI_FireIsland_Altar_Movement_Player_3
	delay 96
	playmoncry SPECIES_ZAPDOS, 5
	waitmoncry
	delay 32
	playse SE_SUPER_EFFECTIVE
	special StartDroughtWeatherBlend
	delay 304
	playse SE_SUPER_EFFECTIVE
	special StartDroughtWeatherBlend
	delay 192
	applymovement LOCALID_PLAYER, OI_FireIsland_Altar_Movement_Player_4
	applymovement 2, OI_FireIsland_Altar_Movement_Object2_2
	waitmovement 0
	msgbox OI_FireIsland_Altar_Text_MelodyThatsTheLegendaryElectric, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 2, OI_FireIsland_Altar_Movement_Object2_2
	waitmovement 0
	msgbox OI_FireIsland_Altar_Text_MelodyMaybeWellFindThat, MSGBOX_AUTOCLOSE
	waitmovement 3
	setobjectxyperm 3, 9, 30
	delay 16
	applymovement LOCALID_PLAYER, OI_FireIsland_Altar_Movement_Player_5
	applymovement 2, OI_FireIsland_Altar_Movement_Object2_3
	waitmovement 0
	delay 16
	playmoncry SPECIES_ZAPDOS, 5
	waitmoncry
	delay 16
	playse SE_SUPER_EFFECTIVE
	special StartDroughtWeatherBlend
	delay 160
	playmoncry SPECIES_ZAPDOS, 5
	waitmoncry
	delay 32
	applymovement 2, OI_FireIsland_Altar_Movement_Object2_2
	waitmovement 0
	msgbox OI_FireIsland_Altar_Text_MelodyZapdosSeemsToClaim, MSGBOX_AUTOCLOSE
	delay 16
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_FireIsland_Altar_Movement_Camera_1
	delay 48
	playse SE_SUPER_EFFECTIVE
	special StartDroughtWeatherBlend
	waitmovement 0
	delay 112
	applymovement 4, OI_FireIsland_Altar_Movement_Object4_1
	delay 128
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_FireIsland_Altar_Movement_Player_6
	applymovement 2, OI_FireIsland_Altar_Movement_Player_6
	applymovement 3, OI_FireIsland_Altar_Movement_Player_6
	waitmovement 4
	msgbox OI_FireIsland_Altar_Text_MelodyWhatIsThat, MSGBOX_AUTOCLOSE
	delay 16
	playmoncry SPECIES_ZAPDOS, 5
	waitmoncry
	applymovement 3, OI_FireIsland_Altar_Movement_Object3_2
	waitmovement 0
	playmoncry SPECIES_ZAPDOS, 5
	waitmoncry
	playse SE_M_MEGA_KICK
	waitse
	playse SE_WARP_IN
	applymovement 3, OI_FireIsland_Altar_Movement_Object3_3
	waitmovement 0
	removeobject 3
	waitse
	delay 16
	playse SE_WARP_OUT
	waitse
	delay 16
	applymovement 3, OI_FireIsland_Altar_Movement_Object2_2
	waitmovement 0
	msgbox OI_FireIsland_Altar_Text_MelodyZapdosIsBeingDrawn, MSGBOX_AUTOCLOSE
	delay 16
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_FireIsland_Altar_Movement_Player_6
	waitmovement 0
	delay 64
	playse SE_WARP_IN
	applymovement LOCALID_PLAYER, OI_FireIsland_Altar_Movement_Player_7
	waitmovement 0
	waitse
	delay 16
	playse SE_WARP_OUT
	waitse
	playse SE_PIN
	applymovement 2, OI_FireIsland_Altar_Movement_Object2_4
	waitmovement 0
	delay 64
	applymovement 2, OI_FireIsland_Altar_Movement_Object2_5
	waitmovement 0
	playse SE_LEDGE
	applymovement 2, OI_FireIsland_Altar_Movement_Object2_6
	waitmovement 0
	delay 64
	playse SE_WARP_IN
	applymovement 2, OI_FireIsland_Altar_Movement_Player_7
	waitmovement 0
	removeobject 2
	waitse
	delay 16
	playse SE_WARP_OUT
	waitse
	delay 16
	applymovement LOCALID_CAMERA, OI_FireIsland_Altar_Movement_Camera_2
	waitmovement 0
	special RemoveCameraObject
	applymovement LOCALID_PLAYER, OI_FireIsland_Altar_Movement_Player_8
	applymovement 4, OI_FireIsland_Altar_Movement_Player_8
	delay 224
	setflag FLAG_OI_BROCK_MISTY_ROUTE_1
	setvar VAR_OI_SHAMOUTI_ISLAND, 6
	warpsilent MAP_OI_FIRE_ISLAND_UNUSED, 8, 11
	waitstate
	releaseall
	end

OI_FireIsland_Altar_EventScript_Trigger_1:: @ 0x8a4d3e6
	applymovement LOCALID_PLAYER, OI_FireIsland_Altar_Movement_Player_9
	waitmovement 0
	return

OI_FireIsland_Altar_EventScript_Trigger_2:: @ 0x8a4d3f2
	applymovement LOCALID_PLAYER, OI_FireIsland_Altar_Movement_Player_10
	waitmovement 0
	return

OI_FireIsland_Altar_EventScript_Trigger_3:: @ 0x8a4d3fe
	applymovement LOCALID_PLAYER, OI_FireIsland_Altar_Movement_Player_11
	waitmovement 0
	return

OI_FireIsland_Altar_EventScript_Trigger_4:: @ 0x8a4d40a
	applymovement LOCALID_PLAYER, OI_FireIsland_Altar_Movement_Player_12
	waitmovement 0
	return

OI_FireIsland_Altar_EventScript_Moltres:: @ 0x8a536e1
	lockall
	faceplayer
	setwildbattle SPECIES_MOLTRES, 50
	waitse
	playmoncry SPECIES_MOLTRES, 2
	message OI_FireIsland_Altar_Text_Gyaoo
	waitmessage
	waitmoncry
	delay 10
	playbgm MUS_RG_ENCOUNTER_GYM_LEADER, FALSE
	waitbuttonpress
	special BattleSetup_StartLegendaryBattle
	applymovement 9, OI_FireIsland_Altar_Movement_Object9_1
	waitmovement 0
	specialvar VAR_RESULT, GetBattleOutcome
	call_if_lt VAR_RESULT, B_OUTCOME_CAUGHT, OI_FireIsland_Altar_EventScript_Moltres_1
	fadescreenswapbuffers FADE_TO_BLACK
	setflag FLAG_OI_MOLTRES
	removeobject 5
	fadescreenswapbuffers FADE_FROM_BLACK
	releaseall
	end

OI_FireIsland_Altar_EventScript_Moltres_1:: @ 0x8a53729
	msgbox OI_FireIsland_Altar_Text_TheMoltresFlewAway
	closemessage
	return

OI_FireIsland_Altar_Movement_Player_1:: @ 0x8a4d763
	emote_exclamation_mark
	face_down
	step_end

OI_FireIsland_Altar_Movement_Object2_1:: @ 0x8a4d767
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

OI_FireIsland_Altar_Movement_Object2_2:: @ 0x8a4d76e
	walk_in_place_up
	step_end

OI_FireIsland_Altar_Movement_Player_2:: @ 0x8a4d771
	emote_exclamation_mark
	face_right
	step_end

OI_FireIsland_Altar_Movement_Object3_1:: @ 0x8a4d775
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_in_place_faster_down
	delay_16
	walk_in_place_slow_down
	walk_in_place_slow_down
	delay_16
	walk_in_place_slow_down
	walk_in_place_slow_down
	delay_16
	walk_in_place_slow_down
	walk_in_place_slow_down
	delay_16
	walk_in_place_slow_down
	walk_in_place_slow_down
	delay_16
	walk_in_place_slow_down
	delay_16
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	face_down
	step_end

OI_FireIsland_Altar_Movement_Player_3:: @ 0x8a4d7a1
	walk_in_place_faster_up
	step_end

OI_FireIsland_Altar_Movement_Player_4:: @ 0x8a4d7a4
	face_down
	step_end

OI_FireIsland_Altar_Movement_Player_5:: @ 0x8a4d7a7
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	walk_up
	step_end

OI_FireIsland_Altar_Movement_Object2_3:: @ 0x8a4d7b9
	delay_16
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	walk_up
	step_end

OI_FireIsland_Altar_Movement_Object4_1:: @ 0x8a4d7cc
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_in_place_down
	walk_in_place_down
	walk_in_place_down
	walk_in_place_down
	walk_in_place_down
	walk_in_place_down
	walk_in_place_down
	step_end

OI_FireIsland_Altar_Movement_Player_6:: @ 0x8a4d7da
	emote_exclamation_mark
	face_up
	step_end

OI_FireIsland_Altar_Movement_Object3_2:: @ 0x8a4d7de
	walk_up
	walk_left
	walk_left
	walk_left
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_down
	walk_left
	walk_left
	walk_left
	face_up
	step_end

OI_FireIsland_Altar_Movement_Object3_3:: @ 0x8a4d7f0
	walk_faster_up
	walk_faster_up
	walk_faster_up
	step_end

OI_FireIsland_Altar_Movement_Player_7:: @ 0x8a4d7f5
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	step_end

OI_FireIsland_Altar_Movement_Object2_4:: @ 0x8a4d7fe
	emote_exclamation_mark
	face_left
	step_end

OI_FireIsland_Altar_Movement_Object2_5:: @ 0x8a4d802
	walk_left
	delay_16
	face_up
	delay_16
	step_end

OI_FireIsland_Altar_Movement_Object2_6:: @ 0x8a4d808
	emote_question_mark
	step_end

OI_FireIsland_Altar_Movement_Player_8:: @ 0x8a4d80b
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

OI_FireIsland_Altar_Movement_Player_9:: @ 0x8a4d81b
	walk_right
	walk_right
	face_down
	step_end

OI_FireIsland_Altar_Movement_Player_10:: @ 0x8a4d820
	walk_right
	face_down
	step_end

OI_FireIsland_Altar_Movement_Player_11:: @ 0x8a4d824
	walk_left
	face_down
	step_end

OI_FireIsland_Altar_Movement_Player_12:: @ 0x8a4d828
	walk_left
	walk_left
	face_down
	step_end

OI_FireIsland_Altar_Movement_Camera_1:: @ 0x8a4d82d
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	step_end

OI_FireIsland_Altar_Movement_Camera_2:: @ 0x8a4d833
	walk_slow_stairs_up
	walk_slow_stairs_up
	step_end

OI_FireIsland_Altar_Movement_Object9_1:: @ 0x8a597fc
	lock_facing_direction
	step_end

OI_FireIsland_Altar_Text_ItsTheAncientFireSphere:: @ 0x8a4d013
	.string "It’s the ancient FIRE SPHERE!$"

OI_FireIsland_Altar_Text_WouldYouLikeToTake:: @ 0x8a4d033
	.string "Would you like to take it from the\n"
	.string "altar?$"

OI_FireIsland_Altar_Text_MaybeLater:: @ 0x8a4d05f
	.string "Maybe later!$"

OI_FireIsland_Altar_Text_ObtainedTheFireSphere:: @ 0x8a4d06e
	.string "{PLAYER} obtained the FIRE SPHERE!$"

OI_FireIsland_Altar_Text_Hey:: @ 0x8a4d416
	.string "{COLOR RED}???: Hey, {PLAYER}!$"

OI_FireIsland_Altar_Text_MelodyISeeYouveObtained:: @ 0x8a4d429
	.string "{COLOR RED}MELODY: I see you’ve obtained the\n"
	.string "FIRE SPHERE.\p"
	.string "But that’s not the reason why I\n"
	.string "came all the way over here.\p"
	.string "Lately, the weather has been\n"
	.string "changing rapidly.\p"
	.string "We don’t know what causes it, but\n"
	.string "these weather variations don’t\l"
	.string "appear to be random fluctuation.\p"
	.string "It’s as if the balance between the\n"
	.string "elements has been disturbed...$"

OI_FireIsland_Altar_Text_MelodyThatsTheLegendaryElectric:: @ 0x8a4d56c
	.string "{COLOR RED}MELODY: That’s the legendary\n"
	.string "ELECTRIC bird POKéMON, ZAPDOS!\p"
	.string "What is it doing all the way here\n"
	.string "on FIRE ISLAND?\p"
	.string "Normally, FIRE ISLAND is home of\n"
	.string "MOLTRES, the FIRE bird POKéMON.\p"
	.string "Where could MOLTRES have gone?$"

OI_FireIsland_Altar_Text_MelodyMaybeWellFindThat:: @ 0x8a4d63f
	.string "{COLOR RED}MELODY: Maybe we’ll find that out\n"
	.string "if we see where ZAPDOS is going!$"

OI_FireIsland_Altar_Text_MelodyZapdosSeemsToClaim:: @ 0x8a4d687
	.string "{COLOR RED}MELODY: ZAPDOS seems to claim FIRE\n"
	.string "ISLAND as part of its territory!\p"
	.string "How is that possible?! MOLTRES\n"
	.string "would never allow that!$"

OI_FireIsland_Altar_Text_MelodyWhatIsThat:: @ 0x8a4d707
	.string "{COLOR RED}MELODY: What is that!?$"

OI_FireIsland_Altar_Text_MelodyZapdosIsBeingDrawn:: @ 0x8a4d723
	.string "{COLOR RED}MELODY: ZAPDOS is being drawn into\n"
	.string "that giant flying ship!$"

OI_FireIsland_Altar_Text_Gyaoo:: @ 0x8a53734
	.string "Gyaoo!$"

OI_FireIsland_Altar_Text_TheMoltresFlewAway:: @ 0x8a597e3
	.string "The MOLTRES flew away!$"
