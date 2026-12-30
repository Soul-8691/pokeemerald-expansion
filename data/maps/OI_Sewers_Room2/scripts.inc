OI_Sewers_Room2_MapScripts::
	.byte 0

OI_Sewers_Room2_EventScript_Bulbasaur:: @ 0x89970b2
	lock
	faceplayer
	waitse
	playmoncry SPECIES_BULBASAUR, CRY_MODE_NORMAL
	msgbox OI_Sewers_Room2_Text_Bulba
	waitmoncry
	msgbox OI_Sewers_Room2_Text_WhatIsThisBulbasaurDoing, MSGBOX_AUTOCLOSE
	delay 16
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_Sewers_Room2_Movement_Player_1
	waitmovement 0
	delay 64
	msgbox OI_Sewers_Room2_Text_BulbasaurIsWearingACollar, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, OI_Sewers_Room2_EventScript_Bulbasaur_1
	release
	end

OI_Sewers_Room2_EventScript_Bulbasaur_1:: @ 0x89970f4
	msgbox OI_Sewers_Room2_Text_PickedUpBulbasaur, MSGBOX_AUTOCLOSE
	setflag FLAG_OI_SEWERS_BULBASAUR
	removeobject 1
	setvar VAR_OI_TROVITOPOLIS, 2
	releaseall
	end

OI_Sewers_Room2_Movement_Player_1:: @ 0x8997292
	emote_exclamation_mark
	step_end

OI_Sewers_Room2_Text_Bulba:: @ 0x899710a
	.string "Bulba!$"

OI_Sewers_Room2_Text_WhatIsThisBulbasaurDoing:: @ 0x8997113
	.string "What is this BULBASAUR doing here?\p"
	.string "The SEWERS are not his natural\n"
	.string "habitat…$"

OI_Sewers_Room2_Text_BulbasaurIsWearingACollar:: @ 0x8997160
	.string "BULBASAUR is wearing a collar.\p"
	.string "That means it probably already has\n"
	.string "an owner.\p"
	.string "...\n"
	.string "...\p"
	.string "The collar has the same symbol on\n"
	.string "it as the MAYOR uses for his\l"
	.string "election campaign.\p"
	.string "Could that mean that the MAYOR\n"
	.string "owns this BULBASAUR?\p"
	.string "...\n"
	.string "...\p"
	.string "Would you like to take it with you\n"
	.string "to TROVITOPOLIS?$"

OI_Sewers_Room2_Text_PickedUpBulbasaur:: @ 0x8997278
	.string "{PLAYER} picked up BULBASAUR.$"
