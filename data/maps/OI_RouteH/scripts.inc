OI_RouteH_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_RouteH_OnTransition
	.byte 0

OI_RouteH_EventScript_BlackBeltSatoshi:: @ 0x8944587
	trainerbattle_single TRAINER_OI_BLACK_BELT_SATOSHI, OI_RouteH_Text_DidYouKnowYoureReally, OI_RouteH_Text_YoureDefinitelyWellPrepared
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteH_EventScript_BlackBeltSatoshi_1
	msgbox OI_RouteH_Text_DannyTheGymLeaderOf, MSGBOX_AUTOCLOSE
	end

OI_RouteH_EventScript_BlackBeltSatoshi_1:: @ 0x89445af
	trainerbattle_rematch TRAINER_OI_BLACK_BELT_SATOSHI, OI_RouteH_Text_DidYouKnowYoureReally, OI_RouteH_Text_YoureDefinitelyWellPrepared
	msgbox OI_RouteH_Text_DannyTheGymLeaderOf, MSGBOX_AUTOCLOSE
	end

OI_RouteH_EventScript_Sign2:: @ 0x8944608
	msgbox OI_RouteH_Text_PokemonClinicBasis, MSGBOX_SIGN
	end

OI_RouteH_EventScript_Sign:: @ 0x8944611
	msgbox OI_RouteH_Text_RouteHKinnowIslandNavel, MSGBOX_SIGN
	end

OI_RouteH_EventScript_FishermanClaude:: @ 0x8962237
	trainerbattle_single TRAINER_OI_FISHERMAN_CLAUDE, OI_RouteH_Text_IfYouWinIllTell, OI_RouteH_Text_SomethingFunnyItIs
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteH_EventScript_FishermanClaude_1
	msgbox OI_RouteH_Text_SometimesWhenImFishingAround, MSGBOX_AUTOCLOSE
	end

OI_RouteH_EventScript_FishermanClaude_1:: @ 0x896225f
	trainerbattle_rematch TRAINER_OI_FISHERMAN_CLAUDE, OI_RouteH_Text_IfYouWinIllTell, OI_RouteH_Text_SomethingFunnyItIs
	msgbox OI_RouteH_Text_SometimesWhenImFishingAround, MSGBOX_AUTOCLOSE
	end

OI_RouteH_EventScript_JugglerHarry:: @ 0x896230e
	trainerbattle_single TRAINER_OI_JUGGLER_HARRY, OI_RouteH_Text_HaveYouSeenNurseJoy, OI_RouteH_Text_IHaveNoWords2
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteH_EventScript_JugglerHarry_1
	msgbox OI_RouteH_Text_ThatNurseJoyTakesCare, MSGBOX_AUTOCLOSE
	end

OI_RouteH_EventScript_JugglerHarry_1:: @ 0x8964bb4
	trainerbattle_rematch TRAINER_OI_JUGGLER_HARRY, OI_RouteH_Text_HaveYouSeenNurseJoy, OI_RouteH_Text_IHaveNoWords2
	msgbox OI_RouteH_Text_ThatNurseJoyTakesCare, MSGBOX_AUTOCLOSE
	end

OI_RouteH_EventScript_SwimmerFCarol:: @ 0x8964c7c
	trainerbattle_single TRAINER_OI_SWIMMER_F_CAROL, OI_RouteH_Text_DannyOfTheOrangeCrew, OI_RouteH_Text_HmmIllHaveToRevise
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteH_EventScript_SwimmerFCarol_1
	msgbox OI_RouteH_Text_YoureAlmostAsCoolAs, MSGBOX_AUTOCLOSE
	end

OI_RouteH_EventScript_SwimmerFCarol_1:: @ 0x8964ca4
	trainerbattle_rematch TRAINER_OI_SWIMMER_F_CAROL, OI_RouteH_Text_DannyOfTheOrangeCrew, OI_RouteH_Text_HmmIllHaveToRevise
	msgbox OI_RouteH_Text_YoureAlmostAsCoolAs, MSGBOX_AUTOCLOSE
	end

OI_RouteH_EventScript_SwimmerMDonald:: @ 0x8964d5b
	trainerbattle_single TRAINER_OI_SWIMMER_M_DONALD, OI_RouteH_Text_TheySayYouCanCatch, OI_RouteH_Text_IHaveNoIdeaThough
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteH_EventScript_SwimmerMDonald_1
	msgbox OI_RouteH_Text_YouWillNeedSomeScuba, MSGBOX_AUTOCLOSE
	end

