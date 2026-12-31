OI_LightningIsland_B1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_LightningIsland_B1F_OnTransition
	.byte 0

OI_LightningIsland_B1F_OnTransition:: @ 0x8a4c4be
	goto_if_le VAR_OI_SHAMOUTI_ISLAND, 9, OI_LightningIsland_B1F_EventScript_OI_LightningIsland_B1F_OnTransition_1
	end

OI_LightningIsland_B1F_EventScript_OI_LightningIsland_B1F_OnTransition_1:: @ 0x8a4c4cb
	setweather WEATHER_SNOW
	end

OI_LightningIsland_B1F_EventScript_LightningSphere2:: @ 0x8a4debe
	lock
	msgbox OI_LightningIsland_B1F_Text_ItsTheAncientLightningSphere
	msgbox OI_LightningIsland_B1F_Text_WouldYouLikeToTake, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, OI_LightningIsland_B1F_EventScript_LightningSphere2_1
	msgbox OI_LightningIsland_B1F_Text_MaybeLater, MSGBOX_AUTOCLOSE
	release
	end

OI_LightningIsland_B1F_EventScript_Zapdos:: @ 0x8a4fefd
	lockall
	faceplayer
	setwildbattle SPECIES_ZAPDOS, 50
	waitse
	playmoncry SPECIES_ZAPDOS, 2
	message OI_LightningIsland_B1F_Text_Gyaoo
	waitmessage
	waitmoncry
	delay 10
	playbgm MUS_RG_ENCOUNTER_GYM_LEADER, FALSE
	waitbuttonpress
	special BattleSetup_StartLegendaryBattle
	applymovement 9, OI_LightningIsland_B1F_Movement_Object9_1
	waitmovement 0
	specialvar VAR_RESULT, GetBattleOutcome
	call_if_lt VAR_RESULT, B_OUTCOME_CAUGHT, OI_LightningIsland_B1F_EventScript_Zapdos_1
	fadescreenswapbuffers FADE_TO_BLACK
	setflag FLAG_OI_ZAPDOS
	removeobject 6
	fadescreenswapbuffers FADE_FROM_BLACK
	releaseall
	end

OI_LightningIsland_B1F_EventScript_Zapdos_1:: @ 0x8a4ff45
	msgbox OI_LightningIsland_B1F_Text_TheZapdosFlewAway
	closemessage
	return

OI_LightningIsland_B1F_EventScript_LightningSphere2_1:: @ 0x8a4ffe5
	setflag FLAG_OI_LIGHTNING_SPHERE_ALTAR
	removeobject 1
	playfanfare MUS_OBTAIN_TMHM
	message OI_LightningIsland_B1F_Text_ObtainedTheLightningSphere
	waitmessage
	waitfanfare
	setvar VAR_OI_SHAMOUTI_ISLAND, 9
	release
	end

