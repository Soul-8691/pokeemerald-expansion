OI_RocketWarehouse_MapScripts::
	.byte 0

OI_RocketWarehouse_EventScript_CaptainAidan:: @ 0x8a21cdd
	msgbox OI_RocketWarehouse_Text_CaptainAidanHiThisPlace, MSGBOX_NPC
	end

OI_RocketWarehouse_EventScript_TeamRocketGrunt23:: @ 0x8a21d8e
	trainerbattle_single TRAINER_OI_TEAM_ROCKET_GRUNT_23, OI_RocketWarehouse_Text_HaveYouSeenOurHi, OI_RocketWarehouse_Text_DidTheyLeadYouHere
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RocketWarehouse_EventScript_TeamRocketGrunt23_1
	msgbox OI_RocketWarehouse_Text_IPlacedThoseFloorPanels, MSGBOX_AUTOCLOSE
	end

OI_RocketWarehouse_EventScript_TeamRocketGrunt23_1:: @ 0x8a21db6
	trainerbattle_rematch TRAINER_OI_TEAM_ROCKET_GRUNT_23, OI_RocketWarehouse_Text_HaveYouSeenOurHi, OI_RocketWarehouse_Text_DidTheyLeadYouHere
	msgbox OI_RocketWarehouse_Text_IPlacedThoseFloorPanels, MSGBOX_AUTOCLOSE
	end

OI_RocketWarehouse_EventScript_TeamRocketGrunt24:: @ 0x8a21e70
	trainerbattle_single TRAINER_OI_TEAM_ROCKET_GRUNT_24, OI_RocketWarehouse_Text_DontIKnowYouFrom, OI_RocketWarehouse_Text_NowIRemember
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RocketWarehouse_EventScript_TeamRocketGrunt24_1
	msgbox OI_RocketWarehouse_Text_YoureTheSameTrainerThat, MSGBOX_AUTOCLOSE
	end

OI_RocketWarehouse_EventScript_TeamRocketGrunt24_1:: @ 0x8a21e98
	trainerbattle_rematch TRAINER_OI_TEAM_ROCKET_GRUNT_24, OI_RocketWarehouse_Text_DontIKnowYouFrom, OI_RocketWarehouse_Text_NowIRemember
	msgbox OI_RocketWarehouse_Text_YoureTheSameTrainerThat, MSGBOX_AUTOCLOSE
	end

OI_RocketWarehouse_EventScript_TeamRocketGrunt13:: @ 0x8a21f41
	trainerbattle_single TRAINER_OI_TEAM_ROCKET_GRUNT_13, OI_RocketWarehouse_Text_HaltIntruder, OI_RocketWarehouse_Text_IDidntStandAChance
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RocketWarehouse_EventScript_TeamRocketGrunt13_1
	msgbox OI_RocketWarehouse_Text_IAlwaysHaveTheSame, MSGBOX_AUTOCLOSE
	end

OI_RocketWarehouse_EventScript_TeamRocketGrunt13_1:: @ 0x8a21f69
	trainerbattle_rematch TRAINER_OI_TEAM_ROCKET_GRUNT_13, OI_RocketWarehouse_Text_HaltIntruder, OI_RocketWarehouse_Text_IDidntStandAChance
	msgbox OI_RocketWarehouse_Text_IAlwaysHaveTheSame, MSGBOX_AUTOCLOSE
	end

OI_RocketWarehouse_EventScript_TeamRocketGrunt12:: @ 0x8a2200e
	trainerbattle_single TRAINER_OI_TEAM_ROCKET_GRUNT_12, OI_RocketWarehouse_Text_StopItRightThere, OI_RocketWarehouse_Text_AlrightDontMindMe
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RocketWarehouse_EventScript_TeamRocketGrunt12_1
	msgbox OI_RocketWarehouse_Text_TeamWartortleIWasntInstructed, MSGBOX_AUTOCLOSE
	end

OI_RocketWarehouse_EventScript_TeamRocketGrunt12_1:: @ 0x8a22036
	trainerbattle_rematch TRAINER_OI_TEAM_ROCKET_GRUNT_12, OI_RocketWarehouse_Text_StopItRightThere, OI_RocketWarehouse_Text_AlrightDontMindMe
	msgbox OI_RocketWarehouse_Text_TeamWartortleIWasntInstructed, MSGBOX_AUTOCLOSE
	end

