OI_RouteU_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_RouteU_OnTransition
	.byte 0

OI_RouteU_EventScript_Sign2:: @ 0x895c110
	msgbox OI_RouteU_Text_RindIsland, MSGBOX_SIGN
	end

OI_RouteU_EventScript_Sign:: @ 0x897b358
	msgbox OI_RouteU_Text_RouteURouteTRind, MSGBOX_SIGN
	end

OI_RouteU_EventScript_CooltrainerCaroline:: @ 0x89a277d
	trainerbattle_single TRAINER_OI_COOLTRAINER_CAROLINE, OI_RouteU_Text_IWonderIfYouAre, OI_RouteU_Text_ILostOut
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteU_EventScript_CooltrainerCaroline_1
	msgbox OI_RouteU_Text_INeverWantedToLose, MSGBOX_AUTOCLOSE
	end

OI_RouteU_EventScript_CooltrainerCaroline_1:: @ 0x89a27a5
	trainerbattle_rematch TRAINER_OI_COOLTRAINER_CAROLINE, OI_RouteU_Text_IWonderIfYouAre, OI_RouteU_Text_ILostOut
	msgbox OI_RouteU_Text_INeverWantedToLose, MSGBOX_AUTOCLOSE
	end

OI_RouteU_EventScript_CooltrainerColby:: @ 0x89a2836
	trainerbattle_single TRAINER_OI_COOLTRAINER_COLBY, OI_RouteU_Text_ICanSeeYoureGood, OI_RouteU_Text_IHadAChance
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteU_EventScript_CooltrainerColby_1
	msgbox OI_RouteU_Text_TchIConcedeYouAre, MSGBOX_AUTOCLOSE
	end

OI_RouteU_EventScript_CooltrainerColby_1:: @ 0x89a285e
	trainerbattle_rematch TRAINER_OI_COOLTRAINER_COLBY, OI_RouteU_Text_ICanSeeYoureGood, OI_RouteU_Text_IHadAChance
	msgbox OI_RouteU_Text_TchIConcedeYouAre, MSGBOX_AUTOCLOSE
	end

OI_RouteU_EventScript_TuberHeidi:: @ 0x89a3d24
	trainerbattle_single TRAINER_OI_TUBER_HEIDI, OI_RouteU_Text_IfYouDefeatMeIll, OI_RouteU_Text_OkayAlrightOkay
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteU_EventScript_TuberHeidi_1
	msgbox OI_RouteU_Text_TheresNotSoMuchTo, MSGBOX_AUTOCLOSE
	end

OI_RouteU_EventScript_TuberHeidi_1:: @ 0x89a3d4c
	trainerbattle_rematch TRAINER_OI_TUBER_HEIDI, OI_RouteU_Text_IfYouDefeatMeIll, OI_RouteU_Text_OkayAlrightOkay
	msgbox OI_RouteU_Text_TheresNotSoMuchTo, MSGBOX_AUTOCLOSE
	end

OI_RouteU_EventScript_TuberLucas:: @ 0x89a3e1f
	trainerbattle_single TRAINER_OI_TUBER_LUCAS, OI_RouteU_Text_DontJudgeMeByMy, OI_RouteU_Text_ButNotStrongEnough
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteU_EventScript_TuberLucas_1
	msgbox OI_RouteU_Text_ThereAreSomeLargeDeserted, MSGBOX_AUTOCLOSE
	end

OI_RouteU_EventScript_TuberLucas_1:: @ 0x89a3e47
	trainerbattle_rematch TRAINER_OI_TUBER_LUCAS, OI_RouteU_Text_DontJudgeMeByMy, OI_RouteU_Text_ButNotStrongEnough
	msgbox OI_RouteU_Text_ThereAreSomeLargeDeserted, MSGBOX_AUTOCLOSE
	end

OI_RouteU_OnTransition:: @ 0x89a3f84
	goto_if_eq VAR_OI_RIND_ISLAND, 3, OI_RouteU_EventScript_OI_RouteU_OnTransition_1
	goto_if_ge VAR_OI_RIND_ISLAND, 4, OI_RouteU_EventScript_OI_RouteU_OnTransition_2
	end

