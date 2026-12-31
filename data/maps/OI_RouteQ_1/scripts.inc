OI_RouteQ_1_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, OI_RouteQ_1_OnResume
	.byte 0

OI_RouteQ_1_EventScript_BirdKeeperDean:: @ 0x8a17558
	trainerbattle_single TRAINER_OI_BIRD_KEEPER_DEAN, OI_RouteQ_1_Text_DoYouKnowWhereThe, OI_RouteQ_1_Text_CongratulationsOnBeatingMyBird
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteQ_1_EventScript_BirdKeeperDean_1
	msgbox OI_RouteQ_1_Text_ApparentlyTheresANestOf, MSGBOX_AUTOCLOSE
	end

OI_RouteQ_1_EventScript_BirdKeeperDean_1:: @ 0x8a17580
	trainerbattle_rematch TRAINER_OI_BIRD_KEEPER_DEAN, OI_RouteQ_1_Text_DoYouKnowWhereThe, OI_RouteQ_1_Text_CongratulationsOnBeatingMyBird
	msgbox OI_RouteQ_1_Text_ApparentlyTheresANestOf, MSGBOX_AUTOCLOSE
	end

OI_RouteQ_1_EventScript_FishermanLuis:: @ 0x8a17658
	trainerbattle_single TRAINER_OI_FISHERMAN_LUIS, OI_RouteQ_1_Text_HmmmISenseSomethingFishy, OI_RouteQ_1_Text_JustAsIExpected
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteQ_1_EventScript_FishermanLuis_1
	msgbox OI_RouteQ_1_Text_TheVarietyOfPokemonObtainable, MSGBOX_AUTOCLOSE
	end

OI_RouteQ_1_EventScript_FishermanLuis_1:: @ 0x8a17680
	trainerbattle_rematch TRAINER_OI_FISHERMAN_LUIS, OI_RouteQ_1_Text_HmmmISenseSomethingFishy, OI_RouteQ_1_Text_JustAsIExpected
	msgbox OI_RouteQ_1_Text_TheVarietyOfPokemonObtainable, MSGBOX_AUTOCLOSE
	end

OI_RouteQ_1_EventScript_PokemaniacHideki:: @ 0x8a17778
	trainerbattle_single TRAINER_OI_POKEMANIAC_HIDEKI, OI_RouteQ_1_Text_ImStuckHere, OI_RouteQ_1_Text_ThisIsVeryUnfortunate
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteQ_1_EventScript_PokemaniacHideki_1
	msgbox OI_RouteQ_1_Text_ImLookingForARare, MSGBOX_AUTOCLOSE
	end

OI_RouteQ_1_EventScript_PokemaniacHideki_1:: @ 0x8a177a0
	trainerbattle_rematch TRAINER_OI_POKEMANIAC_HIDEKI, OI_RouteQ_1_Text_ImStuckHere, OI_RouteQ_1_Text_ThisIsVeryUnfortunate
	msgbox OI_RouteQ_1_Text_ImLookingForARare, MSGBOX_AUTOCLOSE
	end

OI_RouteQ_1_EventScript_Sign:: @ 0x8a1783f
	msgbox OI_RouteQ_1_Text_RouteQFairchildIslandShamouti, MSGBOX_SIGN
	end

OI_RouteQ_1_EventScript_SwimmerFRoberta:: @ 0x8a1787a
	trainerbattle_single TRAINER_OI_SWIMMER_F_ROBERTA, OI_RouteQ_1_Text_SometimesItsBetterToKnow, OI_RouteQ_1_Text_AlrightIllExplainWhatI
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteQ_1_EventScript_SwimmerFRoberta_1
	msgbox OI_RouteQ_1_Text_SometimesPokemonDontNeedA, MSGBOX_AUTOCLOSE
	end

