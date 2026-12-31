OI_GrapefruitIslands_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_GrapefruitIslands_OnTransition
	.byte 0

OI_GrapefruitIslands_EventScript_CamperMurray:: @ 0x896ddb0
	trainerbattle_single TRAINER_OI_CAMPER_MURRAY, OI_GrapefruitIslands_Text_ThereAreQuiteAFew, OI_GrapefruitIslands_Text_IllTellYouWhy
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_GrapefruitIslands_EventScript_CamperMurray_1
	msgbox OI_GrapefruitIslands_Text_TheBugPokemonPollonateThe, MSGBOX_AUTOCLOSE
	end

OI_GrapefruitIslands_EventScript_CamperMurray_1:: @ 0x896ddd8
	trainerbattle_rematch TRAINER_OI_CAMPER_MURRAY, OI_GrapefruitIslands_Text_ThereAreQuiteAFew, OI_GrapefruitIslands_Text_IllTellYouWhy
	msgbox OI_GrapefruitIslands_Text_TheBugPokemonPollonateThe, MSGBOX_AUTOCLOSE
	end

OI_GrapefruitIslands_EventScript_PicnickerLorraine:: @ 0x896de76
	trainerbattle_single TRAINER_OI_PICNICKER_LORRAINE, OI_GrapefruitIslands_Text_TheseIslandsAreBeautiful, OI_GrapefruitIslands_Text_MyLossDoesntChangeMy
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_GrapefruitIslands_EventScript_PicnickerLorraine_1
	msgbox OI_GrapefruitIslands_Text_ThisIsTheOnlyPlace, MSGBOX_AUTOCLOSE
	end

OI_GrapefruitIslands_EventScript_PicnickerLorraine_1:: @ 0x896de9e
	trainerbattle_rematch TRAINER_OI_PICNICKER_LORRAINE, OI_GrapefruitIslands_Text_TheseIslandsAreBeautiful, OI_GrapefruitIslands_Text_MyLossDoesntChangeMy
	msgbox OI_GrapefruitIslands_Text_ThisIsTheOnlyPlace, MSGBOX_AUTOCLOSE
	end

OI_GrapefruitIslands_EventScript_Sign6:: @ 0x896df49
	msgbox OI_GrapefruitIslands_Text_GrapefruitIslandFiveTheseGrapefruit, MSGBOX_SIGN
	end

OI_GrapefruitIslands_EventScript_Sign5:: @ 0x896dfa2
	msgbox OI_GrapefruitIslands_Text_GrapefruitIslandFourTheseGrapefruit, MSGBOX_SIGN
	end

OI_GrapefruitIslands_EventScript_Sign2:: @ 0x896dffb
	msgbox OI_GrapefruitIslands_Text_GrapefruitIslandOneTheseGrapefruit, MSGBOX_SIGN
	end

OI_GrapefruitIslands_EventScript_Sign3:: @ 0x896e053
	msgbox OI_GrapefruitIslands_Text_GrapefruitIslandTwoTheseGrapefruit, MSGBOX_SIGN
	end

OI_GrapefruitIslands_EventScript_Sign4:: @ 0x896e0ab
	msgbox OI_GrapefruitIslands_Text_GrapefruitIslandThreeGrapefruitHeadquarters, MSGBOX_SIGN
	end

OI_GrapefruitIslands_EventScript_Sign7:: @ 0x896e11d
	msgbox OI_GrapefruitIslands_Text_GrapefruitIslandSixTheseGrapefruit, MSGBOX_SIGN
	end

OI_GrapefruitIslands_EventScript_Sign:: @ 0x896e175
	msgbox OI_GrapefruitIslands_Text_GrapefruitIslandSevenTheseGrapefruit, MSGBOX_SIGN
	end

OI_GrapefruitIslands_EventScript_Snorlax:: @ 0x896e64f
	goto_if_eq VAR_OI_GRAPEFRUIT_ISLANDS, 1, OI_GrapefruitIslands_EventScript_Snorlax_1
	goto_if_eq VAR_OI_GRAPEFRUIT_ISLANDS, 2, OI_GrapefruitIslands_EventScript_Snorlax_2
	end

