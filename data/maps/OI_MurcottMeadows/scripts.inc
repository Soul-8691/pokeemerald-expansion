OI_MurcottMeadows_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_MurcottMeadows_OnTransition
	.byte 0

OI_MurcottMeadows_OnTransition:: @ 0x8880217
	setworldmapflag FLAG_WORLD_MAP_OI_MURCOTT_MEADOWS
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_1, 16, OI_MurcottMeadows_EventScript_OI_MurcottMeadows_OnTransition_1
	call_if_eq VAR_TEMP_1, 17, OI_MurcottMeadows_EventScript_OI_MurcottMeadows_OnTransition_2
	goto_if_eq VAR_OI_MANDARIN_ISLAND_NORTH_ANTENNA_TRACEY_STORYLINE, 6, OI_MurcottMeadows_EventScript_OI_MurcottMeadows_OnTransition_3
	end

OI_MurcottMeadows_EventScript_OI_MurcottMeadows_OnTransition_1:: @ 0x8880242
	setescapewarp MAP_OI_MURCOTT_ISLAND, 3, 255, 255
	return

OI_MurcottMeadows_EventScript_OI_MurcottMeadows_OnTransition_2:: @ 0x888024c
	setescapewarp MAP_OI_MURCOTT_ISLAND, 4, 255, 255
	return

OI_MurcottMeadows_EventScript_OI_MurcottMeadows_OnTransition_3:: @ 0x8880256
	setobjectxyperm 11, 48, 15
	setobjectxyperm 10, 37, 17
	setobjectmovementtype 10, MOVEMENT_TYPE_INVISIBLE
	end

OI_MurcottMeadows_EventScript_ScytherInjured:: @ 0x897bc61
	msgbox OI_MurcottMeadows_Text_ThisScytherIsLookingInjured, MSGBOX_AUTOCLOSE
	end

OI_MurcottMeadows_EventScript_Tracey:: @ 0x897bc8d
	lock
	faceplayer
	msgbox OI_MurcottMeadows_Text_TraceyHiThereLookAt, MSGBOX_AUTOCLOSE
	applymovement 11, OI_MurcottMeadows_Movement_Object11_1
	waitmovement 0
	delay 64
	applymovement 11, OI_MurcottMeadows_Movement_Object11_2
	waitmovement 0
	msgbox OI_MurcottMeadows_Text_WeShouldntBattleItIn, MSGBOX_AUTOCLOSE
	applymovement 11, OI_MurcottMeadows_Movement_Object11_1
	waitmovement 0
	msgbox OI_MurcottMeadows_Text_TraceyPokeballGo, MSGBOX_AUTOCLOSE
	addobject 22
	applymovement 22, OI_MurcottMeadows_Movement_Object22_1
	waitmovement 0
	fadescreenswapbuffers FADE_TO_WHITE
	playse SE_FAINT
	removeobject 22
	removeobject 10
	fadescreenswapbuffers FADE_FROM_WHITE
	delay 64
	applymovement 11, OI_MurcottMeadows_Movement_Object11_2
	waitmovement 0
	msgbox OI_MurcottMeadows_Text_TraceyImOffToThe, MSGBOX_AUTOCLOSE
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 37, OI_MurcottMeadows_EventScript_Tracey_1
	applymovement LOCALID_PLAYER, OI_MurcottMeadows_Movement_Player_1
	applymovement 11, OI_MurcottMeadows_Movement_Object11_3
	waitmovement 0
	removeobject 11
	setflag FLAG_OI_TRACEY_SCYTHER_MURCOTT_MEADOWS
	clearflag FLAG_OI_TRACEY_MURCOTT_ISLAND_POKEMON_CENTER
	release
	end

OI_MurcottMeadows_EventScript_Tracey_1:: @ 0x897bd24
	applymovement LOCALID_PLAYER, OI_MurcottMeadows_Movement_Player_3
	waitmovement 0
	return

OI_MurcottMeadows_EventScript_BugCatcherKen:: @ 0x897bf24
	trainerbattle_single TRAINER_OI_BUG_CATCHER_KEN, OI_MurcottMeadows_Text_IMightBeLittleBut, OI_MurcottMeadows_Text_OhBooNothingWentRight
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_MurcottMeadows_EventScript_BugCatcherKen_1
	msgbox OI_MurcottMeadows_Text_ILostSomeOfMy, MSGBOX_AUTOCLOSE
	end

OI_MurcottMeadows_EventScript_BugCatcherKen_1:: @ 0x897bf4c
	trainerbattle_rematch TRAINER_OI_BUG_CATCHER_KEN, OI_MurcottMeadows_Text_IMightBeLittleBut, OI_MurcottMeadows_Text_OhBooNothingWentRight
	msgbox OI_MurcottMeadows_Text_ILostSomeOfMy, MSGBOX_AUTOCLOSE
	end

