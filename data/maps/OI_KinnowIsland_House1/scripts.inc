OI_KinnowIsland_House1_MapScripts::
	.byte 0

OI_KinnowIsland_House1_EventScript_BlimpWorker:: @ 0x8943f4b
	msgbox OI_KinnowIsland_House1_Text_TheShipsThatDockHere, MSGBOX_NPC
	end

OI_KinnowIsland_House1_EventScript_Sailor:: @ 0x8943f95
	lock
	faceplayer
	checkitem ITEM_OI_SHOWBOAT_PASS
	goto_if_eq VAR_RESULT, 1, OI_KinnowIsland_House1_EventScript_Sailor_1
	msgbox OI_KinnowIsland_House1_Text_ItsGreatToStayAt
	giveitem ITEM_OI_SHOWBOAT_PASS
	msgbox OI_KinnowIsland_House1_Text_ThatTicketLetsYouEnter, MSGBOX_AUTOCLOSE
	release
	end

OI_KinnowIsland_House1_EventScript_Sailor_1:: @ 0x8943fc6
	msgbox OI_KinnowIsland_House1_Text_ItsGreatToThinkBack, MSGBOX_AUTOCLOSE
	release
	end

OI_KinnowIsland_House1_Text_TheShipsThatDockHere:: @ 0x8943f55
	.string "The ships that dock here provide\n"
	.string "enough work to make a living.$"

OI_KinnowIsland_House1_Text_ItsGreatToStayAt:: @ 0x8943fd1
	.string "It’s great to stay at an old\n"
	.string "friend of mine.\p"
	.string "Now I can stay somewhere else than\n"
	.string "in my cabin.\p"
	.string "...\n"
	.string "...\p"
	.string "You want to enter the POKéMON\n"
	.string "SHOWBOAT, you say?\p"
	.string "Since I’m staying here, I don’t\n"
	.string "need my ticket.\p"
	.string "You know what, you can have mine.\n"
	.string "Here you go!$"

OI_KinnowIsland_House1_Text_ThatTicketLetsYouEnter:: @ 0x89440c8
	.string "That ticket lets you enter the\n"
	.string "POKéMON SHOWBOAT for an unlimited\l"
	.string "amount of times.$"

OI_KinnowIsland_House1_Text_ItsGreatToThinkBack:: @ 0x894411c
	.string "It’s great to think back to old\n"
	.string "memories with good friends!$"