OI_GrapefruitIslands_EventScript_Snorlax_1:: @ 0x896e667
	msgbox OI_GrapefruitIslands_Text_SnorlaxIsMunchingALot, MSGBOX_AUTOCLOSE
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_1, 36, OI_GrapefruitIslands_EventScript_Snorlax_3
	playse SE_LEDGE
	applymovement 3, OI_GrapefruitIslands_Movement_Object3_5
	waitmovement 0
	delay 112
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_GrapefruitIslands_Movement_Player_5
	applymovement 3, OI_GrapefruitIslands_Movement_Object3_6
	waitmovement 0
	setflag FLAG_OI_SNORLAX
	removeobject 3
	clearflag FLAG_OI_BROCK_MISTY_ROUTE_1
	addobject 4
	applymovement 4, OI_GrapefruitIslands_Movement_Object4_3
	waitmovement 0
	removeobject 4
	setflag FLAG_OI_BROCK_MISTY_ROUTE_1
	setobjectxyperm 3, 32, 21
	setobjectxyperm 4, 32, 25
	setobjectxyperm 5, 34, 21
	setobjectmovementtype 5, MOVEMENT_TYPE_FACE_LEFT
	clearflag FLAG_OI_SNORLAX
	setvar VAR_OI_GRAPEFRUIT_ISLANDS, 2
	end

OI_GrapefruitIslands_EventScript_Snorlax_2:: @ 0x896e6e2
	msgbox OI_GrapefruitIslands_Text_SnorlaxIsStillMunchingLots, MSGBOX_AUTOCLOSE
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_1, 22, OI_GrapefruitIslands_EventScript_Snorlax_3
	playse SE_PIN
	applymovement 5, OI_GrapefruitIslands_Movement_Object5_5
	applymovement 3, OI_GrapefruitIslands_Movement_Object3_7
	waitmovement 0
	delay 64
	applymovement 3, OI_GrapefruitIslands_Movement_Object3_8
	waitmovement 0
	msgbox OI_GrapefruitIslands_Text_SnorlaxIsNotLookingPleased, MSGBOX_AUTOCLOSE
	playmoncry SPECIES_SNORLAX, CRY_MODE_NORMAL
	waitmoncry
	delay 32
	setwildbattle SPECIES_SNORLAX, 30, ITEM_LEFTOVERS
	dowildbattle
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, OI_GrapefruitIslands_EventScript_Snorlax_4
	applymovement 3, OI_GrapefruitIslands_Movement_Object3_9
	waitmovement 0
	playmoncry SPECIES_SNORLAX, CRY_MODE_NORMAL
	waitmoncry
	delay 48
	applymovement 3, OI_GrapefruitIslands_Movement_Object3_10
	waitmovement 0
	clearflag FLAG_OI_BROCK_MISTY_ROUTE_1
	addobject 4
	setflag FLAG_OI_SNORLAX
	removeobject 3
	applymovement 4, OI_GrapefruitIslands_Movement_Object4_4
	waitmovement 0
	setflag FLAG_OI_BROCK_MISTY_ROUTE_1
	removeobject 4
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 31, OI_GrapefruitIslands_EventScript_Snorlax_5
	applymovement LOCALID_PLAYER, OI_GrapefruitIslands_Movement_Player_6
	applymovement 5, OI_GrapefruitIslands_Movement_Object5_6
	waitmovement 0
	msgbox OI_GrapefruitIslands_Text_RubyThankYouThatSnorlax
	giveitem ITEM_SILK_SCARF
	msgbox OI_GrapefruitIslands_Text_APokemonThatHoldsThe, MSGBOX_AUTOCLOSE
	setvar VAR_OI_GRAPEFRUIT_ISLANDS, 3
	end

OI_GrapefruitIslands_EventScript_Snorlax_4:: @ 0x896e7c0
	fadescreenswapbuffers FADE_TO_WHITE
	removeobject 3
	fadescreenswapbuffers FADE_FROM_WHITE
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 31, OI_GrapefruitIslands_EventScript_Snorlax_5
	delay 16
	applymovement LOCALID_PLAYER, OI_GrapefruitIslands_Movement_Player_6
	applymovement 5, OI_GrapefruitIslands_Movement_Object5_6
	waitmovement 0
	msgbox OI_GrapefruitIslands_Text_RubyThankYouThatSnorlax
	giveitem ITEM_SILK_SCARF
	msgbox OI_GrapefruitIslands_Text_APokemonThatHoldsThe, MSGBOX_AUTOCLOSE
	setvar VAR_OI_GRAPEFRUIT_ISLANDS, 3
	end