OI_RocketWarehouse_EventScript_ItemTm41:: @ 0x8a22064
	finditem ITEM_TM41
	end

OI_RocketWarehouse_EventScript_ItemTm49:: @ 0x8a2237a
	finditem ITEM_TM49
	end

OI_RocketWarehouse_EventScript_ScientistTravis:: @ 0x8a22387
	trainerbattle_single TRAINER_OI_SCIENTIST_TRAVIS, OI_RocketWarehouse_Text_ItsOffLimitsHereGo, OI_RocketWarehouse_Text_YoureGood
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RocketWarehouse_EventScript_ScientistTravis_1
	msgbox OI_RocketWarehouse_Text_PleaseDontScrewUpOur, MSGBOX_AUTOCLOSE
	end

OI_RocketWarehouse_EventScript_ScientistTravis_1:: @ 0x8a223af
	trainerbattle_rematch TRAINER_OI_SCIENTIST_TRAVIS, OI_RocketWarehouse_Text_ItsOffLimitsHereGo, OI_RocketWarehouse_Text_YoureGood
	msgbox OI_RocketWarehouse_Text_PleaseDontScrewUpOur, MSGBOX_AUTOCLOSE
	end

OI_RocketWarehouse_EventScript_ScientistBraydon:: @ 0x8a2243b
	trainerbattle_single TRAINER_OI_SCIENTIST_BRAYDON, OI_RocketWarehouse_Text_WhatDoYouThinkWere, OI_RocketWarehouse_Text_NotTooMuch
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RocketWarehouse_EventScript_ScientistBraydon_1
	msgbox OI_RocketWarehouse_Text_DoYouLikeTheFloor, MSGBOX_AUTOCLOSE
	end

OI_RocketWarehouse_EventScript_ScientistBraydon_1:: @ 0x8a22463
	trainerbattle_rematch TRAINER_OI_SCIENTIST_BRAYDON, OI_RocketWarehouse_Text_WhatDoYouThinkWere, OI_RocketWarehouse_Text_NotTooMuch
	msgbox OI_RocketWarehouse_Text_DoYouLikeTheFloor, MSGBOX_AUTOCLOSE
	end

OI_RocketWarehouse_EventScript_Trigger:: @ 0x8a2250e
	lockall
	delay 16
	msgbox OI_RocketWarehouse_Text_YouFeelYoureBeingWatched, MSGBOX_AUTOCLOSE
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 1, OI_RocketWarehouse_EventScript_Trigger_1
	call_if_eq VAR_TEMP_0, 3, OI_RocketWarehouse_EventScript_Trigger_2
	call_if_eq VAR_TEMP_0, 2, OI_RocketWarehouse_EventScript_Trigger_3
	delay 16
	fadescreenswapbuffers FADE_TO_BLACK
	addobject 8
	addobject 9
	addobject 10
	fadescreenswapbuffers FADE_FROM_BLACK
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_RocketWarehouse_Movement_Player_1
	waitmovement 0
	delay 64
	msgbox OI_RocketWarehouse_Text_JessiePrepareForTroubleJames
	applymovement 8, OI_RocketWarehouse_Movement_Object8_1
	applymovement 10, OI_RocketWarehouse_Movement_Object10_1
	msgbox OI_RocketWarehouse_Text_JessieToDenounceTheEvils
	applymovement 8, OI_RocketWarehouse_Movement_Object10_1
	applymovement 10, OI_RocketWarehouse_Movement_Object8_1
	msgbox OI_RocketWarehouse_Text_JessieTeamRocketBlastOff
	applymovement 8, OI_RocketWarehouse_Movement_Object8_2
	applymovement 10, OI_RocketWarehouse_Movement_Object8_2
	applymovement 9, OI_RocketWarehouse_Movement_Object9_1
	waitmovement 0
	msgbox OI_RocketWarehouse_Text_MeowthMeowthThatsRight
	msgbox OI_RocketWarehouse_Text_JessieTeamWartortleJamesYou, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_OI_TEAM_ROCKET_TRIO_7, OI_RocketWarehouse_Text_TeamRocketOohNoNot
	delay 16
	msgbox OI_RocketWarehouse_Text_TeamRocketTeamRocketIs, MSGBOX_AUTOCLOSE
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject 8
	removeobject 9
	removeobject 10
	fadescreenswapbuffers FADE_FROM_BLACK
	setvar VAR_OI_ASCORBIA_ISLAND, 1
	releaseall
	end