OI_MurcottMeadows_EventScript_BugCatcherRick:: @ 0x897bfe0
	trainerbattle_single TRAINER_OI_BUG_CATCHER_RICK, OI_MurcottMeadows_Text_DoYouHaveAnyExperience, OI_MurcottMeadows_Text_OhILost
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_MurcottMeadows_EventScript_BugCatcherRick_1
	msgbox OI_MurcottMeadows_Text_BugPokemonEvolveQuicklyTheyre, MSGBOX_AUTOCLOSE
	end

OI_MurcottMeadows_EventScript_BugCatcherRick_1:: @ 0x897c008
	trainerbattle_rematch TRAINER_OI_BUG_CATCHER_RICK, OI_MurcottMeadows_Text_DoYouHaveAnyExperience, OI_MurcottMeadows_Text_OhILost
	msgbox OI_MurcottMeadows_Text_BugPokemonEvolveQuicklyTheyre, MSGBOX_AUTOCLOSE
	end

OI_MurcottMeadows_EventScript_BugCatcherDoug:: @ 0x897c090
	trainerbattle_single TRAINER_OI_BUG_CATCHER_DOUG, OI_MurcottMeadows_Text_HaveYouFoundYourShare, OI_MurcottMeadows_Text_WellDoneWellDone
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_MurcottMeadows_EventScript_BugCatcherDoug_1
	msgbox OI_MurcottMeadows_Text_TheDiversityInBugPokemon, MSGBOX_AUTOCLOSE
	end

OI_MurcottMeadows_EventScript_BugCatcherDoug_1:: @ 0x897c0b8
	trainerbattle_rematch TRAINER_OI_BUG_CATCHER_DOUG, OI_MurcottMeadows_Text_HaveYouFoundYourShare, OI_MurcottMeadows_Text_WellDoneWellDone
	msgbox OI_MurcottMeadows_Text_TheDiversityInBugPokemon, MSGBOX_AUTOCLOSE
	end

OI_MurcottMeadows_EventScript_BugCatcherSammy:: @ 0x897c15b
	trainerbattle_single TRAINER_OI_BUG_CATCHER_SAMMY, OI_MurcottMeadows_Text_CheckOutMyCoolBug, OI_MurcottMeadows_Text_TooBadPinsir
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_MurcottMeadows_EventScript_BugCatcherSammy_1
	msgbox OI_MurcottMeadows_Text_IGotMyPinsirFrom, MSGBOX_AUTOCLOSE
	end

OI_MurcottMeadows_EventScript_BugCatcherSammy_1:: @ 0x897c183
	trainerbattle_rematch TRAINER_OI_BUG_CATCHER_SAMMY, OI_MurcottMeadows_Text_CheckOutMyCoolBug, OI_MurcottMeadows_Text_TooBadPinsir
	msgbox OI_MurcottMeadows_Text_IGotMyPinsirFrom, MSGBOX_AUTOCLOSE
	end

OI_MurcottMeadows_EventScript_ItemHyperPotion:: @ 0x897c252
	finditem ITEM_HYPER_POTION
	end

OI_MurcottMeadows_EventScript_ItemRareCandy:: @ 0x897c25f
	finditem ITEM_RARE_CANDY
	end

OI_MurcottMeadows_EventScript_ItemTm06:: @ 0x897c26c
	finditem ITEM_TM06
	end

OI_MurcottMeadows_EventScript_ItemSilverPowder:: @ 0x897c279
	finditem ITEM_SILVER_POWDER
	end

OI_MurcottMeadows_EventScript_LassAndrea:: @ 0x897c390
	trainerbattle_single TRAINER_OI_LASS_ANDREA, OI_MurcottMeadows_Text_HaveYouEverBeenHere, OI_MurcottMeadows_Text_YouHavent
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_MurcottMeadows_EventScript_LassAndrea_1
	msgbox OI_MurcottMeadows_Text_SomePeopleBelieveInDestiny, MSGBOX_AUTOCLOSE
	end

OI_MurcottMeadows_EventScript_LassAndrea_1:: @ 0x897c3b8
	trainerbattle_rematch TRAINER_OI_LASS_ANDREA, OI_MurcottMeadows_Text_HaveYouEverBeenHere, OI_MurcottMeadows_Text_YouHavent
	msgbox OI_MurcottMeadows_Text_SomePeopleBelieveInDestiny, MSGBOX_AUTOCLOSE
	end

OI_MurcottMeadows_EventScript_YoungsterCalvin:: @ 0x897c43f
	trainerbattle_single TRAINER_OI_YOUNGSTER_CALVIN, OI_MurcottMeadows_Text_WantToHaveAPokemon, OI_MurcottMeadows_Text_NoNoNoILost
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_MurcottMeadows_EventScript_YoungsterCalvin_1
	msgbox OI_MurcottMeadows_Text_ILoveRunningAroundGrassy, MSGBOX_AUTOCLOSE
	end

OI_MurcottMeadows_EventScript_YoungsterCalvin_1:: @ 0x897c467
	trainerbattle_rematch TRAINER_OI_YOUNGSTER_CALVIN, OI_MurcottMeadows_Text_WantToHaveAPokemon, OI_MurcottMeadows_Text_NoNoNoILost
	msgbox OI_MurcottMeadows_Text_ILoveRunningAroundGrassy, MSGBOX_AUTOCLOSE
	end

