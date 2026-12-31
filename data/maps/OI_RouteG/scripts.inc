OI_RouteG_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_RouteG_OnTransition
	.byte 0

OI_RouteG_EventScript_FishermanRonald:: @ 0x8836aac
	trainerbattle_single TRAINER_OI_FISHERMAN_RONALD, OI_RouteG_Text_BePatientFishingIsA, OI_RouteG_Text_ThatOneGotAway
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteG_EventScript_FishermanRonald_1
	msgbox OI_RouteG_Text_SometimesYouHaveToBe, MSGBOX_AUTOCLOSE
	end

OI_RouteG_EventScript_FishermanRonald_1:: @ 0x8836ad4
	trainerbattle_rematch TRAINER_OI_FISHERMAN_RONALD, OI_RouteG_Text_BePatientFishingIsA, OI_RouteG_Text_ThatOneGotAway
	msgbox OI_RouteG_Text_SometimesYouHaveToBe, MSGBOX_AUTOCLOSE
	end

OI_RouteG_EventScript_ItemIron:: @ 0x8836b77
	finditem ITEM_IRON
	end

OI_RouteG_EventScript_PsychicHumphrey:: @ 0x8836b84
	trainerbattle_single TRAINER_OI_PSYCHIC_HUMPHREY, OI_RouteG_Text_ISensedYourApproach, OI_RouteG_Text_IKnewThisWasGoing
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteG_EventScript_PsychicHumphrey_1
	msgbox OI_RouteG_Text_MyAbraTeleportedMeTo, MSGBOX_AUTOCLOSE
	end

OI_RouteG_EventScript_PsychicHumphrey_1:: @ 0x8836bac
	trainerbattle_rematch TRAINER_OI_PSYCHIC_HUMPHREY, OI_RouteG_Text_ISensedYourApproach, OI_RouteG_Text_IKnewThisWasGoing
	msgbox OI_RouteG_Text_MyAbraTeleportedMeTo, MSGBOX_AUTOCLOSE
	end

OI_RouteG_EventScript_Sign:: @ 0x8836c3c
	msgbox OI_RouteG_Text_RouteGFukuharaIslandKinnow, MSGBOX_SIGN
	end

OI_RouteG_EventScript_TuberGemma:: @ 0x8836c74
	trainerbattle_single TRAINER_OI_TUBER_GEMMA, OI_RouteG_Text_CheckOutMyDiverseTeam, OI_RouteG_Text_HmmMaybeNotDiverseEnough
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteG_EventScript_TuberGemma_1
	msgbox OI_RouteG_Text_ILoveWaterPokemonBut, MSGBOX_AUTOCLOSE
	end

OI_RouteG_EventScript_TuberGemma_1:: @ 0x8836c9c
	trainerbattle_rematch TRAINER_OI_TUBER_GEMMA, OI_RouteG_Text_CheckOutMyDiverseTeam, OI_RouteG_Text_HmmMaybeNotDiverseEnough
	msgbox OI_RouteG_Text_ILoveWaterPokemonBut, MSGBOX_AUTOCLOSE
	end

OI_RouteG_EventScript_TuberAlan:: @ 0x8836d79
	trainerbattle_single TRAINER_OI_TUBER_ALAN, OI_RouteG_Text_HaveYouEverHeardOf, OI_RouteG_Text_LetMeTellYouAbout
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteG_EventScript_TuberAlan_1
	msgbox OI_RouteG_Text_ThePokemonShowboatIsA, MSGBOX_AUTOCLOSE
	end

OI_RouteG_EventScript_TuberAlan_1:: @ 0x8836da1
	trainerbattle_rematch TRAINER_OI_TUBER_ALAN, OI_RouteG_Text_HaveYouEverHeardOf, OI_RouteG_Text_LetMeTellYouAbout
	msgbox OI_RouteG_Text_ThePokemonShowboatIsA, MSGBOX_AUTOCLOSE
	end

OI_RouteG_OnTransition:: @ 0x88371ec
	goto_if_ge VAR_OI_MISTY_STORYLINE, 1, OI_RouteG_EventScript_OI_RouteG_OnTransition_1
	end

OI_RouteG_EventScript_OI_RouteG_OnTransition_1:: @ 0x8956c31
	setobjectxyperm 8, 24, 15
	setobjectmovementtype 8, MOVEMENT_TYPE_LOOK_AROUND
	end

