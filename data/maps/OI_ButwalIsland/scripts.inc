OI_ButwalIsland_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_ButwalIsland_OnTransition
	.byte 0

OI_ButwalIsland_OnTransition:: @ 0x888d72f
	setworldmapflag FLAG_WORLD_MAP_OI_BUTWAL_ISLAND
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 46, OI_ButwalIsland_EventScript_OI_ButwalIsland_OnTransition_1
	call_if_eq VAR_TEMP_0, 47, OI_ButwalIsland_EventScript_OI_ButwalIsland_OnTransition_2
	goto_if_eq VAR_OI_BUTWAL_ISLAND, 0, OI_ButwalIsland_EventScript_OI_ButwalIsland_OnTransition_3
	end

OI_ButwalIsland_EventScript_OI_ButwalIsland_OnTransition_1:: @ 0x888d75a
	setescapewarp MAP_OI_ROUTE_S, 0, 255, 255
	return

OI_ButwalIsland_EventScript_OI_ButwalIsland_OnTransition_2:: @ 0x888d764
	setescapewarp MAP_OI_ROUTE_S, 1, 255, 255
	return

OI_ButwalIsland_EventScript_OI_ButwalIsland_OnTransition_3:: @ 0x888d76e
	setflag FLAG_OI_BUTWAL_ISLAND_GULZAR
	setvar VAR_OI_BUTWAL_ISLAND, 1
	end

OI_ButwalIsland_EventScript_Trigger:: @ 0x8a23d5b
	lockall
	clearflag FLAG_OI_BUTWAL_ISLAND_GULZAR
	addobject 1
	msgbox OI_ButwalIsland_Text_HeyWhatAreYouDoing, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_ButwalIsland_Movement_Player_1
	waitmovement 0
	delay 64
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 41, OI_ButwalIsland_EventScript_Trigger_1
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 43, OI_ButwalIsland_EventScript_Trigger_2
	applymovement 1, OI_ButwalIsland_Movement_Object1_1
	waitmovement 0
	delay 8
	msgbox OI_ButwalIsland_Text_DoYouThinkYouCan, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_OI_GULZAR, OI_ButwalIsland_Text_HowIsThatPossible
	delay 8
	msgbox OI_ButwalIsland_Text_GulzarAlrightYouWonIll, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PLAYER, OI_ButwalIsland_Movement_Player_2
	applymovement 1, OI_ButwalIsland_Movement_Object1_2
	waitmovement 0
	setflag FLAG_OI_BUTWAL_ISLAND_GULZAR
	removeobject 1
	setvar VAR_OI_BUTWAL_ISLAND, 2
	releaseall
	end

OI_ButwalIsland_EventScript_Trigger_1:: @ 0x8a23de3
	applymovement LOCALID_PLAYER, OI_ButwalIsland_Movement_Player_3
	waitmovement 0
	return

OI_ButwalIsland_EventScript_Trigger_2:: @ 0x8a23def
	applymovement LOCALID_PLAYER, OI_ButwalIsland_Movement_Player_4
	waitmovement 0
	return

OI_ButwalIsland_EventScript_Gulzar:: @ 0x8a23e23
	lock
	faceplayer
	goto_if_set FLAG_OI_BUTWAL_ISLAND_GIVEN_HM, OI_ButwalIsland_EventScript_Gulzar_1
	msgbox OI_ButwalIsland_Text_GulzarHelloAgainYouMight
	checkitemspace ITEM_HM01
	goto_if_eq VAR_RESULT, 0, OI_ButwalIsland_EventScript_Gulzar_2
	additem ITEM_HM01
	msgreceiveditem OI_ButwalIsland_Text_ObtainedHm01FromGulzar, ITEM_HM01, 1, MUS_LEVEL_UP
	msgbox OI_ButwalIsland_Text_UsingCutYouCanChop
	setflag FLAG_OI_BUTWAL_ISLAND_GIVEN_HM
	release
	end

OI_ButwalIsland_EventScript_Gulzar_1:: @ 0x8a23e70
	msgbox OI_ButwalIsland_Text_GulzarButwalIslandIsBeautiful
	release
	end

OI_ButwalIsland_EventScript_Gulzar_2:: @ 0x8a23e7b
	msgbox OI_ButwalIsland_Text_WhereDoYouPlanTo
	release
	end

OI_ButwalIsland_EventScript_Sign:: @ 0x8a2412a
	msgbox OI_ButwalIsland_Text_ButwalIslandTheLushAnd, MSGBOX_SIGN
	end