OI_MurcottMeadows_EventScript_Youngster:: @ 0x897c53b
	msgbox OI_MurcottMeadows_Text_ICameToMurcottMeadows, MSGBOX_NPC
	end

OI_MurcottMeadows_EventScript_Sign:: @ 0x897c583
	msgbox OI_MurcottMeadows_Text_TrainerTipsSomeBugPokemon, MSGBOX_SIGN
	end

OI_MurcottMeadows_EventScript_Trigger:: @ 0x899f232
	lockall
	clearflag FLAG_OI_BROCK_MISTY_ROUTE_1
	addobject 12
	addobject 13
	addobject 14
	addobject 15
	addobject 16
	addobject 17
	addobject 18
	addobject 19
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_MurcottMeadows_Movement_Player_2
	waitmovement 0
	delay 64
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	goto_if_eq VAR_TEMP_0, 46, OI_MurcottMeadows_EventScript_Trigger_1
	goto_if_eq VAR_TEMP_0, 47, OI_MurcottMeadows_EventScript_Trigger_2
	goto_if_eq VAR_TEMP_0, 48, OI_MurcottMeadows_EventScript_Trigger_3
	goto_if_eq VAR_TEMP_0, 49, OI_MurcottMeadows_EventScript_Trigger_4
	goto_if_eq VAR_TEMP_0, 50, OI_MurcottMeadows_EventScript_Trigger_5
	goto_if_eq VAR_TEMP_0, 51, OI_MurcottMeadows_EventScript_Trigger_6
	goto_if_eq VAR_TEMP_0, 52, OI_MurcottMeadows_EventScript_Trigger_7
	goto_if_eq VAR_TEMP_0, 53, OI_MurcottMeadows_EventScript_Trigger_8
	end

OI_MurcottMeadows_EventScript_Trigger_1:: @ 0x899f2bd
	applymovement LOCALID_PLAYER, OI_MurcottMeadows_Movement_Player_4
	waitmovement 0
	goto OI_MurcottMeadows_EventScript_Trigger_9

OI_MurcottMeadows_EventScript_Trigger_2:: @ 0x899f2cd
	applymovement LOCALID_PLAYER, OI_MurcottMeadows_Movement_Player_5
	waitmovement 0
	goto OI_MurcottMeadows_EventScript_Trigger_9

OI_MurcottMeadows_EventScript_Trigger_3:: @ 0x899f2dd
	applymovement LOCALID_PLAYER, OI_MurcottMeadows_Movement_Player_6
	waitmovement 0
	goto OI_MurcottMeadows_EventScript_Trigger_9

OI_MurcottMeadows_EventScript_Trigger_4:: @ 0x899f2ed
	applymovement LOCALID_PLAYER, OI_MurcottMeadows_Movement_Player_7
	waitmovement 0
	goto OI_MurcottMeadows_EventScript_Trigger_9

OI_MurcottMeadows_EventScript_Trigger_5:: @ 0x899f2fd
	applymovement LOCALID_PLAYER, OI_MurcottMeadows_Movement_Player_8
	waitmovement 0
	goto OI_MurcottMeadows_EventScript_Trigger_9

OI_MurcottMeadows_EventScript_Trigger_6:: @ 0x899f30d
	applymovement LOCALID_PLAYER, OI_MurcottMeadows_Movement_Player_9
	waitmovement 0
	goto OI_MurcottMeadows_EventScript_Trigger_9

OI_MurcottMeadows_EventScript_Trigger_7:: @ 0x899f31d
	applymovement LOCALID_PLAYER, OI_MurcottMeadows_Movement_Player_10
	waitmovement 0
	goto OI_MurcottMeadows_EventScript_Trigger_9

OI_MurcottMeadows_EventScript_Trigger_8:: @ 0x899f32d
	applymovement LOCALID_PLAYER, OI_MurcottMeadows_Movement_Player_11
	waitmovement 0
	goto OI_MurcottMeadows_EventScript_Trigger_9

