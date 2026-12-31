OI_RouteN_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_RouteN_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, OI_RouteN_OnLoad
	.byte 0

OI_RouteN_OnLoad:: @ 0x883ad20
	goto_if_le VAR_OI_STORYLINE, 32, OI_RouteN_EventScript_OI_RouteN_OnLoad_1
	goto_if_ge VAR_OI_STORYLINE, 33, OI_RouteN_EventScript_OI_RouteN_OnLoad_2
	end

OI_RouteN_EventScript_Woman1:: @ 0x886c290
	msgbox OI_RouteN_Text_YoureCurrentlyOnTheBorder, MSGBOX_NPC
	end

OI_RouteN_EventScript_CrushGirl:: @ 0x886c310
	msgbox OI_RouteN_Text_DesertTownIsNotThe, MSGBOX_NPC
	end

OI_RouteN_EventScript_HikerJohn:: @ 0x886c39a
	trainerbattle_single TRAINER_OI_HIKER_JOHN, OI_RouteN_Text_EnoughLoafingAroundLetsBattle, OI_RouteN_Text_IShouldveNeverStartedThis
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteN_EventScript_HikerJohn_1
	msgbox OI_RouteN_Text_ItsSoWarmHereThat, MSGBOX_AUTOCLOSE
	end

OI_RouteN_EventScript_HikerJohn_1:: @ 0x886c3c2
	trainerbattle_rematch TRAINER_OI_HIKER_JOHN, OI_RouteN_Text_EnoughLoafingAroundLetsBattle, OI_RouteN_Text_IShouldveNeverStartedThis
	msgbox OI_RouteN_Text_ItsSoWarmHereThat, MSGBOX_AUTOCLOSE
	end

OI_RouteN_EventScript_HikerSebastian:: @ 0x886c4a3
	trainerbattle_single TRAINER_OI_HIKER_SEBASTIAN, OI_RouteN_Text_DoYouOftenFindItems, OI_RouteN_Text_WhatAShame
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteN_EventScript_HikerSebastian_1
	msgbox OI_RouteN_Text_RandomItemsAreLyingAround, MSGBOX_AUTOCLOSE
	end

OI_RouteN_EventScript_HikerSebastian_1:: @ 0x886c4cb
	trainerbattle_rematch TRAINER_OI_HIKER_SEBASTIAN, OI_RouteN_Text_DoYouOftenFindItems, OI_RouteN_Text_WhatAShame
	msgbox OI_RouteN_Text_RandomItemsAreLyingAround, MSGBOX_AUTOCLOSE
	end

OI_RouteN_EventScript_Jolteon:: @ 0x886c59a
	lock
	faceplayer
	playmoncry SPECIES_JOLTEON, CRY_MODE_NORMAL
	msgbox OI_RouteN_Text_JolJol
	waitmoncry
	closemessage
	release
	end

OI_RouteN_EventScript_KindlerRaul:: @ 0x886c5b9
	trainerbattle_single TRAINER_OI_KINDLER_RAUL, OI_RouteN_Text_ItsGettingHotInHere, OI_RouteN_Text_AuchALittleTooHot
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteN_EventScript_KindlerRaul_1
	msgbox OI_RouteN_Text_YouWouldThinkItsAlways, MSGBOX_AUTOCLOSE
	end

OI_RouteN_EventScript_KindlerRaul_1:: @ 0x886c5e1
	trainerbattle_rematch TRAINER_OI_KINDLER_RAUL, OI_RouteN_Text_ItsGettingHotInHere, OI_RouteN_Text_AuchALittleTooHot
	msgbox OI_RouteN_Text_YouWouldThinkItsAlways, MSGBOX_AUTOCLOSE
	end

OI_RouteN_EventScript_Magnemite:: @ 0x886c6a5
	lock
	faceplayer
	playmoncry SPECIES_MAGNEMITE, CRY_MODE_NORMAL
	msgbox OI_RouteN_Text_Magnemite
	waitmoncry
	closemessage
	release
	end