OI_RouteU_EventScript_Quackenpoker:: @ 0x89a3f9b
	lock
	faceplayer
	goto_if_le VAR_OI_RIND_ISLAND, 4, OI_RouteU_EventScript_Quackenpoker_1
	msgbox OI_RouteU_Text_QuackenpokerIllKeepDedicatingMy, MSGBOX_AUTOCLOSE
	release
	end

OI_RouteU_EventScript_Trigger:: @ 0x89a54f0
	lockall
	delay 16
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_RouteU_Movement_Player_1
	waitmovement 0
	delay 64
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 18, OI_RouteU_EventScript_Trigger_1
	call_if_eq VAR_TEMP_0, 20, OI_RouteU_EventScript_Trigger_2
	msgbox OI_RouteU_Text_IfMyObservationsAreCorrect, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 5, OI_RouteU_Movement_Object5_1
	waitmovement 0
	delay 64
	applymovement 5, OI_RouteU_Movement_Object5_2
	waitmovement 0
	delay 32
	applymovement 5, OI_RouteU_Movement_Object5_3
	waitmovement 0
	msgbox OI_RouteU_Text_AhCompanyYoureHereJust, MSGBOX_AUTOCLOSE
	delay 64
	playse SE_PIN
	applymovement 5, OI_RouteU_Movement_Player_1
	waitmovement 0
	delay 64
	msgbox OI_RouteU_Text_QuackenpokerLookThereAreA, MSGBOX_AUTOCLOSE
	playse SE_LEDGE
	applymovement LOCALID_PLAYER, OI_RouteU_Movement_Player_2
	applymovement 5, OI_RouteU_Movement_Object5_4
	waitmovement 0
	delay 32
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_RouteU_Movement_Camera_1
	waitmovement 0
	addobject 6
	addobject 7
	addobject 8
	addobject 9
	applymovement 6, OI_RouteU_Movement_Object6_1
	applymovement 7, OI_RouteU_Movement_Object6_1
	applymovement 8, OI_RouteU_Movement_Object6_1
	applymovement 9, OI_RouteU_Movement_Object6_1
	waitmovement 0
	applymovement LOCALID_CAMERA, OI_RouteU_Movement_Camera_2
	applymovement 6, OI_RouteU_Movement_Camera_2
	applymovement 7, OI_RouteU_Movement_Camera_2
	applymovement 8, OI_RouteU_Movement_Camera_2
	applymovement 9, OI_RouteU_Movement_Camera_2
	waitmovement 0
	msgbox OI_RouteU_Text_QuackenpokerIfAMagikarpHas, MSGBOX_AUTOCLOSE
	applymovement LOCALID_CAMERA, OI_RouteU_Movement_Camera_3
	applymovement 6, OI_RouteU_Movement_Object6_2
	applymovement 7, OI_RouteU_Movement_Object7_1
	applymovement 8, OI_RouteU_Movement_Object7_1
	applymovement 9, OI_RouteU_Movement_Object9_1
	waitmovement 0
	removeobject 6
	removeobject 7
	removeobject 8
	removeobject 9
	setobjectxyperm 5, 20, 19
	setobjectmovementtype 5, MOVEMENT_TYPE_FACE_DOWN
	applymovement LOCALID_CAMERA, OI_RouteU_Movement_Camera_4
	waitmovement 0
	special RemoveCameraObject
	delay 32
	applymovement LOCALID_PLAYER, OI_RouteU_Movement_Player_3
	applymovement 5, OI_RouteU_Movement_Object5_5
	waitmovement 0
	msgbox OI_RouteU_Text_QuackenpokerImGoingToFollow, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 5, OI_RouteU_Movement_Object5_6
	waitmovement 0
	removeobject 5
	setflag FLAG_OI_QUINCY_T_QUACKENPOKER
	setvar VAR_OI_RIND_ISLAND, 1
	releaseall
	end

OI_RouteU_EventScript_Trigger_1:: @ 0x89a566f
	applymovement LOCALID_PLAYER, OI_RouteU_Movement_Player_6
	waitmovement 0
	return

OI_RouteU_EventScript_Trigger_2:: @ 0x89a567b
	applymovement LOCALID_PLAYER, OI_RouteU_Movement_Player_7
	waitmovement 0
	return