OI_MurcottMeadows_EventScript_Trigger_9:: @ 0x899f33d
	delay 16
	playse SE_PIN
	applymovement 11, OI_MurcottMeadows_Movement_Object11_4
	waitmovement 0
	delay 64
	msgbox OI_MurcottMeadows_Text_TraceyOhHiIWas, MSGBOX_AUTOCLOSE
	applymovement 11, OI_MurcottMeadows_Movement_Object11_5
	applymovement LOCALID_PLAYER, OI_MurcottMeadows_Movement_Object11_5
	waitmovement 0
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_MurcottMeadows_Movement_Camera_1
	waitmovement 0
	applymovement 12, OI_MurcottMeadows_Movement_Object12_1
	waitmovement 0
	msgbox OI_MurcottMeadows_Text_ScytherScyther, MSGBOX_AUTOCLOSE
	applymovement 15, OI_MurcottMeadows_Movement_Object12_1
	waitmovement 0
	msgbox OI_MurcottMeadows_Text_ScytherScyther, MSGBOX_AUTOCLOSE
	applymovement 14, OI_MurcottMeadows_Movement_Object12_1
	waitmovement 0
	msgbox OI_MurcottMeadows_Text_ScytherScyther, MSGBOX_AUTOCLOSE
	delay 32
	msgbox OI_MurcottMeadows_Text_JamesWhatANiceSwarm, MSGBOX_AUTOCLOSE
	applymovement 19, OI_MurcottMeadows_Movement_Object11_5
	waitmovement 0
	delay 32
	fadescreenswapbuffers FADE_TO_WHITE
	delay 16
	fadescreenswapbuffers FADE_FROM_WHITE
	delay 16
	playse SE_PIN
	applymovement 12, OI_MurcottMeadows_Movement_Object12_2
	applymovement 13, OI_MurcottMeadows_Movement_Object13_1
	applymovement 14, OI_MurcottMeadows_Movement_Object14_1
	applymovement 15, OI_MurcottMeadows_Movement_Object15_1
	applymovement 16, OI_MurcottMeadows_Movement_Object16_1
	waitmovement 0
	msgbox OI_MurcottMeadows_Text_JamesHahaJessieHaha, MSGBOX_AUTOCLOSE
	applymovement LOCALID_CAMERA, OI_MurcottMeadows_Movement_Camera_2
	applymovement 17, OI_MurcottMeadows_Movement_Camera_2
	applymovement 18, OI_MurcottMeadows_Movement_Camera_2
	applymovement 19, OI_MurcottMeadows_Movement_Camera_2
	waitmovement 0
	delay 16
	msgbox OI_MurcottMeadows_Text_JamesNowTheyreCoveredIn, MSGBOX_AUTOCLOSE
	addobject 23
	applymovement 23, OI_MurcottMeadows_Movement_Object23_1
	waitmovement 0
	playmoncry SPECIES_SCYTHER, CRY_MODE_NORMAL
	waitmoncry
	delay 16
	playse SE_PIN
	applymovement 17, OI_MurcottMeadows_Movement_Object17_1
	applymovement 18, OI_MurcottMeadows_Movement_Object17_1
	applymovement 19, OI_MurcottMeadows_Movement_Object17_1
	waitmovement 0
	delay 64
	msgbox OI_MurcottMeadows_Text_MeowthLooksLikeWeForgot, MSGBOX_AUTOCLOSE
	applymovement LOCALID_CAMERA, OI_MurcottMeadows_Movement_Camera_3
	applymovement 17, OI_MurcottMeadows_Movement_Object17_2
	applymovement 18, OI_MurcottMeadows_Movement_Camera_3
	applymovement 19, OI_MurcottMeadows_Movement_Object19_1
	waitmovement 0
	playmoncry SPECIES_SCYTHER, CRY_MODE_NORMAL
	waitmoncry
	applymovement 23, OI_MurcottMeadows_Movement_Object23_2
	waitmovement 0
	playse SE_EFFECTIVE
	applymovement 23, OI_MurcottMeadows_Movement_Object23_3
	waitmovement 0
	waitse
	playse SE_PIN
	applymovement 17, OI_MurcottMeadows_Movement_Object17_3
	applymovement 18, OI_MurcottMeadows_Movement_Object17_3
	applymovement 19, OI_MurcottMeadows_Movement_Object17_3
	waitmovement 0
	msgbox OI_MurcottMeadows_Text_JamesAuchThisOneDoesnt, MSGBOX_AUTOCLOSE
	applymovement 17, OI_MurcottMeadows_Movement_Object17_4
	applymovement 18, OI_MurcottMeadows_Movement_Object18_1
	applymovement 19, OI_MurcottMeadows_Movement_Object19_2
	waitmovement 0
	removeobject 17
	removeobject 18
	removeobject 19
	playse SE_PIN
	applymovement 12, OI_MurcottMeadows_Movement_Object12_3
	applymovement 13, OI_MurcottMeadows_Movement_Object12_3
	applymovement 14, OI_MurcottMeadows_Movement_Object12_3
	applymovement 15, OI_MurcottMeadows_Movement_Object12_3
	applymovement 16, OI_MurcottMeadows_Movement_Object12_3
	waitmovement 0
	delay 96
	fadescreen FADE_TO_BLACK
	applymovement LOCALID_CAMERA, OI_MurcottMeadows_Movement_Camera_4
	applymovement 12, OI_MurcottMeadows_Movement_Object12_1
	applymovement 13, OI_MurcottMeadows_Movement_Object12_1
	applymovement 14, OI_MurcottMeadows_Movement_Object12_1
	applymovement 15, OI_MurcottMeadows_Movement_Object12_1
	applymovement 16, OI_MurcottMeadows_Movement_Object12_1
	applymovement 23, OI_MurcottMeadows_Movement_Object11_5
	setobjectxy 11, 47, 13
	setobjectxy LOCALID_PLAYER, 48, 13
	setobjectxy 23, 47, 12
	delay 54
	msgbox OI_MurcottMeadows_Text_AfterThisSpectaclePeaceReturned, MSGBOX_AUTOCLOSE
	waitmovement 0
	fadescreen FADE_FROM_BLACK
	delay 32
	applymovement 12, OI_MurcottMeadows_Movement_Object12_1
	applymovement 13, OI_MurcottMeadows_Movement_Object12_1
	applymovement 14, OI_MurcottMeadows_Movement_Object12_1
	applymovement 15, OI_MurcottMeadows_Movement_Object12_1
	applymovement 16, OI_MurcottMeadows_Movement_Object12_1
	waitmovement 0
	msgbox OI_MurcottMeadows_Text_ScytherScyther, MSGBOX_AUTOCLOSE
	delay 64
	playse SE_PIN
	applymovement 12, OI_MurcottMeadows_Movement_Object12_4
	applymovement 13, OI_MurcottMeadows_Movement_Object12_4
	applymovement 14, OI_MurcottMeadows_Movement_Object12_4
	applymovement 15, OI_MurcottMeadows_Movement_Object12_4
	applymovement 16, OI_MurcottMeadows_Movement_Object12_4
	applymovement 23, OI_MurcottMeadows_Movement_Object12_4
	waitmovement 0
	delay 96
	applymovement 12, OI_MurcottMeadows_Movement_Object12_5
	applymovement 13, OI_MurcottMeadows_Movement_Object12_5
	applymovement 14, OI_MurcottMeadows_Movement_Object12_5
	applymovement 15, OI_MurcottMeadows_Movement_Object12_5
	applymovement 16, OI_MurcottMeadows_Movement_Object12_5
	waitmovement 0
	removeobject 12
	removeobject 13
	removeobject 14
	removeobject 15
	removeobject 16
	applymovement LOCALID_CAMERA, OI_MurcottMeadows_Movement_Camera_5
	waitmovement 0
	special RemoveCameraObject
	msgbox OI_MurcottMeadows_Text_TraceyLooksLikeScytherSaid, MSGBOX_AUTOCLOSE
	applymovement 23, OI_MurcottMeadows_Movement_Object12_1
	applymovement LOCALID_PLAYER, OI_MurcottMeadows_Movement_Player_12
	applymovement 11, OI_MurcottMeadows_Movement_Object11_6
	waitmovement 0
	msgbox OI_MurcottMeadows_Text_ScytherUsedToBeThe, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PLAYER, OI_MurcottMeadows_Movement_Player_13
	waitmovement 0
	delay 16
	applymovement 11, OI_MurcottMeadows_Movement_Object11_7
	applymovement 23, OI_MurcottMeadows_Movement_Object23_4
	waitmovement 0
	delay 16
	trainerbattle_no_intro TRAINER_OI_TRACEY_2, OI_MurcottMeadows_Text_GoodFight
	delay 32
	msgbox OI_MurcottMeadows_Text_TraceyGoodJobScytherReturn, MSGBOX_AUTOCLOSE
	fadescreenswapbuffers FADE_TO_WHITE
	removeobject 23
	fadescreenswapbuffers FADE_FROM_WHITE
	delay 32
	applymovement 11, OI_MurcottMeadows_Movement_Object11_8
	waitmovement 0
	delay 16
	msgbox OI_MurcottMeadows_Text_TraceyThanksForBattlingIts, MSGBOX_AUTOCLOSE
	applymovement 11, OI_MurcottMeadows_Movement_Object11_9
	waitmovement 0
	removeobject 11
	setflag FLAG_OI_BROCK_MISTY_ROUTE_1
	setflag FLAG_OI_TRACEY_SCYTHER_MURCOTT_MEADOWS
	setvar VAR_OI_MANDARIN_ISLAND_NORTH_ANTENNA_TRACEY_STORYLINE, 7
	releaseall
	end

