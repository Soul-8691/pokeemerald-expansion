OI_TangeloIsland_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_TangeloIsland_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, OI_TangeloIsland_OnResume
	.byte 0

OI_TangeloIsland_EventScript_Sign:: @ 0x889b936
	msgbox OI_TangeloIsland_Text_TangeloIslandPearlInThe, MSGBOX_SIGN
	end

OI_TangeloIsland_EventScript_Sign3:: @ 0x889b963
	msgbox OI_TangeloIsland_Text_TrainerTipsAllPokemonThat, MSGBOX_SIGN
	end

OI_TangeloIsland_EventScript_Sign2:: @ 0x889b9c0
	msgbox OI_TangeloIsland_Text_PokemonPark, MSGBOX_SIGN
	end

OI_TangeloIsland_EventScript_ItemRevivalHerb:: @ 0x889b9da
	finditem ITEM_REVIVAL_HERB
	end

OI_TangeloIsland_EventScript_OldWoman:: @ 0x889b9e7
	goto_if_le VAR_OI_STORYLINE, 14, OI_TangeloIsland_EventScript_OldWoman_1
	msgbox OI_TangeloIsland_Text_ImACitizenFromCeladon, MSGBOX_NPC
	end

OI_TangeloIsland_EventScript_OldWoman_1:: @ 0x889b9fc
	msgbox OI_TangeloIsland_Text_TheseStairsAreSuchA, MSGBOX_NPC
	end

OI_TangeloIsland_EventScript_Sailor:: @ 0x889ba90
	msgbox OI_TangeloIsland_Text_TangeloIslandIsAnUrbanized, MSGBOX_NPC
	end

OI_TangeloIsland_EventScript_LittleGirl:: @ 0x889bae7
	goto_if_le VAR_OI_STORYLINE, 14, OI_TangeloIsland_EventScript_LittleGirl_1
	msgbox OI_TangeloIsland_Text_TangeloIslandCanBeBoring, MSGBOX_NPC
	end

OI_TangeloIsland_EventScript_LittleGirl_1:: @ 0x889bafc
	msgbox OI_TangeloIsland_Text_TheElderlyOnThisIsland, MSGBOX_NPC
	end

OI_TangeloIsland_EventScript_OldMan1:: @ 0x889bb93
	goto_if_le VAR_OI_STORYLINE, 14, OI_TangeloIsland_EventScript_OldMan1_1
	msgbox OI_TangeloIsland_Text_ThePokemonCenterHereLooks, MSGBOX_NPC
	end

OI_TangeloIsland_EventScript_OldMan1_1:: @ 0x889bba8
	msgbox OI_TangeloIsland_Text_MyLegsCanFinallyRest, MSGBOX_NPC
	end

OI_TangeloIsland_EventScript_Trigger3:: @ 0x8945c76
	applymovement LOCALID_PLAYER, OI_TangeloIsland_Movement_Player_11
	waitmovement 0
	msgbox OI_TangeloIsland_Text_WouldYouLikeToTake, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, OI_TangeloIsland_EventScript_Trigger3_1
	msgbox OI_TangeloIsland_Text_IThinkItWillStill2, MSGBOX_AUTOCLOSE
	applymovement 12, OI_TangeloIsland_Movement_Object12_4
	applymovement LOCALID_PLAYER, OI_TangeloIsland_Movement_Player_12
	waitmovement 0
	end

OI_TangeloIsland_EventScript_Trigger3_1:: @ 0x8945cae
	getpartysize
	goto_if_eq VAR_RESULT, 6, OI_TangeloIsland_EventScript_Trigger3_2
	playfanfare MUS_RG_OBTAIN_KEY_ITEM
	message OI_TangeloIsland_Text_ReceivedLapras2
	removeobject 12
	setflag FLAG_OI_LAPRAS_IN_THE_POOL
	givemon SPECIES_LAPRAS, 10
	setmonmove PARTY_SIZE+1, 1, MOVE_SURF
	waitmessage
	waitfanfare
	msgbox OI_TangeloIsland_Text_DoYouWantToGive2, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, OI_TangeloIsland_EventScript_Trigger3_3
	setvar VAR_OI_STORYLINE, 18
	release
	end

OI_TangeloIsland_EventScript_Trigger3_2:: @ 0x8945cf4
	msgbox OI_TangeloIsland_Text_YouHaveNoRoomFor2, MSGBOX_AUTOCLOSE
	applymovement 12, OI_TangeloIsland_Movement_Object12_4
	applymovement LOCALID_PLAYER, OI_TangeloIsland_Movement_Player_12
	waitmovement 0
	end

OI_TangeloIsland_EventScript_Trigger3_3:: @ 0x8945d0f
	getpartysize
	subvar VAR_RESULT, 1
	copyvar VAR_0x8004, VAR_RESULT
	call OI_TangeloIsland_EventScript_Trigger3_4
	return