OI_RouteQ_1_EventScript_SwimmerFRoberta_1:: @ 0x8a178a2
	trainerbattle_rematch TRAINER_OI_SWIMMER_F_ROBERTA, OI_RouteQ_1_Text_SometimesItsBetterToKnow, OI_RouteQ_1_Text_AlrightIllExplainWhatI
	msgbox OI_RouteQ_1_Text_SometimesPokemonDontNeedA, MSGBOX_AUTOCLOSE
	end

OI_RouteQ_1_EventScript_SwimmerMKay:: @ 0x8a17981
	trainerbattle_single TRAINER_OI_SWIMMER_M_KAY, OI_RouteQ_1_Text_HaveYouEverHeardAbout, OI_RouteQ_1_Text_YoureNotFromAroundHere
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteQ_1_EventScript_SwimmerMKay_1
	msgbox OI_RouteQ_1_Text_TheyHoldTheLegendFestival, MSGBOX_AUTOCLOSE
	end

OI_RouteQ_1_EventScript_SwimmerMKay_1:: @ 0x8a179a9
	trainerbattle_rematch TRAINER_OI_SWIMMER_M_KAY, OI_RouteQ_1_Text_HaveYouEverHeardAbout, OI_RouteQ_1_Text_YoureNotFromAroundHere
	msgbox OI_RouteQ_1_Text_TheyHoldTheLegendFestival, MSGBOX_AUTOCLOSE
	end

OI_RouteQ_1_EventScript_Trigger:: @ 0x8a17a60
	lockall
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 13, OI_RouteQ_1_EventScript_Trigger_1
	call_if_eq VAR_TEMP_0, 10, OI_RouteQ_1_EventScript_Trigger_2
	call_if_eq VAR_TEMP_0, 11, OI_RouteQ_1_EventScript_Trigger_3
	call_if_eq VAR_TEMP_0, 12, OI_RouteQ_1_EventScript_Trigger_4
	call_if_eq VAR_TEMP_0, 14, OI_RouteQ_1_EventScript_Trigger_5
	call_if_eq VAR_TEMP_0, 15, OI_RouteQ_1_EventScript_Trigger_6
	call_if_eq VAR_TEMP_0, 16, OI_RouteQ_1_EventScript_Trigger_7
	call_if_eq VAR_TEMP_0, 17, OI_RouteQ_1_EventScript_Trigger_8
	delay 16
	fadescreenswapbuffers FADE_TO_BLACK
	setmetatile 11, 12, 0x2d0, FALSE
	setmetatile 12, 12, 0x2d1, FALSE
	setmetatile 13, 12, 0x2d2, FALSE
	setmetatile 14, 12, 0x2d3, FALSE
	setmetatile 11, 13, 0x2d8, FALSE
	setmetatile 12, 13, 0x2d9, FALSE
	setmetatile 13, 13, 0x2da, FALSE
	setmetatile 14, 13, 0x2db, FALSE
	setmetatile 15, 13, 0x2dc, FALSE
	setmetatile 11, 14, 0x2e0, FALSE
	setmetatile 12, 14, 0x2e1, FALSE
	setmetatile 13, 14, 0x2e2, FALSE
	setmetatile 14, 14, 0x2e3, FALSE
	setmetatile 15, 14, 0x2e4, FALSE
	special DrawWholeMapView
	fadescreenswapbuffers FADE_FROM_BLACK
	playse SE_LEDGE
	applymovement LOCALID_PLAYER, OI_RouteQ_1_Movement_Player_1
	waitmovement 0
	delay 96
	fadescreenswapbuffers FADE_TO_BLACK
	playbgm MUS_RG_ROCKET_HIDEOUT, TRUE
	addobject 6
	addobject 7
	addobject 8
	fadescreenswapbuffers FADE_FROM_BLACK
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_RouteQ_1_Movement_Player_2
	waitmovement 0
	delay 64
	msgbox OI_RouteQ_1_Text_JessiePrepareForTroubleJames
	applymovement 6, OI_RouteQ_1_Movement_Object6_1
	applymovement 8, OI_RouteQ_1_Movement_Object8_1
	msgbox OI_RouteQ_1_Text_JessieToDenounceTheEvils
	applymovement 6, OI_RouteQ_1_Movement_Object8_1
	applymovement 8, OI_RouteQ_1_Movement_Object6_1
	msgbox OI_RouteQ_1_Text_JessieTeamRocketBlastOff
	applymovement 6, OI_RouteQ_1_Movement_Object6_2
	applymovement 8, OI_RouteQ_1_Movement_Object6_2
	applymovement 7, OI_RouteQ_1_Movement_Object7_1
	waitmovement 0
	msgbox OI_RouteQ_1_Text_MeowthMeowthThatsRight
	msgbox OI_RouteQ_1_Text_JessieWeHadALittle, MSGBOX_AUTOCLOSE
	delay 16
	trainerbattle_no_intro TRAINER_OI_TEAM_ROCKET_TRIO_6, OI_RouteQ_1_Text_OohNoWeLostAgain
	msgbox OI_RouteQ_1_Text_JessieWereBlastingOffAgain, MSGBOX_AUTOCLOSE
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject 6
	removeobject 7
	removeobject 8
	fadedefaultbgm
	setmetatile 11, 12, 0x12b, FALSE
	setmetatile 12, 12, 0x12b, FALSE
	setmetatile 13, 12, 0x12b, FALSE
	setmetatile 14, 12, 0x12b, FALSE
	setmetatile 11, 13, 0x12b, FALSE
	setmetatile 12, 13, 0x12b, FALSE
	setmetatile 13, 13, 0x12b, FALSE
	setmetatile 14, 13, 0x12b, FALSE
	setmetatile 15, 13, 0x12b, FALSE
	setmetatile 11, 14, 0x12b, FALSE
	setmetatile 12, 14, 0x12b, FALSE
	setmetatile 13, 14, 0x12b, FALSE
	setmetatile 14, 14, 0x12b, FALSE
	setmetatile 15, 14, 0x12b, FALSE
	special DrawWholeMapView
	fadescreenswapbuffers FADE_FROM_BLACK
	setvar VAR_OI_STORYLINE, 38
	end

