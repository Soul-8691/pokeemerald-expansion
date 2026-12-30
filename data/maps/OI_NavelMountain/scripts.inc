OI_NavelMountain_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_NavelMountain_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, OI_NavelMountain_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, OI_NavelMountain_OnFrame
	.byte 0

OI_NavelMountain_OnWarp::
	map_script_2 VAR_OI_NAVEL_MOUNTAIN_CABLE_CAR, 1, OI_NavelMountain_EventScript_Warp
	map_script_2 VAR_OI_NAVEL_MOUNTAIN_CABLE_CAR, 2, OI_NavelMountain_EventScript_Warp2
	.2byte 0

OI_NavelMountain_OnFrame::
	map_script_2 VAR_OI_NAVEL_MOUNTAIN_CABLE_CAR, 2, OI_NavelMountain_EventScript_Warp2
	.2byte 0

OI_NavelMountain_EventScript_Trigger3:: @ 0x893fd0f
	resetweather
	doweather
	setvar VAR_OI_NAVEL_MOUNTAIN_SNOW, 0
	end

OI_NavelMountain_EventScript_Sign:: @ 0x89674f6
	msgbox OI_NavelMountain_Text_WelcomeAllPokemonTrainersAll, MSGBOX_SIGN
	end

OI_NavelMountain_EventScript_Sign4:: @ 0x89675d8
	msgbox OI_NavelMountain_Text_WelcomeAllPokemonTrainersFrom, MSGBOX_SIGN
	end

OI_NavelMountain_EventScript_Sign3:: @ 0x896763a
	msgbox OI_NavelMountain_Text_WarningGeisersAreVeryHot, MSGBOX_SIGN
	end

OI_NavelMountain_EventScript_ItemCarbos:: @ 0x8967684
	finditem ITEM_CARBOS
	end

OI_NavelMountain_EventScript_ItemNeverMeltIce:: @ 0x8967691
	finditem ITEM_NEVER_MELT_ICE
	end

OI_NavelMountain_EventScript_Misty:: @ 0x896769e
	msgbox OI_NavelMountain_Text_MistyHiDannyIsOne, MSGBOX_NPC
	end

OI_NavelMountain_EventScript_Sign2:: @ 0x89676a7
	msgbox OI_NavelMountain_Text_NavelMountainBeSureTo, MSGBOX_SIGN
	end

OI_NavelMountain_EventScript_ItemTm07:: @ 0x89678d2
	finditem ITEM_TM07
	end

OI_NavelMountain_EventScript_Tracey:: @ 0x89679b7
	msgbox OI_NavelMountain_Text_TraceyHiISeeYouve, MSGBOX_NPC
	end

OI_NavelMountain_EventScript_HikerVincent:: @ 0x8967a95
	trainerbattle_single TRAINER_OI_HIKER_VINCENT, OI_NavelMountain_Text_AreYouGettingColdFeet, OI_NavelMountain_Text_YoureDefinitelyNotBotheredBy
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_NavelMountain_EventScript_HikerVincent_1
	msgbox OI_NavelMountain_Text_ItsAFreezingMountainBut, MSGBOX_AUTOCLOSE
	end

OI_NavelMountain_EventScript_HikerVincent_1:: @ 0x8967abd
	trainerbattle_rematch TRAINER_OI_HIKER_VINCENT, OI_NavelMountain_Text_AreYouGettingColdFeet, OI_NavelMountain_Text_YoureDefinitelyNotBotheredBy
	msgbox OI_NavelMountain_Text_ItsAFreezingMountainBut, MSGBOX_AUTOCLOSE
	end

OI_NavelMountain_EventScript_HikerCole:: @ 0x8967bac
	trainerbattle_single TRAINER_OI_HIKER_COLE, OI_NavelMountain_Text_YouveMadeItToThe, OI_NavelMountain_Text_ICanSeeWhyYou
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_NavelMountain_EventScript_HikerCole_1
	msgbox OI_NavelMountain_Text_ImNotAGymChallenger, MSGBOX_AUTOCLOSE
	end