OI_RouteN_EventScript_Magneton:: @ 0x886c6c5
	lock
	faceplayer
	playmoncry SPECIES_MAGNETON, CRY_MODE_NORMAL
	msgbox OI_RouteN_Text_Magneton
	waitmoncry
	closemessage
	release
	end

OI_RouteN_EventScript_Boy:: @ 0x886c6e4
	msgbox OI_RouteN_Text_OurTownsElectricitySupplyDepends, MSGBOX_NPC
	end

OI_RouteN_EventScript_ArcheologistMitch:: @ 0x886c749
	trainerbattle_single TRAINER_OI_ARCHEOLOGIST_MITCH, OI_RouteN_Text_YoureCuriousWhatKindOf, OI_RouteN_Text_GoAheadTakeIt
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteN_EventScript_ArcheologistMitch_1
	msgbox OI_RouteN_Text_IWasHopingForSome, MSGBOX_AUTOCLOSE
	end

OI_RouteN_EventScript_ArcheologistMitch_1:: @ 0x886c771
	trainerbattle_rematch TRAINER_OI_ARCHEOLOGIST_MITCH, OI_RouteN_Text_YoureCuriousWhatKindOf, OI_RouteN_Text_GoAheadTakeIt
	msgbox OI_RouteN_Text_IWasHopingForSome, MSGBOX_AUTOCLOSE
	end

OI_RouteN_EventScript_Sign2:: @ 0x886c854
	msgbox OI_RouteN_Text_RouteNYamberaTrovitopolis, MSGBOX_SIGN
	end

OI_RouteN_EventScript_Tauros:: @ 0x886c883
	lock
	faceplayer
	playmoncry SPECIES_TAUROS, CRY_MODE_NORMAL
	msgbox OI_RouteN_Text_Moooooh
	waitmoncry
	closemessage
	release
	end

OI_RouteN_EventScript_Sign:: @ 0x886c8a1
	msgbox OI_RouteN_Text_TrainerTipsAHarshRoad, MSGBOX_SIGN
	end

OI_RouteN_EventScript_Ethan:: @ 0x886cd5c
	lock
	faceplayer
	goto_if_le VAR_OI_STORYLINE, 32, OI_RouteN_EventScript_Ethan_1
	goto_if_unset FLAG_OI_GIVEN_ITEM_ETHAN, OI_RouteN_EventScript_Ethan_2
	msgbox OI_RouteN_Text_EthanILoveMyJob, MSGBOX_AUTOCLOSE
	release
	end

OI_RouteN_EventScript_Ethan_1:: @ 0x886cd7d
	msgbox OI_RouteN_Text_HowdyPartnerMyNamesEthan, MSGBOX_AUTOCLOSE
	release
	end

OI_RouteN_EventScript_Ethan_2:: @ 0x886cd88
	msgbox OI_RouteN_Text_EthanHowdyGoodToSee
	checkitemspace ITEM_MAGNET
	goto_if_eq VAR_RESULT, 0, OI_RouteN_EventScript_Ethan_3
	additem ITEM_MAGNET
	msgreceiveditem OI_RouteN_Text_ReceivedAMagnetFromEthan, ITEM_MAGNET, 1, MUS_LEVEL_UP
	msgbox OI_RouteN_Text_ThatMagnetWillPowerUp
	setflag FLAG_OI_GIVEN_ITEM_ETHAN
	release
	end

OI_RouteN_EventScript_Ethan_3:: @ 0x886cdca
	msgbox OI_RouteN_Text_WhereDoYouPlanTo
	release
	end