OI_RocketWarehouse_EventScript_Trigger_1:: @ 0x8a225e6
	applymovement LOCALID_PLAYER, OI_RocketWarehouse_Movement_Player_9
	waitmovement 0
	return

OI_RocketWarehouse_EventScript_Trigger_2:: @ 0x8a225f2
	applymovement LOCALID_PLAYER, OI_RocketWarehouse_Movement_Player_10
	waitmovement 0
	return

OI_RocketWarehouse_EventScript_Trigger_3:: @ 0x8a225fe
	applymovement LOCALID_PLAYER, OI_RocketWarehouse_Movement_Player_11
	waitmovement 0
	return

OI_RocketWarehouse_EventScript_Trigger2:: @ 0x8a22960
	lockall
	cleartrainerflag TRAINER_OI_BUTCH_2
	cleartrainerflag TRAINER_OI_CASSIDY_2
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_RocketWarehouse_Movement_Player_2
	waitmovement 0
	delay 64
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_1, 2, OI_RocketWarehouse_EventScript_Trigger2_1
	call_if_eq VAR_TEMP_1, 4, OI_RocketWarehouse_EventScript_Trigger2_2
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_RocketWarehouse_Movement_Camera_1
	waitmovement 0
	delay 16
	applymovement 12, OI_RocketWarehouse_Movement_Object12_1
	waitmovement 0
	msgbox OI_RocketWarehouse_Text_ButchLookAtTheseStrong, MSGBOX_AUTOCLOSE
	applymovement 11, OI_RocketWarehouse_Movement_Object12_1
	waitmovement 0
	msgbox OI_RocketWarehouse_Text_CassidyIThinkTheBoss, MSGBOX_AUTOCLOSE
	applymovement 11, OI_RocketWarehouse_Movement_Object11_1
	applymovement 12, OI_RocketWarehouse_Movement_Object12_2
	waitmovement 0
	msgbox OI_RocketWarehouse_Text_ButchAfterOurFailureOn, MSGBOX_AUTOCLOSE
	applymovement 11, OI_RocketWarehouse_Movement_Object11_2
	waitmovement 0
	msgbox OI_RocketWarehouse_Text_CassidyIndeedButchAndNo, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 11, OI_RocketWarehouse_Movement_Object11_3
	applymovement 12, OI_RocketWarehouse_Movement_Object11_3
	waitmovement 0
	delay 64
	msgbox OI_RocketWarehouse_Text_ButchOohNoNotYou, MSGBOX_AUTOCLOSE
	applymovement 11, OI_RocketWarehouse_Movement_Object11_4
	applymovement 12, OI_RocketWarehouse_Movement_Object11_4
	applymovement LOCALID_PLAYER, OI_RocketWarehouse_Movement_Player_3
	waitmovement 0
	delay 8
	applymovement 11, OI_RocketWarehouse_Movement_Object11_5
	waitmovement 0
	special RemoveCameraObject
	msgbox OI_RocketWarehouse_Text_CassidyYoureNotGoingTo, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_OI_CASSIDY_2, OI_RocketWarehouse_Text_ImCountingOnYouButch
	delay 16
	applymovement 12, OI_RocketWarehouse_Movement_Object11_5
	waitmovement 0
	msgbox OI_RocketWarehouse_Text_ButchDontThinkItsOver, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_OI_BUTCH_2, OI_RocketWarehouse_Text_NoNoNo
	delay 16
	applymovement 11, OI_RocketWarehouse_Movement_Object11_5
	waitmovement 0
	msgbox OI_RocketWarehouse_Text_CassidyYoureReallyStartingTo, MSGBOX_AUTOCLOSE
	applymovement 12, OI_RocketWarehouse_Movement_Object11_5
	waitmovement 0
	msgbox OI_RocketWarehouse_Text_ButchWeWillHaveTo, MSGBOX_AUTOCLOSE
	applymovement 11, OI_RocketWarehouse_Movement_Object11_5
	applymovement 12, OI_RocketWarehouse_Movement_Object11_5
	waitmovement 0
	msgbox OI_RocketWarehouse_Text_CassidyButWeWillReturn, MSGBOX_AUTOCLOSE
	fadescreenswapbuffers FADE_TO_BLACK
	setflag FLAG_OI_ASCORBIA_FOREST_TEAM_ROCKET
	removeobject 11
	removeobject 12
	fadescreenswapbuffers FADE_FROM_BLACK
	delay 8
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_RocketWarehouse_Movement_Camera_2
	waitmovement 0
	special RemoveCameraObject
	delay 32
	applymovement LOCALID_PLAYER, OI_RocketWarehouse_Movement_Player_4
	waitmovement 0
	delay 8
	msgbox OI_RocketWarehouse_Text_TeamWartortleIsStillStuck, MSGBOX_AUTOCLOSE
	delay 32
	msgbox OI_RocketWarehouse_Text_Blank, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_RocketWarehouse_Movement_Object11_3
	waitmovement 0
	delay 64
	setobjectxyperm 1, 15, 3
	addobject 1
	applymovement LOCALID_PLAYER, OI_RocketWarehouse_Movement_Player_5
	applymovement 1, OI_RocketWarehouse_Movement_Object1_1
	waitmovement 0
	delay 8
	applymovement 1, OI_RocketWarehouse_Movement_Object11_2
	waitmovement 0
	msgbox OI_RocketWarehouse_Text_CaptainAidanISawThose, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 1, OI_RocketWarehouse_Movement_Player_2
	waitmovement 0
	delay 64
	msgbox OI_RocketWarehouse_Text_CaptainAidanSoTeamWartortle, MSGBOX_AUTOCLOSE
	delay 8
	applymovement LOCALID_PLAYER, OI_RocketWarehouse_Movement_Player_6
	applymovement 1, OI_RocketWarehouse_Movement_Object1_2
	waitmovement 0
	delay 64
	applymovement 1, OI_RocketWarehouse_Movement_Object1_3
	waitmovement 0
	delay 32
	addobject 16
	playse SE_EXIT
	applymovement 16, OI_RocketWarehouse_Movement_Object11_5
	waitmovement 0
	waitse
	applymovement 16, OI_RocketWarehouse_Movement_Object16_1
	waitmovement 0
	delay 16
	addobject 17
	playse SE_EXIT
	applymovement 17, OI_RocketWarehouse_Movement_Object11_5
	waitmovement 0
	waitse
	applymovement 17, OI_RocketWarehouse_Movement_Object17_1
	waitmovement 0
	delay 16
	addobject 18
	playse SE_EXIT
	applymovement 18, OI_RocketWarehouse_Movement_Object11_5
	waitmovement 0
	waitse
	applymovement 18, OI_RocketWarehouse_Movement_Object18_1
	waitmovement 0
	delay 16
	addobject 19
	playse SE_EXIT
	applymovement 19, OI_RocketWarehouse_Movement_Object11_5
	waitmovement 0
	waitse
	applymovement 19, OI_RocketWarehouse_Movement_Object19_1
	waitmovement 0
	delay 16
	addobject 20
	playse SE_EXIT
	applymovement 20, OI_RocketWarehouse_Movement_Object11_5
	waitmovement 0
	waitse
	applymovement 20, OI_RocketWarehouse_Movement_Object20_1
	waitmovement 0
	delay 16
	applymovement 1, OI_RocketWarehouse_Movement_Object1_4
	applymovement LOCALID_PLAYER, OI_RocketWarehouse_Movement_Player_7
	waitmovement 0
	playse SE_PIN
	applymovement 16, OI_RocketWarehouse_Movement_Object16_2
	applymovement 17, OI_RocketWarehouse_Movement_Object16_2
	applymovement 18, OI_RocketWarehouse_Movement_Object16_2
	applymovement 19, OI_RocketWarehouse_Movement_Object16_2
	applymovement 20, OI_RocketWarehouse_Movement_Object16_2
	waitmovement 0
	delay 64
	applymovement LOCALID_PLAYER, OI_RocketWarehouse_Movement_Player_8
	applymovement 1, OI_RocketWarehouse_Movement_Object1_5
	waitmovement 0
	msgbox OI_RocketWarehouse_Text_CaptainAidanImGladTo, MSGBOX_AUTOCLOSE
	applymovement 1, OI_RocketWarehouse_Movement_Object1_6
	waitmovement 0
	applymovement 1, OI_RocketWarehouse_Movement_Object1_7
	applymovement 16, OI_RocketWarehouse_Movement_Object1_7
	applymovement 17, OI_RocketWarehouse_Movement_Object1_7
	applymovement 18, OI_RocketWarehouse_Movement_Object1_7
	applymovement 19, OI_RocketWarehouse_Movement_Object1_7
	applymovement 20, OI_RocketWarehouse_Movement_Object1_7
	waitmovement 0
	removeobject 1
	removeobject 6
	removeobject 7
	removeobject 16
	removeobject 17
	removeobject 18
	removeobject 19
	removeobject 20
	clearflag FLAG_OI_ASCORBIA_ISLAND_WARTORTLE
	setvar VAR_OI_ASCORBIA_ISLAND, 2
	releaseall
	end