OI_GrapefruitIslands_EventScript_Snorlax_3:: @ 0x896e80e
	applymovement LOCALID_PLAYER, OI_GrapefruitIslands_Movement_Player_11
	waitmovement 0
	return

OI_GrapefruitIslands_EventScript_Snorlax_5:: @ 0x896e81a
	applymovement LOCALID_PLAYER, OI_GrapefruitIslands_Movement_Player_12
	waitmovement 0
	return

OI_GrapefruitIslands_EventScript_Ruby:: @ 0x896ea5a
	goto_if_le VAR_OI_GRAPEFRUIT_ISLANDS, 1, OI_GrapefruitIslands_EventScript_Ruby_1
	goto_if_eq VAR_OI_GRAPEFRUIT_ISLANDS, 2, OI_GrapefruitIslands_EventScript_Ruby_2
	goto_if_ge VAR_OI_GRAPEFRUIT_ISLANDS, 3, OI_GrapefruitIslands_EventScript_Ruby_3
	end

OI_GrapefruitIslands_EventScript_Ruby_1:: @ 0x896ea7d
	msgbox OI_GrapefruitIslands_Text_RubyCouldYouHelpUs, MSGBOX_NPC
	end

OI_GrapefruitIslands_EventScript_Ruby_2:: @ 0x896ea87
	msgbox OI_GrapefruitIslands_Text_RubySnorlaxIsAlreadyOn, MSGBOX_NPC
	end

OI_GrapefruitIslands_EventScript_Ruby_3:: @ 0x896ea91
	msgbox OI_GrapefruitIslands_Text_RubyTheGrapefruitTreesAround, MSGBOX_NPC
	end

OI_GrapefruitIslands_EventScript_Trigger:: @ 0x896ebe4
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 58, OI_GrapefruitIslands_EventScript_Trigger_1
	call_if_eq VAR_TEMP_0, 60, OI_GrapefruitIslands_EventScript_Trigger_2
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_GrapefruitIslands_Movement_Camera_1
	waitmovement 0
	delay 16
	playse SE_LEDGE
	applymovement 5, OI_GrapefruitIslands_Movement_Object5_1
	waitmovement 0
	msgbox OI_GrapefruitIslands_Text_SnorlaxHowMuchDoYou, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 3, OI_GrapefruitIslands_Movement_Object3_1
	waitmovement 0
	setobjectmovementtype 3, MOVEMENT_TYPE_FACE_DOWN
	delay 112
	playse SE_PIN
	applymovement 5, OI_GrapefruitIslands_Movement_Object5_2
	applymovement LOCALID_PLAYER, OI_GrapefruitIslands_Movement_Player_1
	applymovement LOCALID_CAMERA, OI_GrapefruitIslands_Movement_Camera_2
	applymovement 3, OI_GrapefruitIslands_Movement_Object3_2
	waitmovement 0
	clearflag FLAG_OI_BROCK_MISTY_ROUTE_1
	addobject 4
	setflag FLAG_OI_SNORLAX
	removeobject 3
	applymovement 4, OI_GrapefruitIslands_Movement_Object4_1
	waitmovement 0
	setobjectxyperm 3, 44, 35
	setobjectmovementtype 3, MOVEMENT_TYPE_WALK_IN_PLACE_UP
	clearflag FLAG_OI_SNORLAX
	setobjectxyperm 4, 44, 38
	setobjectmovementtype 4, MOVEMENT_TYPE_FACE_DOWN
	setflag FLAG_OI_BROCK_MISTY_ROUTE_1
	removeobject 4
	applymovement LOCALID_CAMERA, OI_GrapefruitIslands_Movement_Camera_3
	waitmovement 0
	special RemoveCameraObject
	delay 16
	applymovement LOCALID_PLAYER, OI_GrapefruitIslands_Movement_Player_2
	waitmovement 0
	msgbox OI_GrapefruitIslands_Text_RubyHelloThereImRuby, MSGBOX_AUTOCLOSE
	setobjectmovementtype 5, MOVEMENT_TYPE_WANDER_AROUND
	setvar VAR_OI_GRAPEFRUIT_ISLANDS, 1
	end