OI_TangeloIsland_EventScript_Trigger3_4:: @ 0x8945d21
	fadescreenswapbuffers FADE_TO_BLACK
	special ChangePokemonNickname
	return

OI_TangeloIsland_EventScript_Trigger4:: @ 0x899c3d3
	lockall
	msgbox OI_TangeloIsland_Text_HmmmMaybeIShouldLet
	closemessage
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	goto_if_eq VAR_TEMP_1, 12, OI_TangeloIsland_EventScript_Trigger4_1
	applymovement LOCALID_PLAYER, OI_TangeloIsland_Movement_Player_13
	waitmovement 0
	releaseall
	end

OI_TangeloIsland_EventScript_Trigger4_1:: @ 0x899c3fa
	applymovement LOCALID_PLAYER, OI_TangeloIsland_Movement_Player_16
	waitmovement 0
	end

OI_TangeloIsland_OnTransition:: @ 0x8a3f347
	callnative OI_ClearNextWildMonShiny
	setworldmapflag FLAG_WORLD_MAP_OI_TANGELO_ISLAND
	goto_if_le VAR_OI_STORYLINE, 14, OI_TangeloIsland_EventScript_OI_TangeloIsland_OnTransition_1
	goto_if_eq VAR_OI_STORYLINE, 17, OI_TangeloIsland_EventScript_OI_TangeloIsland_OnTransition_2
	end

OI_TangeloIsland_EventScript_OI_TangeloIsland_OnTransition_1:: @ 0x8a3f368
	setflag FLAG_OI_LAPRAS_IN_THE_POOL
	removeobject 12
	setobjectxyperm 2, 19, 24
	setobjectxyperm 3, 20, 24
	setobjectxyperm 4, 21, 24
	setobjectmovementtype 2, MOVEMENT_TYPE_FACE_DOWN
	setobjectmovementtype 3, MOVEMENT_TYPE_FACE_DOWN
	setobjectmovementtype 4, MOVEMENT_TYPE_FACE_DOWN
	end

OI_TangeloIsland_EventScript_OI_TangeloIsland_OnTransition_2:: @ 0x8a3f391
	setobjectxyperm 12, 31, 14
	setobjectmovementtype 12, MOVEMENT_TYPE_FACE_UP
	end