OI_RouteU_EventScript_OI_RouteU_OnTransition_1:: @ 0x89a5891
	setobjectmovementtype 5, MOVEMENT_TYPE_FACE_LEFT
	setobjectxyperm 6, 6, 7
	setobjectxyperm 7, 6, 7
	setobjectxyperm 8, 6, 7
	setobjectxyperm 9, 6, 7
	setobjectmovementtype 6, MOVEMENT_TYPE_FACE_DOWN
	setobjectmovementtype 7, MOVEMENT_TYPE_FACE_DOWN
	setobjectmovementtype 8, MOVEMENT_TYPE_FACE_DOWN
	setobjectmovementtype 9, MOVEMENT_TYPE_FACE_DOWN
	end

OI_RouteU_EventScript_OI_RouteU_OnTransition_2:: @ 0x89a58c3
	setobjectxyperm 5, 11, 14
	setobjectmovementtype 5, MOVEMENT_TYPE_WANDER_AROUND
	end

OI_RouteU_EventScript_Quackenpoker_1:: @ 0x89a7bae
	msgbox OI_RouteU_Text_QuackenpokerWeveMadeSomeTremendous2
	checkitemspace ITEM_DRAGON_FANG
	goto_if_eq VAR_RESULT, 0, OI_RouteU_EventScript_Quackenpoker_2
	additem ITEM_DRAGON_FANG
	msgreceiveditem OI_RouteU_Text_ReceivedADragonFangFrom2, ITEM_DRAGON_FANG, 1, MUS_LEVEL_UP
	msgbox OI_RouteU_Text_IFoundThatDragonFang2
	setvar VAR_OI_RIND_ISLAND, 5
	release
	end

OI_RouteU_EventScript_Quackenpoker_2:: @ 0x89a7bf2
	msgbox OI_RouteU_Text_YouDontHaveAnyRoom2
	release
	end

OI_RouteU_EventScript_Trigger2:: @ 0x89a7e03
	lockall
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_1, 14, OI_RouteU_EventScript_Trigger2_1
	call_if_eq VAR_TEMP_1, 19, OI_RouteU_EventScript_Trigger2_2
	msgbox OI_RouteU_Text_QuackenpokerHurryUp, MSGBOX_AUTOCLOSE
	call_if_eq VAR_TEMP_0, 18, OI_RouteU_EventScript_Trigger2_3
	call_if_eq VAR_TEMP_0, 19, OI_RouteU_EventScript_Trigger2_4
	call_if_eq VAR_TEMP_0, 20, OI_RouteU_EventScript_Trigger2_5
	call_if_eq VAR_TEMP_0, 24, OI_RouteU_EventScript_Trigger2_6
	call_if_eq VAR_TEMP_0, 25, OI_RouteU_EventScript_Trigger2_7
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 19, OI_RouteU_EventScript_Trigger2_8
	call_if_eq VAR_TEMP_0, 20, OI_RouteU_EventScript_Trigger2_9
	delay 16
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_RouteU_Movement_Camera_5
	waitmovement 0
	clearflag FLAG_OI_BROCK_MISTY_ROUTE_1
	addobject 6
	addobject 7
	addobject 8
	addobject 9
	addobject 10
	addobject 11
	addobject 12
	applymovement 6, OI_RouteU_Movement_Object6_3
	applymovement 10, OI_RouteU_Movement_Object10_1
	applymovement 7, OI_RouteU_Movement_Object7_2
	applymovement 11, OI_RouteU_Movement_Object11_1
	applymovement 8, OI_RouteU_Movement_Object8_1
	applymovement 12, OI_RouteU_Movement_Object12_1
	applymovement 9, OI_RouteU_Movement_Object9_2
	applymovement 5, OI_RouteU_Movement_Object5_7
	applymovement LOCALID_PLAYER, OI_RouteU_Movement_Player_4
	applymovement LOCALID_CAMERA, OI_RouteU_Movement_Camera_6
	waitmovement 0
	delay 32
	applymovement 6, OI_RouteU_Movement_Object6_4
	applymovement 7, OI_RouteU_Movement_Object6_4
	applymovement 8, OI_RouteU_Movement_Object6_4
	applymovement 9, OI_RouteU_Movement_Object6_4
	applymovement 10, OI_RouteU_Movement_Object6_4
	applymovement 11, OI_RouteU_Movement_Object6_4
	applymovement 12, OI_RouteU_Movement_Object6_4
	waitmovement 0
	setflag FLAG_OI_BROCK_MISTY_ROUTE_1
	removeobject 6
	removeobject 7
	removeobject 8
	removeobject 9
	removeobject 10
	removeobject 11
	removeobject 12
	applymovement LOCALID_CAMERA, OI_RouteU_Movement_Camera_7
	waitmovement 0
	special RemoveCameraObject
	delay 32
	msgbox OI_RouteU_Text_QuackenpokerWhewWhatABeautiful, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PLAYER, OI_RouteU_Movement_Player_5
	applymovement 5, OI_RouteU_Movement_Object5_8
	waitmovement 0
	msgbox OI_RouteU_Text_QuackenpokerWeveMadeSomeTremendous
	checkitemspace ITEM_DRAGON_FANG
	goto_if_eq VAR_RESULT, 0, OI_RouteU_EventScript_Trigger2_10
	additem ITEM_DRAGON_FANG
	msgreceiveditem OI_RouteU_Text_ReceivedADragonFangFrom, ITEM_DRAGON_FANG, 1, MUS_LEVEL_UP
	msgbox OI_RouteU_Text_IFoundThatDragonFang
	setobjectxyperm 5, 11, 14
	setobjectmovementtype 5, MOVEMENT_TYPE_WANDER_AROUND
	setvar VAR_OI_RIND_ISLAND, 5
	releaseall
	end