OI_GrapefruitIslands_EventScript_Trigger_1:: @ 0x896ecbc
	applymovement LOCALID_PLAYER, OI_GrapefruitIslands_Movement_Player_7
	waitmovement 0
	return

OI_GrapefruitIslands_EventScript_Trigger_2:: @ 0x896ecc8
	applymovement LOCALID_PLAYER, OI_GrapefruitIslands_Movement_Player_8
	waitmovement 0
	return

OI_GrapefruitIslands_OnTransition:: @ 0x896ee90
	goto_if_eq VAR_OI_GRAPEFRUIT_ISLANDS, 1, OI_GrapefruitIslands_EventScript_OI_GrapefruitIslands_OnTransition_1
	goto_if_eq VAR_OI_GRAPEFRUIT_ISLANDS, 2, OI_GrapefruitIslands_EventScript_OI_GrapefruitIslands_OnTransition_2
	goto_if_ge VAR_OI_GRAPEFRUIT_ISLANDS, 3, OI_GrapefruitIslands_EventScript_OI_GrapefruitIslands_OnTransition_3
	end

OI_GrapefruitIslands_EventScript_OI_GrapefruitIslands_OnTransition_1:: @ 0x896eeb3
	setobjectxyperm 3, 44, 35
	setobjectxyperm 4, 44, 38
	setobjectmovementtype 3, MOVEMENT_TYPE_WALK_IN_PLACE_UP
	setobjectmovementtype 4, MOVEMENT_TYPE_FACE_DOWN
	end

OI_GrapefruitIslands_EventScript_OI_GrapefruitIslands_OnTransition_2:: @ 0x896eecb
	setobjectxyperm 3, 32, 21
	setobjectxyperm 4, 32, 25
	setobjectxyperm 5, 34, 21
	setobjectmovementtype 3, MOVEMENT_TYPE_WALK_IN_PLACE_UP
	setobjectmovementtype 4, MOVEMENT_TYPE_FACE_DOWN
	setobjectmovementtype 5, MOVEMENT_TYPE_FACE_LEFT
	end

OI_GrapefruitIslands_EventScript_OI_GrapefruitIslands_OnTransition_3:: @ 0x896eeee
	setobjectxyperm 5, 34, 16
	setobjectmovementtype 5, MOVEMENT_TYPE_WANDER_AROUND
	end

OI_GrapefruitIslands_EventScript_Trigger2:: @ 0x899ef95
	lockall
	releaseall
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 58, OI_GrapefruitIslands_EventScript_Trigger2_1
	call_if_eq VAR_TEMP_0, 60, OI_GrapefruitIslands_EventScript_Trigger2_2
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_GrapefruitIslands_Movement_Camera_4
	waitmovement 0
	delay 16
	playse SE_LEDGE
	applymovement 5, OI_GrapefruitIslands_Movement_Object5_3
	waitmovement 0
	msgbox OI_GrapefruitIslands_Text_SnorlaxHowMuchDoYou2, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 3, OI_GrapefruitIslands_Movement_Object3_3
	waitmovement 0
	setobjectmovementtype 3, MOVEMENT_TYPE_FACE_DOWN
	delay 112
	playse SE_PIN
	applymovement 5, OI_GrapefruitIslands_Movement_Object5_4
	applymovement LOCALID_PLAYER, OI_GrapefruitIslands_Movement_Player_3
	applymovement LOCALID_CAMERA, OI_GrapefruitIslands_Movement_Camera_5
	applymovement 3, OI_GrapefruitIslands_Movement_Object3_4
	waitmovement 0
	clearflag FLAG_OI_BROCK_MISTY_ROUTE_1
	addobject 4
	setflag FLAG_OI_SNORLAX
	removeobject 3
	applymovement 4, OI_GrapefruitIslands_Movement_Object4_2
	waitmovement 0
	setobjectxyperm 3, 44, 35
	setobjectmovementtype 3, MOVEMENT_TYPE_WALK_IN_PLACE_UP
	clearflag FLAG_OI_SNORLAX
	setobjectxyperm 4, 44, 38
	setobjectmovementtype 4, MOVEMENT_TYPE_FACE_DOWN
	setflag FLAG_OI_BROCK_MISTY_ROUTE_1
	removeobject 4
	applymovement LOCALID_CAMERA, OI_GrapefruitIslands_Movement_Camera_6
	waitmovement 0
	special RemoveCameraObject
	delay 16
	applymovement LOCALID_PLAYER, OI_GrapefruitIslands_Movement_Player_4
	waitmovement 0
	msgbox OI_GrapefruitIslands_Text_RubyHelloThereImRuby2, MSGBOX_AUTOCLOSE
	setobjectmovementtype 5, MOVEMENT_TYPE_WANDER_AROUND
	setvar VAR_OI_GRAPEFRUIT_ISLANDS, 1
	end