OI_MurcottMeadows_Movement_Object11_1:: @ 0x897be33
	walk_in_place_up
	step_end

OI_MurcottMeadows_Movement_Object11_2:: @ 0x897be36
	face_player
	delay_16
	step_end

OI_MurcottMeadows_Movement_Object22_1:: @ 0x897be3a
	jump_in_place_down
	delay_16
	step_end

OI_MurcottMeadows_Movement_Player_1:: @ 0x897be3e
	delay_16
	delay_16
	face_down
	step_end

OI_MurcottMeadows_Movement_Object11_3:: @ 0x897be43
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_MurcottMeadows_Movement_Player_3:: @ 0x897be4c
	walk_right
	step_end

OI_MurcottMeadows_Movement_Player_2:: @ 0x899fd77
	emote_exclamation_mark
	step_end

OI_MurcottMeadows_Movement_Player_4:: @ 0x899fd7a
	walk_right
	walk_right
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	face_left
	step_end

OI_MurcottMeadows_Movement_Player_5:: @ 0x899fd84
	walk_right
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	face_left
	step_end

OI_MurcottMeadows_Movement_Player_6:: @ 0x899fd8d
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	face_left
	step_end

OI_MurcottMeadows_Movement_Player_7:: @ 0x899fd95
	walk_up
	walk_up
	walk_up
	walk_up
	face_left
	step_end

