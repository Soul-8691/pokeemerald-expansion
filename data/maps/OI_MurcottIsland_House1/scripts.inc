OI_MurcottIsland_House1_MapScripts::
	.byte 0

OI_MurcottIsland_House1_EventScript_BirdKeeper:: @ 0x89120b0
	lock
	faceplayer
	goto_if_set FLAG_OI_GIVEN_TM_MURCOTT_ISLAND, OI_MurcottIsland_House1_EventScript_BirdKeeper_1
	msgbox OI_MurcottIsland_House1_Text_HiyaIKnowExactlyWhat
	checkitemspace ITEM_TM40
	goto_if_eq VAR_RESULT, 0, OI_MurcottIsland_House1_EventScript_BirdKeeper_2
	additem ITEM_TM40
	msgreceiveditem OI_MurcottIsland_House1_Text_ReceivedTm40, ITEM_TM40, 1, MUS_LEVEL_UP
	msgbox OI_MurcottIsland_House1_Text_Tm40ContainsAerialAceIts
	setflag FLAG_OI_GIVEN_TM_MURCOTT_ISLAND
	release
	end

OI_MurcottIsland_House1_EventScript_BirdKeeper_1:: @ 0x89120fd
	msgbox OI_MurcottIsland_House1_Text_HasAerialAceBeenA
	release
	end

OI_MurcottIsland_House1_EventScript_BirdKeeper_2:: @ 0x8912108
	msgbox OI_MurcottIsland_House1_Text_WhereDoYouPlanTo
	release
	end

OI_MurcottIsland_House1_Text_HiyaIKnowExactlyWhat:: @ 0x8912113
	.string "Hiya, I know exactly what a\n"
	.string "POKéMON trainer like you needs!\p"
	.string "Something to fight all the bugs on\n"
	.string "this island.\p"
	.string "Take this!$"

OI_MurcottIsland_House1_Text_ReceivedTm40:: @ 0x891218c
	.string "{PLAYER} received TM40.$"

OI_MurcottIsland_House1_Text_Tm40ContainsAerialAceIts:: @ 0x89121a0
	.string "TM40 contains AERIAL ACE.\p"
	.string "It’s a flying type attack that\n"
	.string "will never miss!$"

OI_MurcottIsland_House1_Text_HasAerialAceBeenA:: @ 0x897b376
	.string "Has AERIAL ACE been a blessing for\n"
	.string "one of your POKéMON?$"

OI_MurcottIsland_House1_Text_WhereDoYouPlanTo:: @ 0x897b3b0
	.string "Where do you plan to put this?\n"
	.string "You’ve no room.$"