OI_RouteG_EventScript_Marina:: @ 0x8956c3d
	lock
	faceplayer
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	goto_if_eq VAR_TEMP_0, 28, OI_RouteG_EventScript_Marina_1
	goto_if_set FLAG_OI_ROUTE_G_MARINA, OI_RouteG_EventScript_Marina_2
	msgbox OI_RouteG_Text_MarinaHeyThereFancyA, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, OI_RouteG_EventScript_Marina_3
	msgbox OI_RouteG_Text_FeelFreeToComeBack, MSGBOX_AUTOCLOSE
	release
	end

OI_RouteG_EventScript_Marina_1:: @ 0x8956c76
	msgbox OI_RouteG_Text_MarinaMyPokemonNeedA, MSGBOX_AUTOCLOSE
	release
	end

OI_RouteG_EventScript_Marina_2:: @ 0x8956c81
	msgbox OI_RouteG_Text_MarinaILoveTheQuietness, MSGBOX_AUTOCLOSE
	release
	end

OI_RouteG_EventScript_Marina_3:: @ 0x8956c8c
	msgbox OI_RouteG_Text_LetsGetToItRight, MSGBOX_AUTOCLOSE
	special SpawnCameraObject
	call_if_eq VAR_TEMP_0, 23, OI_RouteG_EventScript_Marina_4
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	goto_if_eq VAR_TEMP_0, 23, OI_RouteG_EventScript_Marina_5
	goto_if_eq VAR_TEMP_0, 24, OI_RouteG_EventScript_Marina_6
	goto_if_eq VAR_TEMP_0, 25, OI_RouteG_EventScript_Marina_7
	release
	end

OI_RouteG_EventScript_Marina_5:: @ 0x8956ccb
	applymovement LOCALID_CAMERA, OI_RouteG_Movement_Camera_3
	applymovement 8, OI_RouteG_Movement_Object8_3
	applymovement LOCALID_PLAYER, OI_RouteG_Movement_Player_6
	waitmovement 0
	delay 16
	special RemoveCameraObject
	trainerbattle_no_intro TRAINER_OI_MARINA, OI_RouteG_Text_ISeeMistyToldMe
	goto OI_RouteG_EventScript_Marina_8

OI_RouteG_EventScript_Marina_6:: @ 0x8956cf9
	applymovement LOCALID_CAMERA, OI_RouteG_Movement_Camera_4
	applymovement 8, OI_RouteG_Movement_Object8_3
	applymovement LOCALID_PLAYER, OI_RouteG_Movement_Player_7
	waitmovement 0
	delay 16
	special RemoveCameraObject
	trainerbattle_no_intro TRAINER_OI_MARINA, OI_RouteG_Text_ISeeMistyToldMe
	goto OI_RouteG_EventScript_Marina_8

OI_RouteG_EventScript_Marina_7:: @ 0x8957312
	applymovement LOCALID_CAMERA, OI_RouteG_Movement_Camera_5
	applymovement 8, OI_RouteG_Movement_Object8_3
	applymovement LOCALID_PLAYER, OI_RouteG_Movement_Player_8
	waitmovement 0
	delay 16
	special RemoveCameraObject
	trainerbattle_no_intro TRAINER_OI_MARINA, OI_RouteG_Text_ISeeMistyToldMe
	goto OI_RouteG_EventScript_Marina_8

OI_RouteG_EventScript_Marina_8:: @ 0x8957340
	delay 16
	msgbox OI_RouteG_Text_MarinaGoodBattle, MSGBOX_AUTOCLOSE
	special SpawnCameraObject
	applymovement LOCALID_PLAYER, OI_RouteG_Movement_Player_9
	applymovement 8, OI_RouteG_Movement_Object8_4
	waitmovement 0
	applymovement LOCALID_CAMERA, OI_RouteG_Movement_Camera_6
	waitmovement 0
	delay 16
	special RemoveCameraObject
	msgbox OI_RouteG_Text_MarinaGoodLuckOnYour, MSGBOX_AUTOCLOSE
	setflag FLAG_OI_ROUTE_G_MARINA
	release
	end