OI_NavelMountain_EventScript_HikerCole_1:: @ 0x8967bd4
	trainerbattle_rematch TRAINER_OI_HIKER_COLE, OI_NavelMountain_Text_YouveMadeItToThe, OI_NavelMountain_Text_ICanSeeWhyYou
	msgbox OI_NavelMountain_Text_ImNotAGymChallenger, MSGBOX_AUTOCLOSE
	end

OI_NavelMountain_EventScript_Hiker:: @ 0x8967cc4
	msgbox OI_NavelMountain_Text_AaaahGeisersOneOfNatures, MSGBOX_NPC
	end

OI_NavelMountain_EventScript_PkmnRangerAnn:: @ 0x8967cfb
	trainerbattle_single TRAINER_OI_PKMN_RANGER_ANN, OI_NavelMountain_Text_HaveYouMetAnyRare, OI_NavelMountain_Text_ThatSureWasInteresting
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_NavelMountain_EventScript_PkmnRangerAnn_1
	msgbox OI_NavelMountain_Text_ApparentlyAWeirdHumanshapePokemon, MSGBOX_AUTOCLOSE
	end

OI_NavelMountain_EventScript_PkmnRangerAnn_1:: @ 0x8967d23
	trainerbattle_rematch TRAINER_OI_PKMN_RANGER_ANN, OI_NavelMountain_Text_HaveYouMetAnyRare, OI_NavelMountain_Text_ThatSureWasInteresting
	msgbox OI_NavelMountain_Text_ApparentlyAWeirdHumanshapePokemon, MSGBOX_AUTOCLOSE
	end

OI_NavelMountain_EventScript_PkmnRangerRalph:: @ 0x8967dcc
	trainerbattle_single TRAINER_OI_PKMN_RANGER_RALPH, OI_NavelMountain_Text_AreYouTakingTheGym, OI_NavelMountain_Text_WowYoureVeryStrong
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_NavelMountain_EventScript_PkmnRangerRalph_1
	msgbox OI_NavelMountain_Text_AtThisAltitudeItsNot, MSGBOX_AUTOCLOSE
	end

OI_NavelMountain_EventScript_PkmnRangerRalph_1:: @ 0x8967df4
	trainerbattle_rematch TRAINER_OI_PKMN_RANGER_RALPH, OI_NavelMountain_Text_AreYouTakingTheGym, OI_NavelMountain_Text_WowYoureVeryStrong
	msgbox OI_NavelMountain_Text_AtThisAltitudeItsNot, MSGBOX_AUTOCLOSE
	end

OI_NavelMountain_EventScript_Trigger2:: @ 0x8967ea0
	setweather WEATHER_SNOW
	doweather
	setvar VAR_OI_NAVEL_MOUNTAIN_SNOW, 1
	end

OI_NavelMountain_EventScript_Danny:: @ 0x896c8a8
	lock
	faceplayer
	goto_if_set FLAG_BADGE05_GET, OI_NavelMountain_EventScript_Danny_1
	goto_if_set FLAG_BADGE03_GET, OI_NavelMountain_EventScript_Danny_2
	msgbox OI_NavelMountain_Text_DannyTheAirIsClean, MSGBOX_AUTOCLOSE
	special SpawnCameraObject
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 14, OI_NavelMountain_EventScript_Danny_3
	call_if_eq VAR_TEMP_0, 16, OI_NavelMountain_EventScript_Danny_4
	call_if_eq VAR_TEMP_1, 8, OI_NavelMountain_EventScript_Danny_5
	call_if_eq VAR_TEMP_1, 10, OI_NavelMountain_EventScript_Danny_6
	applymovement 12, OI_NavelMountain_Movement_Object12_1
	waitmovement 0
	special RemoveCameraObject
	delay 32
	trainerbattle_no_intro TRAINER_OI_DANNY, OI_NavelMountain_Text_VeryWellDoneYouHave
	delay 32
	setflag FLAG_BADGE03_GET
	special SpawnCameraObject
	applymovement LOCALID_PLAYER, OI_NavelMountain_Movement_Player_1
	applymovement 12, OI_NavelMountain_Movement_Object12_2
	waitmovement 0
	applymovement LOCALID_CAMERA, OI_NavelMountain_Movement_Camera_1
	waitmovement 0
	special RemoveCameraObject
	msgbox OI_NavelMountain_Text_TheSeaRubyBadgeSlightly
	giveitem ITEM_TM13
	msgbox OI_NavelMountain_Text_Tm13ContainsIceBeamAn, MSGBOX_AUTOCLOSE
	setflag FLAG_OI_TRACEY_MISTY_NAVEL_MOUNTAIN
	setvar VAR_OI_STORYLINE, 27
	release
	end