OI_RouteN_EventScript_James:: @ 0x886d39c
	applymovement 13, OI_RouteN_Movement_Object13_1
	applymovement 14, OI_RouteN_Movement_Object13_1
	applymovement 15, OI_RouteN_Movement_Object13_1
	waitmovement 0
	msgbox OI_RouteN_Text_TeamRocketHelloThere
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 90, OI_RouteN_EventScript_James_1
	call_if_eq VAR_TEMP_0, 92, OI_RouteN_EventScript_James_2
	applymovement 11, OI_RouteN_Movement_Object11_1
	msgbox OI_RouteN_Text_JamesYouDidntExpectUs, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_OI_TEAM_ROCKET_TRIO_5, OI_RouteN_Text_OohNoWeLostAgain
	delay 16
	applymovement 13, OI_RouteN_Movement_Object13_1
	applymovement 14, OI_RouteN_Movement_Object13_1
	applymovement 15, OI_RouteN_Movement_Object13_1
	waitmovement 0
	msgbox OI_RouteN_Text_TeamRocketIsBlastingOff, MSGBOX_AUTOCLOSE
	fadescreenswapbuffers FADE_TO_BLACK
	setflag FLAG_OI_TEAM_ROCKET_MAGNEMITE_ROUTE_N
	removeobject 13
	removeobject 14
	removeobject 15
	fadescreenswapbuffers FADE_FROM_BLACK
	delay 16
	playse SE_PIN
	applymovement 11, OI_RouteN_Movement_Object11_2
	waitmovement 0
	delay 64
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_RouteN_Movement_Player_1
	waitmovement 0
	delay 64
	msgbox OI_RouteN_Text_MagnemiteLooksHappyBecauseYou, MSGBOX_AUTOCLOSE
	delay 32
	fadescreenswapbuffers FADE_TO_WHITE
	clearflag FLAG_OI_MAGNETON_ROUTE_N
	addobject 12
	removeobject 11
	fadescreenswapbuffers FADE_FROM_WHITE
	delay 16
	playmoncry SPECIES_MAGNETON, CRY_MODE_NORMAL
	waitmoncry
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_RouteN_Movement_Player_1
	waitmovement 0
	delay 64
	playse SE_PIN
	applymovement 12, OI_RouteN_Movement_Object11_2
	waitmovement 0
	delay 64
	msgbox OI_RouteN_Text_WhoaMagnemiteEvolvedIntoMagneton, MSGBOX_AUTOCLOSE
	delay 48
	msgbox OI_RouteN_Text_Number6ThereYouAre, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 12, OI_RouteN_Movement_Object12_1
	applymovement LOCALID_PLAYER, OI_RouteN_Movement_Object12_1
	waitmovement 0
	delay 64
	addobject 27
	applymovement 27, OI_RouteN_Movement_Object27_1
	waitmovement 0
	msgbox OI_RouteN_Text_EthanItsGoodToSee, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 12, OI_RouteN_Movement_Object11_2
	waitmovement 0
	delay 64
	applymovement 27, OI_RouteN_Movement_Object27_2
	waitmovement 0
	msgbox OI_RouteN_Text_EthanICantThankYou, MSGBOX_AUTOCLOSE
	setmetatile 91, 31, 0x316, FALSE
	setmetatile 91, 30, 0x316, FALSE
	setmetatile 90, 30, 0x316, FALSE
	setmetatile 89, 30, 0x316, FALSE
	setmetatile 89, 29, 0x316, FALSE
	setmetatile 88, 29, 0x316, FALSE
	setmetatile 87, 29, 0x316, FALSE
	setmetatile 86, 29, 0x316, FALSE
	setmetatile 85, 29, 0x316, FALSE
	setmetatile 84, 29, 0x316, FALSE
	setmetatile 83, 29, 0x316, FALSE
	special DrawWholeMapView
	applymovement 27, OI_RouteN_Movement_Object27_3
	applymovement 12, OI_RouteN_Movement_Object12_2
	waitmovement 0
	applymovement 27, OI_RouteN_Movement_Object27_4
	applymovement 12, OI_RouteN_Movement_Object27_4
	waitmovement 0
	setflag FLAG_OI_MAGNETON_ROUTE_N
	removeobject 12
	removeobject 27
	setmetatile 91, 31, 0x32c, FALSE
	setmetatile 91, 30, 0x32c, FALSE
	setmetatile 90, 30, 0x32c, FALSE
	setmetatile 89, 30, 0x32c, FALSE
	setmetatile 89, 29, 0x32c, FALSE
	setmetatile 88, 29, 0x32c, FALSE
	setmetatile 87, 29, 0x32c, FALSE
	setmetatile 86, 29, 0x32c, FALSE
	setmetatile 85, 29, 0x32c, FALSE
	setmetatile 84, 29, 0x32c, FALSE
	setmetatile 83, 29, 0x32c, FALSE
	setmetatile 23, 6, 0x315, TRUE
	setmetatile 23, 7, 0x315, TRUE
	setmetatile 24, 6, 0x329, TRUE
	setmetatile 25, 6, 0x329, TRUE
	setmetatile 25, 7, 0x329, TRUE
	setmetatile 74, 7, 0x315, FALSE
	setmetatile 74, 8, 0x315, FALSE
	setmetatile 75, 7, 0x329, FALSE
	setmetatile 76, 7, 0x329, FALSE
	setmetatile 76, 8, 0x329, FALSE
	special DrawWholeMapView
	setobjectxyperm 1, 23, 9
	setobjectxyperm 2, 24, 7
	setobjectxyperm 3, 13, 11
	setobjectxyperm 4, 10, 6
	setobjectxyperm 5, 15, 5
	setobjectxyperm 6, 14, 7
	setobjectxyperm 7, 12, 8
	setobjectxyperm 8, 9, 9
	setobjectxyperm 9, 18, 5
	setobjectxyperm 10, 22, 8
	setobjectxyperm 12, 9, 19
	setobjectmovementtype 12, MOVEMENT_TYPE_WANDER_AROUND
	clearflag FLAG_OI_MAGNETON_ROUTE_N
	setvar VAR_OI_STORYLINE, 33
	end