OI_TangeloIsland_EventScript_Trigger:: @ 0x8a5eee7
	lockall
	cleartrainerflag TRAINER_OI_BIRD_KEEPER_BYRON
	cleartrainerflag TRAINER_OI_BLACK_BELT_CAMERON
	cleartrainerflag TRAINER_OI_TAMER_MORT
	addobject 5
	addobject 7
	addobject 8
	addobject 9
	addobject 11
	msgbox OI_TangeloIsland_Text_WhatsGoingOnOverThere
	closemessage
	special SpawnCameraObject
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	applymovement LOCALID_CAMERA, OI_TangeloIsland_Movement_Camera_1
	waitmovement 0
	call_if_eq VAR_TEMP_1, 9, OI_TangeloIsland_EventScript_Trigger_1
	call_if_eq VAR_TEMP_1, 10, OI_TangeloIsland_EventScript_Trigger_2
	applymovement 8, OI_TangeloIsland_Movement_Object8_1
	waitmovement 0
	playmoncry SPECIES_LAPRAS, CRY_MODE_NORMAL
	waitmoncry
	removeobject 5
	addobject 6
	delay 48
	applymovement 11, OI_TangeloIsland_Movement_Object11_1
	waitmovement 0
	msgbox OI_TangeloIsland_Text_MistyHeyWhatDoYou
	closemessage
	call_if_eq VAR_TEMP_1, 9, OI_TangeloIsland_EventScript_Trigger_3
	call_if_eq VAR_TEMP_1, 10, OI_TangeloIsland_EventScript_Trigger_4
	applymovement LOCALID_CAMERA, OI_TangeloIsland_Movement_Camera_2
	waitmovement 0
	special RemoveCameraObject
	call_if_eq VAR_TEMP_1, 8, OI_TangeloIsland_EventScript_Trigger_5
	call_if_eq VAR_TEMP_1, 9, OI_TangeloIsland_EventScript_Trigger_6
	addobject 7
	applymovement LOCALID_PLAYER, OI_TangeloIsland_Movement_Player_1
	waitmovement 0
	delay 16
	applymovement LOCALID_PLAYER, OI_TangeloIsland_Movement_Player_2
	applymovement 11, OI_TangeloIsland_Movement_Object11_2
	waitmovement 0
	msgbox OI_TangeloIsland_Text_MistyTheyreHurtingThatLapras
	closemessage
	delay 16
	applymovement LOCALID_PLAYER, OI_TangeloIsland_Movement_Object11_1
	waitmovement 0
	msgbox OI_TangeloIsland_Text_HeyDidntYouHearWhat
	closemessage
	playse SE_PIN
	applymovement 7, OI_TangeloIsland_Movement_Object7_1
	applymovement 8, OI_TangeloIsland_Movement_Object8_2
	applymovement 9, OI_TangeloIsland_Movement_Object9_1
	applymovement 11, OI_TangeloIsland_Movement_Object11_3
	waitmovement 9
	delay 16
	applymovement 8, OI_TangeloIsland_Movement_Object8_3
	waitmovement 0
	msgbox OI_TangeloIsland_Text_WhoAskedYourOpinion
	applymovement LOCALID_PLAYER, OI_TangeloIsland_Movement_Player_2
	applymovement 9, OI_TangeloIsland_Movement_Object11_2
	waitmovement 0
	msgbox OI_TangeloIsland_Text_YeaThisIsNoneOf
	applymovement LOCALID_PLAYER, OI_TangeloIsland_Movement_Player_3
	applymovement 7, OI_TangeloIsland_Movement_Object7_2
	waitmovement 0
	msgbox OI_TangeloIsland_Text_WeDontNeedAnyLittle
	applymovement LOCALID_PLAYER, OI_TangeloIsland_Movement_Player_4
	applymovement 8, OI_TangeloIsland_Movement_Object8_3
	waitmovement 0
	msgbox OI_TangeloIsland_Text_WereGettingReadyToCompete
	applymovement LOCALID_PLAYER, OI_TangeloIsland_Movement_Object11_1
	waitmovement 0
	msgbox OI_TangeloIsland_Text_IDontMindWhatYoure
	applymovement 8, OI_TangeloIsland_Movement_Object8_3
	waitmovement 0
	msgbox OI_TangeloIsland_Text_PunkInThatCasePrepare, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_OI_BIRD_KEEPER_BYRON, OI_TangeloIsland_Text_Aargh
	applymovement LOCALID_PLAYER, OI_TangeloIsland_Movement_Player_3
	applymovement 7, OI_TangeloIsland_Movement_Object7_2
	waitmovement 0
	msgbox OI_TangeloIsland_Text_NowItsMyTurn, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_OI_BLACK_BELT_CAMERON, OI_TangeloIsland_Text_Aargh
	applymovement LOCALID_PLAYER, OI_TangeloIsland_Movement_Player_2
	applymovement 9, OI_TangeloIsland_Movement_Object11_2
	waitmovement 0
	msgbox OI_TangeloIsland_Text_DontForgetAboutMe, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_OI_TAMER_MORT, OI_TangeloIsland_Text_Aargh
	msgbox OI_TangeloIsland_Text_WereOutOfHere
	closemessage
	applymovement 7, OI_TangeloIsland_Movement_Object7_3
	applymovement 8, OI_TangeloIsland_Movement_Object8_4
	applymovement 9, OI_TangeloIsland_Movement_Object9_2
	waitmovement 0
	removeobject 7
	removeobject 8
	removeobject 9
	addobject 10
	delay 32
	msgbox OI_TangeloIsland_Text_NoWonderYouWonThose
	closemessage
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_TangeloIsland_Movement_Player_5
	applymovement 11, OI_TangeloIsland_Movement_Player_5
	applymovement 10, OI_TangeloIsland_Movement_Object10_1
	waitmovement 0
	applymovement 11, OI_TangeloIsland_Movement_Player_3
	waitmovement 0
	delay 16
	applymovement 10, OI_TangeloIsland_Movement_Object11_1
	waitmovement 0
	msgbox OI_TangeloIsland_Text_YourPokemonAreMuchHealthier
	closemessage
	playse SE_PIN
	applymovement 10, OI_TangeloIsland_Movement_Object10_2
	applymovement 11, OI_TangeloIsland_Movement_Object10_2
	applymovement LOCALID_PLAYER, OI_TangeloIsland_Movement_Object10_2
	waitmovement 0
	delay 64
	applymovement 10, OI_TangeloIsland_Movement_Object10_3
	waitmovement 0
	applymovement LOCALID_PLAYER, OI_TangeloIsland_Movement_Player_6
	applymovement 11, OI_TangeloIsland_Movement_Object11_4
	waitmovement 0
	delay 16
	applymovement 10, OI_TangeloIsland_Movement_Object8_3
	waitmovement 0
	msgbox OI_TangeloIsland_Text_ThisLaprasLooksReallyHurt
	closemessage
	delay 16
	playse SE_PIN
	applymovement 11, OI_TangeloIsland_Movement_Object10_2
	waitmovement 0
	delay 64
	msgbox OI_TangeloIsland_Text_MistyIWill
	closemessage
	applymovement 11, OI_TangeloIsland_Movement_Player_6
	waitmovement 0
	applymovement 10, OI_TangeloIsland_Movement_Player_4
	waitmovement 0
	delay 16
	removeobject 6
	delay 32
	msgbox OI_TangeloIsland_Text_OkayLetsHurryToThe
	closemessage
	applymovement 10, OI_TangeloIsland_Movement_Object10_4
	applymovement 11, OI_TangeloIsland_Movement_Object11_5
	applymovement LOCALID_PLAYER, OI_TangeloIsland_Movement_Player_7
	waitmovement 11
	removeobject 10
	removeobject 11
	clearflag FLAG_OI_GS_BALL
	setobjectxyperm 2, 21, 27
	setobjectxyperm 3, 19, 18
	setobjectxyperm 4, 19, 8
	setobjectmovementtype 2, MOVEMENT_TYPE_WANDER_AROUND
	setobjectmovementtype 3, MOVEMENT_TYPE_WANDER_AROUND
	setobjectmovementtype 4, MOVEMENT_TYPE_WANDER_AROUND
	setvar VAR_OI_STORYLINE, 15
	releaseall
	end