OI_RouteG_EventScript_Marina_4:: @ 0x895737d
	applymovement LOCALID_PLAYER, OI_RouteG_Movement_Player_5
	waitmovement 0
	return

OI_RouteG_EventScript_Trigger:: @ 0x899bcae
	lockall
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 23, OI_RouteG_EventScript_Trigger_1
	call_if_eq VAR_TEMP_0, 25, OI_RouteG_EventScript_Trigger_2
	addobject 7
	addobject 9
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_RouteG_Movement_Camera_1
	waitmovement 0
	applymovement 6, OI_RouteG_Movement_Object6_1
	waitmovement 0
	msgbox OI_RouteG_Text_MistyThatWasAGreat, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 8, OI_RouteG_Movement_Object8_1
	waitmovement 0
	msgbox OI_RouteG_Text_MarinaIndeedMistyItWas, MSGBOX_AUTOCLOSE
	applymovement 6, OI_RouteG_Movement_Object6_2
	applymovement 7, OI_RouteG_Movement_Object7_1
	waitmovement 0
	delay 16
	msgbox OI_RouteG_Text_MistyICouldntBeHappier, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 7, OI_RouteG_Movement_Object7_2
	waitmovement 0
	delay 64
	msgbox OI_RouteG_Text_MistyNowTheFightIs, MSGBOX_AUTOCLOSE
	applymovement 8, OI_RouteG_Movement_Object6_2
	applymovement 9, OI_RouteG_Movement_Object7_1
	waitmovement 0
	delay 16
	msgbox OI_RouteG_Text_MistyGolduckReturnMarinaPsyduck, MSGBOX_AUTOCLOSE
	fadescreenswapbuffers FADE_TO_WHITE
	removeobject 9
	addobject 10
	fadescreenswapbuffers FADE_FROM_WHITE
	playmoncry SPECIES_PSYDUCK, CRY_MODE_NORMAL
	waitmoncry
	playse SE_PIN
	applymovement 6, OI_RouteG_Movement_Object6_3
	applymovement 8, OI_RouteG_Movement_Object8_2
	waitmovement 0
	delay 64
	applymovement 6, OI_RouteG_Movement_Object6_4
	waitmovement 0
	playse SE_LEDGE
	applymovement 6, OI_RouteG_Movement_Object6_5
	waitmovement 0
	delay 64
	msgbox OI_RouteG_Text_MistyButIfThatIs, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 7, OI_RouteG_Movement_Object7_3
	waitmovement 0
	delay 64
	playse SE_LEDGE
	applymovement 7, OI_RouteG_Movement_Object7_4
	waitmovement 0
	removeobject 7
	delay 32
	applymovement 6, OI_RouteG_Movement_Object6_6
	applymovement 8, OI_RouteG_Movement_Object8_1
	waitmovement 0
	msgbox OI_RouteG_Text_MarinaApparentlyItWasJust, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 6, OI_RouteG_Movement_Object6_1
	waitmovement 0
	msgbox OI_RouteG_Text_MistyThanks, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 6, OI_RouteG_Movement_Object7_1
	waitmovement 0
	msgbox OI_RouteG_Text_MistyPsyduckReturn, MSGBOX_AUTOCLOSE
	fadescreenswapbuffers FADE_TO_WHITE
	removeobject 10
	fadescreenswapbuffers FADE_FROM_WHITE
	applymovement 6, OI_RouteG_Movement_Object6_6
	waitmovement 0
	delay 16
	msgbox OI_RouteG_Text_MistyItHasBeenA, MSGBOX_AUTOCLOSE
	applymovement LOCALID_CAMERA, OI_RouteG_Movement_Camera_2
	waitmovement 0
	special RemoveCameraObject
	delay 16
	applymovement LOCALID_PLAYER, OI_RouteG_Movement_Player_1
	waitmovement 0
	delay 16
	playse SE_PIN
	applymovement 6, OI_RouteG_Movement_Object6_7
	applymovement 8, OI_RouteG_Movement_Object6_7
	waitmovement 0
	delay 64
	applymovement 6, OI_RouteG_Movement_Object6_8
	waitmovement 0
	msgbox OI_RouteG_Text_MistyYouCameHereJust, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PLAYER, OI_RouteG_Movement_Player_2
	applymovement 6, OI_RouteG_Movement_Object6_9
	waitmovement 0
	delay 16
	trainerbattle_no_intro TRAINER_OI_MISTY, OI_RouteG_Text_CongratulationsOnYourWin
	delay 16
	applymovement 6, OI_RouteG_Movement_Object6_10
	waitmovement 0
	msgbox OI_RouteG_Text_MistyIMustSayYour, MSGBOX_AUTOCLOSE
	applymovement 6, OI_RouteG_Movement_Object6_11
	waitmovement 0
	removeobject 6
	setflag FLAG_OI_ROUTE_G_MISTY
	setvar VAR_OI_MISTY_STORYLINE, 1
	releaseall
	end