OI_RouteN_EventScript_James_1:: @ 0x886d694
	applymovement LOCALID_PLAYER, OI_RouteN_Movement_Player_4
	waitmovement 0
	return

OI_RouteN_EventScript_James_2:: @ 0x886d6a0
	applymovement LOCALID_PLAYER, OI_RouteN_Movement_Player_5
	waitmovement 0
	return

OI_RouteN_OnTransition:: @ 0x886da7f
	random 10
	call_if_eq VAR_RESULT, 1, OI_RouteN_EventScript_OI_RouteN_OnTransition_1
	goto_if_eq VAR_OI_STORYLINE, 30, OI_RouteN_EventScript_OI_RouteN_OnTransition_2
	goto_if_eq VAR_OI_STORYLINE, 32, OI_RouteN_EventScript_OI_RouteN_OnTransition_3
	goto_if_ge VAR_OI_STORYLINE, 33, OI_RouteN_EventScript_OI_RouteN_OnTransition_4
	end

OI_RouteN_EventScript_OI_RouteN_OnTransition_1:: @ 0x886dab0
	setweather WEATHER_RAIN_THUNDERSTORM
	doweather
	return

OI_RouteN_EventScript_OI_RouteN_OnTransition_2:: @ 0x886dab6
	setflag FLAG_OI_TEAM_ROCKET_MAGNEMITE_ROUTE_N
	setflag FLAG_OI_MAGNETON_ROUTE_N
	setvar VAR_OI_STORYLINE, 31
	end

OI_RouteN_EventScript_OI_RouteN_OnTransition_3:: @ 0x886dac3
	setobjectxyperm 11, 91, 31
	setobjectxyperm 13, 90, 33
	setobjectxyperm 14, 91, 33
	setobjectxyperm 15, 92, 33
	setobjectmovementtype 11, MOVEMENT_TYPE_FACE_DOWN
	setobjectmovementtype 13, MOVEMENT_TYPE_FACE_UP
	setobjectmovementtype 14, MOVEMENT_TYPE_FACE_UP
	setobjectmovementtype 15, MOVEMENT_TYPE_FACE_UP
	end