OI_TangeloIsland_EventScript_Trigger_1:: @ 0x8a5f21b
	applymovement LOCALID_CAMERA, OI_TangeloIsland_Movement_Camera_3
	waitmovement 0
	return

OI_TangeloIsland_EventScript_Trigger_2:: @ 0x8a5f227
	applymovement LOCALID_CAMERA, OI_TangeloIsland_Movement_Camera_4
	waitmovement 0
	return

OI_TangeloIsland_EventScript_Trigger_3:: @ 0x8a5f233
	applymovement LOCALID_CAMERA, OI_TangeloIsland_Movement_Camera_5
	waitmovement 0
	return

OI_TangeloIsland_EventScript_Trigger_4:: @ 0x8a5f23f
	applymovement LOCALID_CAMERA, OI_TangeloIsland_Movement_Camera_6
	waitmovement 0
	return

OI_TangeloIsland_EventScript_Trigger_5:: @ 0x8a5f24b
	applymovement LOCALID_PLAYER, OI_TangeloIsland_Movement_Player_14
	waitmovement 0
	return

OI_TangeloIsland_EventScript_Trigger_6:: @ 0x8a5f257
	applymovement LOCALID_PLAYER, OI_TangeloIsland_Movement_Player_15
	waitmovement 0
	return

OI_TangeloIsland_OnResume:: @ 0x8a5f49f
	goto_if_eq VAR_OI_STORYLINE, 17, OI_TangeloIsland_EventScript_OI_TangeloIsland_OnResume_1
	end

OI_TangeloIsland_EventScript_OI_TangeloIsland_OnResume_1:: @ 0x8a5f4ac
	savebgm MUS_RG_PEWTER
	end

OI_TangeloIsland_EventScript_Trigger2:: @ 0x8a67193
	applymovement LOCALID_PLAYER, OI_TangeloIsland_Movement_Player_8
	waitmovement 0
	msgbox OI_TangeloIsland_Text_HmmmmLaprasWhatsGoingOn
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	playbgm MUS_RG_ROCKET_HIDEOUT, TRUE
	addobject 13
	addobject 14
	addobject 15
	fadescreenswapbuffers FADE_FROM_BLACK
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_TangeloIsland_Movement_Player_9
	applymovement 12, OI_TangeloIsland_Movement_Player_9
	waitmovement 0
	msgbox OI_TangeloIsland_Text_JessiePrepareForTroubleJames
	applymovement 13, OI_TangeloIsland_Movement_Object13_1
	applymovement 15, OI_TangeloIsland_Movement_Object15_1
	msgbox OI_TangeloIsland_Text_JessieToDenounceTheEvils
	applymovement 13, OI_TangeloIsland_Movement_Object15_1
	applymovement 15, OI_TangeloIsland_Movement_Object13_1
	msgbox OI_TangeloIsland_Text_JessieTeamRocketBlastOff
	applymovement 13, OI_TangeloIsland_Movement_Player_8
	applymovement 15, OI_TangeloIsland_Movement_Player_8
	applymovement 14, OI_TangeloIsland_Movement_Object14_1
	waitmovement 0
	msgbox OI_TangeloIsland_Text_MeowthMeowthThatsRight
	msgbox OI_TangeloIsland_Text_OohNoNotYouAgain
	closemessage
	delay 16
	playse SE_PIN
	applymovement 12, OI_TangeloIsland_Movement_Object12_1
	waitmovement 0
	msgbox OI_TangeloIsland_Text_ThatLaprasWentThroughEnough
	msgbox OI_TangeloIsland_Text_JamesWellIfYouWont, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_OI_TEAM_ROCKET_TRIO, OI_TangeloIsland_Text_OohNo
	applymovement 13, OI_TangeloIsland_Movement_Object13_2
	applymovement 14, OI_TangeloIsland_Movement_Object13_2
	applymovement 15, OI_TangeloIsland_Movement_Object13_2
	waitmovement 0
	msgbox OI_TangeloIsland_Text_TeamRocketIsBlastingOff
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject 13
	removeobject 14
	removeobject 15
	fadedefaultbgm
	fadescreenswapbuffers FADE_FROM_BLACK
	playse SE_PIN
	applymovement 12, OI_TangeloIsland_Movement_Object12_2
	waitmovement 0
	applymovement LOCALID_PLAYER, OI_TangeloIsland_Movement_Player_8
	waitmovement 0
	playmoncry SPECIES_LAPRAS, CRY_MODE_NORMAL
	waitmoncry
	msgbox OI_TangeloIsland_Text_ItSeemsLikeLaprasTrusts, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, OI_TangeloIsland_EventScript_Trigger2_1
	msgbox OI_TangeloIsland_Text_IThinkItWillStill, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PLAYER, OI_TangeloIsland_Movement_Player_10
	waitmovement 0
	applymovement 12, OI_TangeloIsland_Movement_Object12_3
	setvar VAR_OI_STORYLINE, 17
	end