OI_ButwalIsland_EventScript_CrushGirl:: @ 0x8a2415e
	msgbox OI_ButwalIsland_Text_DueToTheHighCliffs, MSGBOX_NPC
	end

OI_ButwalIsland_EventScript_ItemZinc:: @ 0x8a24404
	finditem ITEM_ZINC
	end

OI_ButwalIsland_EventScript_ItemMentalHerb:: @ 0x8a24411
	finditem ITEM_MENTAL_HERB
	end

OI_ButwalIsland_EventScript_Rocker:: @ 0x8a24456
	msgbox OI_ButwalIsland_Text_GulzarIsTheSelfNamed, MSGBOX_NPC
	end

OI_ButwalIsland_Movement_Player_1:: @ 0x8a247f4
	emote_exclamation_mark
	face_down
	step_end

OI_ButwalIsland_Movement_Object1_1:: @ 0x8a247f8
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

OI_ButwalIsland_Movement_Player_2:: @ 0x8a247ff
	delay_16
	delay_16
	face_up
	step_end

OI_ButwalIsland_Movement_Object1_2:: @ 0x8a24804
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

OI_ButwalIsland_Movement_Player_3:: @ 0x8a24811
	walk_right
	face_down
	step_end

OI_ButwalIsland_Movement_Player_4:: @ 0x8a24815
	walk_left
	face_down
	step_end

OI_ButwalIsland_Text_HeyWhatAreYouDoing:: @ 0x8a23dfb
	.string "{COLOR BLUE}???: Hey, what are you doing\n"
	.string "here!?$"

OI_ButwalIsland_Text_ButwalIslandTheLushAnd:: @ 0x8a24134
	.string "BUTWAL ISLAND \n"
	.string "The Lush and Green Island$"

OI_ButwalIsland_Text_DueToTheHighCliffs:: @ 0x8a24168
	.string "Due to the high cliffs, BUTWAL\n"
	.string "ISLAND is hard to reach.\p"
	.string "Therefore supplies are parachuted\n"
	.string "onto the island by plane.$"

OI_ButwalIsland_Text_GulzarIsTheSelfNamed:: @ 0x8a24460
	.string "GULZAR is the self-named greatest\n"
	.string "grass POKéMON trainer of the\l"
	.string "ORANGE ARCHIPELAGO.\p"
	.string "I really doubt that’s true.$"

OI_ButwalIsland_Text_DoYouThinkYouCan:: @ 0x8a24698
	.string "{COLOR BLUE}???: Do you think you can beat me\n"
	.string "in a POKéMON battle?\p"
	.string "I’m GULZAR, the best grass POKéMON\n"
	.string "trainer of the ORANGE ISLANDS.\p"
	.string "And I challenge you!$"

OI_ButwalIsland_Text_HowIsThatPossible:: @ 0x8a247dc
	.string "How is that possible!$"

OI_ButwalIsland_Text_GulzarHelloAgainYouMight:: @ 0x8a24818
	.string "GULZAR: Hello again.\p"
	.string "You might have more guts than I\n"
	.string "initially thought.\p"
	.string "Here, take this! You might need it\n"
	.string "in the near future.$"

OI_ButwalIsland_Text_ObtainedHm01FromGulzar:: @ 0x8a24899
	.string "{PLAYER} obtained HM01\n"
	.string "from GULZAR!$"

OI_ButwalIsland_Text_UsingCutYouCanChop:: @ 0x8a248b9
	.string "Using CUT, you can chop down\n"
	.string "small trees.\p"
	.string "It allows you to reach some narrow\n"
	.string "pathways you weren’t able to reach\l"
	.string "before.$"

OI_ButwalIsland_Text_GulzarButwalIslandIsBeautiful:: @ 0x8a24933
	.string "GULZAR: BUTWAL ISLAND is\n"
	.string "beautiful, isn’t it?$"

OI_ButwalIsland_Text_WhereDoYouPlanTo:: @ 0x8a24963
	.string "Where do you plan to put this?\n"
	.string "You’ve no room.$"

OI_ButwalIsland_Text_GulzarAlrightYouWonIll:: @ 0x8a277c0
	.string "{COLOR BLUE}GULZAR: Alright, you won.\p"
	.string "I’ll be on my way to the POKéMON\n"
	.string "CENTER to heal my POKéMON.\p"
	.string "I doubt you have the guts to get\n"
	.string "there.\p"
	.string "You certainly shouldn’t be afraid\n"
	.string "of heights!$"