OI_RouteQ_1_EventScript_Trigger_1:: @ 0x8a17c7e
	applymovement LOCALID_PLAYER, OI_RouteQ_1_Movement_Player_3
	waitmovement 0
	return

OI_RouteQ_1_EventScript_Trigger_2:: @ 0x8a17c8a
	applymovement LOCALID_PLAYER, OI_RouteQ_1_Movement_Player_4
	waitmovement 0
	return

OI_RouteQ_1_EventScript_Trigger_3:: @ 0x8a17c96
	applymovement LOCALID_PLAYER, OI_RouteQ_1_Movement_Player_5
	waitmovement 0
	return

OI_RouteQ_1_EventScript_Trigger_4:: @ 0x8a17ca2
	applymovement LOCALID_PLAYER, OI_RouteQ_1_Movement_Player_6
	waitmovement 0
	return

OI_RouteQ_1_EventScript_Trigger_5:: @ 0x8a17cae
	applymovement LOCALID_PLAYER, OI_RouteQ_1_Movement_Player_7
	waitmovement 0
	return

OI_RouteQ_1_EventScript_Trigger_6:: @ 0x8a17cba
	applymovement LOCALID_PLAYER, OI_RouteQ_1_Movement_Player_8
	waitmovement 0
	return

OI_RouteQ_1_EventScript_Trigger_7:: @ 0x8a17cc6
	applymovement LOCALID_PLAYER, OI_RouteQ_1_Movement_Player_9
	waitmovement 0
	return

OI_RouteQ_1_EventScript_Trigger_8:: @ 0x8a17cd2
	applymovement LOCALID_PLAYER, OI_RouteQ_1_Movement_Player_10
	waitmovement 0
	return