OI_RouteG_EventScript_Trigger_1:: @ 0x899beb0
	applymovement LOCALID_PLAYER, OI_RouteG_Movement_Player_3
	waitmovement 0
	return

OI_RouteG_EventScript_Trigger_2:: @ 0x899bebc
	applymovement LOCALID_PLAYER, OI_RouteG_Movement_Player_4
	waitmovement 0
	return

OI_RouteG_Movement_Player_5:: @ 0x895aaff
	walk_up
	step_end

OI_RouteG_Movement_Object8_3:: @ 0x895ab02
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	face_right
	step_end

OI_RouteG_Movement_Player_6:: @ 0x895ab0b
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	walk_down
	face_left
	step_end

OI_RouteG_Movement_Player_7:: @ 0x895ab16
	walk_right
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	walk_down
	face_left
	step_end

OI_RouteG_Movement_Player_8:: @ 0x895ab20
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	face_left
	step_end

OI_RouteG_Movement_Player_9:: @ 0x895ab28
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	step_end

OI_RouteG_Movement_Object8_4:: @ 0x895ab2f
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

OI_RouteG_Movement_Camera_3:: @ 0x895ab37
	walk_slow_stairs_right
	walk_slow_stairs_down
	step_end

OI_RouteG_Movement_Camera_4:: @ 0x895ab3b
	walk_slow_stairs_down
	walk_slow_stairs_down
	step_end

OI_RouteG_Movement_Camera_5:: @ 0x895ab3f
	walk_slow_stairs_left
	walk_slow_stairs_down
	step_end

OI_RouteG_Movement_Camera_6:: @ 0x895ab43
	walk_slow_stairs_up
	walk_slow_stairs_right
	step_end

OI_RouteG_Movement_Camera_1:: @ 0x899c353
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	step_end

OI_RouteG_Movement_Camera_2:: @ 0x899c359
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	step_end

OI_RouteG_Movement_Player_3:: @ 0x899c35f
	walk_right
	face_down
	step_end

OI_RouteG_Movement_Player_4:: @ 0x899c363
	walk_left
	face_down
	step_end

OI_RouteG_Movement_Object6_1:: @ 0x899c367
	walk_in_place_right
	step_end

OI_RouteG_Movement_Object8_1:: @ 0x899c36a
	walk_in_place_left
	step_end

OI_RouteG_Movement_Object6_2:: @ 0x899c36d
	face_down
	step_end

OI_RouteG_Movement_Object7_1:: @ 0x899c370
	face_up
	step_end

OI_RouteG_Movement_Object7_2:: @ 0x899c373
	emote_heart
	step_end

OI_RouteG_Movement_Object6_3:: @ 0x899c376
	emote_exclamation_mark
	jump_in_place_up
	step_end

OI_RouteG_Movement_Object8_2:: @ 0x899c37a
	emote_exclamation_mark
	jump_in_place_left
	step_end

OI_RouteG_Movement_Object6_4:: @ 0x899c37e
	face_down
	delay_16
	delay_16
	delay_16
	face_up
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
	face_down
	delay_16
	step_end

OI_RouteG_Movement_Object6_5:: @ 0x899c392
	emote_question_mark
	step_end

OI_RouteG_Movement_Object7_3:: @ 0x899c395
	emote_exclamation_mark
	step_end

OI_RouteG_Movement_Object7_4:: @ 0x899c398
	jump_2_left
	walk_fast_up
	walk_fast_up
	walk_fast_left
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

OI_RouteG_Movement_Object6_6:: @ 0x899c3a4
	face_right
	step_end