OI_RouteN_EventScript_OI_RouteN_OnTransition_4:: @ 0x886daf1
	setobjectxyperm 1, 23, 9
	setobjectxyperm 2, 24, 7
	setobjectxyperm 3, 13, 11
	setobjectxyperm 4, 10, 6
	setobjectxyperm 5, 15, 5
	setobjectxyperm 6, 14, 7
	setobjectxyperm 7, 12, 8
	setobjectxyperm 8, 9, 9
	setobjectxyperm 9, 18, 5
	setobjectxyperm 10, 22, 8
	setobjectxyperm 12, 9, 19
	setobjectmovementtype 12, MOVEMENT_TYPE_WANDER_AROUND
	end

OI_RouteN_EventScript_OI_RouteN_OnLoad_1:: @ 0x886db43
	setmetatile 74, 7, 0x315, TRUE
	setmetatile 74, 8, 0x315, TRUE
	setmetatile 75, 7, 0x329, TRUE
	setmetatile 76, 7, 0x329, TRUE
	setmetatile 76, 8, 0x329, TRUE
	end

OI_RouteN_EventScript_OI_RouteN_OnLoad_2:: @ 0x886db72
	setmetatile 23, 6, 0x315, TRUE
	setmetatile 23, 7, 0x315, TRUE
	setmetatile 24, 6, 0x329, TRUE
	setmetatile 25, 6, 0x329, TRUE
	setmetatile 25, 7, 0x329, TRUE
	end

OI_RouteN_EventScript_ItemSoftSand:: @ 0x89800ee
	finditem ITEM_SOFT_SAND
	end

OI_RouteN_EventScript_ItemTm37:: @ 0x898035c
	finditem ITEM_TM37
	end

OI_RouteN_EventScript_ItemTm11:: @ 0x8980369
	finditem ITEM_TM11
	end

OI_RouteN_EventScript_ItemHpUp:: @ 0x8981c2c
	finditem ITEM_HP_UP
	end

OI_RouteN_EventScript_Trigger:: @ 0x89a0602
	lockall
	addobject 11
	addobject 13
	addobject 14
	addobject 15
	applymovement 13, OI_RouteN_Movement_Object13_2
	applymovement 14, OI_RouteN_Movement_Object13_2
	applymovement 15, OI_RouteN_Movement_Object13_2
	waitmovement 0
	removeobject 13
	removeobject 14
	removeobject 15
	setmetatile 68, 26, 0x316, FALSE
	setmetatile 68, 25, 0x316, FALSE
	setmetatile 68, 24, 0x316, FALSE
	setmetatile 69, 24, 0x316, FALSE
	setmetatile 70, 24, 0x316, FALSE
	setmetatile 79, 24, 0x316, FALSE
	setmetatile 80, 24, 0x316, FALSE
	setmetatile 81, 24, 0x316, FALSE
	setmetatile 81, 25, 0x316, FALSE
	setmetatile 81, 26, 0x316, FALSE
	setmetatile 81, 27, 0x316, FALSE
	special DrawWholeMapView
	applymovement 11, OI_RouteN_Movement_Object11_3
	waitmovement 0
	removeobject 11
	setmetatile 68, 26, 0x32c, FALSE
	setmetatile 68, 25, 0x32c, FALSE
	setmetatile 68, 24, 0x32c, FALSE
	setmetatile 69, 24, 0x32c, FALSE
	setmetatile 70, 24, 0x32c, FALSE
	setmetatile 79, 24, 0x32c, FALSE
	setmetatile 80, 24, 0x32c, FALSE
	setmetatile 81, 24, 0x32c, FALSE
	setmetatile 81, 25, 0x32c, FALSE
	setmetatile 81, 26, 0x32c, FALSE
	setmetatile 81, 27, 0x32c, FALSE
	setobjectxyperm 11, 91, 31
	setobjectxyperm 13, 90, 33
	setobjectxyperm 14, 91, 33
	setobjectxyperm 15, 92, 33
	setobjectmovementtype 11, MOVEMENT_TYPE_FACE_DOWN
	setobjectmovementtype 13, MOVEMENT_TYPE_FACE_UP
	setobjectmovementtype 14, MOVEMENT_TYPE_FACE_UP
	setobjectmovementtype 15, MOVEMENT_TYPE_FACE_UP
	special DrawWholeMapView
	playse SE_LEDGE
	applymovement LOCALID_PLAYER, OI_RouteN_Movement_Player_2
	waitmovement 0
	delay 64
	msgbox OI_RouteN_Text_WhyWouldThatMagnemiteBe, MSGBOX_AUTOCLOSE
	clearflag FLAG_OI_TEAM_ROCKET_MAGNEMITE_ROUTE_N
	addobject 11
	addobject 13
	addobject 14
	addobject 15
	setvar VAR_OI_STORYLINE, 32
	releaseall
	end