OI_RouteU_EventScript_Trigger2_1:: @ 0x89a7fb1
	playse SE_PIN
	applymovement 5, OI_RouteU_Movement_Object5_9
	waitmovement 0
	delay 80
	applymovement 5, OI_RouteU_Movement_Object5_10
	waitmovement 0
	return

OI_RouteU_EventScript_Trigger2_2:: @ 0x89a7fcd
	playse SE_PIN
	applymovement 5, OI_RouteU_Movement_Object5_11
	waitmovement 0
	delay 80
	applymovement 5, OI_RouteU_Movement_Object5_12
	waitmovement 0
	return

OI_RouteU_EventScript_Trigger2_3:: @ 0x89a7fe9
	applymovement LOCALID_PLAYER, OI_RouteU_Movement_Player_8
	waitmovement 0
	return

OI_RouteU_EventScript_Trigger2_4:: @ 0x89a7ff5
	applymovement LOCALID_PLAYER, OI_RouteU_Movement_Player_9
	waitmovement 0
	return

OI_RouteU_EventScript_Trigger2_5:: @ 0x89a8001
	applymovement LOCALID_PLAYER, OI_RouteU_Movement_Player_10
	waitmovement 0
	return

OI_RouteU_EventScript_Trigger2_6:: @ 0x89a800d
	applymovement LOCALID_PLAYER, OI_RouteU_Movement_Player_11
	waitmovement 0
	return

OI_RouteU_EventScript_Trigger2_7:: @ 0x89a8019
	applymovement LOCALID_PLAYER, OI_RouteU_Movement_Player_12
	waitmovement 0
	return

OI_RouteU_EventScript_Trigger2_8:: @ 0x89a8025
	applymovement 5, OI_RouteU_Movement_Object5_12
	waitmovement 0
	msgbox OI_RouteU_Text_QuackenpokerIfMyCalculationsAre, MSGBOX_AUTOCLOSE
	applymovement 5, OI_RouteU_Movement_Object5_13
	applymovement LOCALID_PLAYER, OI_RouteU_Movement_Player_13
	waitmovement 0
	return

OI_RouteU_EventScript_Trigger2_9:: @ 0x89a804a
	applymovement 5, OI_RouteU_Movement_Object5_10
	waitmovement 0
	msgbox OI_RouteU_Text_QuackenpokerIfMyCalculationsAre, MSGBOX_AUTOCLOSE
	applymovement 5, OI_RouteU_Movement_Object5_13
	applymovement LOCALID_PLAYER, OI_RouteU_Movement_Player_14
	waitmovement 0
	return

