OI_GoldenIsland_House2_MapScripts::
	.byte 0

OI_GoldenIsland_House2_EventScript_GoldenIslandMan:: @ 0x89117b1
	lock
	faceplayer
	goto_if_set FLAG_OI_GIVEN_ITEM_GOLDEN_ISLAND, OI_GoldenIsland_House2_EventScript_GoldenIslandMan_1
	msgbox OI_GoldenIsland_House2_Text_HelloThereHumbleVisitorOf
	checkitemspace ITEM_AMULET_COIN
	goto_if_eq VAR_RESULT, 0, OI_GoldenIsland_House2_EventScript_GoldenIslandMan_2
	additem ITEM_AMULET_COIN
	msgreceiveditem OI_GoldenIsland_House2_Text_ReceivedTheAmuletCoin, ITEM_AMULET_COIN, 1, MUS_LEVEL_UP
	msgbox OI_GoldenIsland_House2_Text_ThatsAnAmuletCoinIt
	setflag FLAG_OI_GIVEN_ITEM_GOLDEN_ISLAND
	release
	end

OI_GoldenIsland_House2_EventScript_GoldenIslandMan_1:: @ 0x89117fe
	msgbox OI_GoldenIsland_House2_Text_WhenTheMeowthOfBounty
	release
	end

OI_GoldenIsland_House2_EventScript_GoldenIslandMan_2:: @ 0x8911809
	msgbox OI_GoldenIsland_House2_Text_WhereDoYouPlanTo
	release
	end

OI_GoldenIsland_House2_Text_HelloThereHumbleVisitorOf:: @ 0x8911814
	.string "Hello there, humble visitor of\n"
	.string "GOLDEN ISLAND.\p"
	.string "We don’t get a lot of visitors on\n"
	.string "our island.\p"
	.string "For your interest in our people I\n"
	.string "want to give you this!$"

OI_GoldenIsland_House2_Text_ReceivedTheAmuletCoin:: @ 0x89118ab
	.string "{PLAYER} received the AMULET COIN.$"

OI_GoldenIsland_House2_Text_ThatsAnAmuletCoinIt:: @ 0x89118ca
	.string "That’s an AMULET COIN.\p"
	.string "It increases the amount of money\n"
	.string "earned from trainer battles.$"

OI_GoldenIsland_House2_Text_WhenTheMeowthOfBounty:: @ 0x8911921
	.string "When the ’MEOWTH of Bounty’ will\n"
	.string "come, our people will be rich!$"

OI_GoldenIsland_House2_Text_WhereDoYouPlanTo:: @ 0x8911963
	.string "Where do you plan to put this?\n"
	.string "You’ve no room.$"
