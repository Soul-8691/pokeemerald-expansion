OI_BayCave_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_BayCave_OnTransition
	.byte 0

OI_BayCave_OnTransition:: @ 0x8906d8e
	setworldmapflag FLAG_WORLD_MAP_OI_BAY_CAVE
	end

OI_BayCave_EventScript_BreakableRock:: @ 0x89566db
	lockall
	checkitem ITEM_OI_PICKAXE
	goto_if_eq VAR_RESULT, 0, OI_BayCave_EventScript_BreakableRock_2
	bufferitemname STR_VAR_1, ITEM_OI_PICKAXE
	msgbox OI_BayCave_Text_ThisRockAppearsBreakableWould, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, OI_BayCave_EventScript_BreakableRock_3
	releaseall
	end

OI_BayCave_EventScript_BreakableRock_1:: @ 0x8956714
	release
	end

OI_BayCave_EventScript_BreakableRock_8:: @ 0x8956717
	releaseall
	end

OI_BayCave_EventScript_BreakableRock_2:: @ 0x895671a
	msgbox OI_BayCave_Text_ItsARuggedRockBut, MSGBOX_AUTOCLOSE
	releaseall
	end

OI_BayCave_EventScript_BreakableRock_3:: @ 0x8956725
	msgbox OI_BayCave_Text_UsedThe, MSGBOX_AUTOCLOSE
	playse SE_M_ROCK_THROW
	applymovement VAR_LAST_TALKED, OI_BayCave_Movement_Object32783_1
	waitmovement 0
	removeobject VAR_LAST_TALKED
	special RockSmashWildEncounter
	checkitem ITEM_HELIX_FOSSIL
	goto_if_eq VAR_RESULT, 1, OI_BayCave_EventScript_BreakableRock_4
	checkitem ITEM_DOME_FOSSIL
	goto_if_eq VAR_RESULT, 1, OI_BayCave_EventScript_BreakableRock_5
	random 10
	goto_if_eq VAR_RESULT, 1, OI_BayCave_EventScript_BreakableRock_6
	goto_if_eq VAR_RESULT, 2, OI_BayCave_EventScript_BreakableRock_7
	releaseall
	end

OI_BayCave_EventScript_BreakableRock_4:: @ 0x895677c
	checkitem ITEM_DOME_FOSSIL
	goto_if_eq VAR_RESULT, 1, OI_BayCave_EventScript_BreakableRock_8
	random 10
	goto_if_eq VAR_RESULT, 1, OI_BayCave_EventScript_BreakableRock_7
	releaseall
	end

OI_BayCave_EventScript_BreakableRock_5:: @ 0x895679d
	checkitem ITEM_HELIX_FOSSIL
	goto_if_eq VAR_RESULT, 1, OI_BayCave_EventScript_BreakableRock_8
	random 10
	goto_if_eq VAR_RESULT, 1, OI_BayCave_EventScript_BreakableRock_6
	releaseall
	end

OI_BayCave_EventScript_BreakableRock_6:: @ 0x89567be
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_BayCave_Movement_Player_1
	waitmovement 0
	delay 64
	msgbox OI_BayCave_Text_YouHitSomethingThatAppears
	finditem ITEM_HELIX_FOSSIL
	releaseall
	end

OI_BayCave_EventScript_BreakableRock_7:: @ 0x89567e5
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_BayCave_Movement_Player_1
	waitmovement 0
	delay 64
	msgbox OI_BayCave_Text_YouHitSomethingThatAppears
	finditem ITEM_DOME_FOSSIL
	releaseall
	end

OI_BayCave_EventScript_ItemTm01:: @ 0x89568cb
	finditem ITEM_TM01
	end

OI_BayCave_EventScript_ItemProtein:: @ 0x89568d8
	finditem ITEM_PROTEIN
	end

OI_BayCave_EventScript_ArcheologistKeith:: @ 0x89568e5
	trainerbattle_single TRAINER_OI_ARCHEOLOGIST_KEITH, OI_BayCave_Text_AreYouLookingForSome, OI_BayCave_Text_IllTellYouWhereThey
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_BayCave_EventScript_ArcheologistKeith_1
	msgbox OI_BayCave_Text_IClearedMostOfThe, MSGBOX_AUTOCLOSE
	end

OI_BayCave_EventScript_ArcheologistKeith_1:: @ 0x895690d
	trainerbattle_rematch TRAINER_OI_ARCHEOLOGIST_KEITH, OI_BayCave_Text_AreYouLookingForSome, OI_BayCave_Text_IllTellYouWhereThey
	msgbox OI_BayCave_Text_IClearedMostOfThe, MSGBOX_AUTOCLOSE
	end

OI_BayCave_EventScript_ArcheologistCarter:: @ 0x8956a02
	trainerbattle_single TRAINER_OI_ARCHEOLOGIST_CARTER, OI_BayCave_Text_IDontKnowWhichDirection, OI_BayCave_Text_WhatAShameIDont
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_BayCave_EventScript_ArcheologistCarter_1
	msgbox OI_BayCave_Text_IfYouHadToChoose, MSGBOX_AUTOCLOSE
	end

OI_BayCave_EventScript_ArcheologistCarter_1:: @ 0x8956a2a
	trainerbattle_rematch TRAINER_OI_ARCHEOLOGIST_CARTER, OI_BayCave_Text_IDontKnowWhichDirection, OI_BayCave_Text_WhatAShameIDont
	msgbox OI_BayCave_Text_IfYouHadToChoose, MSGBOX_AUTOCLOSE
	end

OI_BayCave_Movement_Object32783_1:: @ 0x89568c6
	rock_smash_break
	step_end

OI_BayCave_Movement_Player_1:: @ 0x89568c9
	emote_exclamation_mark
	step_end

OI_BayCave_Text_ItsARuggedRockBut:: @ 0x895680c
	.string "It’s a rugged rock, but a tool may\n"
	.string "be able to smash it.$"

OI_BayCave_Text_ThisRockAppearsBreakableWould:: @ 0x8956846
	.string "This rock appears breakable, would\n"
	.string "you like to use the {STR_VAR_1}?$"

OI_BayCave_Text_UsedThe:: @ 0x8956883
	.string "{PLAYER} used the {STR_VAR_1}!$"

OI_BayCave_Text_YouHitSomethingThatAppears:: @ 0x8956895
	.string "You hit something that appears to\n"
	.string "be a fossil!$"

OI_BayCave_Text_AreYouLookingForSome:: @ 0x8956925
	.string "{COLOR BLUE}Are you looking for some rocks to\n"
	.string "smash with a PICKAXE?$"

OI_BayCave_Text_IllTellYouWhereThey:: @ 0x8956965
	.string "I’ll tell you where they are.$"

OI_BayCave_Text_IClearedMostOfThe:: @ 0x8956985
	.string "{COLOR BLUE}I cleared most of the rocks close\n"
	.string "to the entrance of this cave.\p"
	.string "I haven’t been to the deepest\n"
	.string "parts of this cave though.$"

OI_BayCave_Text_IDontKnowWhichDirection:: @ 0x8956a42
	.string "{COLOR BLUE}I don’t know which direction I\n"
	.string "want to go to next.\p"
	.string "Maybe I should have a POKéMON\n"
	.string "battle to clear my mind.$"

OI_BayCave_Text_WhatAShameIDont:: @ 0x8956ab1
	.string "What a shame. I don’t think it\n"
	.string "helped.$"

OI_BayCave_Text_IfYouHadToChoose:: @ 0x8956ada
	.string "{COLOR BLUE}If you had to choose, would you go\n"
	.string "north or south?$"