OI_NavelMountain_EventScript_Danny_1:: @ 0x896d137
	msgbox OI_NavelMountain_Text_DannyIsntNavelMountainThe, MSGBOX_NPC
	release
	end

OI_NavelMountain_EventScript_Danny_2:: @ 0x896d142
	msgbox OI_NavelMountain_Text_DannyGoodLuckOnYour, MSGBOX_NPC
	release
	end

OI_NavelMountain_EventScript_Danny_3:: @ 0x896d14d
	applymovement LOCALID_CAMERA, OI_NavelMountain_Movement_Camera_1
	applymovement LOCALID_PLAYER, OI_NavelMountain_Movement_Player_4
	waitmovement 0
	return

OI_NavelMountain_EventScript_Danny_4:: @ 0x896d160
	applymovement LOCALID_CAMERA, OI_NavelMountain_Movement_Camera_2
	applymovement LOCALID_PLAYER, OI_NavelMountain_Movement_Player_5
	waitmovement 0
	return

OI_NavelMountain_EventScript_Danny_5:: @ 0x896d173
	applymovement LOCALID_CAMERA, OI_NavelMountain_Movement_Camera_3
	applymovement LOCALID_PLAYER, OI_NavelMountain_Movement_Player_6
	waitmovement 0
	return

OI_NavelMountain_EventScript_Danny_6:: @ 0x896d186
	applymovement LOCALID_CAMERA, OI_NavelMountain_Movement_Camera_4
	applymovement LOCALID_PLAYER, OI_NavelMountain_Movement_Player_7
	waitmovement 0
	return

OI_NavelMountain_EventScript_Warp:: @ 0x896d5bb
	removeobject LOCALID_PLAYER
	setvar VAR_OI_NAVEL_MOUNTAIN_CABLE_CAR, 2
	end

OI_NavelMountain_EventScript_Warp2:: @ 0x896d5c4
	clearflag FLAG_OI_BROCK_MISTY_ROUTE_1
	addobject 10
	goto_if_set FLAG_OI_NAVEL_MOUNTAIN_CABLE_CAR, OI_NavelMountain_EventScript_Warp2_1
	applymovement 10, OI_NavelMountain_Movement_Object10_1
	waitmovement 0
	setflag FLAG_OI_BROCK_MISTY_ROUTE_1
	setvar VAR_OI_NAVEL_MOUNTAIN_CABLE_CAR, 3
	warpsilent MAP_OI_NAVEL_MOUNTAIN_CABLE_CAR_STATION_TOP, 5, 4
	end

OI_NavelMountain_EventScript_Warp2_1:: @ 0x896d5ef
	setobjectxy 10, 30, 20
	applymovement 10, OI_NavelMountain_Movement_Object10_2
	waitmovement 0
	clearflag FLAG_OI_NAVEL_MOUNTAIN_CABLE_CAR
	setflag FLAG_OI_BROCK_MISTY_ROUTE_1
	setvar VAR_OI_NAVEL_MOUNTAIN_CABLE_CAR, 3
	warpsilent MAP_OI_NAVEL_MOUNTAIN_CABLE_CAR_STATION_FOOT, 5, 4
	end

