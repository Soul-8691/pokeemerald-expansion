OI_MoroIsland_Museum_1F_MapScripts::
	.byte 0

OI_MoroIsland_Museum_1F_EventScript_WorkerM:: @ 0x89676f7
	lock
	faceplayer
	msgbox OI_MoroIsland_Museum_1F_Text_PleaseEnjoyYourself, MSGBOX_AUTOCLOSE
	release
	end

OI_MoroIsland_Museum_1F_EventScript_Sign:: @ 0x89727e4
	lockall
	setvar VAR_0x8004, SPECIES_AERODACTYL
	setvar VAR_0x8005, 10
	setvar VAR_0x8006, 3
	special OpenMuseumFossilPic
	msgbox OI_MoroIsland_Museum_1F_Text_AerodactylFossilAPrimitiveAnd
	special CloseMuseumFossilPic
	releaseall
	end

OI_MoroIsland_Museum_1F_EventScript_Trigger:: @ 0x89783c0
	lockall
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 9, OI_MoroIsland_Museum_1F_EventScript_Trigger_1
	call_if_eq VAR_TEMP_0, 10, OI_MoroIsland_Museum_1F_EventScript_Trigger_2
	call_if_eq VAR_TEMP_0, 11, OI_MoroIsland_Museum_1F_EventScript_Trigger_2
	textcolor NPC_TEXT_COLOR_MALE
	showmoneybox 0, 0
	msgbox OI_MoroIsland_Museum_1F_Text_HelloThereWelcomeToThe, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, OI_MoroIsland_Museum_1F_EventScript_Trigger_3
	msgbox OI_MoroIsland_Museum_1F_Text_ComeAgain
	closemessage
	hidemoneybox
	applymovement LOCALID_PLAYER, OI_MoroIsland_Museum_1F_Movement_Player_1
	waitmovement 0
	releaseall
	end

OI_MoroIsland_Museum_1F_EventScript_Trigger_3:: @ 0x8978419
	checkmoney 50
	goto_if_eq VAR_RESULT, 0, OI_MoroIsland_Museum_1F_EventScript_Trigger_4
	closemessage
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 9, OI_MoroIsland_Museum_1F_EventScript_Trigger_5
	call_if_eq VAR_TEMP_0, 11, OI_MoroIsland_Museum_1F_EventScript_Trigger_6
	call_if_eq VAR_TEMP_0, 10, OI_MoroIsland_Museum_1F_EventScript_Trigger_7
	playse SE_SHOP
	removemoney 50
	updatemoneybox
	waitse
	msgbox OI_MoroIsland_Museum_1F_Text_Right50ThankYou
	setvar VAR_OI_MORO_MUSEUM_ENTRANCE, 1
	hidemoneybox
	releaseall
	end

OI_MoroIsland_Museum_1F_EventScript_Trigger_4:: @ 0x8978472
	msgbox OI_MoroIsland_Museum_1F_Text_YouDontHaveEnoughMoney
	closemessage
	hidemoneybox
	applymovement LOCALID_PLAYER, OI_MoroIsland_Museum_1F_Movement_Player_1
	waitmovement 0
	releaseall
	end

OI_MoroIsland_Museum_1F_EventScript_Trigger_1:: @ 0x897848b
	applymovement LOCALID_PLAYER, OI_MoroIsland_Museum_1F_Movement_Player_2
	waitmovement 0
	return

OI_MoroIsland_Museum_1F_EventScript_Trigger_2:: @ 0x8978497
	applymovement LOCALID_PLAYER, OI_MoroIsland_Museum_1F_Movement_Player_3
	waitmovement 0
	return

OI_MoroIsland_Museum_1F_EventScript_Trigger_5:: @ 0x89784a3
	applymovement LOCALID_PLAYER, OI_MoroIsland_Museum_1F_Movement_Player_4
	waitmovement 0
	return

OI_MoroIsland_Museum_1F_EventScript_Trigger_6:: @ 0x89784af
	applymovement LOCALID_PLAYER, OI_MoroIsland_Museum_1F_Movement_Player_5
	waitmovement 0
	return