OI_TangeloIsland_EventScript_Trigger2_1:: @ 0x8a672d1
	getpartysize
	goto_if_eq VAR_RESULT, 6, OI_TangeloIsland_EventScript_Trigger2_2
	playfanfare MUS_RG_OBTAIN_KEY_ITEM
	message OI_TangeloIsland_Text_ReceivedLapras
	removeobject 12
	setflag FLAG_OI_LAPRAS_IN_THE_POOL
	givemon SPECIES_LAPRAS, 10
	setmonmove PARTY_SIZE+1, 1, MOVE_SURF
	waitmessage
	waitfanfare
	msgbox OI_TangeloIsland_Text_DoYouWantToGive, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, OI_TangeloIsland_EventScript_Trigger2_3
	setvar VAR_OI_STORYLINE, 18
	release
	end

OI_TangeloIsland_EventScript_Trigger2_2:: @ 0x8a67317
	msgbox OI_TangeloIsland_Text_YouHaveNoRoomFor, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PLAYER, OI_TangeloIsland_Movement_Player_10
	waitmovement 0
	setobjectmovementtype 12, MOVEMENT_TYPE_FACE_UP
	setvar VAR_OI_STORYLINE, 17
	end

OI_TangeloIsland_EventScript_Trigger2_3:: @ 0x8a67334
	getpartysize
	subvar VAR_RESULT, 1
	copyvar VAR_0x8004, VAR_RESULT
	call OI_TangeloIsland_EventScript_Trigger2_4
	return

OI_TangeloIsland_EventScript_Trigger2_4:: @ 0x8a67346
	fadescreenswapbuffers FADE_TO_BLACK
	special ChangePokemonNickname
	return

OI_TangeloIsland_Movement_Player_11:: @ 0x8945de9
	face_down
	step_end

OI_TangeloIsland_Movement_Player_12:: @ 0x8945dec
	walk_left
	step_end

OI_TangeloIsland_Movement_Object12_4:: @ 0x8945def
	face_up
	step_end

OI_TangeloIsland_Movement_Player_13:: @ 0x899c451
	walk_up
	step_end

OI_TangeloIsland_Movement_Player_16:: @ 0x899c454
	walk_down
	step_end

OI_TangeloIsland_Movement_Camera_1:: @ 0x8a670b8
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
	walk_up
	step_end

OI_TangeloIsland_Movement_Camera_3:: @ 0x8a670c6
	walk_up
	step_end

OI_TangeloIsland_Movement_Camera_4:: @ 0x8a670c9
	walk_up
	walk_up
	step_end

OI_TangeloIsland_Movement_Object8_1:: @ 0x8a670cd
	jump_in_place_up
	emote_double_exclamation_mark
	step_end

OI_TangeloIsland_Movement_Camera_5:: @ 0x8a670d1
	walk_down
	step_end

OI_TangeloIsland_Movement_Camera_6:: @ 0x8a670d4
	walk_down
	walk_down
	step_end

OI_TangeloIsland_Movement_Object11_1:: @ 0x8a670d8
	walk_in_place_up
	step_end

OI_TangeloIsland_Movement_Camera_2:: @ 0x8a670db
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
	walk_right
	step_end

OI_TangeloIsland_Movement_Player_14:: @ 0x8a670e9
	walk_down
	walk_down
	step_end

OI_TangeloIsland_Movement_Player_15:: @ 0x8a670ed
	walk_down
	step_end

OI_TangeloIsland_Movement_Player_6:: @ 0x8a670f0
	walk_up
	step_end

OI_TangeloIsland_Movement_Player_1:: @ 0x8a670f3
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	walk_up
	walk_up
	step_end

OI_TangeloIsland_Movement_Player_2:: @ 0x8a67102
	face_right
	step_end

OI_TangeloIsland_Movement_Player_3:: @ 0x8a67105
	face_left
	step_end

OI_TangeloIsland_Movement_Player_4:: @ 0x8a67108
	face_up
	step_end

OI_TangeloIsland_Movement_Object7_1:: @ 0x8a6710b
	face_down
	emote_exclamation_mark
	delay_16
	delay_16
	delay_16
	delay_16
	walk_down
	walk_down
	face_right
	step_end