OI_RouteH_EventScript_SwimmerMDonald_1:: @ 0x8964d83
	trainerbattle_rematch TRAINER_OI_SWIMMER_M_DONALD, OI_RouteH_Text_TheySayYouCanCatch, OI_RouteH_Text_IHaveNoIdeaThough
	msgbox OI_RouteH_Text_YouWillNeedSomeScuba, MSGBOX_AUTOCLOSE
	end

OI_RouteH_EventScript_TuberDaphne:: @ 0x8964e29
	trainerbattle_single TRAINER_OI_TUBER_DAPHNE, OI_RouteH_Text_HaveYouHeard, OI_RouteH_Text_YouHavent
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteH_EventScript_TuberDaphne_1
	msgbox OI_RouteH_Text_TheMountainOnNavelIsland, MSGBOX_AUTOCLOSE
	end

OI_RouteH_EventScript_TuberDaphne_1:: @ 0x8964e51
	trainerbattle_rematch TRAINER_OI_TUBER_DAPHNE, OI_RouteH_Text_HaveYouHeard, OI_RouteH_Text_YouHavent
	msgbox OI_RouteH_Text_TheMountainOnNavelIsland, MSGBOX_AUTOCLOSE
	end

OI_RouteH_EventScript_TuberBrice:: @ 0x8964f43
	trainerbattle_single TRAINER_OI_TUBER_BRICE, OI_RouteH_Text_RouteHIsKnownFor, OI_RouteH_Text_IOnlyLostBecauseI
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteH_EventScript_TuberBrice_1
	msgbox OI_RouteH_Text_MyStaryuIsOriginallyFrom, MSGBOX_AUTOCLOSE
	end

OI_RouteH_EventScript_TuberBrice_1:: @ 0x8964f6b
	trainerbattle_rematch TRAINER_OI_TUBER_BRICE, OI_RouteH_Text_RouteHIsKnownFor, OI_RouteH_Text_IOnlyLostBecauseI
	msgbox OI_RouteH_Text_MyStaryuIsOriginallyFrom, MSGBOX_AUTOCLOSE
	end

OI_RouteH_OnTransition:: @ 0x896504c
	goto_if_eq VAR_OI_ROUTE_H_NURSE_JOY, 2, OI_RouteH_EventScript_OI_RouteH_OnTransition_1
	goto_if_ge VAR_OI_ROUTE_H_NURSE_JOY, 3, OI_RouteH_EventScript_OI_RouteH_OnTransition_2
	end

OI_RouteH_EventScript_OI_RouteH_OnTransition_1:: @ 0x8965064
	setobjectmovementtype 1, MOVEMENT_TYPE_FACE_DOWN
	setobjectmovementtype 2, MOVEMENT_TYPE_FACE_DOWN
	setobjectmovementtype 3, MOVEMENT_TYPE_FACE_DOWN
	setobjectmovementtype 4, MOVEMENT_TYPE_FACE_DOWN
	setobjectxyperm 6, 33, 25
	end

OI_RouteH_EventScript_OI_RouteH_OnTransition_2:: @ 0x896507d
	setobjectmovementtype 1, MOVEMENT_TYPE_FACE_DOWN
	setobjectmovementtype 4, MOVEMENT_TYPE_FACE_DOWN
	setobjectxyperm 6, 66, 23
	end

OI_RouteH_EventScript_HikerJason:: @ 0x896508d
	goto_if_le VAR_OI_ROUTE_H_NURSE_JOY, 1, OI_RouteH_EventScript_HikerJason_1
	goto_if_eq VAR_OI_ROUTE_H_NURSE_JOY, 2, OI_RouteH_EventScript_HikerJason_2
	trainerbattle_single TRAINER_OI_HIKER_JASON, OI_RouteH_Text_WereReadyToBattle, OI_RouteH_Text_IHaveNoWords
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteH_EventScript_HikerJason_3
	msgbox OI_RouteH_Text_OnixSuffersALittleFrom, MSGBOX_AUTOCLOSE
	end

OI_RouteH_EventScript_HikerJason_3:: @ 0x89650cb
	trainerbattle_rematch TRAINER_OI_HIKER_JASON, OI_RouteH_Text_WereReadyToBattle, OI_RouteH_Text_IHaveNoWords
	msgbox OI_RouteH_Text_OnixSuffersALittleFrom, MSGBOX_AUTOCLOSE
	end