OI_GrapefruitIslands_EventScript_Trigger2_1:: @ 0x899f06f
	applymovement LOCALID_PLAYER, OI_GrapefruitIslands_Movement_Player_9
	waitmovement 0
	return

OI_GrapefruitIslands_EventScript_Trigger2_2:: @ 0x899f07b
	applymovement LOCALID_PLAYER, OI_GrapefruitIslands_Movement_Player_10
	waitmovement 0
	return

OI_GrapefruitIslands_Movement_Player_11:: @ 0x896ea1a
	walk_right
	walk_up
	face_left
	step_end

OI_GrapefruitIslands_Movement_Object3_5:: @ 0x896ea1f
	emote_question_mark
	step_end

OI_GrapefruitIslands_Movement_Player_5:: @ 0x896ea22
	emote_exclamation_mark
	delay_16
	face_down
	step_end

OI_GrapefruitIslands_Movement_Object3_6:: @ 0x896ea27
	walk_down
	walk_down
	jump_down
	step_end

OI_GrapefruitIslands_Movement_Object4_3:: @ 0x896ea2c
	walk_down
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
	step_end

OI_GrapefruitIslands_Movement_Object5_5:: @ 0x896ea39
	face_left
	step_end

OI_GrapefruitIslands_Movement_Object3_7:: @ 0x896ea3c
	emote_exclamation_mark
	step_end

OI_GrapefruitIslands_Movement_Object3_8:: @ 0x896ea3f
	face_player
	step_end

OI_GrapefruitIslands_Movement_Object3_9:: @ 0x896ea42
	emote_x
	step_end

OI_GrapefruitIslands_Movement_Object3_10:: @ 0x896ea45
	walk_down
	walk_down
	walk_down
	jump_down
	step_end

OI_GrapefruitIslands_Movement_Object4_4:: @ 0x896ea4b
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_GrapefruitIslands_Movement_Player_12:: @ 0x896ea51
	walk_right
	walk_right
	step_end

OI_GrapefruitIslands_Movement_Player_6:: @ 0x896ea55
	face_right
	step_end

OI_GrapefruitIslands_Movement_Object5_6:: @ 0x896ea58
	walk_in_place_left
	step_end

OI_GrapefruitIslands_Movement_Player_7:: @ 0x896ee3f
	walk_right
	face_down
	step_end

OI_GrapefruitIslands_Movement_Player_8:: @ 0x896ee43
	walk_left
	face_down
	step_end

OI_GrapefruitIslands_Movement_Object5_1:: @ 0x896ee47
	jump_in_place_down
	step_end

OI_GrapefruitIslands_Movement_Object3_1:: @ 0x896ee4a
	emote_question_mark
	step_end

OI_GrapefruitIslands_Movement_Object5_2:: @ 0x896ee4d
	emote_exclamation_mark
	walk_left
	face_right
	delay_16
	face_up
	step_end

OI_GrapefruitIslands_Movement_Player_1:: @ 0x896ee54
	delay_16
	delay_16
	delay_16
	delay_16
	walk_left
	delay_16
	delay_16
	face_up
	step_end

OI_GrapefruitIslands_Movement_Object3_2:: @ 0x896ee5e
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	jump_up
	step_end

OI_GrapefruitIslands_Movement_Object4_1:: @ 0x896ee6a
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

OI_GrapefruitIslands_Movement_Player_2:: @ 0x896ee73
	walk_down
	walk_down
	walk_down
	step_end

OI_GrapefruitIslands_Movement_Camera_1:: @ 0x896ee78
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	step_end

OI_GrapefruitIslands_Movement_Camera_2:: @ 0x896ee7f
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

OI_GrapefruitIslands_Movement_Camera_3:: @ 0x896ee8a
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_left
	step_end

OI_GrapefruitIslands_Movement_Player_9:: @ 0x899f1e1
	walk_right
	face_down
	step_end