OI_LightningIsland_B1F_EventScript_Trigger:: @ 0x8a79556
	lockall
	msgbox OI_LightningIsland_B1F_Text_Blank, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_LightningIsland_B1F_Movement_Player_1
	waitmovement 0
	delay 64
	clearflag FLAG_OI_BROCK_MISTY_ROUTE_1
	addobject 2
	applymovement 2, OI_LightningIsland_B1F_Movement_Object2_1
	waitmovement 0
	delay 16
	applymovement 2, OI_LightningIsland_B1F_Movement_Object2_2
	waitmovement 0
	msgbox OI_LightningIsland_B1F_Text_MelodyWellDoneYouveCollected, MSGBOX_AUTOCLOSE
	delay 16
	playmoncry SPECIES_MOLTRES, 5
	waitmoncry
	delay 16
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_LightningIsland_B1F_Movement_Player_2
	applymovement 2, OI_LightningIsland_B1F_Movement_Player_2
	waitmovement 0
	delay 64
	setobjectxyperm 2, 23, 30
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_LightningIsland_B1F_Movement_Camera_1
	waitmovement 0
	addobject 3
	playmoncry SPECIES_MOLTRES, 5
	waitmoncry
	applymovement 3, OI_LightningIsland_B1F_Movement_Object3_1
	delay 112
	addobject 4
	playmoncry SPECIES_ZAPDOS, 5
	waitmoncry
	applymovement 4, OI_LightningIsland_B1F_Movement_Object4_1
	delay 112
	addobject 5
	playmoncry SPECIES_ARTICUNO, 5
	waitmoncry
	applymovement 5, OI_LightningIsland_B1F_Movement_Object5_1
	waitmovement 0
	playmoncry SPECIES_MOLTRES, 5
	waitmoncry
	delay 8
	playmoncry SPECIES_ZAPDOS, 5
	waitmoncry
	delay 8
	playmoncry SPECIES_ARTICUNO, 5
	waitmoncry
	delay 8
	applymovement 3, OI_LightningIsland_B1F_Movement_Object3_2
	applymovement 4, OI_LightningIsland_B1F_Movement_Object4_2
	applymovement 5, OI_LightningIsland_B1F_Movement_Object5_2
	playse SE_SUPER_EFFECTIVE
	fadescreenswapbuffers FADE_TO_WHITE
	fadescreenswapbuffers FADE_FROM_WHITE
	waitmovement 0
	delay 32
	applymovement 3, OI_LightningIsland_B1F_Movement_Object3_3
	applymovement 4, OI_LightningIsland_B1F_Movement_Object5_2
	applymovement 5, OI_LightningIsland_B1F_Movement_Object4_2
	playse SE_SUPER_EFFECTIVE
	fadescreenswapbuffers FADE_TO_WHITE
	fadescreenswapbuffers FADE_FROM_WHITE
	waitmovement 0
	delay 32
	applymovement 3, OI_LightningIsland_B1F_Movement_Object3_2
	applymovement 4, OI_LightningIsland_B1F_Movement_Object4_2
	applymovement 5, OI_LightningIsland_B1F_Movement_Object5_2
	playse SE_SUPER_EFFECTIVE
	fadescreenswapbuffers FADE_TO_WHITE
	fadescreenswapbuffers FADE_FROM_WHITE
	waitmovement 0
	delay 32
	applymovement 3, OI_LightningIsland_B1F_Movement_Object3_3
	applymovement 4, OI_LightningIsland_B1F_Movement_Object5_2
	applymovement 5, OI_LightningIsland_B1F_Movement_Object4_2
	playse SE_SUPER_EFFECTIVE
	fadescreenswapbuffers FADE_TO_WHITE
	fadescreenswapbuffers FADE_FROM_WHITE
	waitmovement 0
	delay 32
	applymovement LOCALID_CAMERA, OI_LightningIsland_B1F_Movement_Camera_2
	waitmovement 0
	special RemoveCameraObject
	delay 16
	applymovement 2, OI_LightningIsland_B1F_Movement_Object2_2
	applymovement LOCALID_PLAYER, OI_LightningIsland_B1F_Movement_Player_3
	waitmovement 2
	msgbox OI_LightningIsland_B1F_Text_MelodyTheLegendaryBirdTrio, MSGBOX_AUTOCLOSE
	delay 16
	playmoncry SPECIES_LUGIA, 5
	waitmoncry
	delay 16
	playse SE_PIN
	applymovement 2, OI_LightningIsland_B1F_Movement_Player_2
	waitmovement 0
	delay 80
	msgbox OI_LightningIsland_B1F_Text_MelodyThatSound, MSGBOX_AUTOCLOSE
	delay 16
	playse SE_LEDGE
	applymovement LOCALID_PLAYER, OI_LightningIsland_B1F_Movement_Player_4
	waitmovement 0
	delay 80
	applymovement LOCALID_PLAYER, OI_LightningIsland_B1F_Movement_Player_5
	waitmovement 0
	applymovement 2, OI_LightningIsland_B1F_Movement_Object2_3
	waitmovement 0
	delay 16
	playmoncry SPECIES_LUGIA, 5
	waitmoncry
	delay 16
	playse SE_WARP_IN
	applymovement 2, OI_LightningIsland_B1F_Movement_Object2_4
	waitmovement 0
	waitse
	delay 32
	playse SE_LEDGE
	applymovement LOCALID_PLAYER, OI_LightningIsland_B1F_Movement_Player_4
	waitmovement 0
	delay 80
	msgbox OI_LightningIsland_B1F_Text_ThereSeemsToBeA, MSGBOX_AUTOCLOSE
	delay 16
	applymovement LOCALID_PLAYER, OI_LightningIsland_B1F_Movement_Player_6
	waitmovement 0
	clearflag FLAG_OI_MELODY_OUTSIDE
	setflag FLAG_OI_BROCK_MISTY_ROUTE_1
	setflag FLAG_OI_LIGHTNING_ISLAND_MELODY
	setvar VAR_OI_SHAMOUTI_ISLAND, 10
	setflag FLAG_HIDE_MAP_NAME_POPUP
	warpteleport MAP_OI_SHAMOUTI_ISLAND_SHRINE_EXTERIOR, 30, 12
	waitstate
	releaseall
	end