OI_RouteH_EventScript_HikerJason_1:: @ 0x89650e3
	lock
	faceplayer
	msgbox OI_RouteH_Text_MyOnixNeedsTherapyFor, MSGBOX_AUTOCLOSE
	release
	end

OI_RouteH_EventScript_HikerJason_2:: @ 0x89650f0
	lock
	faceplayer
	msgbox OI_RouteH_Text_IReallyAppreciateTheWork, MSGBOX_AUTOCLOSE
	release
	end

OI_RouteH_EventScript_CrushGirlKumiko:: @ 0x89652bb
	goto_if_le VAR_OI_ROUTE_H_NURSE_JOY, 1, OI_RouteH_EventScript_CrushGirlKumiko_1
	trainerbattle_single TRAINER_OI_CRUSH_GIRL_KUMIKO, OI_RouteH_Text_MyPokemonAreReadyTo, OI_RouteH_Text_IStillHaveToImprove
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteH_EventScript_CrushGirlKumiko_2
	msgbox OI_RouteH_Text_ImGladNurseJoyComes, MSGBOX_AUTOCLOSE
	end

OI_RouteH_EventScript_CrushGirlKumiko_2:: @ 0x89652ee
	trainerbattle_rematch TRAINER_OI_CRUSH_GIRL_KUMIKO, OI_RouteH_Text_MyPokemonAreReadyTo, OI_RouteH_Text_IStillHaveToImprove
	msgbox OI_RouteH_Text_ImGladNurseJoyComes, MSGBOX_AUTOCLOSE
	end

OI_RouteH_EventScript_CrushGirlKumiko_1:: @ 0x8965306
	lock
	faceplayer
	msgbox OI_RouteH_Text_ItsGreatThatNurseJoy, MSGBOX_AUTOCLOSE
	release
	end

OI_RouteH_EventScript_Mankey:: @ 0x8965439
	lock
	faceplayer
	playmoncry SPECIES_MANKEY, CRY_MODE_NORMAL
	msgbox OI_RouteH_Text_Mankey
	waitmoncry
	closemessage
	release
	end

OI_RouteH_EventScript_Onix:: @ 0x8965456
	lock
	faceplayer
	playmoncry SPECIES_ONIX, CRY_MODE_NORMAL
	msgbox OI_RouteH_Text_Oooonix
	waitmoncry
	closemessage
	release
	end

OI_RouteH_EventScript_NurseJoyTan:: @ 0x8965474
	lock
	goto_if_eq VAR_OI_ROUTE_H_NURSE_JOY, 2, OI_RouteH_EventScript_NurseJoyTan_1
	msgbox OI_RouteH_Text_Blank, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 6, OI_RouteH_Movement_Object6_7
	waitmovement 0
	delay 64
	msgbox OI_RouteH_Text_NurseJoyExcuseMeI, MSGBOX_AUTOCLOSE
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 37, OI_RouteH_EventScript_NurseJoyTan_2
	applymovement 6, OI_RouteH_Movement_Object6_8
	waitmovement 0
	setflag FLAG_OI_NURSE_JOY_ROUTE_H_OUTSIDE
	clearflag FLAG_OI_BROCK_MISTY_ROUTE_1
	addobject 7
	removeobject 6
	applymovement 7, OI_RouteH_Movement_Object7_2
	waitmovement 0
	setflag FLAG_OI_BROCK_MISTY_ROUTE_1
	removeobject 7
	setobjectxyperm 6, 33, 25
	setobjectmovementtype 1, MOVEMENT_TYPE_FACE_DOWN
	setobjectmovementtype 2, MOVEMENT_TYPE_FACE_DOWN
	setobjectmovementtype 3, MOVEMENT_TYPE_FACE_DOWN
	setobjectmovementtype 4, MOVEMENT_TYPE_FACE_DOWN
	clearflag FLAG_OI_NURSE_JOY_ROUTE_H_OUTSIDE
	addobject 6
	setvar VAR_OI_ROUTE_H_NURSE_JOY, 2
	release
	end

