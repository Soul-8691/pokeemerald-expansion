OI_MandarinNorth_House1_MapScripts::
	.byte 0

OI_MandarinNorth_House1_EventScript_RocketM:: @ 0x8948e67
	msgbox OI_MandarinNorth_House1_Text_DontGoToTheAbandoned, MSGBOX_NPC
	end

OI_MandarinNorth_House1_EventScript_Hiker:: @ 0x8948ec3
	lock
	faceplayer
	checkitem ITEM_OI_CLIMB_KIT
	goto_if_eq VAR_RESULT, 1, OI_MandarinNorth_House1_EventScript_Hiker_1
	msgbox OI_MandarinNorth_House1_Text_HelloThereIJustGot
	giveitem ITEM_OI_CLIMB_KIT
	msgbox OI_MandarinNorth_House1_Text_ThatClimbKitWillHelp, MSGBOX_AUTOCLOSE
	release
	end

OI_MandarinNorth_House1_EventScript_Hiker_1:: @ 0x8948ef4
	msgbox OI_MandarinNorth_House1_Text_ILiveAndWorkHere, MSGBOX_NPC
	release
	end

OI_MandarinNorth_House1_Text_DontGoToTheAbandoned:: @ 0x8948e71
	.string "Don’t go to the abandoned building\n"
	.string "north of here.\p"
	.string "There is nothing to see there.$"

OI_MandarinNorth_House1_Text_HelloThereIJustGot:: @ 0x8948eff
	.string "Hello there,\p"
	.string "I just got home and this weird guy\n"
	.string "wearing a black suit was just\l"
	.string "packing to leave.\p"
	.string "It was like he has been living in\n"
	.string "my house for the past few weeks!\p"
	.string "...\n"
	.string "...\p"
	.string "Member of TEAM ROCKET?\p"
	.string "...\n"
	.string "...\p"
	.string "You helped to expel them from\n"
	.string "MANDARIN NORTH?\p"
	.string "Well in that case, thank you very\n"
	.string "much!\p"
	.string "I don’t have a lot that I can give\n"
	.string "you to thank you on behalf of our\l"
	.string "city.\p"
	.string "Hmmmm...\n"
	.string "...\p"
	.string "Maybe this will do!$"

OI_MandarinNorth_House1_Text_ThatClimbKitWillHelp:: @ 0x894908d
	.string "That CLIMB KIT will help you scale\n"
	.string "rocky surfaces around the world!\p"
	.string "That kit is the best around, I\n"
	.string "made it myself.$"

OI_MandarinNorth_House1_Text_ILiveAndWorkHere:: @ 0x8949102
	.string "I live and work here on MANDARIN\n"
	.string "ISLAND NORTH.\p"
	.string "Besides my work I love to hike and\n"
	.string "rock climb around the world.\p"
	.string "I’m happy that my employer allows\n"
	.string "me to take long vacations.\p"
	.string "That way I can explore new areas\n"
	.string "with my CLIMB KIT.$"
