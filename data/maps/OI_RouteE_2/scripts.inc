OI_RouteE_2_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_Common_OnTransition3
	map_script MAP_SCRIPT_ON_RESUME, OI_RouteE_2_OnResume
	.byte 0

OI_RouteE_2_EventScript_PokemaniacKoichi:: @ 0x89064e4
	trainerbattle_single TRAINER_OI_POKEMANIAC_KOICHI, OI_RouteE_2_Text_IWantToExpandMy, OI_RouteE_2_Text_ExcellentBattle
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteE_2_EventScript_PokemaniacKoichi_1
	msgbox OI_RouteE_2_Text_IHeardThereAreSome, MSGBOX_AUTOCLOSE
	end

OI_RouteE_2_EventScript_PokemaniacKoichi_1:: @ 0x890650c
	trainerbattle_rematch TRAINER_OI_POKEMANIAC_KOICHI, OI_RouteE_2_Text_IWantToExpandMy, OI_RouteE_2_Text_ExcellentBattle
	msgbox OI_RouteE_2_Text_IHeardThereAreSome, MSGBOX_AUTOCLOSE
	end

OI_RouteE_2_EventScript_SwimmerFHeidi:: @ 0x89065e0
	trainerbattle_single TRAINER_OI_SWIMMER_F_HEIDI, OI_RouteE_2_Text_KinglerIsMyFavoritePokemon, OI_RouteE_2_Text_StillNotThere
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteE_2_EventScript_SwimmerFHeidi_1
	msgbox OI_RouteE_2_Text_INeedToTrainMy, MSGBOX_AUTOCLOSE
	end

OI_RouteE_2_EventScript_SwimmerFHeidi_1:: @ 0x8906608
	trainerbattle_rematch TRAINER_OI_SWIMMER_F_HEIDI, OI_RouteE_2_Text_KinglerIsMyFavoritePokemon, OI_RouteE_2_Text_StillNotThere
	msgbox OI_RouteE_2_Text_INeedToTrainMy, MSGBOX_AUTOCLOSE
	end

OI_RouteE_2_EventScript_SwimmerMCharlie:: @ 0x8906691
	trainerbattle_single TRAINER_OI_SWIMMER_M_CHARLIE, OI_RouteE_2_Text_IfYouWinIWill, OI_RouteE_2_Text_AlrightOkay
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteE_2_EventScript_SwimmerMCharlie_1
	msgbox OI_RouteE_2_Text_TheFlowOfSomeWhirlpools, MSGBOX_AUTOCLOSE
	end

OI_RouteE_2_EventScript_SwimmerMCharlie_1:: @ 0x89066b9
	trainerbattle_rematch TRAINER_OI_SWIMMER_M_CHARLIE, OI_RouteE_2_Text_IfYouWinIWill, OI_RouteE_2_Text_AlrightOkay
	msgbox OI_RouteE_2_Text_TheFlowOfSomeWhirlpools, MSGBOX_AUTOCLOSE
	end