OI_RouteQ_1_OnResume:: @ 0x8a66f07
	goto_if_eq VAR_OI_STORYLINE, 38, OI_RouteQ_1_EventScript_OI_RouteQ_1_OnResume_1
	end

OI_RouteQ_1_EventScript_OI_RouteQ_1_OnResume_1:: @ 0x8a66f14
	savebgm MUS_RG_SURF
	end

OI_RouteQ_1_Movement_Player_3:: @ 0x8a17ff1
	walk_up
	step_end

OI_RouteQ_1_Movement_Player_4:: @ 0x8a17ff4
	walk_right
	walk_right
	walk_right
	walk_up
	step_end

OI_RouteQ_1_Movement_Player_5:: @ 0x8a17ffa
	walk_right
	walk_right
	walk_up
	step_end

OI_RouteQ_1_Movement_Player_6:: @ 0x8a17fff
	walk_right
	walk_up
	step_end

OI_RouteQ_1_Movement_Player_7:: @ 0x8a18003
	walk_left
	walk_up
	step_end

OI_RouteQ_1_Movement_Player_8:: @ 0x8a18007
	walk_left
	walk_left
	walk_up
	step_end

OI_RouteQ_1_Movement_Player_9:: @ 0x8a1800c
	walk_left
	walk_left
	walk_left
	walk_up
	step_end

OI_RouteQ_1_Movement_Player_10:: @ 0x8a18012
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	step_end

OI_RouteQ_1_Movement_Player_1:: @ 0x8a18019
	emote_question_mark
	step_end

OI_RouteQ_1_Movement_Player_2:: @ 0x8a1801c
	emote_exclamation_mark
	step_end

OI_RouteQ_1_Movement_Object6_1:: @ 0x8a1801f
	face_left
	step_end

OI_RouteQ_1_Movement_Object8_1:: @ 0x8a18022
	face_right
	step_end

OI_RouteQ_1_Movement_Object6_2:: @ 0x8a18025
	face_down
	step_end

OI_RouteQ_1_Movement_Object7_1:: @ 0x8a18028
	jump_in_place_down
	step_end

OI_RouteQ_1_Text_DoYouKnowWhereThe:: @ 0x8a17598
	.string "Do you know where the PIDGEOT are?$"

OI_RouteQ_1_Text_CongratulationsOnBeatingMyBird:: @ 0x8a175bd
	.string "Congratulations on beating my bird\n"
	.string "POKéMON.$"

OI_RouteQ_1_Text_ApparentlyTheresANestOf:: @ 0x8a175eb
	.string "Apparently there’s a nest of very\n"
	.string "strong PIDGEOT around here.\p"
	.string "It’s located on an uninhabited\n"
	.string "island.$"

OI_RouteQ_1_Text_HmmmISenseSomethingFishy:: @ 0x8a17698
	.string "Hmmm...\n"
	.string "I sense something fishy.$"

OI_RouteQ_1_Text_JustAsIExpected:: @ 0x8a176bb
	.string "Just as I expected.$"

OI_RouteQ_1_Text_TheVarietyOfPokemonObtainable:: @ 0x8a176d1
	.string "The variety of POKéMON obtainable\n"
	.string "by fishing is similar on routes\l"
	.string "around the ORANGE ARCHIPELAGO.\p"
	.string "For other water POKéMON, you could\n"
	.string "explore caves or dive underwater.$"

OI_RouteQ_1_Text_ImStuckHere:: @ 0x8a177b8
	.string "I’m stuck here!$"

OI_RouteQ_1_Text_ThisIsVeryUnfortunate:: @ 0x8a177ca
	.string "This is very unfortunate.$"

OI_RouteQ_1_Text_ImLookingForARare:: @ 0x8a177e6
	.string "I’m looking for a rare POKéMON\n"
	.string "called RHYDON.\p"
	.string "Do you have any idea where I can\n"
	.string "find it?$"