OI_RouteH_EventScript_NurseJoyTan_1:: @ 0x89654fb
	msgbox OI_RouteH_Text_Blank, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 6, OI_RouteH_Movement_Object6_7
	waitmovement 0
	delay 64
	msgbox OI_RouteH_Text_NurseJoyOhHiIts, MSGBOX_AUTOCLOSE
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 33, OI_RouteH_EventScript_NurseJoyTan_2
	applymovement 6, OI_RouteH_Movement_Object6_9
	waitmovement 0
	setflag FLAG_OI_NURSE_JOY_ROUTE_H_OUTSIDE
	removeobject 6
	setobjectxyperm 6, 66, 23
	clearflag FLAG_OI_LARGE_MAGIKARP_ROUTE_H
	setvar VAR_OI_ROUTE_H_NURSE_JOY, 3
	release
	end

OI_RouteH_EventScript_NurseJoyTan_2:: @ 0x896554d
	applymovement LOCALID_PLAYER, OI_RouteH_Movement_Player_7
	waitmovement 0
	return

OI_RouteH_EventScript_Magikarp:: @ 0x8965665
	delay 64
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_RouteH_Movement_Player_1
	waitmovement 0
	delay 32
	msgbox OI_RouteH_Text_WoahWhatALargeMagikarp, MSGBOX_AUTOCLOSE
	delay 64
	msgbox OI_RouteH_Text_WhatsGoingOnHere, MSGBOX_AUTOCLOSE
	clearflag FLAG_OI_NURSE_JOY_ROUTE_H_OUTSIDE
	addobject 6
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_RouteH_Movement_Player_2
	waitmovement 0
	delay 64
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 74, OI_RouteH_EventScript_Magikarp_1
	applymovement 6, OI_RouteH_Movement_Object6_1
	waitmovement 0
	msgbox OI_RouteH_Text_NurseJoyMyGoodOld, MSGBOX_AUTOCLOSE
	applymovement 6, OI_RouteH_Movement_Object6_2
	waitmovement 0
	delay 64
	playse SE_PIN
	applymovement 6, OI_RouteH_Movement_Player_1
	waitmovement 0
	delay 64
	applymovement 6, OI_RouteH_Movement_Object6_3
	waitmovement 0
	delay 16
	msgbox OI_RouteH_Text_FoundItHereYouGo, MSGBOX_AUTOCLOSE
	delay 64
	setobjectmovementtype 5, MOVEMENT_TYPE_FACE_LEFT
	applymovement 5, OI_RouteH_Movement_Object6_2
	waitmovement 0
	delay 32
	msgbox OI_RouteH_Text_LookAtYouFeelingBetter, MSGBOX_AUTOCLOSE
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_1, 22, OI_RouteH_EventScript_Magikarp_2
	call_if_eq VAR_TEMP_1, 23, OI_RouteH_EventScript_Magikarp_3
	call_if_eq VAR_TEMP_1, 24, OI_RouteH_EventScript_Magikarp_4
	applymovement 6, OI_RouteH_Movement_Object6_4
	applymovement 5, OI_RouteH_Movement_Object5_1
	waitmovement 0
	setflag FLAG_OI_LARGE_MAGIKARP_ROUTE_H
	removeobject 5
	delay 64
	fadescreenswapbuffers FADE_TO_WHITE
	addobject 15
	fadescreenswapbuffers FADE_FROM_WHITE
	waitse
	playmoncry SPECIES_GYARADOS, CRY_MODE_NORMAL
	waitmoncry
	playse SE_PIN
	applymovement 6, OI_RouteH_Movement_Object6_5
	applymovement LOCALID_PLAYER, OI_RouteH_Movement_Object6_5
	waitmovement 0
	delay 64
	msgbox OI_RouteH_Text_NurseJoyWoahMagikarpYou, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 15, OI_RouteH_Movement_Object15_1
	waitmovement 0
	delay 64
	msgbox OI_RouteH_Text_NurseJoyGoAheadAnd, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 15, OI_RouteH_Movement_Object15_1
	waitmovement 0
	delay 64
	applymovement 15, OI_RouteH_Movement_Object15_2
	waitmovement 0
	removeobject 15
	applymovement LOCALID_PLAYER, OI_RouteH_Movement_Object6_2
	applymovement 6, OI_RouteH_Movement_Object6_3
	waitmovement 0
	msgbox OI_RouteH_Text_NurseJoyIsntItGreat
	giveitem ITEM_OI_SCUBA_GEAR
	msgbox OI_RouteH_Text_SeeYouUnderwater, MSGBOX_AUTOCLOSE
	setobjectxyperm 7, 75, 26
	applymovement 6, OI_RouteH_Movement_Object6_6
	waitmovement 0
	setflag FLAG_OI_NURSE_JOY_ROUTE_H_OUTSIDE
	addobject 7
	removeobject 6
	applymovement 7, OI_RouteH_Movement_Object7_1
	waitmovement 0
	removeobject 7
	end