OI_LightningIsland_B1F_Movement_Object9_1:: @ 0x8a4ff71
	lock_facing_direction
	step_end

OI_LightningIsland_B1F_Movement_Player_1:: @ 0x8a79882
	emote_exclamation_mark
	face_down
	step_end

OI_LightningIsland_B1F_Movement_Object2_1:: @ 0x8a79886
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

OI_LightningIsland_B1F_Movement_Object2_2:: @ 0x8a7988d
	walk_in_place_up
	step_end

OI_LightningIsland_B1F_Movement_Player_2:: @ 0x8a79890
	emote_exclamation_mark
	face_up
	step_end

OI_LightningIsland_B1F_Movement_Object3_1:: @ 0x8a79894
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_right
	walk_up
	walk_up
	face_down
	step_end

OI_LightningIsland_B1F_Movement_Object4_1:: @ 0x8a798a2
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_right
	walk_right
	walk_right
	face_left
	step_end

OI_LightningIsland_B1F_Movement_Object5_1:: @ 0x8a798b0
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_right
	walk_right
	walk_right
	step_end

OI_LightningIsland_B1F_Movement_Object3_2:: @ 0x8a798b9
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_down
	face_up
	step_end

OI_LightningIsland_B1F_Movement_Object4_2:: @ 0x8a798c0
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_left
	face_right
	step_end

OI_LightningIsland_B1F_Movement_Object5_2:: @ 0x8a798c7
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_right
	face_left
	step_end

OI_LightningIsland_B1F_Movement_Object3_3:: @ 0x8a798ce
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_up
	face_down
	step_end

OI_LightningIsland_B1F_Movement_Player_3:: @ 0x8a798d5
	face_down
	step_end

OI_LightningIsland_B1F_Movement_Player_4:: @ 0x8a798d8
	emote_question_mark
	step_end

OI_LightningIsland_B1F_Movement_Player_5:: @ 0x8a798db
	walk_up
	walk_left
	face_up
	step_end

OI_LightningIsland_B1F_Movement_Object2_3:: @ 0x8a798e0
	walk_up
	walk_up
	walk_up
	step_end

OI_LightningIsland_B1F_Movement_Object2_4:: @ 0x8a798e5
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	step_end

OI_LightningIsland_B1F_Movement_Player_6:: @ 0x8a798ec
	face_down
	step_end

OI_LightningIsland_B1F_Movement_Camera_1:: @ 0x8a798ef
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

OI_LightningIsland_B1F_Movement_Camera_2:: @ 0x8a798fd
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_LightningIsland_B1F_Text_Gyaoo:: @ 0x8a4ff50
	.string "Gyaoo!$"

OI_LightningIsland_B1F_Text_TheZapdosFlewAway:: @ 0x8a4ff59
	.string "The ZAPDOS flew away!$"

OI_LightningIsland_B1F_Text_ItsTheAncientLightningSphere:: @ 0x8a51055
	.string "It’s the ancient LIGHTNING SPHERE!$"

OI_LightningIsland_B1F_Text_WouldYouLikeToTake:: @ 0x8a5107a
	.string "Would you like to take it from the\n"
	.string "altar?$"

OI_LightningIsland_B1F_Text_MaybeLater:: @ 0x8a510a6
	.string "Maybe later!$"

OI_LightningIsland_B1F_Text_ObtainedTheLightningSphere:: @ 0x8a510b5
	.string "{PLAYER} obtained the LIGHTNING\n"
	.string "SPHERE!$"

OI_LightningIsland_B1F_Text_Blank:: @ 0x8a7977a
	.string "{COLOR RED}???: {PLAYER}!$"

OI_LightningIsland_B1F_Text_MelodyWellDoneYouveCollected:: @ 0x8a79788
	.string "{COLOR RED}MELODY: Well done, you’ve\n"
	.string "collected the LIGHTNING SPHERE!\p"
	.string "Now we should get off this island\n"
	.string "as fast as possible!$"

OI_LightningIsland_B1F_Text_MelodyTheLegendaryBirdTrio:: @ 0x8a797fe
	.string "{COLOR RED}MELODY: The legendary bird trio is\n"
	.string "still fighting!$"

OI_LightningIsland_B1F_Text_MelodyThatSound:: @ 0x8a79836
	.string "{COLOR RED}MELODY: That sound...$"

OI_LightningIsland_B1F_Text_ThereSeemsToBeA:: @ 0x8a79851
	.string "There seems to be a mysterious\n"
	.string "force around...$"