OI_RouteQ_1_Text_RouteQFairchildIslandShamouti:: @ 0x8a17849
	.string " ROUTE Q\n"
	.string " レ FAIRCHILD ISLAND\l"
	.string " ワ SHAMOUTI ISLAND$"

OI_RouteQ_1_Text_SometimesItsBetterToKnow:: @ 0x8a178ba
	.string "Sometimes it’s better to know\n"
	.string "nothing at all.$"

OI_RouteQ_1_Text_AlrightIllExplainWhatI:: @ 0x8a178ea
	.string "Alright, I’ll explain what I just\n"
	.string "said.$"

OI_RouteQ_1_Text_SometimesPokemonDontNeedA:: @ 0x8a17915
	.string "Sometimes, POKéMON don’t need a\n"
	.string "certain move.\p"
	.string "Someone on MORO ISLAND can help\n"
	.string "them forget a move, I heard.$"

OI_RouteQ_1_Text_HaveYouEverHeardAbout:: @ 0x8a179c1
	.string "Have you ever heard about the\n"
	.string "annual LEGEND FESTIVAL?$"

OI_RouteQ_1_Text_YoureNotFromAroundHere:: @ 0x8a179f9
	.string "You’re not from around here, are\n"
	.string "you?$"

OI_RouteQ_1_Text_TheyHoldTheLegendFestival:: @ 0x8a17a21
	.string "They hold the LEGEND FESTIVAL once\n"
	.string "a year on SHAMOUTI ISLAND.$"

OI_RouteQ_1_Text_JessiePrepareForTroubleJames:: @ 0x8a17cde
	.string "{COLOR RED}JESSIE: Prepare for trouble!\n"
	.string "{COLOR BLUE}JAMES: Make it double!\p"
	.string "{COLOR RED}JESSIE: To protect all world from\n"
	.string "devastation!\p"
	.string "{COLOR BLUE}JAMES: To unite all people within\n"
	.string "our nation!$"

OI_RouteQ_1_Text_JessieToDenounceTheEvils:: @ 0x8a17d7d
	.string "{COLOR RED}JESSIE: To denounce the evils of\n"
	.string "truth and love!\p"
	.string "{COLOR BLUE}JAMES: To extend our reach to the\n"
	.string "stars above!\p"
	.string "{COLOR RED}JESSIE: JESSIE!\n"
	.string "{COLOR BLUE}JAMES: JAMES!$"

OI_RouteQ_1_Text_JessieTeamRocketBlastOff:: @ 0x8a17e09
	.string "{COLOR RED}JESSIE: TEAM ROCKET, blast off at\n"
	.string "the speed of light!\p"
	.string "{COLOR BLUE}JAMES: Surrender now, or prepare\n"
	.string "to fight!$"

OI_RouteQ_1_Text_MeowthMeowthThatsRight:: @ 0x8a17e72
	.string "{COLOR BLUE}MEOWTH: MEOWTH!\n"
	.string "That’s right!$"

OI_RouteQ_1_Text_JessieWeHadALittle:: @ 0x8a17e95
	.string "{COLOR RED}JESSIE: We had a little issue on\n"
	.string "that island a while ago.\p"
	.string "{COLOR BLUE}JAMES: MEOWTH got caught by a big\n"
	.string "bird POKéMON.\p"
	.string "MEOWTH: Luckily, they were able to\n"
	.string "get me out of there.\p"
	.string "{COLOR RED}JESSIE: But, let’s get back to\n"
	.string "business.\p"
	.string "{COLOR BLUE}JAMES: Hand over your POKéMON!$"

OI_RouteQ_1_Text_JessieWereBlastingOffAgain:: @ 0x8a17f8d
	.string "{COLOR RED}JESSIE: We’re blasting off again!\n"
	.string "{COLOR BLUE}JAMES: We’re blasting off again!$"

OI_RouteQ_1_Text_OohNoWeLostAgain:: @ 0x8a17fd8
	.string "Ooh no, we lost again!$"