OI_RouteE_2_EventScript_Trigger:: @ 0x890676d
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_1, 6, OI_RouteE_2_EventScript_Trigger_1
	call_if_eq VAR_TEMP_1, 7, OI_RouteE_2_EventScript_Trigger_2
	call_if_eq VAR_TEMP_1, 8, OI_RouteE_2_EventScript_Trigger_3
	call_if_eq VAR_TEMP_1, 9, OI_RouteE_2_EventScript_Trigger_4
	call_if_eq VAR_TEMP_1, 10, OI_RouteE_2_EventScript_Trigger_5
	call_if_eq VAR_TEMP_1, 11, OI_RouteE_2_EventScript_Trigger_6
	call_if_eq VAR_TEMP_1, 13, OI_RouteE_2_EventScript_Trigger_7
	applymovement LOCALID_PLAYER, OI_RouteE_2_Movement_Player_1
	waitmovement 0
	delay 16
	fadescreenswapbuffers FADE_TO_BLACK
	setmetatile 23, 11, 0x2d4, FALSE
	setmetatile 24, 11, 0x2d5, FALSE
	setmetatile 25, 11, 0x2d6, FALSE
	setmetatile 26, 11, 0x2dd, FALSE
	setmetatile 22, 12, 0x2e8, FALSE
	setmetatile 23, 12, 0x2e9, FALSE
	setmetatile 24, 12, 0x2ea, FALSE
	setmetatile 25, 12, 0x2eb, FALSE
	setmetatile 26, 12, 0x2ec, FALSE
	setmetatile 22, 13, 0x2f0, FALSE
	setmetatile 23, 13, 0x2f1, FALSE
	setmetatile 24, 13, 0x2f2, FALSE
	setmetatile 25, 13, 0x2f3, FALSE
	setmetatile 26, 13, 0x2f4, FALSE
	special DrawWholeMapView
	fadescreenswapbuffers FADE_FROM_BLACK
	playse SE_LEDGE
	applymovement LOCALID_PLAYER, OI_RouteE_2_Movement_Player_2
	waitmovement 0
	delay 96
	fadescreenswapbuffers FADE_TO_BLACK
	playbgm MUS_RG_ROCKET_HIDEOUT, TRUE
	addobject 4
	addobject 5
	addobject 6
	fadescreenswapbuffers FADE_FROM_BLACK
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_RouteE_2_Movement_Player_3
	waitmovement 0
	delay 48
	msgbox OI_RouteE_2_Text_JessieHelloThereTwerpJames, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_OI_TEAM_ROCKET_TRIO_3, OI_RouteE_2_Text_NoooNotAgain
	msgbox OI_RouteE_2_Text_JessieWereBlastingOffAgain, MSGBOX_AUTOCLOSE
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject 4
	removeobject 5
	removeobject 6
	fadedefaultbgm
	setmetatile 23, 11, 0x12b, FALSE
	setmetatile 24, 11, 0x12b, FALSE
	setmetatile 25, 11, 0x12b, FALSE
	setmetatile 26, 11, 0x12b, FALSE
	setmetatile 22, 12, 0x12b, FALSE
	setmetatile 23, 12, 0x12b, FALSE
	setmetatile 24, 12, 0x12b, FALSE
	setmetatile 25, 12, 0x12b, FALSE
	setmetatile 26, 12, 0x12b, FALSE
	setmetatile 22, 13, 0x12b, FALSE
	setmetatile 23, 13, 0x12b, FALSE
	setmetatile 24, 13, 0x12b, FALSE
	setmetatile 25, 13, 0x12b, FALSE
	setmetatile 26, 13, 0x12b, FALSE
	special DrawWholeMapView
	fadescreenswapbuffers FADE_FROM_BLACK
	setvar VAR_OI_STORYLINE, 22
	end

OI_RouteE_2_EventScript_Trigger_1:: @ 0x8906932
	applymovement LOCALID_PLAYER, OI_RouteE_2_Movement_Player_4
	waitmovement 0
	return

OI_RouteE_2_EventScript_Trigger_2:: @ 0x890693e
	applymovement LOCALID_PLAYER, OI_RouteE_2_Movement_Player_5
	waitmovement 0
	return

OI_RouteE_2_EventScript_Trigger_3:: @ 0x890694a
	applymovement LOCALID_PLAYER, OI_RouteE_2_Movement_Player_6
	waitmovement 0
	return

OI_RouteE_2_EventScript_Trigger_4:: @ 0x8906956
	applymovement LOCALID_PLAYER, OI_RouteE_2_Movement_Player_7
	waitmovement 0
	return

OI_RouteE_2_EventScript_Trigger_5:: @ 0x8906962
	applymovement LOCALID_PLAYER, OI_RouteE_2_Movement_Player_8
	waitmovement 0
	return

OI_RouteE_2_EventScript_Trigger_6:: @ 0x890696e
	applymovement LOCALID_PLAYER, OI_RouteE_2_Movement_Player_9
	waitmovement 0
	return