OI_TangeloIsland_Movement_Object8_2:: @ 0x8a67116
	face_down
	emote_exclamation_mark
	delay_16
	delay_16
	delay_16
	delay_16
	walk_down
	step_end

OI_TangeloIsland_Movement_Object9_1:: @ 0x8a6711f
	face_down
	emote_exclamation_mark
	delay_16
	delay_16
	delay_16
	delay_16
	walk_down
	walk_down
	face_left
	step_end

OI_TangeloIsland_Movement_Object11_3:: @ 0x8a6712a
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	jump_down
	face_up
	step_end

OI_TangeloIsland_Movement_Object7_3:: @ 0x8a67133
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

OI_TangeloIsland_Movement_Object8_4:: @ 0x8a6713b
	walk_fast_left
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

OI_TangeloIsland_Movement_Object9_2:: @ 0x8a67145
	walk_fast_up
	walk_fast_left
	walk_fast_left
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

OI_TangeloIsland_Movement_Player_5:: @ 0x8a67151
	face_down
	emote_exclamation_mark
	step_end

OI_TangeloIsland_Movement_Object10_1:: @ 0x8a67155
	walk_up
	walk_up
	walk_up
	walk_right
	walk_up
	walk_up
	step_end

OI_TangeloIsland_Movement_Object10_2:: @ 0x8a6715d
	face_up
	emote_exclamation_mark
	step_end

OI_TangeloIsland_Movement_Object10_3:: @ 0x8a67161
	walk_left
	walk_up
	walk_up
	walk_right
	walk_up
	step_end

OI_TangeloIsland_Movement_Object11_4:: @ 0x8a67168
	walk_up
	walk_up
	step_end

OI_TangeloIsland_Movement_Object10_4:: @ 0x8a6716f
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_TangeloIsland_Movement_Object11_5:: @ 0x8a67179
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_TangeloIsland_Movement_Player_7:: @ 0x8a67184
	delay_16
	delay_16
	delay_16
	delay_16
	face_down
	step_end

OI_TangeloIsland_Movement_Object8_3:: @ 0x8a6718b
	walk_in_place_down
	step_end

OI_TangeloIsland_Movement_Object7_2:: @ 0x8a6718e
	walk_in_place_right
	step_end

OI_TangeloIsland_Movement_Object11_2:: @ 0x8a67191
	walk_in_place_left
	step_end

OI_TangeloIsland_Movement_Player_8:: @ 0x8a677e4
	face_down
	step_end

OI_TangeloIsland_Movement_Player_9:: @ 0x8a677e7
	face_up
	emote_exclamation_mark
	delay_16
	delay_16
	delay_16
	step_end

OI_TangeloIsland_Movement_Object13_1:: @ 0x8a677ee
	face_left
	step_end

OI_TangeloIsland_Movement_Object15_1:: @ 0x8a677f1
	face_right
	step_end

OI_TangeloIsland_Movement_Object14_1:: @ 0x8a677f4
	jump_in_place_down
	step_end

OI_TangeloIsland_Movement_Object12_1:: @ 0x8a677f7
	emote_exclamation_mark
	delay_16
	delay_16
	walk_right
	walk_down
	face_up
	delay_16
	step_end

OI_TangeloIsland_Movement_Object13_2:: @ 0x8a67800
	delay_16
	emote_x
	step_end

OI_TangeloIsland_Movement_Object12_2:: @ 0x8a67804
	emote_heart
	walk_left
	walk_up
	walk_up
	step_end

OI_TangeloIsland_Movement_Player_10:: @ 0x8a6780a
	walk_left
	step_end

OI_TangeloIsland_Movement_Object12_3:: @ 0x8a6780d
	face_up
	step_end

OI_TangeloIsland_Text_TangeloIslandPearlInThe:: @ 0x889b940
	.string "TANGELO ISLAND \n"
	.string "Pearl In The West$"

OI_TangeloIsland_Text_TrainerTipsAllPokemonThat:: @ 0x889b96d
	.string "TRAINER TIPS\p"
	.string "All POKéMON that appear in battle,\n"
	.string "however briefly, earn EXP Points.$"

OI_TangeloIsland_Text_PokemonPark:: @ 0x889b9ca
	.string "ワ POKéMON PARK$"

OI_TangeloIsland_Text_ImACitizenFromCeladon:: @ 0x889ba06
	.string "I’m a citizen from CELADON CITY.\p"
	.string "The climate here is so much warmer\n"
	.string "than the KANTO region.$"

OI_TangeloIsland_Text_TheseStairsAreSuchA:: @ 0x889ba63
	.string "These stairs are such a nice place\n"
	.string "to rest.$"

OI_TangeloIsland_Text_TangeloIslandIsAnUrbanized:: @ 0x889ba9a
	.string "TANGELO ISLAND is an urbanized\n"
	.string "city compared to MIKAN ISLAND\l"
	.string "north of here.$"

