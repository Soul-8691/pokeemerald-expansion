OI_RouteM_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_RouteM_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, OI_RouteM_OnResume
	.byte 0

OI_RouteM_EventScript_Sign:: @ 0x8839105
	msgbox OI_RouteM_Text_RouteMMandarinIslandSouth, MSGBOX_SIGN
	end

OI_RouteM_EventScript_Sign2:: @ 0x883b144
	msgbox OI_RouteM_Text_TrainerTipsUseSelectTo, MSGBOX_SIGN
	end

OI_RouteM_EventScript_Sign3:: @ 0x883b14d
	msgbox OI_RouteM_Text_TrainerTipsXAccuracyBoosts, MSGBOX_SIGN
	end

OI_RouteM_EventScript_BlackBeltHaruki:: @ 0x885cf7c
	trainerbattle_single TRAINER_OI_BLACK_BELT_HARUKI, OI_RouteM_Text_WhereDoYouDoYour, OI_RouteM_Text_ItMustHaveBeenA
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteM_EventScript_BlackBeltHaruki_1
	msgbox OI_RouteM_Text_RouteMIsOneOf, MSGBOX_AUTOCLOSE
	end

OI_RouteM_EventScript_BlackBeltHaruki_1:: @ 0x885cfa4
	trainerbattle_rematch TRAINER_OI_BLACK_BELT_HARUKI, OI_RouteM_Text_WhereDoYouDoYour, OI_RouteM_Text_ItMustHaveBeenA
	msgbox OI_RouteM_Text_RouteMIsOneOf, MSGBOX_AUTOCLOSE
	end

OI_RouteM_EventScript_CrushGirlHisayo:: @ 0x885d075
	trainerbattle_single TRAINER_OI_CRUSH_GIRL_HISAYO, OI_RouteM_Text_PunchPunchPunch, OI_RouteM_Text_INeedToTrainSome
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteM_EventScript_CrushGirlHisayo_1
	msgbox OI_RouteM_Text_PunchPunchPunchPunchPunch, MSGBOX_AUTOCLOSE
	end

OI_RouteM_EventScript_CrushGirlHisayo_1:: @ 0x885d09d
	trainerbattle_rematch TRAINER_OI_CRUSH_GIRL_HISAYO, OI_RouteM_Text_PunchPunchPunch, OI_RouteM_Text_INeedToTrainSome
	msgbox OI_RouteM_Text_PunchPunchPunchPunchPunch, MSGBOX_AUTOCLOSE
	end

OI_RouteM_EventScript_PkmnRangerMaggie:: @ 0x885d10e
	trainerbattle_single TRAINER_OI_PKMN_RANGER_MAGGIE, OI_RouteM_Text_ThereIsPlentyPlacesOf, OI_RouteM_Text_NothingMoreICouldDo
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteM_EventScript_PkmnRangerMaggie_1
	msgbox OI_RouteM_Text_DidYouKnowTheNorthwestern, MSGBOX_AUTOCLOSE
	end

OI_RouteM_EventScript_PkmnRangerMaggie_1:: @ 0x885d136
	trainerbattle_rematch TRAINER_OI_PKMN_RANGER_MAGGIE, OI_RouteM_Text_ThereIsPlentyPlacesOf, OI_RouteM_Text_NothingMoreICouldDo
	msgbox OI_RouteM_Text_DidYouKnowTheNorthwestern, MSGBOX_AUTOCLOSE
	end

OI_RouteM_EventScript_PkmnRangerRicky:: @ 0x885d205
	trainerbattle_single TRAINER_OI_PKMN_RANGER_RICKY, OI_RouteM_Text_DontYouJustLoveBulbasaur, OI_RouteM_Text_ThatWasSomeBulbaPower
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteM_EventScript_PkmnRangerRicky_1
	msgbox OI_RouteM_Text_BulbasaurAndIvysaurAreGreat, MSGBOX_AUTOCLOSE
	end