OI_RouteN_EventScript_Trigger2:: @ 0x89a07c8
	lockall
	msgbox OI_RouteN_Text_MaybeIShouldCheckOut, MSGBOX_SIGN
	applymovement LOCALID_PLAYER, OI_RouteN_Movement_Player_3
	waitmovement 0
	releaseall
	end

OI_RouteN_Movement_Object13_1:: @ 0x886da43
	walk_in_place_up
	step_end

OI_RouteN_Movement_Object11_1:: @ 0x886da46
	face_down
	step_end

OI_RouteN_Movement_Player_4:: @ 0x886da49
	walk_right
	face_down
	step_end

OI_RouteN_Movement_Player_5:: @ 0x886da4d
	walk_left
	face_down
	step_end

OI_RouteN_Movement_Object11_2:: @ 0x886da51
	emote_heart
	step_end

OI_RouteN_Movement_Player_1:: @ 0x886da54
	emote_exclamation_mark
	face_up
	step_end

OI_RouteN_Movement_Object12_1:: @ 0x886da58
	emote_exclamation_mark
	face_left
	step_end

OI_RouteN_Movement_Object27_1:: @ 0x886da5c
	walk_right
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	step_end

OI_RouteN_Movement_Object27_2:: @ 0x886da67
	walk_down
	walk_in_place_right
	step_end

OI_RouteN_Movement_Object27_3:: @ 0x886da6b
	walk_up
	walk_left
	walk_left
	walk_up
	step_end

OI_RouteN_Movement_Object12_2:: @ 0x886da71
	walk_up
	walk_left
	walk_left
	walk_up
	walk_left
	step_end

OI_RouteN_Movement_Object27_4:: @ 0x886da78
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

OI_RouteN_Movement_Object13_2:: @ 0x89a0799
	walk_up
	walk_up
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_down
	walk_right
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_RouteN_Movement_Object11_3:: @ 0x89a07b0
	walk_up
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_RouteN_Movement_Player_2:: @ 0x89a07c6
	emote_question_mark
	step_end

OI_RouteN_Movement_Player_3:: @ 0x89a0831
	walk_right
	step_end

OI_RouteN_Text_YoureCurrentlyOnTheBorder:: @ 0x886c29a
	.string "You’re currently on the border of\n"
	.string "entering MANDARIN DESERT.\p"
	.string "A unique variety of POKéMON can be\n"
	.string "found in the desert.$"

OI_RouteN_Text_DesertTownIsNotThe:: @ 0x886c31a
	.string "DESERT TOWN is not the biggest town\n"
	.string "in the ORANGE ARCHIPELAGO.\p"
	.string "We’re not even officially\n"
	.string "recognized as a town on the TOWN\l"
	.string "MAP!$"

OI_RouteN_Text_EnoughLoafingAroundLetsBattle:: @ 0x886c3da
	.string "Enough loafing around, let’s\n"
	.string "battle!$"

OI_RouteN_Text_IShouldveNeverStartedThis:: @ 0x886c401
	.string "I should’ve never started this\n"
	.string "battle.$"

OI_RouteN_Text_ItsSoWarmHereThat:: @ 0x886c42a
	.string "It’s so warm here, that I need to\n"
	.string "take a rest very often.\p"
	.string "Luckily the large cacti around\n"
	.string "here provide some nice shadow.$"