OI_RocketWarehouse_EventScript_Trigger2_1:: @ 0x8a22cae
	applymovement LOCALID_PLAYER, OI_RocketWarehouse_Movement_Player_12
	waitmovement 0
	return

OI_RocketWarehouse_EventScript_Trigger2_2:: @ 0x8a22cba
	applymovement LOCALID_PLAYER, OI_RocketWarehouse_Movement_Player_13
	waitmovement 0
	return

OI_RocketWarehouse_Movement_Player_1:: @ 0x8a22947
	emote_exclamation_mark
	step_end

OI_RocketWarehouse_Movement_Object8_1:: @ 0x8a2294a
	face_left
	step_end

OI_RocketWarehouse_Movement_Object10_1:: @ 0x8a2294d
	face_right
	step_end

OI_RocketWarehouse_Movement_Object9_1:: @ 0x8a22950
	jump_in_place_down
	step_end

OI_RocketWarehouse_Movement_Object8_2:: @ 0x8a22953
	face_down
	step_end

OI_RocketWarehouse_Movement_Player_9:: @ 0x8a22956
	walk_right
	walk_up
	step_end

OI_RocketWarehouse_Movement_Player_10:: @ 0x8a2295a
	walk_left
	walk_up
	step_end

OI_RocketWarehouse_Movement_Player_11:: @ 0x8a2295e
	walk_up
	step_end