OI_RouteM_EventScript_PkmnRangerRicky_1:: @ 0x885d22d
	trainerbattle_rematch TRAINER_OI_PKMN_RANGER_RICKY, OI_RouteM_Text_DontYouJustLoveBulbasaur, OI_RouteM_Text_ThatWasSomeBulbaPower
	msgbox OI_RouteM_Text_BulbasaurAndIvysaurAreGreat, MSGBOX_AUTOCLOSE
	end

OI_RouteM_EventScript_TamerPaul:: @ 0x885d30d
	trainerbattle_single TRAINER_OI_TAMER_PAUL, OI_RouteM_Text_HaveYouBattledPrima, OI_RouteM_Text_AuchYoureStrong
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteM_EventScript_TamerPaul_1
	msgbox OI_RouteM_Text_IfYouWinABattle, MSGBOX_AUTOCLOSE
	end

OI_RouteM_EventScript_TamerPaul_1:: @ 0x885d335
	trainerbattle_rematch TRAINER_OI_TAMER_PAUL, OI_RouteM_Text_HaveYouBattledPrima, OI_RouteM_Text_AuchYoureStrong
	msgbox OI_RouteM_Text_IfYouWinABattle, MSGBOX_AUTOCLOSE
	end

OI_RouteM_EventScript_Trigger:: @ 0x89a0236
	lockall
	msgbox OI_RouteM_Text_StopItRightThereTwerp, MSGBOX_AUTOCLOSE
	playse SE_LEDGE
	applymovement LOCALID_PLAYER, OI_RouteM_Movement_Player_1
	waitmovement 0
	delay 64
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	goto_if_eq VAR_TEMP_0, 24, OI_RouteM_EventScript_Trigger_1
	goto_if_eq VAR_TEMP_0, 25, OI_RouteM_EventScript_Trigger_2
	goto_if_eq VAR_TEMP_0, 26, OI_RouteM_EventScript_Trigger_3
	end

OI_RouteM_EventScript_Trigger_1:: @ 0x89a0277
	applymovement LOCALID_PLAYER, OI_RouteM_Movement_Player_2
	waitmovement 0
	goto OI_RouteM_EventScript_Trigger_4

OI_RouteM_EventScript_Trigger_2:: @ 0x89a0287
	applymovement LOCALID_PLAYER, OI_RouteM_Movement_Player_3
	waitmovement 0
	goto OI_RouteM_EventScript_Trigger_4

OI_RouteM_EventScript_Trigger_3:: @ 0x89a0297
	applymovement LOCALID_PLAYER, OI_RouteM_Movement_Player_4
	waitmovement 0
	goto OI_RouteM_EventScript_Trigger_4

OI_RouteM_EventScript_Trigger_4:: @ 0x89a02a7
	addobject 12
	applymovement 12, OI_RouteM_Movement_Object12_1
	waitmovement 0
	delay 32
	fadescreenswapbuffers FADE_TO_BLACK
	playbgm MUS_RG_ROCKET_HIDEOUT, TRUE
	addobject 9
	addobject 10
	addobject 11
	fadescreenswapbuffers FADE_FROM_BLACK
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_RouteM_Movement_Player_5
	waitmovement 0
	delay 64
	msgbox OI_RouteM_Text_JessiePrepareForTroubleJames
	applymovement 9, OI_RouteM_Movement_Object9_1
	applymovement 11, OI_RouteM_Movement_Object11_1
	msgbox OI_RouteM_Text_JessieToDenounceTheEvils
	applymovement 9, OI_RouteM_Movement_Object11_1
	applymovement 11, OI_RouteM_Movement_Object9_1
	msgbox OI_RouteM_Text_JessieTeamRocketBlastOff
	applymovement 9, OI_RouteM_Movement_Object9_2
	applymovement 11, OI_RouteM_Movement_Object9_2
	applymovement 10, OI_RouteM_Movement_Object10_1
	waitmovement 0
	msgbox OI_RouteM_Text_MeowthMeowthThatsRight
	msgbox OI_RouteM_Text_JessieWereStillAfterPikachu, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_OI_TEAM_ROCKET_TRIO_4, OI_RouteM_Text_JessieNoNoNoJames
	delay 16
	msgbox OI_RouteM_Text_TeamRocketIsBlastingOff, MSGBOX_AUTOCLOSE
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject 9
	removeobject 10
	removeobject 11
	removeobject 12
	fadedefaultbgm
	fadescreenswapbuffers FADE_FROM_BLACK
	setvar VAR_OI_STORYLINE, 30
	releaseall
	end