OI_RouteN_Text_DoYouOftenFindItems:: @ 0x886c4e3
	.string "Do you often find items in random\n"
	.string "locations?$"

OI_RouteN_Text_WhatAShame:: @ 0x886c512
	.string "What a shame.$"

OI_RouteN_Text_RandomItemsAreLyingAround:: @ 0x886c522
	.string "Random items are lying around on\n"
	.string "almost every route.\p"
	.string "Some of them are hidden, you’ll\n"
	.string "need an ITEMFINDER to trace them.$"

OI_RouteN_Text_JolJol:: @ 0x886c5ae
	.string "Jol, jol!$"

OI_RouteN_Text_ItsGettingHotInHere:: @ 0x886c5f9
	.string "It’s getting hot in here!$"

OI_RouteN_Text_AuchALittleTooHot:: @ 0x886c615
	.string "Auch, a little too hot.$"

OI_RouteN_Text_YouWouldThinkItsAlways:: @ 0x886c62f
	.string "You would think it’s always warm\n"
	.string "and dry in a desert.\p"
	.string "Due to the climate here, storms\n"
	.string "occur quite regularly as well.$"

OI_RouteN_Text_Magnemite:: @ 0x886c6b9
	.string "Magnemite!$"

OI_RouteN_Text_Magneton:: @ 0x886c6d9
	.string "Magneton!$"

OI_RouteN_Text_OurTownsElectricitySupplyDepends:: @ 0x886c6ee
	.string "Our town’s electricity supply\n"
	.string "depends on ETHAN.\p"
	.string "His MAGNEMITE are a blessing to\n"
	.string "our town.$"

OI_RouteN_Text_YoureCuriousWhatKindOf:: @ 0x886c789
	.string "You’re curious what kind of item\n"
	.string "that is, aren’t ya?$"

OI_RouteN_Text_GoAheadTakeIt:: @ 0x886c7c0
	.string "Go ahead, take it.$"

OI_RouteN_Text_IWasHopingForSome:: @ 0x886c7d5
	.string "I was hoping for some ancient\n"
	.string "findings around MANDARIN DESERT.\p"
	.string "I haven’t found an indication of\n"
	.string "something significant though.$"

OI_RouteN_Text_RouteNYamberaTrovitopolis:: @ 0x886c85e
	.string " ROUTE N\n"
	.string " ワ YAMBERA\l"
	.string " ロ TROVITOPOLIS$"

OI_RouteN_Text_Moooooh:: @ 0x886c897
	.string "Moooooh!$"

OI_RouteN_Text_TrainerTipsAHarshRoad:: @ 0x886c8ab
	.string "TRAINER TIPS\p"
	.string "A harsh road is ahead, take a rest\n"
	.string "at this oasis.$"

OI_RouteN_Text_EthanILoveMyJob:: @ 0x886cdd5
	.string "ETHAN: I love my job as a\n"
	.string "MAGNEMITE rancher.\p"
	.string "Due to the weather you’ll never\n"
	.string "know when you need to sally forth.$"

OI_RouteN_Text_HowdyPartnerMyNamesEthan:: @ 0x886ce47
	.string "Howdy, partner! My name’s ETHAN.\p"
	.string "I’m a MAGNEMITE rancher, these\n"
	.string "POKéMON help me with that.\p"
	.string "When a thunderstorm is raging\n"
	.string "around MANDARIN DESERT my\l"
	.string "MAGNEMITE can absorb the electric\l"
	.string "energy.\p"
	.string "Subsequently I can take that\n"
	.string "electricity to a nearby town west\l"
	.string "of here.\p"
	.string "Unfortunately one of my MAGNEMITE\n"
	.string "wandered off again, and I’m not\l"
	.string "leaving without it...\p"
	.string "Could you help me find MAGNEMITE\n"
	.string "NUMBER 6?$"