OI_RouteH_EventScript_Magikarp_1:: @ 0x8965809
	applymovement LOCALID_PLAYER, OI_RouteH_Movement_Player_3
	waitmovement 0
	return

OI_RouteH_EventScript_Magikarp_2:: @ 0x8965815
	applymovement LOCALID_PLAYER, OI_RouteH_Movement_Player_4
	waitmovement 0
	return

OI_RouteH_EventScript_Magikarp_3:: @ 0x8965821
	applymovement LOCALID_PLAYER, OI_RouteH_Movement_Player_5
	waitmovement 0
	return

OI_RouteH_EventScript_Magikarp_4:: @ 0x896582d
	applymovement LOCALID_PLAYER, OI_RouteH_Movement_Player_6
	waitmovement 0
	return

OI_RouteH_Movement_Object6_7:: @ 0x8965644
	emote_exclamation_mark
	face_player
	step_end

OI_RouteH_Movement_Player_7:: @ 0x8965648
	walk_left
	face_right
	step_end

OI_RouteH_Movement_Object6_8:: @ 0x896564c
	walk_down
	jump_down
	step_end

OI_RouteH_Movement_Object7_2:: @ 0x8965650
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_RouteH_Movement_Object6_9:: @ 0x8965658
	walk_down
	walk_right
	walk_right
	walk_down
	walk_right
	walk_right
	walk_right
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

OI_RouteH_Movement_Player_1:: @ 0x8965b9b
	emote_exclamation_mark
	step_end

OI_RouteH_Movement_Player_2:: @ 0x8965b9e
	face_left
	emote_exclamation_mark
	step_end

OI_RouteH_Movement_Object6_1:: @ 0x8965ba2
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

OI_RouteH_Movement_Player_3:: @ 0x8965bac
	walk_down
	walk_right
	face_left
	step_end

OI_RouteH_Movement_Object6_2:: @ 0x8965bb1
	face_left
	step_end

OI_RouteH_Movement_Object6_3:: @ 0x8965bb4
	face_right
	step_end

OI_RouteH_Movement_Player_4:: @ 0x8965bb7
	walk_right
	walk_down
	walk_down
	walk_down
	step_end

OI_RouteH_Movement_Player_5:: @ 0x8965bbd
	walk_down
	walk_down
	step_end

OI_RouteH_Movement_Player_6:: @ 0x8965bc1
	walk_right
	walk_down
	step_end

OI_RouteH_Movement_Object6_4:: @ 0x8965bc5
	walk_right
	walk_down
	walk_down
	step_end

OI_RouteH_Movement_Object5_1:: @ 0x8965bca
	delay_16
	walk_down
	walk_down
	jump_2_down
	step_end

OI_RouteH_Movement_Object6_5:: @ 0x8965bd0
	emote_exclamation_mark
	jump_in_place_down
	step_end

OI_RouteH_Movement_Object15_1:: @ 0x8965bd4
	emote_heart
	step_end

OI_RouteH_Movement_Object15_2:: @ 0x8965bd7
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_RouteH_Movement_Object6_6:: @ 0x8965bde
	jump_down
	step_end

OI_RouteH_Movement_Object7_1:: @ 0x8965be1
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

OI_RouteH_Text_DidYouKnowYoureReally:: @ 0x89445c7
	.string "Did you know you’re really close\n"
	.string "to NAVEL ISLAND at the moment?$"

OI_RouteH_Text_YoureDefinitelyWellPrepared:: @ 0x89621c6
	.string "You’re definitely well prepared.$"

OI_RouteH_Text_DannyTheGymLeaderOf:: @ 0x89621e9
	.string "DANNY, the GYM LEADER of NAVEL\n"
	.string "ISLAND occasionally passes by here\l"
	.string "on a boat.$"

OI_RouteH_Text_IfYouWinIllTell:: @ 0x8962277
	.string "If you win I’ll tell you something\n"
	.string "funny.$"

OI_RouteH_Text_SomethingFunnyItIs:: @ 0x89622a3
	.string "Something funny it is.$"