OI_RouteM_EventScript_ItemRevive:: @ 0x89b04cb
	finditem ITEM_REVIVE
	end

OI_RouteM_EventScript_ItemTm44:: @ 0x89b04d8
	finditem ITEM_TM44
	end

OI_RouteM_EventScript_ItemBlackBelt:: @ 0x89b04e5
	finditem ITEM_BLACK_BELT
	end

OI_RouteM_OnTransition:: @ 0x8a51ecf
	goto_if_eq VAR_OI_STORYLINE, 30, OI_RouteM_EventScript_OI_RouteM_OnTransition_1
	end

OI_RouteM_EventScript_OI_RouteM_OnTransition_1:: @ 0x8a51edc
	savebgm MUS_RG_ROUTE3
	end

OI_RouteM_OnResume:: @ 0x8a66845
	goto_if_eq VAR_OI_STORYLINE, 30, OI_RouteM_EventScript_OI_RouteM_OnResume_1
	end

OI_RouteM_EventScript_OI_RouteM_OnResume_1:: @ 0x8a66852
	savebgm MUS_RG_ROUTE3
	end

OI_RouteM_Movement_Player_1:: @ 0x89a05de
	emote_question_mark
	face_up
	step_end

OI_RouteM_Movement_Player_2:: @ 0x89a05e2
	walk_right
	walk_up
	step_end

OI_RouteM_Movement_Player_3:: @ 0x89a05e6
	walk_up
	step_end

OI_RouteM_Movement_Player_4:: @ 0x89a05e9
	walk_left
	walk_up
	step_end

OI_RouteM_Movement_Object12_1:: @ 0x89a05ed
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

OI_RouteM_Movement_Player_5:: @ 0x89a05f3
	emote_exclamation_mark
	jump_in_place_up
	step_end

OI_RouteM_Movement_Object9_1:: @ 0x89a05f7
	walk_in_place_left
	step_end

OI_RouteM_Movement_Object11_1:: @ 0x89a05fa
	walk_in_place_right
	step_end

OI_RouteM_Movement_Object9_2:: @ 0x89a05fd
	walk_in_place_down
	step_end

OI_RouteM_Movement_Object10_1:: @ 0x89a0600
	jump_in_place_down
	step_end

OI_RouteM_Text_WhereDoYouDoYour:: @ 0x885cfbc
	.string "Where do you do your POKéMON\n"
	.string "training?$"

OI_RouteM_Text_ItMustHaveBeenA:: @ 0x885cfe5
	.string "It must have been a good training\n"
	.string "spot.$"

OI_RouteM_Text_RouteMIsOneOf:: @ 0x885d00f
	.string "ROUTE M is one of my favourite\n"
	.string "training spots.\p"
	.string "I’m still hoping to find an\n"
	.string "addition to my team here…$"

OI_RouteM_Text_PunchPunchPunch:: @ 0x885d0b5
	.string "Punch…punch…punch…$"

OI_RouteM_Text_INeedToTrainSome:: @ 0x885d0ca
	.string "I need to train some more.$"

OI_RouteM_Text_PunchPunchPunchPunchPunch:: @ 0x885d0e7
	.string "Punch…punch…punch…\n"
	.string "punch…punch…punch…$"

OI_RouteM_Text_ThereIsPlentyPlacesOf:: @ 0x885d14e
	.string "There is plenty places of interest\n"
	.string "around MANDARIN ISLAND SOUTH.$"

OI_RouteM_Text_NothingMoreICouldDo:: @ 0x885d191
	.string "Nothing more I could do.$"

OI_RouteM_Text_DidYouKnowTheNorthwestern:: @ 0x885d1ac
	.string "Did you know the northwestern part\n"
	.string "of MANDARIN ISLAND SOUTH consists\l"
	.string "of a large desert?$"

