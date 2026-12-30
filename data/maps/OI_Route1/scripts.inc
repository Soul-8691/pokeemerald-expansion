OI_Route1_MapScripts::
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, OI_Route1_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, OI_Route1_OnFrame
	map_script MAP_SCRIPT_ON_TRANSITION, OI_Route1_OnTransition
	.byte 0

OI_Route1_OnWarp::
	map_script_2 VAR_OI_BLIMP, 5, OI_Route1_EventScript_Warp
	.2byte 0

OI_Route1_OnFrame::
	map_script_2 VAR_OI_BLIMP, 6, OI_Route1_EventScript_Frame
	.2byte 0

OI_Route1_EventScript_Sign3:: @ 0x8802865
	msgbox OI_Route1_Text_TrainerTipsTheBattleMoves, MSGBOX_SIGN
	end

OI_Route1_EventScript_Sign2:: @ 0x880286e
	msgbox OI_Route1_Text_TrainerTipsWeakenPokemonBefore, MSGBOX_SIGN
	end

OI_Route1_EventScript_Boy:: @ 0x8825a94
	goto_if_set FLAG_OI_BROCK_MISTY_ROUTE_1, OI_Route1_EventScript_Boy_1
	msgbox OI_Route1_Text_YouNeedToGetTo, MSGBOX_NPC
	end

OI_Route1_EventScript_Boy_1:: @ 0x8825aa7
	msgbox OI_Route1_Text_SoYouveBeenToThe, MSGBOX_NPC
	end

OI_Route1_EventScript_BlimpWorker:: @ 0x8825c14
	msgbox OI_Route1_Text_ThisPlaceUsedToBe, MSGBOX_NPC
	end

OI_Route1_EventScript_Sign4:: @ 0x8825c1d
	msgbox OI_Route1_Text_BlimpYard, MSGBOX_SIGN
	end

OI_Route1_EventScript_Brock:: @ 0x8825d7d
	msgbox OI_Route1_Text_BrockHiReadyToBegin, MSGBOX_NPC
	end

OI_Route1_EventScript_Warp:: @ 0x8838fb0
	applymovement LOCALID_PLAYER, OI_Route1_Movement_Player_1
	setobjectxy 4, 28, 0
	setvar VAR_OI_BLIMP, 6
	end

OI_Route1_EventScript_Clerk:: @ 0x8839310
	lock
	faceplayer
	goto_if_set FLAG_OI_GIVEITEM_ROUTE_1, OI_Route1_EventScript_Clerk_1
	msgbox OI_Route1_Text_HiIWorkAtA
	checkitemspace ITEM_POTION
	goto_if_eq VAR_RESULT, 0, OI_Route1_EventScript_Clerk_2
	giveitem ITEM_POTION
	setflag FLAG_OI_GIVEITEM_ROUTE_1
	msgbox OI_Route1_Text_PleaseVisitAPokemonMart, MSGBOX_NPC
	release
	end

OI_Route1_EventScript_Clerk_1:: @ 0x8839554
	msgbox OI_Route1_Text_PleaseVisitAPokemonMart, MSGBOX_AUTOCLOSE
	release
	end

OI_Route1_EventScript_Clerk_2:: @ 0x883955f
	msgbox OI_Route1_Text_TooBadTheBagIs, MSGBOX_AUTOCLOSE
	release
	end

OI_Route1_EventScript_Misty:: @ 0x88396d4
	lock
	faceplayer
	checkitem ITEM_OI_ORANGE_PASS
	goto_if_eq VAR_RESULT, 1, OI_Route1_EventScript_Misty_1
	msgbox OI_Route1_Text_MistyHiAreYouTaking
	giveitem ITEM_OI_ORANGE_PASS
	msgbox OI_Route1_Text_WellTakeALittleLonger, MSGBOX_AUTOCLOSE
	release
	end

OI_Route1_EventScript_Misty_1:: @ 0x8839705
	msgbox OI_Route1_Text_ThisRestingAreaIsVery, MSGBOX_AUTOCLOSE
	release
	end

OI_Route1_OnTransition:: @ 0x883adc0
	setrespawn HEAL_LOCATION_OI_PALLET_TOWN
	end

OI_Route1_EventScript_Trigger:: @ 0x884dc28
	applymovement 3, OI_Route1_Movement_Object3_2
	waitmovement 0
	applymovement LOCALID_PLAYER, OI_Route1_Movement_Player_5
	waitmovement 0
	checkitem ITEM_OI_ORANGE_PASS
	goto_if_eq VAR_RESULT, 1, OI_Route1_EventScript_Trigger_1
	msgbox OI_Route1_Text_WelcomeToRocketBlimpsIf, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PLAYER, OI_Route1_Movement_Player_6
	end