OI_RocketWarehouse_Movement_Player_2:: @ 0x8a231b9
	emote_exclamation_mark
	step_end

OI_RocketWarehouse_Movement_Object12_1:: @ 0x8a231bc
	walk_in_place_right
	step_end

OI_RocketWarehouse_Movement_Object11_1:: @ 0x8a231bf
	face_down
	step_end

OI_RocketWarehouse_Movement_Object12_2:: @ 0x8a231c2
	face_up
	walk_in_place_up
	step_end

OI_RocketWarehouse_Movement_Object11_2:: @ 0x8a231c6
	walk_in_place_down
	step_end

OI_RocketWarehouse_Movement_Object11_3:: @ 0x8a231c9
	emote_exclamation_mark
	face_left
	step_end

OI_RocketWarehouse_Movement_Object11_4:: @ 0x8a231cd
	walk_left
	step_end

OI_RocketWarehouse_Movement_Player_3:: @ 0x8a231d0
	walk_right
	walk_right
	walk_right
	walk_down
	face_right
	step_end

OI_RocketWarehouse_Movement_Object11_5:: @ 0x8a231d7
	walk_in_place_left
	step_end

OI_RocketWarehouse_Movement_Player_4:: @ 0x8a231da
	walk_right
	walk_right
	walk_right
	step_end

OI_RocketWarehouse_Movement_Player_5:: @ 0x8a231df
	walk_left
	walk_left
	delay_16
	delay_16
	delay_16
	delay_16
	face_up
	step_end

OI_RocketWarehouse_Movement_Object1_1:: @ 0x8a231e8
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	face_down
	step_end

OI_RocketWarehouse_Movement_Player_6:: @ 0x8a231f1
	walk_down
	face_right
	step_end

OI_RocketWarehouse_Movement_Object1_2:: @ 0x8a231f5
	walk_right
	walk_right
	walk_down
	face_right
	step_end