OI_TangeloIsland_Text_TangeloIslandCanBeBoring:: @ 0x889bb06
	.string "TANGELO ISLAND can be boring\n"
	.string "sometimes.\p"
	.string "So many old people come here in\n"
	.string "their holidays.$"

OI_TangeloIsland_Text_TheElderlyOnThisIsland:: @ 0x889bb60
	.string "The elderly on this island are\n"
	.string "often nice people.$"

OI_TangeloIsland_Text_ThePokemonCenterHereLooks:: @ 0x889bbb2
	.string "The POKéMON CENTER here looks\n"
	.string "different than the other ones\l"
	.string "around the archipelago.\p"
	.string "On the inside it looks the same\n"
	.string "though.$"

OI_TangeloIsland_Text_MyLegsCanFinallyRest:: @ 0x889bc30
	.string "My legs can finally rest after a\n"
	.string "long walk in the POKéMON PARK.$"

OI_TangeloIsland_Text_WouldYouLikeToTake:: @ 0x8945d29
	.string "Would you like to take LAPRAS with\n"
	.string "you?$"

OI_TangeloIsland_Text_IThinkItWillStill2:: @ 0x8945d53
	.string "I think it will still be here if I\n"
	.string "want it later.$"

OI_TangeloIsland_Text_ReceivedLapras2:: @ 0x8945d87
	.string "{PLAYER} received LAPRAS.$"

OI_TangeloIsland_Text_DoYouWantToGive2:: @ 0x8945d9d
	.string "Do you want to give a nickname to\n"
	.string "this LAPRAS?$"

OI_TangeloIsland_Text_YouHaveNoRoomFor2:: @ 0x8945dce
	.string "You have no room for it!$"

OI_TangeloIsland_Text_HmmmMaybeIShouldLet:: @ 0x899c406
	.string "Hmmm....\p"
	.string "Maybe I should let MISTY and\n"
	.string "TRACEY know I took LAPRAS with me.$"

OI_TangeloIsland_Text_WhatsGoingOnOverThere:: @ 0x8a5f263
	.string "What’s going on over there?$"

OI_TangeloIsland_Text_MistyHeyWhatDoYou:: @ 0x8a5f281
	.string "{COLOR RED}MISTY: Hey! What do you think\n"
	.string "you’re doing to that LAPRAS?!$"

OI_TangeloIsland_Text_MistyTheyreHurtingThatLapras:: @ 0x8a5f2c2
	.string "{COLOR RED}MISTY: They’re hurting that\n"
	.string "LAPRAS, {PLAYER}!\p"
	.string "You have to do something!$"

OI_TangeloIsland_Text_HeyDidntYouHearWhat:: @ 0x8a5f309
	.string "{COLOR BLUE}{PLAYER}: Hey! Didn’t you hear what\n"
	.string "she said!?\p"
	.string "You’re hurting that LAPRAS!$"

OI_TangeloIsland_Text_WhoAskedYourOpinion:: @ 0x8a5f353
	.string "{COLOR BLUE}Who asked your opinion?$"

OI_TangeloIsland_Text_YeaThisIsNoneOf:: @ 0x8a5f370
	.string "{COLOR BLUE}Yea, this is none of your business!$"

OI_TangeloIsland_Text_WeDontNeedAnyLittle:: @ 0x8a5f399
	.string "{COLOR BLUE}We don’t need any little brats\n"
	.string "like you telling us how to handle\l"
	.string "our POKéMON!$"

OI_TangeloIsland_Text_WereGettingReadyToCompete:: @ 0x8a5f3ec
	.string "{COLOR BLUE}We’re getting ready to compete in\n"
	.string "the ORANGE LEAGUE!$"

OI_TangeloIsland_Text_WereOutOfHere:: @ 0x8a5f426
	.string "{COLOR BLUE}We’re out of here!$"

OI_TangeloIsland_Text_NoWonderYouWonThose:: @ 0x8a5f43e
	.string "{COLOR BLUE}???: No wonder you won those\n"
	.string "battles.$"

OI_TangeloIsland_Text_YourPokemonAreMuchHealthier:: @ 0x8a5f469
	.string "{COLOR BLUE}???: Your POKéMON are much\n"
	.string "healthier than theirs.$"

OI_TangeloIsland_Text_ThisLaprasLooksReallyHurt:: @ 0x8a66f3b
	.string "{COLOR BLUE}???: This LAPRAS looks really hurt.\p"
	.string "We have to get it to NURSE JOY!\p"
	.string "Can one of you two help me?$"

OI_TangeloIsland_Text_MistyIWill:: @ 0x8a66fa0
	.string "{COLOR RED}MISTY: I will!$"

OI_TangeloIsland_Text_OkayLetsHurryToThe:: @ 0x8a66fb4
	.string "{COLOR BLUE}???: Okay, let’s hurry to the\n"
	.string "POKéMON CENTER east of here!$"