OI_NavelMountain_EventScript_Trigger:: @ 0x899ede5
	lockall
	msgbox OI_NavelMountain_Text_HeyThereTrainer, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_NavelMountain_Movement_Player_2
	waitmovement 0
	delay 64
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_1, 36, OI_NavelMountain_EventScript_Trigger_1
	call_if_eq VAR_TEMP_1, 38, OI_NavelMountain_EventScript_Trigger_2
	clearflag FLAG_OI_BROCK_MISTY_ROUTE_1
	addobject 7
	applymovement 7, OI_NavelMountain_Movement_Object7_1
	waitmovement 0
	msgbox OI_NavelMountain_Text_IBetYouAreLooking, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PLAYER, OI_NavelMountain_Movement_Player_3
	applymovement 7, OI_NavelMountain_Movement_Object7_2
	waitmovement 0
	setflag FLAG_OI_BROCK_MISTY_ROUTE_1
	removeobject 7
	setvar VAR_OI_STORYLINE, 26
	releaseall
	end

OI_NavelMountain_EventScript_Trigger_1:: @ 0x899ee50
	applymovement LOCALID_PLAYER, OI_NavelMountain_Movement_Player_8
	waitmovement 0
	return

OI_NavelMountain_EventScript_Trigger_2:: @ 0x899ee5c
	applymovement LOCALID_PLAYER, OI_NavelMountain_Movement_Player_9
	waitmovement 0
	return

OI_NavelMountain_OnTransition:: @ 0x8a2fbe8
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_le VAR_TEMP_1, 32, OI_NavelMountain_EventScript_OI_NavelMountain_OnTransition_1
	goto_if_ge VAR_OI_STORYLINE, 28, OI_NavelMountain_EventScript_OI_NavelMountain_OnTransition_2
	end

OI_NavelMountain_EventScript_OI_NavelMountain_OnTransition_1:: @ 0x8a2fc05
	setweather WEATHER_SNOW
	doweather
	setvar VAR_OI_NAVEL_MOUNTAIN_SNOW, 1
	return

OI_NavelMountain_EventScript_OI_NavelMountain_OnTransition_2:: @ 0x8a2fc10
	setobjectxyperm 12, 36, 35
	setobjectmovementtype 12, MOVEMENT_TYPE_FACE_DOWN
	end

OI_NavelMountain_Movement_Player_4:: @ 0x896d570
	walk_down
	walk_right
	walk_right
	walk_right
	walk_up
	face_left
	step_end

OI_NavelMountain_Movement_Player_5:: @ 0x896d578
	walk_right
	face_left
	step_end

OI_NavelMountain_Movement_Player_6:: @ 0x896d57c
	walk_right
	walk_right
	walk_down
	face_left
	step_end

OI_NavelMountain_Movement_Player_7:: @ 0x896d582
	walk_right
	walk_right
	walk_up
	face_left
	step_end

OI_NavelMountain_Movement_Object12_1:: @ 0x896d588
	walk_left
	walk_left
	face_right
	step_end

OI_NavelMountain_Movement_Player_1:: @ 0x896d58d
	walk_left
	step_end

OI_NavelMountain_Movement_Object12_2:: @ 0x896d590
	walk_right
	walk_right
	step_end

OI_NavelMountain_Movement_Camera_2:: @ 0x896d597
	walk_slow_stairs_left
	step_end

OI_NavelMountain_Movement_Camera_1:: @ 0x896d59a
	walk_slow_stairs_right
	step_end

OI_NavelMountain_Movement_Camera_3:: @ 0x896d59d
	walk_slow_stairs_down
	step_end

OI_NavelMountain_Movement_Camera_4:: @ 0x896d5a0
	walk_slow_stairs_up
	step_end

OI_NavelMountain_Movement_Object10_1:: @ 0x896d615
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
	walk_slow_up
	step_end

OI_NavelMountain_Movement_Object10_2:: @ 0x896d626
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

OI_NavelMountain_Movement_Player_2:: @ 0x899ef6e
	face_right
	emote_exclamation_mark
	step_end

OI_NavelMountain_Movement_Player_8:: @ 0x899ef72
	walk_down
	face_right
	step_end