OI_RouteG_Movement_Player_1:: @ 0x899c3a7
	walk_down
	walk_down
	step_end

OI_RouteG_Movement_Object6_7:: @ 0x899c3ab
	emote_exclamation_mark
	face_up
	step_end

OI_RouteG_Movement_Object6_8:: @ 0x899c3af
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	face_up
	step_end

OI_RouteG_Movement_Player_2:: @ 0x899c3b8
	walk_left
	walk_up
	walk_up
	walk_up
	face_right
	step_end

OI_RouteG_Movement_Object6_9:: @ 0x899c3bf
	walk_up
	walk_right
	walk_up
	walk_up
	walk_up
	face_left
	step_end

OI_RouteG_Movement_Object6_10:: @ 0x899c3c7
	walk_left
	step_end

OI_RouteG_Movement_Object6_11:: @ 0x899c3ca
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_down
	walk_right
	walk_right
	step_end

OI_RouteG_Text_BePatientFishingIsA:: @ 0x8836aec
	.string "Be patient.\n"
	.string "Fishing is a waiting game.$"

OI_RouteG_Text_ThatOneGotAway:: @ 0x8836b15
	.string "That one got away!$"

OI_RouteG_Text_SometimesYouHaveToBe:: @ 0x8836b2a
	.string "Sometimes you have to be patient\n"
	.string "if you want to catch your desired\l"
	.string "POKéMON.$"

OI_RouteG_Text_ISensedYourApproach:: @ 0x8836bc4
	.string "{COLOR BLUE}I sensed your approach.$"

OI_RouteG_Text_IKnewThisWasGoing:: @ 0x8836be1
	.string "I knew this was going to happen.$"

OI_RouteG_Text_MyAbraTeleportedMeTo:: @ 0x8836c04
	.string "{COLOR BLUE}My ABRA teleported me to this\n"
	.string "place of tranquility.$"

OI_RouteG_Text_RouteGFukuharaIslandKinnow:: @ 0x8836c46
	.string " ROUTE G\n"
	.string " ロ FUKUHARA ISLAND\l"
	.string " ル KINNOW ISLAND$"

OI_RouteG_Text_CheckOutMyDiverseTeam:: @ 0x8836cb4
	.string "{COLOR RED}Check out my diverse team of\n"
	.string "POKéMON!$"

OI_RouteG_Text_HmmMaybeNotDiverseEnough:: @ 0x8836cdf
	.string "Hmm…\n"
	.string "Maybe not diverse enough.$"

OI_RouteG_Text_ILoveWaterPokemonBut:: @ 0x8836d00
	.string "{COLOR RED}I love water POKéMON!\p"
	.string "But if I want to become a good\n"
	.string "trainer, I might need to add other\l"
	.string "types of POKéMON to my team.$"

OI_RouteG_Text_HaveYouEverHeardOf:: @ 0x8836db9
	.string "{COLOR BLUE}Have you ever heard of the POKéMON\n"
	.string "SHOWBOAT?$"

OI_RouteG_Text_LetMeTellYouAbout:: @ 0x8836deb
	.string "Let me tell you about it.$"

OI_RouteG_Text_ThePokemonShowboatIsA:: @ 0x8836e07
	.string "{COLOR BLUE}The POKéMON SHOWBOAT is a floating\n"
	.string "theater that is often docked at\l"
	.string "KINNOW ISLAND.$"

OI_RouteG_Text_MarinaILoveTheQuietness:: @ 0x8957389
	.string "{COLOR RED}MARINA: I love the quietness on\n"
	.string "this small island.\p"
	.string "Besides that, it’s a great spot to\n"
	.string "train my water POKéMON!$"

OI_RouteG_Text_MarinaMyPokemonNeedA:: @ 0x895a944
	.string "{COLOR RED}MARINA: My POKéMON need a little\n"
	.string "rest right now.\p"
	.string "...\n"
	.string "...\p"
	.string "Sure, if you visit me in a while\n"
	.string "we could have a POKéMON battle!$"

OI_RouteG_Text_MarinaHeyThereFancyA:: @ 0x895a9c3
	.string "{COLOR RED}MARINA: Hey there, {PLAYER}.\p"
	.string "Fancy a POKéMON battle right now?$"