OI_RouteU_EventScript_Trigger2_10:: @ 0x89a806f
	msgbox OI_RouteU_Text_YouDontHaveAnyRoom
	setobjectxyperm 5, 11, 14
	setobjectmovementtype 5, MOVEMENT_TYPE_WANDER_AROUND
	setvar VAR_OI_RIND_ISLAND, 4
	release
	end

OI_RouteU_Movement_Player_1:: @ 0x89a6fb5
	emote_exclamation_mark
	step_end

OI_RouteU_Movement_Object5_1:: @ 0x89a6fb8
	emote_exclamation_mark
	face_down
	step_end

OI_RouteU_Movement_Object5_2:: @ 0x89a6fbc
	walk_down
	step_end

OI_RouteU_Movement_Object5_3:: @ 0x89a6fbf
	walk_in_place_down
	step_end

OI_RouteU_Movement_Player_2:: @ 0x89a6fc2
	emote_question_mark
	face_down
	step_end

OI_RouteU_Movement_Object5_4:: @ 0x89a6fc6
	walk_right
	walk_down
	step_end

OI_RouteU_Movement_Object6_1:: @ 0x89a6fca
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

OI_RouteU_Movement_Camera_2:: @ 0x89a6fd5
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
	walk_left
	walk_up
	step_end

OI_RouteU_Movement_Object6_2:: @ 0x89a6fe5
	walk_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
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

OI_RouteU_Movement_Object7_1:: @ 0x89a6ff5
	walk_up
	walk_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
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

OI_RouteU_Movement_Object9_1:: @ 0x89a7006
	walk_up
	walk_up
	walk_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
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

OI_RouteU_Movement_Player_3:: @ 0x89a7018
	face_right
	step_end

OI_RouteU_Movement_Object5_5:: @ 0x89a701b
	walk_in_place_left
	step_end

OI_RouteU_Movement_Object5_6:: @ 0x89a701e
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

OI_RouteU_Movement_Player_6:: @ 0x89a702a
	walk_right
	face_up
	step_end

OI_RouteU_Movement_Player_7:: @ 0x89a702e
	walk_left
	face_up
	step_end

OI_RouteU_Movement_Camera_1:: @ 0x89a7032
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	step_end

OI_RouteU_Movement_Camera_3:: @ 0x89a7039
	walk_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

OI_RouteU_Movement_Camera_4:: @ 0x89a7044
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	step_end

OI_RouteU_Movement_Object6_3:: @ 0x89a82f6
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

OI_RouteU_Movement_Object10_1:: @ 0x89a830f
	delay_16
	delay_16
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

OI_RouteU_Movement_Object7_2:: @ 0x89a8328
	delay_16
	delay_16
	delay_16
	delay_16
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

OI_RouteU_Movement_Object11_1:: @ 0x89a8347
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

OI_RouteU_Movement_Object8_1:: @ 0x89a8366
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

OI_RouteU_Movement_Object12_1:: @ 0x89a8385
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

OI_RouteU_Movement_Object9_2:: @ 0x89a83aa
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

OI_RouteU_Movement_Object5_7:: @ 0x89a83cf
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	walk_down
	walk_right
	walk_right
	walk_down
	step_end

OI_RouteU_Movement_Player_4:: @ 0x89a83e5
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	walk_down
	walk_down
	walk_right
	walk_down
	step_end

OI_RouteU_Movement_Object6_4:: @ 0x89a83fb
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	step_end

OI_RouteU_Movement_Player_5:: @ 0x89a8405
	face_right
	step_end

OI_RouteU_Movement_Object5_8:: @ 0x89a8408
	walk_in_place_left
	step_end

OI_RouteU_Movement_Object5_9:: @ 0x89a840b
	emote_exclamation_mark
	face_right
	step_end

OI_RouteU_Movement_Object5_10:: @ 0x89a840f
	walk_in_place_right
	step_end

OI_RouteU_Movement_Object5_11:: @ 0x89a8412
	emote_exclamation_mark
	face_down
	step_end

OI_RouteU_Movement_Object5_12:: @ 0x89a8416
	walk_in_place_down
	step_end

OI_RouteU_Movement_Player_8:: @ 0x89a8419
	walk_right
	walk_up
	step_end