OI_RocketWarehouse_Movement_Object1_3:: @ 0x8a231fb
	walk_left
	walk_left
	face_right
	step_end

OI_RocketWarehouse_Movement_Object16_1:: @ 0x8a23200
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	face_down
	step_end

OI_RocketWarehouse_Movement_Object17_1:: @ 0x8a23209
	walk_up
	walk_up
	walk_left
	walk_left
	face_down
	step_end

OI_RocketWarehouse_Movement_Object18_1:: @ 0x8a23210
	walk_up
	walk_up
	face_down
	step_end

OI_RocketWarehouse_Movement_Object19_1:: @ 0x8a23215
	walk_up
	walk_left
	walk_left
	walk_left
	face_down
	step_end

OI_RocketWarehouse_Movement_Object20_1:: @ 0x8a2321c
	walk_up
	walk_left
	face_down
	step_end

OI_RocketWarehouse_Movement_Object1_4:: @ 0x8a23221
	face_up
	step_end

OI_RocketWarehouse_Movement_Player_7:: @ 0x8a23224
	walk_left
	walk_up
	step_end

OI_RocketWarehouse_Movement_Object16_2:: @ 0x8a23228
	emote_heart
	step_end

OI_RocketWarehouse_Movement_Player_8:: @ 0x8a2322b
	face_right
	step_end

OI_RocketWarehouse_Movement_Object1_5:: @ 0x8a2322e
	face_left
	walk_in_place_left
	step_end

OI_RocketWarehouse_Movement_Object1_6:: @ 0x8a23232
	walk_up
	face_left
	step_end

OI_RocketWarehouse_Movement_Object1_7:: @ 0x8a23236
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
	step_end

OI_RocketWarehouse_Movement_Player_12:: @ 0x8a23243
	walk_down
	face_right
	step_end

OI_RocketWarehouse_Movement_Player_13:: @ 0x8a23247
	walk_up
	face_right
	step_end

OI_RocketWarehouse_Movement_Camera_1:: @ 0x8a2324b
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_down
	step_end

OI_RocketWarehouse_Movement_Camera_2:: @ 0x8a23252
	walk_slow_stairs_left
	step_end

OI_RocketWarehouse_Text_CaptainAidanHiThisPlace:: @ 0x8a21ce7
	.string "CAPTAIN AIDAN: Hi, {PLAYER}.\p"
	.string "This place is full of those goons\n"
	.string "in black suits!\p"
	.string "Since I don’t have any POKéMON\n"
	.string "with me, I’m staying here.\p"
	.string "TEAM WARTORTLE is counting on you!$"

OI_RocketWarehouse_Text_HaveYouSeenOurHi:: @ 0x8a21dce
	.string "Have you seen our hi-tech floor\n"
	.string "panels?$"

OI_RocketWarehouse_Text_DidTheyLeadYouHere:: @ 0x8a21df8
	.string "Did they lead you here?$"

OI_RocketWarehouse_Text_IPlacedThoseFloorPanels:: @ 0x8a21e12
	.string "I placed those floor panels there\n"
	.string "myself.\p"
	.string "Every intruder that steps on it\n"
	.string "will be led to me.$"

OI_RocketWarehouse_Text_DontIKnowYouFrom:: @ 0x8a21eb0
	.string "Don’t I know you from somewhere?$"

OI_RocketWarehouse_Text_NowIRemember:: @ 0x8a21ed3
	.string "Now I remember!$"

OI_RocketWarehouse_Text_YoureTheSameTrainerThat:: @ 0x8a21ee5
	.string "You’re the same trainer that beat\n"
	.string "us in MANDARIN NORTH!\p"
	.string "Why don’t you just leave us alone?$"

OI_RocketWarehouse_Text_HaltIntruder:: @ 0x8a21f81
	.string "Halt! Intruder!$"

OI_RocketWarehouse_Text_IDidntStandAChance:: @ 0x8a21f93
	.string "I didn’t stand a chance against\n"
	.string "you!$"

OI_RocketWarehouse_Text_IAlwaysHaveTheSame:: @ 0x8a21fba
	.string "I always have the same task in\n"
	.string "every ROCKET HIDEOUT.\p"
	.string "Looking out for nosy parkers.$"

OI_RocketWarehouse_Text_StopItRightThere:: @ 0x8a2204e
	.string "Stop it right there!$"