OI_MurcottMeadows_Movement_Player_8:: @ 0x899fd9c
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	face_left
	step_end

OI_MurcottMeadows_Movement_Player_9:: @ 0x899fda4
	walk_left
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	face_left
	step_end

OI_MurcottMeadows_Movement_Player_10:: @ 0x899fdad
	walk_left
	walk_left
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	face_left
	step_end

OI_MurcottMeadows_Movement_Player_11:: @ 0x899fdb7
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	face_left
	step_end

OI_MurcottMeadows_Movement_Object11_4:: @ 0x899fdc2
	emote_exclamation_mark
	face_right
	step_end

OI_MurcottMeadows_Movement_Object11_5:: @ 0x899fdc6
	walk_in_place_up
	step_end

OI_MurcottMeadows_Movement_Camera_1:: @ 0x899fdc9
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	step_end

OI_MurcottMeadows_Movement_Object12_1:: @ 0x899fdd0
	walk_in_place_down
	step_end

OI_MurcottMeadows_Movement_Object12_2:: @ 0x899fdd3
	emote_exclamation_mark
	delay_16
	delay_16
	delay_16
	face_up
	delay_16
	delay_16
	delay_16
	face_right
	delay_16
	delay_16
	delay_16
	face_up
	delay_16
	step_end

OI_MurcottMeadows_Movement_Object13_1:: @ 0x899fde3
	emote_exclamation_mark
	delay_16
	delay_16
	delay_16
	face_left
	delay_16
	delay_16
	delay_16
	face_down
	delay_16
	delay_16
	delay_16
	face_right
	delay_16
	step_end

OI_MurcottMeadows_Movement_Object14_1:: @ 0x899fdf3
	emote_exclamation_mark
	delay_16
	delay_16
	delay_16
	face_up
	delay_16
	delay_16
	delay_16
	face_right
	delay_16
	delay_16
	delay_16
	face_left
	delay_16
	step_end

OI_MurcottMeadows_Movement_Object15_1:: @ 0x899fe03
	emote_exclamation_mark
	delay_16
	delay_16
	delay_16
	face_left
	delay_16
	delay_16
	delay_16
	face_right
	delay_16
	delay_16
	delay_16
	face_down
	delay_16
	step_end

OI_MurcottMeadows_Movement_Object16_1:: @ 0x899fe13
	emote_exclamation_mark
	delay_16
	delay_16
	delay_16
	face_down
	delay_16
	delay_16
	delay_16
	face_up
	delay_16
	delay_16
	delay_16
	face_left
	delay_16
	step_end

OI_MurcottMeadows_Movement_Camera_2:: @ 0x899fe23
	walk_up
	step_end

OI_MurcottMeadows_Movement_Object23_1:: @ 0x899fe26
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

OI_MurcottMeadows_Movement_Object17_1:: @ 0x899fe2c
	emote_exclamation_mark
	face_left
	step_end

OI_MurcottMeadows_Movement_Camera_3:: @ 0x899fe30
	walk_left
	walk_left
	walk_left
	walk_up
	walk_up
	face_left
	step_end

OI_MurcottMeadows_Movement_Object17_2:: @ 0x899fe38
	walk_left
	walk_left
	walk_up
	walk_up
	walk_up
	face_left
	step_end

OI_MurcottMeadows_Movement_Object19_1:: @ 0x899fe40
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	face_left
	step_end

OI_MurcottMeadows_Movement_Object23_2:: @ 0x899fe48
	walk_fast_right
	jump_right
	step_end

OI_MurcottMeadows_Movement_Object23_3:: @ 0x899fe4c
	slide_left
	face_right
	step_end

OI_MurcottMeadows_Movement_Object17_3:: @ 0x899fe50
	emote_exclamation_mark
	jump_in_place_left
	step_end

OI_MurcottMeadows_Movement_Object17_4:: @ 0x899fe54
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	step_end

OI_MurcottMeadows_Movement_Object18_1:: @ 0x899fe5e
	walk_fast_up
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	step_end

OI_MurcottMeadows_Movement_Object19_2:: @ 0x899fe69
	walk_fast_up
	walk_fast_up
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	step_end

OI_MurcottMeadows_Movement_Object12_3:: @ 0x899fe75
	emote_exclamation_mark
	face_left
	step_end

OI_MurcottMeadows_Movement_Camera_4:: @ 0x899fe79
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_down
	walk_fast_down
	step_end

OI_MurcottMeadows_Movement_Object12_4:: @ 0x899fe80
	emote_heart
	step_end

OI_MurcottMeadows_Movement_Object12_5:: @ 0x899fe83
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	step_end

OI_MurcottMeadows_Movement_Camera_5:: @ 0x899fe90
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_right
	step_end

OI_MurcottMeadows_Movement_Player_12:: @ 0x899fe95
	face_left
	step_end

OI_MurcottMeadows_Movement_Object11_6:: @ 0x899fe98
	walk_in_place_right
	step_end

