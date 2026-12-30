OI_MandarinNorth_PoliceStation_MapScripts::
	.byte 0

OI_MandarinNorth_PoliceStation_EventScript_Policeman:: @ 0x89492a1
	goto_if_le VAR_OI_STORYLINE, 20, OI_MandarinNorth_PoliceStation_EventScript_Policeman_1
	msgbox OI_MandarinNorth_PoliceStation_Text_HelloThereWeCantThank2, MSGBOX_NPC
	end

OI_MandarinNorth_PoliceStation_EventScript_Policeman_1:: @ 0x89492b6
	msgbox OI_MandarinNorth_PoliceStation_Text_HelloThereIfYouFind, MSGBOX_NPC
	end

OI_MandarinNorth_PoliceStation_EventScript_OfficerJenny:: @ 0x894936c
	goto_if_le VAR_OI_STORYLINE, 20, OI_MandarinNorth_PoliceStation_EventScript_OfficerJenny_1
	msgbox OI_MandarinNorth_PoliceStation_Text_HelloThereWeCantThank, MSGBOX_NPC
	end

OI_MandarinNorth_PoliceStation_EventScript_OfficerJenny_1:: @ 0x8949381
	msgbox OI_MandarinNorth_PoliceStation_Text_HiThereThereAreStrange, MSGBOX_NPC
	end

OI_MandarinNorth_PoliceStation_EventScript_Burglar:: @ 0x894973e
	msgbox OI_MandarinNorth_PoliceStation_Text_TheyThinkTheyCanArrest, MSGBOX_NPC
	end

OI_MandarinNorth_PoliceStation_Text_HelloThereWeCantThank2:: @ 0x89492c0
	.string "Hello there,\p"
	.string "We can’t thank you enough for\n"
	.string "helping us!$"

OI_MandarinNorth_PoliceStation_Text_HelloThereIfYouFind:: @ 0x89492f9
	.string "Hello there,\p"
	.string "If you find anything that might\n"
	.string "help us solve the obedience\l"
	.string "problem around here, please let us\l"
	.string "know.$"

OI_MandarinNorth_PoliceStation_Text_HelloThereWeCantThank:: @ 0x894938b
	.string "{COLOR RED}Hello there,\p"
	.string "We can’t thank you enough for\n"
	.string "helping us!$"

OI_MandarinNorth_PoliceStation_Text_HiThereThereAreStrange:: @ 0x89493c7
	.string "{COLOR RED}Hi there,\p"
	.string "There are strange things going on\n"
	.string "in MANDARIN NORTH.\p"
	.string "Call it police instinct, but it\n"
	.string "might have something to do with\l"
	.string "those guys in black that have\l"
	.string "appeared lately.$"

OI_MandarinNorth_PoliceStation_Text_TheyThinkTheyCanArrest:: @ 0x8949748
	.string "They think they can arrest me for\n"
	.string "burglary.\p"
	.string "I don’t expect them to have any\n"
	.string "proof of that act though.$"