OI_RocketWarehouse_Text_AlrightDontMindMe:: @ 0x8a222d4
	.string "Alright, don’t mind me.$"

OI_RocketWarehouse_Text_TeamWartortleIWasntInstructed:: @ 0x8a222ef
	.string "TEAM WARTORTLE?\p"
	.string "I wasn’t instructed on anything\n"
	.string "related to that, but who knows?\p"
	.string "When TEAM ROCKET gets a stealing\n"
	.string "opportunity, we take it.$"

OI_RocketWarehouse_Text_ItsOffLimitsHereGo:: @ 0x8a223c7
	.string "It’s off-limits here!\n"
	.string "Go home!$"

OI_RocketWarehouse_Text_YoureGood:: @ 0x8a223e8
	.string "You’re good.$"

OI_RocketWarehouse_Text_PleaseDontScrewUpOur:: @ 0x8a223f7
	.string "Please don’t screw up our plans\n"
	.string "here as well.\p"
	.string "I might lose my job!$"

OI_RocketWarehouse_Text_WhatDoYouThinkWere:: @ 0x8a2247b
	.string "What do you think we’re doing\n"
	.string "here?$"

OI_RocketWarehouse_Text_NotTooMuch:: @ 0x8a224a1
	.string "Not too much…$"

OI_RocketWarehouse_Text_DoYouLikeTheFloor:: @ 0x8a224b1
	.string "Do you like the floor panels in\n"
	.string "this hideout?\p"
	.string "They can also be used in a\n"
	.string "functional manner.$"

OI_RocketWarehouse_Text_YouFeelYoureBeingWatched:: @ 0x8a2260a
	.string "You feel you’re being watched…$"

OI_RocketWarehouse_Text_JessiePrepareForTroubleJames:: @ 0x8a2262b
	.string "{COLOR RED}JESSIE: Prepare for trouble!\n"
	.string "{COLOR BLUE}JAMES: Make it double!\p"
	.string "{COLOR RED}JESSIE: To protect all world from\n"
	.string "devastation!\p"
	.string "{COLOR BLUE}JAMES: To unite all people within\n"
	.string "our nation!$"

OI_RocketWarehouse_Text_JessieToDenounceTheEvils:: @ 0x8a226ca
	.string "{COLOR RED}JESSIE: To denounce the evils of\n"
	.string "truth and love!\p"
	.string "{COLOR BLUE}JAMES: To extend our reach to the\n"
	.string "stars above!\p"
	.string "{COLOR RED}JESSIE: JESSIE!\n"
	.string "{COLOR BLUE}JAMES: JAMES!$"

OI_RocketWarehouse_Text_JessieTeamRocketBlastOff:: @ 0x8a22756
	.string "{COLOR RED}JESSIE: TEAM ROCKET, blast off at\n"
	.string "the speed of light!\p"
	.string "{COLOR BLUE}JAMES: Surrender now, or prepare\n"
	.string "to fight!$"

OI_RocketWarehouse_Text_MeowthMeowthThatsRight:: @ 0x8a227bf
	.string "{COLOR BLUE}MEOWTH: MEOWTH!\n"
	.string "That’s right!$"

OI_RocketWarehouse_Text_TeamRocketTeamRocketIs:: @ 0x8a227e2
	.string "{COLOR BLUE}TEAM ROCKET: TEAM ROCKET is\n"
	.string "blasting off again!$"

OI_RocketWarehouse_Text_JessieTeamWartortleJamesYou:: @ 0x8a22817
	.string "{COLOR RED}JESSIE: TEAM WARTORTLE?\p"
	.string "{COLOR BLUE}JAMES: You mean those firefighting\n"
	.string "turtoises of ASCORBIA ISLAND?\p"
	.string "MEOWTH: Of course we kidnapped\n"
	.string "them.\p"
	.string "{COLOR RED}JESSIE: Where they are now?\p"
	.string "{COLOR BLUE}JAMES: We handed them over to our\n"
	.string "most beloved colleages!\p"
	.string "MEOWTH: But you’re not going to\n"
	.string "reach them!$"

OI_RocketWarehouse_Text_TeamRocketOohNoNot:: @ 0x8a22925
	.string "TEAM ROCKET: Ooh no, not again!$"