OI_MurcottMeadows_Movement_Player_13:: @ 0x899fe9b
	walk_right
	walk_right
	walk_right
	face_left
	step_end

OI_MurcottMeadows_Movement_Object11_7:: @ 0x899fea1
	walk_right
	step_end

OI_MurcottMeadows_Movement_Object23_4:: @ 0x899fea4
	walk_right
	walk_right
	walk_down
	face_right
	step_end

OI_MurcottMeadows_Movement_Object11_8:: @ 0x899feaa
	walk_right
	walk_right
	step_end

OI_MurcottMeadows_Movement_Object11_9:: @ 0x899feae
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

OI_MurcottMeadows_Text_ThisScytherIsLookingInjured:: @ 0x897bc6b
	.string "This SCYTHER is looking injured!$"

OI_MurcottMeadows_Text_TraceyHiThereLookAt:: @ 0x897bd30
	.string "TRACEY: Hi there, {PLAYER}.\p"
	.string "Look at this wild SCYTHER, it’s in\n"
	.string "a really bad condition.$"

OI_MurcottMeadows_Text_WeShouldntBattleItIn:: @ 0x897bd83
	.string "We shouldn’t battle it in this\n"
	.string "condition.\p"
	.string "Let me try and catch it and take\n"
	.string "it to the POKéMON CENTER to heal.$"

OI_MurcottMeadows_Text_TraceyPokeballGo:: @ 0x897bdf2
	.string "TRACEY: POKéBALL, go!$"

OI_MurcottMeadows_Text_TraceyImOffToThe:: @ 0x897be0a
	.string "TRACEY: I’m off to the POKéMON\n"
	.string "CENTER!$"

OI_MurcottMeadows_Text_IMightBeLittleBut:: @ 0x897bf64
	.string "I might be little, but I won’t like\n"
	.string "it if you go easy on me!$"

OI_MurcottMeadows_Text_OhBooNothingWentRight:: @ 0x897bfa3
	.string "Oh, boo.\n"
	.string "Nothing went right.$"

OI_MurcottMeadows_Text_ILostSomeOfMy:: @ 0x897bfc2
	.string "I lost some of my allowance…$"

OI_MurcottMeadows_Text_DoYouHaveAnyExperience:: @ 0x897c020
	.string "Do you have any experience with\n"
	.string "bug POKéMON?$"

OI_MurcottMeadows_Text_OhILost:: @ 0x897c04f
	.string "Oh!\n"
	.string "I lost!$"

OI_MurcottMeadows_Text_BugPokemonEvolveQuicklyTheyre:: @ 0x897c05d
	.string "Bug POKéMON evolve quickly.\n"
	.string "They’re a lot of fun!$"

OI_MurcottMeadows_Text_HaveYouFoundYourShare:: @ 0x897c0d0
	.string "Have you found your share of bug\n"
	.string "POKéMON in MURCOTT MEADOWS?$"

OI_MurcottMeadows_Text_WellDoneWellDone:: @ 0x897c10f
	.string "Well done, well done.$"

OI_MurcottMeadows_Text_TheDiversityInBugPokemon:: @ 0x897c127
	.string "The diversity in bug POKéMON here\n"
	.string "is magnificent.$"

OI_MurcottMeadows_Text_CheckOutMyCoolBug:: @ 0x897c19b
	.string "Check out my cool bug POKéMON!$"

OI_MurcottMeadows_Text_TooBadPinsir:: @ 0x897c1bc
	.string "Too bad, PINSIR.$"

OI_MurcottMeadows_Text_IGotMyPinsirFrom:: @ 0x897c1cf
	.string "I got my PINSIR from the SAFARI\n"
	.string "ZONE in KANTO.\p"
	.string "I never visited MURCOTT MEADOWS at\n"
	.string "that time.\p"
	.string "They’re easier to catch around\n"
	.string "here.$"

OI_MurcottMeadows_Text_HaveYouEverBeenHere:: @ 0x897c3d0
	.string "Have you ever been here before?$"

OI_MurcottMeadows_Text_YouHavent:: @ 0x897c3f2
	.string "You haven’t?$"

OI_MurcottMeadows_Text_SomePeopleBelieveInDestiny:: @ 0x897c401
	.string "Some people believe in destiny.\p"
	.string "I’m not one of those people.$"

OI_MurcottMeadows_Text_WantToHaveAPokemon:: @ 0x897c47f
	.string "Want to have a POKéMON battle with\n"
	.string "me?$"

OI_MurcottMeadows_Text_NoNoNoILost:: @ 0x897c4a8
	.string "No, no, no, I lost.$"

OI_MurcottMeadows_Text_ILoveRunningAroundGrassy:: @ 0x897c4be
	.string "I love running around grassy\n"
	.string "areas.$"

OI_MurcottMeadows_Text_ICameToMurcottMeadows:: @ 0x897c545
	.string "I came to MURCOTT MEADOWS to try\n"
	.string "and catch me a bug POKéMON!$"