OI_Route1_EventScript_Trigger_1:: @ 0x884dc5d
	msgbox OI_Route1_Text_WelcomeToRocketBlimpsShowed
	msgbox OI_Route1_Text_ISeeYouHaveThe, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, OI_Route1_EventScript_Trigger_2
	msgbox OI_Route1_Text_PleaseComeAgainIfYou, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PLAYER, OI_Route1_Movement_Player_6
	end

OI_Route1_EventScript_Trigger_2:: @ 0x884dc89
	setflag FLAG_OI_BROCK_MISTY_ROUTE_1
	msgbox OI_Route1_Text_PleaseStepAhead, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PLAYER, OI_Route1_Movement_Player_8
	playse SE_EXIT
	waitmovement 0
	fadescreen FADE_TO_BLACK
	fadenewbgm MUS_DUMMY
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_Route1_Movement_Camera_1
	applymovement 3, OI_Route1_Movement_Object3_3
	waitmovement 0
	msgbox OI_Route1_Text_YouWaitAMomentUntil, MSGBOX_AUTOCLOSE
	fadescreen FADE_FROM_BLACK
	applymovement 4, OI_Route1_Movement_Object4_2
	delay 159
	setvar VAR_OI_BLIMP, 0
	setflag FLAG_HIDE_MAP_NAME_POPUP
	warpsilent MAP_OI_KANTO_3, 43, 9
	end

OI_Route1_EventScript_Frame:: @ 0x8854ac2
	applymovement 4, OI_Route1_Movement_Object4_1
	waitmovement 0
	applymovement LOCALID_PLAYER, OI_Route1_Movement_Player_2
	waitmovement 0
	applymovement LOCALID_PLAYER, OI_Route1_Movement_Player_3
	applymovement 3, OI_Route1_Movement_Object3_1
	waitmovement 0
	msgbox OI_Route1_Text_WelcomeToTheKantoBlimp, MSGBOX_NPC
	applymovement LOCALID_PLAYER, OI_Route1_Movement_Player_4
	clearflag FLAG_HIDE_MAP_NAME_POPUP
	setvar VAR_OI_BLIMP, 0
	end

OI_Route1_EventScript_Trigger2:: @ 0x885e0c4
	msgbox OI_Route1_Text_YouDontHaveAnyBusiness, MSGBOX_SIGN
	applymovement LOCALID_PLAYER, OI_Route1_Movement_Player_7
	waitmovement 0
	end

OI_Route1_EventScript_Sign:: @ 0x889d732
	msgbox OI_Route1_Text_Route1PalletTownViridian, MSGBOX_SIGN
	end

OI_Route1_Movement_Player_1:: @ 0x8838fc5
	set_invisible
	step_end

OI_Route1_Movement_Object3_2:: @ 0x884de5e
	face_left
	step_end

OI_Route1_Movement_Player_5:: @ 0x884de61
	face_right
	step_end

OI_Route1_Movement_Player_6:: @ 0x884de64
	walk_down
	step_end

OI_Route1_Movement_Player_8:: @ 0x884de67
	walk_in_place_slow_up
	set_invisible
	step_end

OI_Route1_Movement_Object3_3:: @ 0x884de6b
	set_invisible
	step_end

OI_Route1_Movement_Object4_2:: @ 0x884de6e
	delay_16
	delay_16
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

OI_Route1_Movement_Camera_1:: @ 0x884de77
	walk_fast_right
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

OI_Route1_Movement_Object4_1:: @ 0x8854b67
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

OI_Route1_Movement_Player_2:: @ 0x8854b6d
	walk_slow_left
	walk_slow_down
	walk_slow_down
	delay_16
	delay_16
	set_visible
	walk_slow_stairs_down
	step_end

OI_Route1_Movement_Player_3:: @ 0x8854b76
	face_right
	step_end

OI_Route1_Movement_Player_4:: @ 0x8854b79
	walk_down
	step_end

OI_Route1_Movement_Object3_1:: @ 0x8854b7c
	face_left
	step_end

OI_Route1_Movement_Player_7:: @ 0x885e112
	walk_down
	step_end

OI_Route1_Text_BlimpYard:: @ 0x8825c27
	.string "BLIMP YARD$"

OI_Route1_Text_TrainerTipsTheBattleMoves:: @ 0x8847242
	.string "TRAINER TIPS\p"
	.string "The battle moves of POKéMON are\n"
	.string "limited by their POWER POINTS, PP.\p"
	.string "To replenish PP, rest your tired\n"
	.string "POKéMON at a POKéMON CENTER.$"

OI_Route1_Text_TrainerTipsWeakenPokemonBefore:: @ 0x88472d1
	.string "TRAINER TIPS\p"
	.string "Weaken POKéMON before attempting\n"
	.string "capture!\p"
	.string "When healthy, they may escape!$"

OI_Route1_Text_HiIWorkAtA:: @ 0x8847328
	.string "Hi!\n"
	.string "I work at a POKéMON MART.\p"
	.string "It’s part of a convenient chain\n"
	.string "selling all sorts of items.\p"
	.string "There is one just east of here.\p"
	.string "You know what, I’ll give you a\n"
	.string "sample. Here you go!$"