OI_RouteE_2_EventScript_Trigger_7:: @ 0x890697a
	applymovement LOCALID_PLAYER, OI_RouteE_2_Movement_Player_10
	waitmovement 0
	return

OI_RouteE_2_OnResume:: @ 0x8a66f1e
	goto_if_eq VAR_OI_STORYLINE, 22, OI_RouteE_2_EventScript_OI_RouteE_2_OnResume_1
	end

OI_RouteE_2_EventScript_OI_RouteE_2_OnResume_1:: @ 0x8a66f2b
	savebgm MUS_RG_SURF
	end

OI_RouteE_2_Movement_Player_4:: @ 0x8906ab4
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_RouteE_2_Movement_Player_5:: @ 0x8906abc
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_RouteE_2_Movement_Player_6:: @ 0x8906ac3
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_RouteE_2_Movement_Player_7:: @ 0x8906ac9
	walk_down
	walk_down
	walk_down
	step_end

OI_RouteE_2_Movement_Player_8:: @ 0x8906ace
	walk_down
	walk_down
	step_end

OI_RouteE_2_Movement_Player_9:: @ 0x8906ad2
	walk_down
	step_end

OI_RouteE_2_Movement_Player_10:: @ 0x8906ad5
	walk_up
	step_end

OI_RouteE_2_Movement_Player_1:: @ 0x8906ad8
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

OI_RouteE_2_Movement_Player_2:: @ 0x8906adf
	emote_question_mark
	step_end

OI_RouteE_2_Movement_Player_3:: @ 0x8906ae2
	emote_exclamation_mark
	step_end

OI_RouteE_2_Text_IWantToExpandMy:: @ 0x8906524
	.string "I want to expand my collection.$"

OI_RouteE_2_Text_ExcellentBattle:: @ 0x8906546
	.string "Excellent battle.$"

OI_RouteE_2_Text_IHeardThereAreSome:: @ 0x890655a
	.string "I heard there are some special\n"
	.string "RHYHORNS at the island east from\l"
	.string "here.\p"
	.string "Unfortunately, I don’t know how to\n"
	.string "get on top of those cliffs.$"

OI_RouteE_2_Text_KinglerIsMyFavoritePokemon:: @ 0x8906620
	.string "KINGLER is my favorite POKéMON.$"

OI_RouteE_2_Text_StillNotThere:: @ 0x8906642
	.string "Still not there.$"

OI_RouteE_2_Text_INeedToTrainMy:: @ 0x8906655
	.string "I need to train my KRABBY some\n"
	.string "more before it will evolve.$"

OI_RouteE_2_Text_IfYouWinIWill:: @ 0x89066d1
	.string "If you win, I will tell you a\n"
	.string "little secret.$"

OI_RouteE_2_Text_AlrightOkay:: @ 0x8906700
	.string "Alright, okay.$"

OI_RouteE_2_Text_TheFlowOfSomeWhirlpools:: @ 0x8906712
	.string "The flow of some whirlpools is\n"
	.string "different than most other\l"
	.string "whirlpools around PINKAN ISLAND.$"

OI_RouteE_2_Text_JessieHelloThereTwerpJames:: @ 0x8906986
	.string "{COLOR RED}JESSIE: Hello there, twerp!\p"
	.string "{COLOR BLUE}JAMES: You didn’t expect us on\n"
	.string "open sea, did you?\p"
	.string "MEOWTH: Don’t think we let go of\n"
	.string "our plans to capture PIKACHU.\p"
	.string "{COLOR RED}JESSIE: Prepare to battle!\n"
	.string "{COLOR BLUE}JAMES: Prepare to battle!$"

OI_RouteE_2_Text_NoooNotAgain:: @ 0x8906a56
	.string "Nooo, not again!$"

OI_RouteE_2_Text_JessieWereBlastingOffAgain:: @ 0x8906a69
	.string "{COLOR RED}JESSIE: We’re blasting off again!\n"
	.string "{COLOR BLUE}JAMES: We’re blasting off again!$"