OI_RouteG_Text_FeelFreeToComeBack:: @ 0x895aa01
	.string "{COLOR RED}Feel free to come back here when\n"
	.string "you think you need some training.$"

OI_RouteG_Text_LetsGetToItRight:: @ 0x895aa49
	.string "{COLOR RED}Let’s get to it right away!$"

OI_RouteG_Text_MarinaGoodBattle:: @ 0x895aa6a
	.string "{COLOR RED}MARINA: Good battle {PLAYER}!$"

OI_RouteG_Text_MarinaGoodLuckOnYour:: @ 0x895aa87
	.string "{COLOR RED}MARINA: Good luck on your journey\n"
	.string "in the ORANGE ISLANDS, {PLAYER}.$"

OI_RouteG_Text_ISeeMistyToldMe:: @ 0x895aac9
	.string "I see, MISTY told me you were a\n"
	.string "quite good trainer.$"

OI_RouteG_Text_MistyThatWasAGreat:: @ 0x899bec8
	.string "{COLOR RED}MISTY: That was a great battle\n"
	.string "MARINA!$"

OI_RouteG_Text_MarinaIndeedMistyItWas:: @ 0x899bef4
	.string "{COLOR RED}MARINA: Indeed, MISTY!\p"
	.string "It was great to have a battle with\n"
	.string "a fellow water POKéMON trainer.$"

OI_RouteG_Text_MistyICouldntBeHappier:: @ 0x899bf53
	.string "{COLOR RED}MISTY: I couldn’t be happier now my\n"
	.string "PSYDUCK finally evolved in this\l"
	.string "cool GOLDUCK!$"

OI_RouteG_Text_MistyNowTheFightIs:: @ 0x899bfaa
	.string "{COLOR RED}MISTY: Now the fight is over, it’s\n"
	.string "time to return to your POKéBALL.\p"
	.string "MARINA: I agree MISTY.$"

OI_RouteG_Text_MistyGolduckReturnMarinaPsyduck:: @ 0x899c00a
	.string "{COLOR RED}MISTY: GOLDUCK, return!\n"
	.string "MARINA: PSYDUCK, return!$"

OI_RouteG_Text_MistyButIfThatIs:: @ 0x899c040
	.string "{COLOR RED}MISTY: But if that is my PSYDUCK,\n"
	.string "then whose GOLDUCK is this!?$"

OI_RouteG_Text_MarinaApparentlyItWasJust:: @ 0x899c084
	.string "{COLOR RED}MARINA: Apparently it was just a\n"
	.string "wild GOLDUCK that likes attention.\p"
	.string "Which makes it an even greater\n"
	.string "performance to make a wild POKéMON\l"
	.string "obey you!$"

OI_RouteG_Text_MistyThanks:: @ 0x899c119
	.string "{COLOR RED}MISTY: Thanks!$"

OI_RouteG_Text_MistyPsyduckReturn:: @ 0x899c12d
	.string "{COLOR RED}MISTY: PSYDUCK, return!$"

OI_RouteG_Text_MistyItHasBeenA:: @ 0x899c14a
	.string "{COLOR RED}MISTY: It has been a pleasure\n"
	.string "meeting you!$"

OI_RouteG_Text_MistyYouCameHereJust:: @ 0x899c17a
	.string "{COLOR RED}MISTY: {PLAYER}, you came here\n"
	.string "just in time.\p"
	.string "I can really use some distraction\n"
	.string "after losing that GOLDUCK.\p"
	.string "Why don’t we have a POKéMON battle\n"
	.string "right now!$"

OI_RouteG_Text_MistyIMustSayYour:: @ 0x899c211
	.string "{COLOR RED}MISTY: I must say, your adventure\n"
	.string "on the ORANGE ISLANDS did not make\l"
	.string "you weaker, {PLAYER}.\p"
	.string "I’ll be heading to NAVEL ISLAND to\n"
	.string "rest a little.\p"
	.string "I heard a member of the ORANGE\n"
	.string "CREW is around there somewhere.\p"
	.string "Therefore it might also be\n"
	.string "interesting for you to visit.\p"
	.string "Well, see you next time {PLAYER}!$"

OI_RouteG_Text_CongratulationsOnYourWin:: @ 0x899c331
	.string "Congratulations on your win\n"
	.string "{PLAYER}.$"