OI_Route1_Text_PleaseVisitAPokemonMart:: @ 0x88473d8
	.string "Please visit a POKéMON MART if\n"
	.string "you need any items.$"

OI_Route1_Text_TooBadTheBagIs:: @ 0x884740d
	.string "{COLOR DARK_GRAY}Too bad!\n"
	.string "The BAG is full…$"

OI_Route1_Text_YouNeedToGetTo:: @ 0x884742b
	.string "You need to get to the ORANGE\n"
	.string "ISLANDS you say?\p"
	.string "Maybe someone at the BLIMP YARD\n"
	.string "can help you.$"

OI_Route1_Text_SoYouveBeenToThe:: @ 0x884748a
	.string "So you’ve been to the ORANGE\n"
	.string "ISLANDS.\p"
	.string "How were they?$"

OI_Route1_Text_ThisPlaceUsedToBe:: @ 0x88474c0
	.string "This place used to be just an\n"
	.string "industrial BLIMP YARD.\p"
	.string "Nowadays we also perform public\n"
	.string "transport on a small scale.\p"
	.string "I reckon you can get tickets at\n"
	.string "the POKéMON MART further south.$"

OI_Route1_Text_MistyHiAreYouTaking:: @ 0x8847644
	.string "MISTY: Hi {PLAYER}, are you taking\n"
	.string "a rest here as well?\p"
	.string "We heard you can travel to the\n"
	.string "ORANGE ISLANDS from the BLIMP YARD\l"
	.string "further north.\p"
	.string "You can even buy a pass here to\n"
	.string "travel between the two for an\l"
	.string "unlimited amount of times!\p"
	.string "I have no idea how such a service\n"
	.string "can be profitable, but you don’t\l"
	.string "hear me complain.\p"
	.string "The passes aren’t even expensive,\n"
	.string "we also bought you one!\p"
	.string "Here you go!$"

OI_Route1_Text_WellTakeALittleLonger:: @ 0x88477be
	.string "We’ll take a little longer rest\n"
	.string "here, so don’t feel bad to take\l"
	.string "the blimp without us.\p"
	.string "We’ll see you at the ORANGE\n"
	.string "ISLANDS!$"

OI_Route1_Text_WelcomeToRocketBlimpsIf:: @ 0x884dce0
	.string "{COLOR BLUE}Welcome to ROCKET BLIMPS.\p"
	.string "If you want to travel with a\n"
	.string "blimp you’ll need an ORANGE PASS.$"

OI_Route1_Text_WelcomeToRocketBlimpsShowed:: @ 0x884dd3e
	.string "{COLOR BLUE}Welcome to ROCKET BLIMPS.\n"
	.string "...\p"
	.string "{COLOR DARK_GRAY}{PLAYER} showed his ORANGE PASS.$"

OI_Route1_Text_ISeeYouHaveThe:: @ 0x884dd7f
	.string "{COLOR BLUE}I see you have the right to access\n"
	.string "this blimp.\p"
	.string "Would you like to travel to\n"
	.string "VALENCIA ISLAND?$"

OI_Route1_Text_YouWaitAMomentUntil:: @ 0x884dde0
	.string "You wait a moment until the blimp\n"
	.string "starts taking off.\p"
	.string "...\p"
	.string "...$"

OI_Route1_Text_PleaseStepAhead:: @ 0x884de1f
	.string "{COLOR BLUE}Please step ahead.$"

OI_Route1_Text_PleaseComeAgainIfYou:: @ 0x884de37
	.string "{COLOR BLUE}Please come again if you need us.$"

OI_Route1_Text_WelcomeToTheKantoBlimp:: @ 0x8854b00
	.string "{COLOR BLUE}Welcome to the KANTO BLIMP YARD!\p"
	.string "We hope you had a pleasant trip\n"
	.string "and would like to see you again.$"

OI_Route1_Text_ThisRestingAreaIsVery:: @ 0x885d760
	.string "This resting area is very cleverly\n"
	.string "placed next to the POKéMON MART.$"

OI_Route1_Text_BrockHiReadyToBegin:: @ 0x885d7a5
	.string "BROCK: Hi {PLAYER}, ready to\n"
	.string "begin with your adventure?\p"
	.string "We’re currently taking a small\n"
	.string "break to stock up on supplies.\p"
	.string "We’re gonna need those on the\n"
	.string "ORANGE ISLANDS.$"

OI_Route1_Text_YouDontHaveAnyBusiness:: @ 0x885e0d8
	.string "You don’t have any business in\n"
	.string "VIRIDIAN CITY right now.$"

OI_Route1_Text_Route1PalletTownViridian:: @ 0x898164e
	.string " ROUTE 1\n"
	.string " レ PALLET TOWN ル VIRIDIAN CITY$"