OI_GrapefruitIslands_Movement_Player_10:: @ 0x899f1e5
	walk_left
	face_down
	step_end

OI_GrapefruitIslands_Movement_Object5_3:: @ 0x899f1e9
	jump_in_place_down
	step_end

OI_GrapefruitIslands_Movement_Object3_3:: @ 0x899f1ec
	emote_question_mark
	step_end

OI_GrapefruitIslands_Movement_Object5_4:: @ 0x899f1ef
	emote_exclamation_mark
	walk_left
	face_right
	delay_16
	face_up
	step_end

OI_GrapefruitIslands_Movement_Player_3:: @ 0x899f1f6
	delay_16
	delay_16
	delay_16
	delay_16
	walk_left
	delay_16
	delay_16
	face_up
	step_end

OI_GrapefruitIslands_Movement_Object3_4:: @ 0x899f200
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	jump_up
	step_end

OI_GrapefruitIslands_Movement_Object4_2:: @ 0x899f20c
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

OI_GrapefruitIslands_Movement_Player_4:: @ 0x899f215
	walk_down
	walk_down
	walk_down
	step_end

OI_GrapefruitIslands_Movement_Camera_4:: @ 0x899f21a
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	step_end

OI_GrapefruitIslands_Movement_Camera_5:: @ 0x899f221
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

OI_GrapefruitIslands_Movement_Camera_6:: @ 0x899f22c
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_left
	step_end

OI_GrapefruitIslands_Text_ThereAreQuiteAFew:: @ 0x896ddf0
	.string "There are quite a few bug POKéMON\n"
	.string "around here.$"

OI_GrapefruitIslands_Text_IllTellYouWhy:: @ 0x896de21
	.string "I’ll tell you why.$"

OI_GrapefruitIslands_Text_TheBugPokemonPollonateThe:: @ 0x896de36
	.string "The bug POKéMON pollonate the\n"
	.string "trees so they can produce fruit.$"

OI_GrapefruitIslands_Text_TheseIslandsAreBeautiful:: @ 0x896deb6
	.string "These islands are beautiful.$"

OI_GrapefruitIslands_Text_MyLossDoesntChangeMy:: @ 0x896ded5
	.string "My loss doesn’t change my opinion.$"

OI_GrapefruitIslands_Text_ThisIsTheOnlyPlace:: @ 0x896defa
	.string "This is the only place in the\n"
	.string "ORANGE ARCHIPELAGO where they\l"
	.string "grow grapefruits.$"

OI_GrapefruitIslands_Text_GrapefruitIslandFiveTheseGrapefruit:: @ 0x896df53
	.string "GRAPEFRUIT ISLAND FIVE\p"
	.string "These grapefruit trees are\n"
	.string "property of SEVEN ISLE inc.$"

OI_GrapefruitIslands_Text_GrapefruitIslandFourTheseGrapefruit:: @ 0x896dfac
	.string "GRAPEFRUIT ISLAND FOUR\p"
	.string "These grapefruit trees are\n"
	.string "property of SEVEN ISLE inc.$"

OI_GrapefruitIslands_Text_GrapefruitIslandOneTheseGrapefruit:: @ 0x896e005
	.string "GRAPEFRUIT ISLAND ONE\p"
	.string "These grapefruit trees are\n"
	.string "property of SEVEN ISLE inc.$"

OI_GrapefruitIslands_Text_GrapefruitIslandTwoTheseGrapefruit:: @ 0x896e05d
	.string "GRAPEFRUIT ISLAND TWO\p"
	.string "These grapefruit trees are\n"
	.string "property of SEVEN ISLE inc.$"

OI_GrapefruitIslands_Text_GrapefruitIslandThreeGrapefruitHeadquarters:: @ 0x896e0b5
	.string "GRAPEFRUIT ISLAND THREE\n"
	.string "GRAPEFRUIT HEADQUARTERS\p"
	.string "These grapefruit trees are\n"
	.string "property of SEVEN ISLE inc.$"

OI_GrapefruitIslands_Text_GrapefruitIslandSixTheseGrapefruit:: @ 0x896e127
	.string "GRAPEFRUIT ISLAND SIX\p"
	.string "These grapefruit trees are\n"
	.string "property of SEVEN ISLE inc.$"