OI_TangeloIsland_Text_IDontMindWhatYoure:: @ 0x8a66ff4
	.string "{COLOR BLUE}{PLAYER}: I don’t mind what you’re\n"
	.string "competing in, but that is not the\l"
	.string "way to treat a POKéMON!$"

OI_TangeloIsland_Text_PunkInThatCasePrepare:: @ 0x8a67050
	.string "{COLOR BLUE}PUNK: In that case, prepare to\n"
	.string "battle!$"

OI_TangeloIsland_Text_NowItsMyTurn:: @ 0x8a6707c
	.string "{COLOR BLUE}Now it’s my turn!$"

OI_TangeloIsland_Text_DontForgetAboutMe:: @ 0x8a67093
	.string "{COLOR BLUE}Don’t forget about me!$"

OI_TangeloIsland_Text_Aargh:: @ 0x8a670af
	.string "Aargh!$"

OI_TangeloIsland_Text_HmmmmLaprasWhatsGoingOn:: @ 0x8a6734e
	.string "{COLOR BLUE}Hmmmm....\n"
	.string "LAPRAS....\p"
	.string "What’s going on in your mind?\p"
	.string "How can I reach you?\p"
	.string "...\n"
	.string "...$"

OI_TangeloIsland_Text_JessiePrepareForTroubleJames:: @ 0x8a673a3
	.string "{COLOR RED}JESSIE: Prepare for trouble!\n"
	.string "{COLOR BLUE}JAMES: Make it double!\p"
	.string "{COLOR RED}JESSIE: To protect all world from\n"
	.string "devastation!\p"
	.string "{COLOR BLUE}JAMES: To unite all people within\n"
	.string "our nation!$"

OI_TangeloIsland_Text_JessieToDenounceTheEvils:: @ 0x8a67442
	.string "{COLOR RED}JESSIE: To denounce the evils of\n"
	.string "truth and love!\p"
	.string "{COLOR BLUE}JAMES: To extend our reach to the\n"
	.string "stars above!\p"
	.string "{COLOR RED}JESSIE: JESSIE!\n"
	.string "{COLOR BLUE}JAMES: JAMES!$"

OI_TangeloIsland_Text_JessieTeamRocketBlastOff:: @ 0x8a674ce
	.string "{COLOR RED}JESSIE: TEAM ROCKET, blast off at\n"
	.string "the speed of light!\p"
	.string "{COLOR BLUE}JAMES: Surrender now, or prepare\n"
	.string "to fight!$"

OI_TangeloIsland_Text_MeowthMeowthThatsRight:: @ 0x8a67537
	.string "{COLOR BLUE}MEOWTH: MEOWTH!\n"
	.string "That’s right!$"

OI_TangeloIsland_Text_OohNoNotYouAgain:: @ 0x8a6755a
	.string "{COLOR BLUE}{PLAYER}: Ooh no, not you again!\p"
	.string "Do you even follow us to the\n"
	.string "ORANGE ISLANDS?\p"
	.string "MEOWTH: Don’t worry, we’re just\n"
	.string "here to capture that LAPRAS.\p"
	.string "We think our boss would be very\n"
	.string "pleased with it.$"

OI_TangeloIsland_Text_ThatLaprasWentThroughEnough:: @ 0x8a67615
	.string "{COLOR BLUE}{PLAYER}: That LAPRAS went through\n"
	.string "enough already!$"

OI_TangeloIsland_Text_TeamRocketIsBlastingOff:: @ 0x8a67647
	.string "{COLOR BLUE}TEAM ROCKET is blasting off again!$"

OI_TangeloIsland_Text_ItSeemsLikeLaprasTrusts:: @ 0x8a6766f
	.string "It seems like LAPRAS trusts you\n"
	.string "now and apparently it wants to\l"
	.string "join your party.\p"
	.string "Would you like to take LAPRAS with\n"
	.string "you?$"

OI_TangeloIsland_Text_IThinkItWillStill:: @ 0x8a676e9
	.string "I think it will still be here if I\n"
	.string "want it later.$"

OI_TangeloIsland_Text_ReceivedLapras:: @ 0x8a6771d
	.string "{PLAYER} received LAPRAS.$"

OI_TangeloIsland_Text_DoYouWantToGive:: @ 0x8a67733
	.string "Do you want to give a nickname to\n"
	.string "this LAPRAS?$"

OI_TangeloIsland_Text_YouHaveNoRoomFor:: @ 0x8a67764
	.string "You have no room for it!$"

OI_TangeloIsland_Text_JamesWellIfYouWont:: @ 0x8a6777f
	.string "{COLOR BLUE}JAMES: Well, if you won’t let us\n"
	.string "capture it...\p"
	.string "{COLOR RED}JESSIE: We have to get it by\n"
	.string "force!$"

OI_TangeloIsland_Text_OohNo:: @ 0x8a677da
	.string "Ooh no!$"