OI_RouteU_Movement_Player_9:: @ 0x89a841d
	walk_up
	step_end

OI_RouteU_Movement_Player_10:: @ 0x89a8420
	walk_left
	walk_up
	step_end

OI_RouteU_Movement_Player_11:: @ 0x89a8424
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

OI_RouteU_Movement_Player_12:: @ 0x89a842d
	walk_down
	walk_down
	walk_left
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

OI_RouteU_Movement_Object5_13:: @ 0x89a8437
	walk_left
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	face_left
	step_end

OI_RouteU_Movement_Player_13:: @ 0x89a844a
	walk_up
	walk_left
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	face_left
	step_end

OI_RouteU_Movement_Player_14:: @ 0x89a845d
	walk_left
	walk_left
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	face_left
	step_end

OI_RouteU_Movement_Camera_5:: @ 0x89a8470
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	step_end

OI_RouteU_Movement_Camera_6:: @ 0x89a8477
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	step_end

OI_RouteU_Movement_Camera_7:: @ 0x89a8498
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	step_end

OI_RouteU_Text_RindIsland:: @ 0x895c11a
	.string "RIND ISLAND$"

OI_RouteU_Text_IWonderIfYouAre:: @ 0x89a27bd
	.string "I wonder if you are good enough\n"
	.string "for me?$"

OI_RouteU_Text_ILostOut:: @ 0x89a27e7
	.string "I lost out…$"

OI_RouteU_Text_INeverWantedToLose:: @ 0x89a27f5
	.string "I never wanted to lose to anybody,\n"
	.string "especially to a younger kid…$"

OI_RouteU_Text_RouteURouteTRind:: @ 0x89a3471
	.string " ROUTE U\n"
	.string " ル ROUTE T\l"
	.string " ロ RIND ISLAND$"

OI_RouteU_Text_ICanSeeYoureGood:: @ 0x89a3cb4
	.string "I can see you’re good.\n"
	.string "Let me see exactly how good!$"

OI_RouteU_Text_IHadAChance:: @ 0x89a3cea
	.string "I had a chance…$"

OI_RouteU_Text_TchIConcedeYouAre:: @ 0x89a3cfc
	.string "Tch!\n"
	.string "I concede, you are better than I!$"

OI_RouteU_Text_IfYouDefeatMeIll:: @ 0x89a3d64
	.string "If you defeat me, I’ll tell you\n"
	.string "what I know about RIND ISLAND.$"

OI_RouteU_Text_OkayAlrightOkay:: @ 0x89a3da5
	.string "Okay, alright, okay.$"

OI_RouteU_Text_TheresNotSoMuchTo:: @ 0x89a3dbd
	.string "There’s not so much to do on RIND\n"
	.string "ISLAND.\p"
	.string "There are only some rivers and a\n"
	.string "few small waterfalls.$"

OI_RouteU_Text_DontJudgeMeByMy:: @ 0x89a3e5f
	.string "Don’t judge me by my size. I’m\n"
	.string "pretty strong for a child.$"

OI_RouteU_Text_ButNotStrongEnough:: @ 0x89a3e9b
	.string "But not strong enough.$"

OI_RouteU_Text_ThereAreSomeLargeDeserted:: @ 0x89a3eb4
	.string "There are some large deserted\n"
	.string "islands around these parts of the\l"
	.string "ORANGE ARCHIPELAGO.$"

OI_RouteU_Text_IfMyObservationsAreCorrect:: @ 0x89a5687
	.string "{COLOR BLUE}If my observations are correct,\n"
	.string "one of the most astounding scenes\l"
	.string "ever on sea is going to start.$"

OI_RouteU_Text_AhCompanyYoureHereJust:: @ 0x89a56ed
	.string "{COLOR BLUE}???: Ah, company!\p"
	.string "You’re here just in time for the\n"
	.string "rush hour!\p"
	.string "...\n"
	.string "...\p"
	.string "Excuse me, I’m so excited that I\n"
	.string "forgot to introduce myself.\p"
	.string "Well, the last time I looked I was\n"
	.string "QUINCY T. QUACKENPOKER.\p"
	.string "I’m a POKéMON WATCHER and I\n"
	.string "dedicated my life to the study of\l"
	.string "MAGIKARP.$"