OI_GrapefruitIslands_Text_GrapefruitIslandSevenTheseGrapefruit:: @ 0x896e17f
	.string "GRAPEFRUIT ISLAND SEVEN\p"
	.string "These grapefruit trees are\n"
	.string "property of SEVEN ISLE inc.$"

OI_GrapefruitIslands_Text_SnorlaxIsMunchingALot:: @ 0x896e826
	.string "...\n"
	.string "...\p"
	.string "SNORLAX is munching a lot of\n"
	.string "grapefruits...$"

OI_GrapefruitIslands_Text_SnorlaxIsStillMunchingLots:: @ 0x896e85c
	.string "...\n"
	.string "...\p"
	.string "SNORLAX is still munching lots of\n"
	.string "grapefruits from the trees...$"

OI_GrapefruitIslands_Text_SnorlaxIsNotLookingPleased:: @ 0x896e8a6
	.string "SNORLAX is not looking pleased\n"
	.string "for bothering it...\p"
	.string "It attacked in a grumpy rage!$"

OI_GrapefruitIslands_Text_RubyThankYouThatSnorlax:: @ 0x896e8f9
	.string "{COLOR RED}RUBY: Thank you!\p"
	.string "That SNORLAX was on its way to eat\n"
	.string "all islands’ grapefruits.\p"
	.string "If it weren’t for all of your\n"
	.string "help, we wouldn’t have a single\l"
	.string "grapefruit left.\p"
	.string "Please accept this as a small\n"
	.string "thank-you gift.$"

OI_GrapefruitIslands_Text_APokemonThatHoldsThe:: @ 0x896e9c9
	.string "{COLOR RED}A POKéMON that holds the SILK\n"
	.string "SCARF gets a boost for its normal\l"
	.string "type moves.$"

OI_GrapefruitIslands_Text_RubyCouldYouHelpUs:: @ 0x896ea9b
	.string "RUBY: Could you help us stop that\n"
	.string "SNORLAX from eating all our\l"
	.string "grapefruits, {PLAYER}?$"

OI_GrapefruitIslands_Text_RubySnorlaxIsAlreadyOn:: @ 0x896eaec
	.string "RUBY: SNORLAX is already on\n"
	.string "GRAPEFRUIT ISLAND THREE.\p"
	.string "If it munches on like this, our\n"
	.string "whole crop would be ruined!$"

OI_GrapefruitIslands_Text_RubyTheGrapefruitTreesAround:: @ 0x896eb5f
	.string "RUBY: The grapefruit trees around\n"
	.string "the islands are doing great!\p"
	.string "If it weren’t for you, it would’ve\n"
	.string "been a whole different story,\l"
	.string "{PLAYER}.$"

OI_GrapefruitIslands_Text_SnorlaxHowMuchDoYou:: @ 0x896ecd4
	.string "{COLOR RED}???: SNORLAX!\p"
	.string "How much do you need to eat before\n"
	.string "you’re fed up?!$"

OI_GrapefruitIslands_Text_RubyHelloThereImRuby:: @ 0x896ed1a
	.string "{COLOR RED}RUBY: Hello there I’m RUBY, the\n"
	.string "owner of the GRAPEFRUIT ISLANDS.\p"
	.string "Lately somebody has been coming\n"
	.string "into our groves and stealing our\l"
	.string "grapefruits.\p"
	.string "But it turned out it’s a hungry\n"
	.string "SNORLAX, who is eating all our\l"
	.string "beloved grapefruits.\p"
	.string "Please stop it, before it eats all\n"
	.string "of them!$"

OI_GrapefruitIslands_Text_SnorlaxHowMuchDoYou2:: @ 0x899f087
	.string "{COLOR RED}???: SNORLAX!\p"
	.string "How much do you need to eat before\n"
	.string "you’re fed up?!$"

OI_GrapefruitIslands_Text_RubyHelloThereImRuby2:: @ 0x899f0cd
	.string "{COLOR RED}RUBY: Hello there I’m RUBY, the\n"
	.string "owner of the GRAPEFRUIT ISLANDS.\p"
	.string "Lately somebody has been coming\n"
	.string "into our groves and stealing our\l"
	.string "grapefruits.\p"
	.string "But it turned out it’s a hungry\n"
	.string "SNORLAX, who is eating all our\l"
	.string "beloved grapefruits.\p"
	.string "Please stop it, before it eats all\n"
	.string "of them!$"