OI_MoroIsland_Museum_1F_EventScript_Trigger_7:: @ 0x89784bb
	applymovement LOCALID_PLAYER, OI_MoroIsland_Museum_1F_Movement_Player_6
	waitmovement 0
	return

OI_MoroIsland_Museum_1F_EventScript_Sign2:: @ 0x89785c1
	lockall
	setvar VAR_0x8004, SPECIES_KABUTOPS
	setvar VAR_0x8005, 10
	setvar VAR_0x8006, 3
	special OpenMuseumFossilPic
	msgbox OI_MoroIsland_Museum_1F_Text_KabutopsFossilAPrimitiveAnd
	special CloseMuseumFossilPic
	releaseall
	end

OI_MoroIsland_Museum_1F_EventScript_Archeologist:: @ 0x897890f
	msgbox OI_MoroIsland_Museum_1F_Text_WhatABeautifulFossilOf, MSGBOX_NPC
	end

OI_MoroIsland_Museum_1F_EventScript_OldMan2:: @ 0x8978991
	msgbox OI_MoroIsland_Museum_1F_Text_TheseFossilsAreAFeast, MSGBOX_NPC
	end

OI_MoroIsland_Museum_1F_Movement_Player_2:: @ 0x897857b
	walk_in_place_faster_left
	step_end

OI_MoroIsland_Museum_1F_Movement_Player_3:: @ 0x897857e
	walk_in_place_faster_right
	step_end

OI_MoroIsland_Museum_1F_Movement_Player_1:: @ 0x8978581
	walk_down
	step_end

OI_MoroIsland_Museum_1F_Movement_Player_4:: @ 0x8978584
	delay_8
	walk_in_place_left
	step_end

OI_MoroIsland_Museum_1F_Movement_Player_5:: @ 0x8978588
	delay_8
	walk_in_place_right
	step_end

OI_MoroIsland_Museum_1F_Movement_Player_6:: @ 0x897858c
	walk_right
	delay_8
	walk_in_place_right
	step_end

OI_MoroIsland_Museum_1F_Text_HelloThereWelcomeToThe:: @ 0x89784c7
	.string "Hello there.\n"
	.string "Welcome to the MORO ISLAND MUSEUM.\p"
	.string "The price for one ticket is ¥50,\n"
	.string "would you like to come in?$"

OI_MoroIsland_Museum_1F_Text_ComeAgain:: @ 0x8978535
	.string "Come again!$"

OI_MoroIsland_Museum_1F_Text_Right50ThankYou:: @ 0x8978543
	.string "Right, ¥50!\n"
	.string "Thank you!$"

OI_MoroIsland_Museum_1F_Text_YouDontHaveEnoughMoney:: @ 0x897855c
	.string "You don’t have enough money.$"

OI_MoroIsland_Museum_1F_Text_AerodactylFossilAPrimitiveAnd:: @ 0x8978590
	.string "AERODACTYL Fossil\n"
	.string "A primitive and rare POKéMON.$"

OI_MoroIsland_Museum_1F_Text_KabutopsFossilAPrimitiveAnd:: @ 0x89785e2
	.string "KABUTOPS Fossil\n"
	.string "A primitive and rare POKéMON.$"

OI_MoroIsland_Museum_1F_Text_PleaseEnjoyYourself:: @ 0x8978611
	.string "Please enjoy yourself.$"

OI_MoroIsland_Museum_1F_Text_WhatABeautifulFossilOf:: @ 0x8978919
	.string "What a beautiful fossil of a\n"
	.string "prehistoric KABUTOPS.\p"
	.string "If only there was a way to obtain\n"
	.string "such a POKéMON in modern times...$"

OI_MoroIsland_Museum_1F_Text_TheseFossilsAreAFeast:: @ 0x897899b
	.string "These fossils are a feast for the\n"
	.string "eye.\p"
	.string "I wonder where they found them.$"