OI_NavelMountain_Movement_Player_9:: @ 0x899ef76
	walk_up
	face_right
	step_end

OI_NavelMountain_Movement_Object7_1:: @ 0x899ef7a
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	walk_left
	walk_left
	step_end

OI_NavelMountain_Movement_Player_3:: @ 0x899ef84
	delay_16
	delay_16
	delay_16
	face_left
	step_end

OI_NavelMountain_Movement_Object7_2:: @ 0x899ef8a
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
	step_end

OI_NavelMountain_Text_WelcomeAllPokemonTrainersAll:: @ 0x8967500
	.string "Welcome all POKéMON trainers!\p"
	.string "All NAVEL GYM challengers must\n"
	.string "climb to the top of the mountain,\l"
	.string "without using the CABLE CAR.\p"
	.string "All trainers using the CABLE CAR\n"
	.string "will be disqualified.\p"
	.string "Sincerely,\n"
	.string "NAVEL GYM LEADER, DANNY.$"

OI_NavelMountain_Text_WelcomeAllPokemonTrainersFrom:: @ 0x89675e2
	.string "Welcome all POKéMON trainers!\p"
	.string "From the top, the CABLE CAR is\n"
	.string "free to use for everyone.$"

OI_NavelMountain_Text_WarningGeisersAreVeryHot:: @ 0x8967644
	.string "WARNING!\p"
	.string "Geisers are very hot, look out\n"
	.string "when you’re near them!$"

OI_NavelMountain_Text_NavelMountainBeSureTo:: @ 0x89676b1
	.string "NAVEL MOUNTAIN\n"
	.string "Be sure to bring a jacket.$"

OI_NavelMountain_Text_MistyHiDannyIsOne:: @ 0x8967940
	.string "MISTY: Hi, {PLAYER}.\p"
	.string "DANNY is one of the cutest GYM\n"
	.string "leaders I’ve ever seen.\p"
	.string "You will probably have a hard time\n"
	.string "beating him.$"

OI_NavelMountain_Text_TraceyHiISeeYouve:: @ 0x89679c1
	.string "TRACEY: Hi, {PLAYER}.\p"
	.string "I see you’ve reached NAVEL ISLAND,\n"
	.string "good job!\p"
	.string "The sign at the foot of the\n"
	.string "mountain said that the GYM battle\l"
	.string "is at the top.\p"
	.string "We’ll stay here though.\p"
	.string "Do you have any idea how cold it\n"
	.string "is at the top!?$"

OI_NavelMountain_Text_AreYouGettingColdFeet:: @ 0x8967ad5
	.string "Are you getting cold feet?$"

OI_NavelMountain_Text_YoureDefinitelyNotBotheredBy:: @ 0x8967af2
	.string "You’re definitely not bothered by\n"
	.string "them.$"

OI_NavelMountain_Text_ItsAFreezingMountainBut:: @ 0x8967b1c
	.string "It’s a freezing mountain, but rock\n"
	.string "type POKéMON are quite common.\p"
	.string "They have to keep an eye on the\n"
	.string "geisers though, dampness is not\l"
	.string "their thing.$"

OI_NavelMountain_Text_YouveMadeItToThe:: @ 0x8967bec
	.string "You’ve made it to the top!$"

OI_NavelMountain_Text_ICanSeeWhyYou:: @ 0x8967c09
	.string "I can see why you made it all the\n"
	.string "way here!$"

OI_NavelMountain_Text_ImNotAGymChallenger:: @ 0x8967c37
	.string "I’m not a GYM challenger, I just\n"
	.string "came here for the hike.\p"
	.string "When DANNY challenges someone,\n"
	.string "he often chooses the highest point\l"
	.string "of the mountain.$"

OI_NavelMountain_Text_AaaahGeisersOneOfNatures:: @ 0x8967cce
	.string "Aaaah...Geisers...\n"
	.string "One of nature’s wonders.$"