OI_RouteH_Text_SometimesWhenImFishingAround:: @ 0x89622bc
	.string "Sometimes when I’m fishing around\n"
	.string "this route a SEEL shows up to keep\l"
	.string "me company.$"

OI_RouteH_Text_HaveYouSeenNurseJoy:: @ 0x8964bcc
	.string "Have you seen NURSE JOY from the\n"
	.string "island east of here?$"

OI_RouteH_Text_IHaveNoWords2:: @ 0x8964c04
	.string "I have no words...$"

OI_RouteH_Text_ThatNurseJoyTakesCare:: @ 0x8964c19
	.string "That NURSE JOY takes care of the\n"
	.string "POKéMON around all smaller KINNOW\l"
	.string "ISLANDS.$"

OI_RouteH_Text_PokemonClinicBasis:: @ 0x8964c66
	.string "POKéMON CLINIC BASIS$"

OI_RouteH_Text_DannyOfTheOrangeCrew:: @ 0x8964cbc
	.string "DANNY of the ORANGE CREW is the\n"
	.string "coolest trainer I’ve ever seen!$"

OI_RouteH_Text_HmmIllHaveToRevise:: @ 0x8964cfe
	.string "Hmm...\n"
	.string "I’ll have to revise my opinion.$"

OI_RouteH_Text_YoureAlmostAsCoolAs:: @ 0x8964d27
	.string "You’re almost as cool as DANNY of\n"
	.string "the ORANGE CREW.$"

OI_RouteH_Text_TheySayYouCanCatch:: @ 0x8964d9b
	.string "They say you can catch some cool\n"
	.string "POKéMON underwater.$"

OI_RouteH_Text_IHaveNoIdeaThough:: @ 0x8964dd2
	.string "I have no idea though.$"

OI_RouteH_Text_YouWillNeedSomeScuba:: @ 0x8964deb
	.string "You will need some SCUBA GEAR to\n"
	.string "be able to go underwater.$"

OI_RouteH_Text_HaveYouHeard:: @ 0x8964e69
	.string "Have you heard?$"

OI_RouteH_Text_YouHavent:: @ 0x8964e7b
	.string "You haven’t?$"

OI_RouteH_Text_TheMountainOnNavelIsland:: @ 0x8964e8a
	.string "The mountain on NAVEL ISLAND is so\n"
	.string "high that it’s freezing up there!\p"
	.string "Can you imagine that?\p"
	.string "Freezing?\p"
	.string "Around the ORANGE ARCHIPELAGO?\p"
	.string "Nature can be beautiful and scary\n"
	.string "at the same time.$"

OI_RouteH_Text_RouteHIsKnownFor:: @ 0x8964f83
	.string "ROUTE H is known for its diverse\n"
	.string "underwater environment.$"

OI_RouteH_Text_IOnlyLostBecauseI:: @ 0x8964fbe
	.string "I only lost because I got cramp.$"

OI_RouteH_Text_MyStaryuIsOriginallyFrom:: @ 0x8964fe1
	.string "My STARYU is originally from the\n"
	.string "underwater areas around here.$"

OI_RouteH_Text_RouteHKinnowIslandNavel:: @ 0x8965021
	.string " ROUTE H\n"
	.string " レ KINNOW ISLAND\l"
	.string " ワ NAVEL ISLAND$"

OI_RouteH_Text_WereReadyToBattle:: @ 0x89650fd
	.string "We’re ready to battle!$"

OI_RouteH_Text_IHaveNoWords:: @ 0x8965116
	.string "I have no words...$"

OI_RouteH_Text_OnixSuffersALittleFrom:: @ 0x896512b
	.string "ONIX suffers a little from\n"
	.string "’erocktion’.\p"
	.string "That’s what happens to ONIX when\n"
	.string "they get older.\p"
	.string "I’m glad NURSE JOY comes by\n"
	.string "sometimes to give treatment.$"

OI_RouteH_Text_MyOnixNeedsTherapyFor:: @ 0x89651bf
	.string "My ONIX needs therapy for its\n"
	.string "’erocktion’.\p"
	.string "I hope NURSE JOY will come by on a\n"
	.string "short notice.$"

OI_RouteH_Text_IReallyAppreciateTheWork:: @ 0x896521e
	.string "I really appreciate the work NURSE\n"
	.string "JOY is doing around these islands.\p"
	.string "Thanks to her, me and ONIX can\n"
	.string "continue enjoying the view on this\l"
	.string "island in a moment.$"