OI_RouteM_Text_DontYouJustLoveBulbasaur:: @ 0x885d245
	.string "Don’t you just love BULBASAUR?$"

OI_RouteM_Text_ThatWasSomeBulbaPower:: @ 0x885d266
	.string "That was some Bulba-power.$"

OI_RouteM_Text_BulbasaurAndIvysaurAreGreat:: @ 0x885d283
	.string "BULBASAUR and IVYSAUR are great\n"
	.string "POKéMON.\p"
	.string "Who knows what they will become\n"
	.string "when they evolve.$"

OI_RouteM_Text_RouteMMandarinIslandSouth:: @ 0x885d2df
	.string " ROUTE M\n"
	.string " レ MANDARIN ISLAND SOUTH\l"
	.string " ル YAMBERA$"

OI_RouteM_Text_HaveYouBattledPrima:: @ 0x885d34d
	.string "Have you battled PRIMA?$"

OI_RouteM_Text_AuchYoureStrong:: @ 0x885d367
	.string "Auch, you’re strong.$"

OI_RouteM_Text_IfYouWinABattle:: @ 0x885d37e
	.string "If you win a battle against PRIMA,\n"
	.string "you’re probably strong enough to\l"
	.string "become the ORANGE LEAGUE CHAMPION.$"

OI_RouteM_Text_TrainerTipsUseSelectTo:: @ 0x885d3e6
	.string "TRAINER TIPS\p"
	.string "Use SELECT to switch items in the\n"
	.string "ITEMS window.$"

OI_RouteM_Text_TrainerTipsXAccuracyBoosts:: @ 0x885d424
	.string "TRAINER TIPS\p"
	.string "X ACCURACY boosts the accuracy of\n"
	.string "techniques.\p"
	.string "DIRE HIT jacks up the likelihood\n"
	.string "of critical hits.$"

OI_RouteM_Text_StopItRightThereTwerp:: @ 0x89a0362
	.string "{COLOR BLUE}???: Stop it right there, twerp!$"

OI_RouteM_Text_JessiePrepareForTroubleJames:: @ 0x89a0388
	.string "{COLOR RED}JESSIE: Prepare for trouble!\n"
	.string "{COLOR BLUE}JAMES: Make it double!\p"
	.string "{COLOR RED}JESSIE: To protect all world from\n"
	.string "devastation!\p"
	.string "{COLOR BLUE}JAMES: To unite all people within\n"
	.string "our nation!$"

OI_RouteM_Text_JessieToDenounceTheEvils:: @ 0x89a0427
	.string "{COLOR RED}JESSIE: To denounce the evils of\n"
	.string "truth and love!\p"
	.string "{COLOR BLUE}JAMES: To extend our reach to the\n"
	.string "stars above!\p"
	.string "{COLOR RED}JESSIE: JESSIE!\n"
	.string "{COLOR BLUE}JAMES: JAMES!$"

OI_RouteM_Text_JessieTeamRocketBlastOff:: @ 0x89a04b3
	.string "{COLOR RED}JESSIE: TEAM ROCKET, blast off at\n"
	.string "the speed of light!\p"
	.string "{COLOR BLUE}JAMES: Surrender now, or prepare\n"
	.string "to fight!$"

OI_RouteM_Text_MeowthMeowthThatsRight:: @ 0x89a051c
	.string "{COLOR BLUE}MEOWTH: MEOWTH!\n"
	.string "That’s right!$"

OI_RouteM_Text_JessieWereStillAfterPikachu:: @ 0x89a053f
	.string "{COLOR RED}JESSIE: We’re still after PIKACHU.\n"
	.string "{COLOR BLUE}JAMES: We’ll take it this time!$"

OI_RouteM_Text_TeamRocketIsBlastingOff:: @ 0x89a058a
	.string "{COLOR BLUE}TEAM ROCKET is blasting off again!$"

OI_RouteM_Text_JessieNoNoNoJames:: @ 0x89a05b2
	.string "JESSIE: No, no, no.\n"
	.string "JAMES: We lost again…$"