OI_NavelMountain_Text_HaveYouMetAnyRare:: @ 0x8967d3b
	.string "Have you met any rare POKéMON on\n"
	.string "this mountain?$"

OI_NavelMountain_Text_ThatSureWasInteresting:: @ 0x8967d6d
	.string "That sure was interesting.$"

OI_NavelMountain_Text_ApparentlyAWeirdHumanshapePokemon:: @ 0x8967d8a
	.string "Apparently a weird humanshape\n"
	.string "POKéMON has been seen around here.$"

OI_NavelMountain_Text_AreYouTakingTheGym:: @ 0x8967e0c
	.string "Are you taking the GYM challenge?$"

OI_NavelMountain_Text_WowYoureVeryStrong:: @ 0x8967e30
	.string "Wow, you’re very strong.$"

OI_NavelMountain_Text_AtThisAltitudeItsNot:: @ 0x8967e4b
	.string "At this altitude, it’s not\n"
	.string "freezing yet.\p"
	.string "But the higher you go, the colder\n"
	.string "it gets.$"

OI_NavelMountain_Text_DannyTheAirIsClean:: @ 0x896d199
	.string "DANNY: The air is clean, the view\n"
	.string "is great, there is nothing like\l"
	.string "the mountains.\p"
	.string "All ingredients are present for a\n"
	.string "great POKéMON match!\p"
	.string "By climbing NAVEL MOUNTAIN, you’ve\n"
	.string "proven to be a worthy opponent!\p"
	.string "...\n"
	.string "...\p"
	.string "Ice sled race?\p"
	.string "Yea, I used to do that as a GYM\n"
	.string "challenge.\p"
	.string "But that challenge is seasonal\n"
	.string "bound, in summer the altitude of\l"
	.string "the snow line was too high.\p"
	.string "And since we want to give every\n"
	.string "trainer an equal chance to obtain\l"
	.string "the SEA RUBY BADGE, we decided to\l"
	.string "do a POKéMON battle instead.\p"
	.string "I think we did enough chit-chat.\p"
	.string "Let’s take our places and let the\n"
	.string "battle begin!$"

OI_NavelMountain_Text_VeryWellDoneYouHave:: @ 0x896d3d6
	.string "Very well done, {PLAYER}!\p"
	.string "You have proven to be worthy of\n"
	.string "the SEA RUBY BADGE.$"

OI_NavelMountain_Text_TheSeaRubyBadgeSlightly:: @ 0x896d420
	.string "The SEA RUBY BADGE slightly\n"
	.string "increases your POKéMON’s speed.\p"
	.string "Besides that, I want to give you\n"
	.string "this.$"

OI_NavelMountain_Text_Tm13ContainsIceBeamAn:: @ 0x896d485
	.string "TM13 contains ICE BEAM.\n"
	.string "An ice POKéMON is perfect for it!$"

OI_NavelMountain_Text_DannyIsntNavelMountainThe:: @ 0x896d4c1
	.string "DANNY: Isn’t NAVEL MOUNTAIN the\n"
	.string "most beautiful place?$"

OI_NavelMountain_Text_DannyGoodLuckOnYour:: @ 0x896d4f9
	.string "DANNY: Good luck on your further\n"
	.string "journey, {PLAYER}!\p"
	.string "Feel free to come back to NAVEL\n"
	.string "MOUNTAIN when you need some fresh\l"
	.string "air!$"

OI_NavelMountain_Text_HeyThereTrainer:: @ 0x899ee68
	.string "{COLOR BLUE}???: Hey there, trainer!$"

OI_NavelMountain_Text_IBetYouAreLooking:: @ 0x899ee86
	.string "{COLOR BLUE}I bet you are looking for a GYM\n"
	.string "battle, aren’t you?\p"
	.string "Well, you came to the right place.\p"
	.string "I’m DANNY, NAVEL ISLAND GYM LEADER\n"
	.string "and member of the ORANGE CREW.\p"
	.string "If you’re up for the challenge,\n"
	.string "I’ll meet you at the top of the\l"
	.string "mountain.$"