OI_RouteH_Text_MyPokemonAreReadyTo:: @ 0x8965313
	.string "My POKéMON are ready to crush\n"
	.string "anyone who wants to battle them!$"

OI_RouteH_Text_IStillHaveToImprove:: @ 0x8965354
	.string "I still have to improve a little.$"

OI_RouteH_Text_ImGladNurseJoyComes:: @ 0x8965378
	.string "I’m glad NURSE JOY comes by now\n"
	.string "and then, to give my MANKEY its\l"
	.string "well-deserved treatment.$"

OI_RouteH_Text_ItsGreatThatNurseJoy:: @ 0x89653d3
	.string "It’s great that NURSE JOY comes by\n"
	.string "now and then.\p"
	.string "When she’s finished we can go on\n"
	.string "with our training.$"

OI_RouteH_Text_Mankey:: @ 0x896544d
	.string "Mankey!$"

OI_RouteH_Text_Oooonix:: @ 0x896546a
	.string "Oooonix!$"

OI_RouteH_Text_Blank:: @ 0x8965559
	.string "{COLOR DARK_GRAY}...\n"
	.string "...$"

OI_RouteH_Text_NurseJoyExcuseMeI:: @ 0x8965566
	.string "NURSE JOY: Excuse me, I have a few\n"
	.string "more POKéMON I need to visit.$"

OI_RouteH_Text_NurseJoyOhHiIts:: @ 0x89655a9
	.string "NURSE JOY: Oh hi,\n"
	.string "it’s you again.\p"
	.string "I’m NURSE JOY from the island\n"
	.string "northeast of here.\p"
	.string "Do you mind if I leave now?\p"
	.string "I still have a few more POKéMON to\n"
	.string "visit.$"

OI_RouteH_Text_WoahWhatALargeMagikarp:: @ 0x8965839
	.string "Woah!\n"
	.string "What a large MAGIKARP!$"

OI_RouteH_Text_WhatsGoingOnHere:: @ 0x8965858
	.string "{COLOR RED}???: What’s going on here?!$"

OI_RouteH_Text_NurseJoyMyGoodOld:: @ 0x8965879
	.string "{COLOR RED}NURSE JOY: My good old friend\n"
	.string "MAGIKARP is low on CALCIUM.\p"
	.string "Let me check if I have something\n"
	.string "with me...$"

OI_RouteH_Text_FoundItHereYouGo:: @ 0x89658e4
	.string "{COLOR RED}Found it!\n"
	.string "Here you go MAGIKARP!$"

OI_RouteH_Text_LookAtYouFeelingBetter:: @ 0x8965909
	.string "{COLOR RED}Look at you, feeling better\n"
	.string "already!\p"
	.string "Now it’s time to go back into the\n"
	.string "ocean MAGIKARP, I’ll help you.$"

OI_RouteH_Text_NurseJoyWoahMagikarpYou:: @ 0x8965974
	.string "{COLOR RED}NURSE JOY: Woah, MAGIKARP you\n"
	.string "finally evolved!\p"
	.string "After all these years my friend\n"
	.string "grew into a strong GYARADOS!$"

OI_RouteH_Text_NurseJoyGoAheadAnd:: @ 0x89659e5
	.string "{COLOR RED}NURSE JOY: Go ahead and enjoy your\n"
	.string "new form GYARADOS!$"

OI_RouteH_Text_NurseJoyIsntItGreat:: @ 0x8965a20
	.string "{COLOR RED}NURSE JOY: Isn’t it great to\n"
	.string "witness a POKéMON evolving?\p"
	.string "Especially when it’s a good\n"
	.string "friend.\p"
	.string "...\n"
	.string "...\p"
	.string "You really seem to care about\n"
	.string "POKéMON!\p"
	.string "I can sense that in a person the\n"
	.string "moment I meet them.\p"
	.string "...\n"
	.string "...\p"
	.string "Well I’ll be going again, there’s\n"
	.string "a SHELLDER that really needs my\l"
	.string "help UNDERWATER.\p"
	.string "You’re welcome to join me, but you\n"
	.string "will need this.\p"
	.string "Here you go!$"

OI_RouteH_Text_SeeYouUnderwater:: @ 0x8965b82
	.string "{COLOR RED}See you UNDERWATER!$"