OI_MurcottMeadows_Text_TrainerTipsSomeBugPokemon:: @ 0x897c58d
	.string "TRAINER TIPS\p"
	.string "Some bug POKéMON are poison type\n"
	.string "as well.\p"
	.string "Bringing an ANTIDOTE is no luxury.$"

OI_MurcottMeadows_Text_TraceyOhHiIWas:: @ 0x899f6ab
	.string "{COLOR BLUE}TRACEY: Oh hi, {PLAYER}.\p"
	.string "I was looking for my SCYTHER, but\n"
	.string "then I ran into this spectacle.$"

OI_MurcottMeadows_Text_ScytherScyther:: @ 0x899f705
	.string "SCYTHER: Scyther!$"

OI_MurcottMeadows_Text_JamesWhatANiceSwarm:: @ 0x899f719
	.string "{COLOR BLUE}JAMES: What a nice swarm of\n"
	.string "SCYTHER.\p"
	.string "{COLOR RED}JESSIE: Do you think we can catch\n"
	.string "them?\p"
	.string "{COLOR BLUE}MEOWTH: Of course we can!\p"
	.string "And with a swarm of SCYTHER on our\n"
	.string "side, we’ll be simply unstoppable!\p"
	.string "JAMES: Plus we can score points\n"
	.string "with the boss!\p"
	.string "{COLOR RED}JESSIE: Let’s go catch ’em all!\p"
	.string "Have a taste of this glue gun!$"

OI_MurcottMeadows_Text_JamesHahaJessieHaha:: @ 0x899f842
	.string "{COLOR BLUE}JAMES: Haha!\n"
	.string "{COLOR RED}JESSIE: Haha!$"

OI_MurcottMeadows_Text_JamesNowTheyreCoveredIn:: @ 0x899f865
	.string "{COLOR BLUE}JAMES: Now they’re covered in glue\n"
	.string "they have nowhere to go!\p"
	.string "{COLOR RED}JESSIE: They’re ready to be\n"
	.string "caught.$"

OI_MurcottMeadows_Text_MeowthLooksLikeWeForgot:: @ 0x899f8cd
	.string "{COLOR BLUE}MEOWTH: Looks like we forgot one\n"
	.string "of them.$"

OI_MurcottMeadows_Text_JamesAuchThisOneDoesnt:: @ 0x899f8fc
	.string "{COLOR BLUE}JAMES: Auch, this one doesn’t look\n"
	.string "too happy...\p"
	.string "{COLOR RED}JESSIE: Let’s get out of here,\n"
	.string "quickly!\p"
	.string "{COLOR BLUE}MEOWTH: TEAM ROCKET is blasting\n"
	.string "off again!$"

OI_MurcottMeadows_Text_AfterThisSpectaclePeaceReturned:: @ 0x899f98a
	.string "After this spectacle peace\n"
	.string "returned to MURCOTT MEADOWS.\p"
	.string "The swarm of SCYTHER took their\n"
	.string "time to clean the glue from their\l"
	.string "bodies.\p"
	.string "A while later, the time has come\n"
	.string "to say goodbye.$"

OI_MurcottMeadows_Text_TraceyLooksLikeScytherSaid:: @ 0x899fa3f
	.string "{COLOR BLUE}TRACEY: Looks like SCYTHER said\n"
	.string "goodbye to his former swarm...$"

OI_MurcottMeadows_Text_ScytherUsedToBeThe:: @ 0x899fa83
	.string "{COLOR BLUE}SCYTHER used to be the leader of\n"
	.string "that swarm.\p"
	.string "It probably got challenged by\n"
	.string "another SCYTHER to fight for the\l"
	.string "swarm’s leadership.\p"
	.string "That’s why we found it in such an\n"
	.string "injured condition, it lost that\l"
	.string "battle.\p"
	.string "After such a loss, a SCYTHER can’t\n"
	.string "stay with its swarm.\p"
	.string "It has to train to become stronger\n"
	.string "and challenge the new leader to a\l"
	.string "rematch.\p"
	.string "I decided to help SCYTHER to\n"
	.string "become stronger by becoming his\l"
	.string "POKéMON trainer!\p"
	.string "And why don’t we start right now?\p"
	.string "Let’s have a POKéMON battle right\n"
	.string "away, {PLAYER}!$"

OI_MurcottMeadows_Text_GoodFight:: @ 0x899fc74
	.string "Good fight, {PLAYER}.$"

OI_MurcottMeadows_Text_TraceyGoodJobScytherReturn:: @ 0x899fc86
	.string "{COLOR BLUE}TRACEY: Good job, SCYTHER.\p"
	.string "Return!$"

OI_MurcottMeadows_Text_TraceyThanksForBattlingIts:: @ 0x899fcae
	.string "{COLOR BLUE}TRACEY: Thanks for battling,\n"
	.string "{PLAYER}.\p"
	.string "It’s the first of many steps in\n"
	.string "making SCYTHER stronger.\p"
	.string "I’m going to heal my POKéMON now,\n"
	.string "but my gut tells me we’ll meet\l"
	.string "again sometime soon.\p"
	.string "See you around, {PLAYER}!$"