OI_RocketWarehouse_Text_ButchLookAtTheseStrong:: @ 0x8a22cc6
	.string "{COLOR BLUE}BUTCH: Look at these strong\n"
	.string "firefighting WARTORTLE.$"

OI_RocketWarehouse_Text_CassidyIThinkTheBoss:: @ 0x8a22cff
	.string "{COLOR RED}CASSIDY: I think the boss would be\n"
	.string "very pleased with them.$"

OI_RocketWarehouse_Text_ButchAfterOurFailureOn:: @ 0x8a22d3f
	.string "{COLOR BLUE}BUTCH: After our failure on\n"
	.string "MANDARIN NORTH, we could use a\l"
	.string "little success!$"

OI_RocketWarehouse_Text_CassidyIndeedButchAndNo:: @ 0x8a22d8f
	.string "{COLOR RED}CASSIDY: Indeed, BUTCH!\p"
	.string "And no meddling kids around this\n"
	.string "time to spoil our plans.$"

OI_RocketWarehouse_Text_ButchOohNoNotYou:: @ 0x8a22de6
	.string "{COLOR BLUE}BUTCH: Ooh no, not you again!\n"
	.string "{COLOR RED}CASSIDY: Ooh no, not you again!$"

OI_RocketWarehouse_Text_CassidyYoureReallyStartingTo:: @ 0x8a22e2c
	.string "{COLOR RED}CASSIDY: You’re really starting to\n"
	.string "annoy me, you know that?$"

OI_RocketWarehouse_Text_ButchWeWillHaveTo:: @ 0x8a22e6d
	.string "{COLOR BLUE}BUTCH: We will have to retreat\n"
	.string "again…$"

OI_RocketWarehouse_Text_CassidyButWeWillReturn:: @ 0x8a22e98
	.string "{COLOR RED}CASSIDY: But we will return!\n"
	.string "{COLOR BLUE}BUTCH: But we will return!$"

OI_RocketWarehouse_Text_TeamWartortleIsStillStuck:: @ 0x8a22ed8
	.string "TEAM WARTORTLE is still stuck in\n"
	.string "this cage.\p"
	.string "Where could TEAM ROCKET have left\n"
	.string "their keys?$"

OI_RocketWarehouse_Text_Blank:: @ 0x8a22f34
	.string "{COLOR BLUE}???: {PLAYER}!$"

OI_RocketWarehouse_Text_CaptainAidanISawThose:: @ 0x8a22f42
	.string "{COLOR BLUE}CAPTAIN AIDAN: I saw those goons\n"
	.string "leaving in the blink of an eye!\p"
	.string "I assume that was all thanks to\n"
	.string "you, am I right?\p"
	.string "...\n"
	.string "...\p"
	.string "That’s what I thought.\p"
	.string "When walking here I found some\n"
	.string "shiny key on the ground.\p"
	.string "Any idea what its use could be?$"

OI_RocketWarehouse_Text_CaptainAidanSoTeamWartortle:: @ 0x8a23030
	.string "{COLOR BLUE}CAPTAIN AIDAN: So TEAM WARTORTLE\n"
	.string "is locked in that cage?\p"
	.string "Well, let’s get them out of there!$"

OI_RocketWarehouse_Text_CaptainAidanImGladTo:: @ 0x8a23091
	.string "{COLOR BLUE}CAPTAIN AIDAN: I’m glad to see\n"
	.string "TEAM WARTORTLE is unharmed.\p"
	.string "We’re going back to town as fast\n"
	.string "as we can!\p"
	.string "A firefighter should never leave\n"
	.string "its post!$"

OI_RocketWarehouse_Text_CassidyYoureNotGoingTo:: @ 0x8a23128
	.string "{COLOR RED}CASSIDY: You’re not going to mess\n"
	.string "up our plans again!$"

OI_RocketWarehouse_Text_ButchDontThinkItsOver:: @ 0x8a23163
	.string "{COLOR BLUE}BUTCH: Don’t think it’s over\n"
	.string "already!$"

OI_RocketWarehouse_Text_ImCountingOnYouButch:: @ 0x8a2318e
	.string "I’m counting on you BUTCH!$"

OI_RocketWarehouse_Text_NoNoNo:: @ 0x8a231ab
	.string "No, no, no!$"
