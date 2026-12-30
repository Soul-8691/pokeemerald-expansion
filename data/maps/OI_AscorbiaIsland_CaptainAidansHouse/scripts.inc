OI_AscorbiaIsland_CaptainAidansHouse_MapScripts::
	.byte 0

OI_AscorbiaIsland_CaptainAidansHouse_EventScript_CaptainAidan:: @ 0x8a2339e
	lock
	faceplayer
	goto_if_set FLAG_OI_ASCORBIA_ISLAND_CAPTAIN_AIDAN_ITEM, OI_AscorbiaIsland_CaptainAidansHouse_EventScript_CaptainAidan_1
	msgbox OI_AscorbiaIsland_CaptainAidansHouse_Text_CaptainAidanHiThereUnfortunately
	checkitemspace ITEM_TM35
	goto_if_eq VAR_RESULT, 0, OI_AscorbiaIsland_CaptainAidansHouse_EventScript_CaptainAidan_2
	additem ITEM_TM35
	msgreceiveditem OI_AscorbiaIsland_CaptainAidansHouse_Text_ReceivedTm35, ITEM_TM35, 1, MUS_LEVEL_UP
	msgbox OI_AscorbiaIsland_CaptainAidansHouse_Text_ThatsFlamethrowerIUseIt
	setflag FLAG_OI_ASCORBIA_ISLAND_CAPTAIN_AIDAN_ITEM
	release
	end

OI_AscorbiaIsland_CaptainAidansHouse_EventScript_CaptainAidan_1:: @ 0x8a233eb
	msgbox OI_AscorbiaIsland_CaptainAidansHouse_Text_CaptainAidenHiThereTeam
	release
	end

OI_AscorbiaIsland_CaptainAidansHouse_EventScript_CaptainAidan_2:: @ 0x8a233f6
	msgbox OI_AscorbiaIsland_CaptainAidansHouse_Text_WhereDoYouPlanTo
	release
	end

OI_AscorbiaIsland_CaptainAidansHouse_Text_CaptainAidanHiThereUnfortunately:: @ 0x89a9508
	.string "CAPTAIN AIDAN: Hi there, {PLAYER}.\p"
	.string "Unfortunately we had to return\n"
	.string "here as quickly as possible.\p"
	.string "I did not properly thank you for\n"
	.string "your help yet.\p"
	.string "So hereby, thank you!\p"
	.string "Take this!$"

OI_AscorbiaIsland_CaptainAidansHouse_Text_ReceivedTm35:: @ 0x8a234ac
	.string "{PLAYER} received TM35.$"

OI_AscorbiaIsland_CaptainAidansHouse_Text_ThatsFlamethrowerIUseIt:: @ 0x8a234c0
	.string "That’s FLAMETHROWER, I use it to\n"
	.string "train TEAM WARTORTLE!\p"
	.string "I hope it will be of any use.$"

OI_AscorbiaIsland_CaptainAidansHouse_Text_CaptainAidenHiThereTeam:: @ 0x8a23517
	.string "CAPTAIN AIDEN: Hi there, {PLAYER}.\p"
	.string "TEAM WARTORTLE is always on\n"
	.string "standby to extinguish a fire.\p"
	.string "We can’t thank you enough for your\n"
	.string "help!$"

OI_AscorbiaIsland_CaptainAidansHouse_Text_WhereDoYouPlanTo:: @ 0x8a23599
	.string "Where do you plan to put this?\n"
	.string "You’ve no room.$"