OI_RouteU_Text_QuackenpokerLookThereAreA:: @ 0x89a57f8
	.string "{COLOR BLUE}QUACKENPOKER: Look!\n"
	.string "There are a few of them!$"

OI_RouteU_Text_QuackenpokerIfAMagikarpHas:: @ 0x89a582a
	.string "{COLOR BLUE}QUACKENPOKER: If a MAGIKARP has\n"
	.string "enough strenght, it can get atop\l"
	.string "of the waterfalls of RIND ISLAND.$"

OI_RouteU_Text_QuackenpokerImGoingToFollow:: @ 0x89a6f40
	.string "{COLOR BLUE}QUACKENPOKER: I’m going to follow\n"
	.string "the river upstream.\p"
	.string "Feel free to join me if you find\n"
	.string "my research interesting!$"

OI_RouteU_Text_QuackenpokerIllKeepDedicatingMy:: @ 0x89a7bfd
	.string "QUACKENPOKER: I’ll keep dedicating\n"
	.string "my life to the study of MAGIKARP.\p"
	.string "Who knows what mysteries there are\n"
	.string "to be found!$"

OI_RouteU_Text_QuackenpokerWeveMadeSomeTremendous2:: @ 0x89a7c74
	.string "QUACKENPOKER: We’ve made some\n"
	.string "tremendous observations.\p"
	.string "Thanks to you, I can continue to\n"
	.string "unravel some of the mysteries of\l"
	.string "MAGIKARP’s evolution.\p"
	.string "Therefore, I want you to have\n"
	.string "this.$"

OI_RouteU_Text_ReceivedADragonFangFrom2:: @ 0x89a7d29
	.string "{PLAYER} received a DRAGON FANG\n"
	.string "from DR. QUACKENPOKER.$"

OI_RouteU_Text_IFoundThatDragonFang2:: @ 0x89a7d5c
	.string "I found that DRAGON FANG on one of\n"
	.string "my journeys.\p"
	.string "It doesn’t have a special meaning\n"
	.string "to me, so you can have it.$"

OI_RouteU_Text_YouDontHaveAnyRoom2:: @ 0x89a7dcb
	.string "You don’t have any room in your\n"
	.string "bag to hold this item.$"

OI_RouteU_Text_QuackenpokerHurryUp:: @ 0x89a808a
	.string "{COLOR BLUE}QUACKENPOKER: Hurry up, {PLAYER}!$"

OI_RouteU_Text_QuackenpokerWhewWhatABeautiful:: @ 0x89a80ab
	.string "{COLOR BLUE}QUACKENPOKER: Whew, what a\n"
	.string "beautiful sight.\p"
	.string "It amazes me every year...$"

OI_RouteU_Text_QuackenpokerWeveMadeSomeTremendous:: @ 0x89a80f7
	.string "{COLOR BLUE}QUACKENPOKER: We’ve made some\n"
	.string "tremendous observations.\p"
	.string "Thanks to you, I can continue to\n"
	.string "unravel some of the mysteries of\l"
	.string "MAGIKARP’s evolution.\p"
	.string "Therefore, I want you to have\n"
	.string "this.$"

OI_RouteU_Text_ReceivedADragonFangFrom:: @ 0x89a81af
	.string "{PLAYER} received a DRAGON FANG\n"
	.string "from DR. QUACKENPOKER.$"

OI_RouteU_Text_IFoundThatDragonFang:: @ 0x89a81e2
	.string "{COLOR BLUE}I found that DRAGON FANG on one of\n"
	.string "my journeys.\p"
	.string "It doesn’t have a special meaning\n"
	.string "to me, so you can have it.$"

OI_RouteU_Text_QuackenpokerIfMyCalculationsAre:: @ 0x89a8254
	.string "{COLOR BLUE}QUACKENPOKER: If my calculations\n"
	.string "are correct we can still catch a\l"
	.string "glimpse of MAGIKARP and GYARADOS!$"

OI_RouteU_Text_YouDontHaveAnyRoom:: @ 0x89a82bd
	.string "You don’t have any room in your\n"
	.string "bag to hold this item.$"