OI_RouteN_Text_EthanHowdyGoodToSee:: @ 0x886cfd1
	.string "ETHAN: Howdy, {PLAYER}.\n"
	.string "Good to see you’re here.\p"
	.string "I can’t thank you enough for\n"
	.string "protecting NUMBER 6 against those\l"
	.string "TEAM ROCKET fellas.\p"
	.string "It can even store more electric\n"
	.string "energy now, because it evolved!\p"
	.string "Words can’t describe how happy I\n"
	.string "am at the moment.\p"
	.string "So maybe a small gesture will.\n"
	.string "Please take this.$"

OI_RouteN_Text_ReceivedAMagnetFromEthan:: @ 0x886d0f5
	.string "{PLAYER} received a MAGNET from\n"
	.string "ETHAN.$"

OI_RouteN_Text_ThatMagnetWillPowerUp:: @ 0x886d118
	.string "That MAGNET will power up your\n"
	.string "POKéMON’s electric moves!$"

OI_RouteN_Text_WhereDoYouPlanTo:: @ 0x886d153
	.string "Where do you plan to put this?\n"
	.string "You’ve no room.$"

OI_RouteN_Text_TeamRocketHelloThere:: @ 0x886d6ac
	.string "{COLOR BLUE}TEAM ROCKET: Hello there,\n"
	.string "{PLAYER}!$"

OI_RouteN_Text_TeamRocketIsBlastingOff:: @ 0x886d6cf
	.string "{COLOR BLUE}TEAM ROCKET is blasting off again!$"

OI_RouteN_Text_MagnemiteLooksHappyBecauseYou:: @ 0x886d6f7
	.string "MAGNEMITE looks happy, because you\n"
	.string "saved it from TEAM ROCKET.\p"
	.string "...\n"
	.string "...$"

OI_RouteN_Text_WhoaMagnemiteEvolvedIntoMagneton:: @ 0x886d73f
	.string "Whoa!\n"
	.string "MAGNEMITE evolved into MAGNETON!$"

OI_RouteN_Text_Number6ThereYouAre:: @ 0x886d768
	.string "{COLOR BLUE}???: NUMBER 6, there you are!$"

OI_RouteN_Text_EthanItsGoodToSee:: @ 0x886d78b
	.string "{COLOR BLUE}ETHAN: It’s good to see you’re\n"
	.string "alright, NUMBER 6.$"

OI_RouteN_Text_EthanICantThankYou:: @ 0x886d7c3
	.string "{COLOR BLUE}ETHAN: I can’t thank you enough\n"
	.string "for helping NUMBER 6, {PLAYER}.\p"
	.string "We have no time for chit-chat\n"
	.string "though.\p"
	.string "DESERT TOWN is desperately in need\n"
	.string "of some electric energy!\p"
	.string "We’ll see you there, partner!$"

OI_RouteN_Text_JamesYouDidntExpectUs:: @ 0x886d882
	.string "{COLOR BLUE}JAMES: You didn’t expect us here\n"
	.string "out in the desert, did you?\p"
	.string "{COLOR RED}JESSIE: Well, you should be\n"
	.string "prepared for us wherever you go.\p"
	.string "{COLOR BLUE}MEOWTH: Our new machine produces\n"
	.string "static electricity to attract\l"
	.string "those juicy jolty little POKéMON.\p"
	.string "{COLOR RED}JESSIE: It’s portable and\n"
	.string "environmentally friendly too.\p"
	.string "{COLOR BLUE}JAMES: All this rubbing is simply\n"
	.string "marvelous for the scalp.\p"
	.string "MEOWTH: We won’t let you destroy\n"
	.string "our plans again!\p"
	.string "TEAM ROCKET: En garde!$"

OI_RouteN_Text_OohNoWeLostAgain:: @ 0x886da2a
	.string "Ooh no, we lost again!$"

OI_RouteN_Text_WhyWouldThatMagnemiteBe:: @ 0x89a0764
	.string "Why would that MAGNEMITE be\n"
	.string "following TEAM ROCKET?$"

OI_RouteN_Text_MaybeIShouldCheckOut:: @ 0x89a07de
	.string "Maybe I should check out TEAM\n"
	.string "ROCKET and MAGNEMITE before\l"
	.string "continuing my journey.$"
