OI_PummeloIsland_House2_MapScripts::
	.byte 0

OI_PummeloIsland_House2_EventScript_Woman:: @ 0x8a36cdd
	lock
	faceplayer
	msgbox OI_PummeloIsland_House2_Text_HaveYouBeenToThe, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, OI_PummeloIsland_House2_EventScript_Woman_1
	msgbox OI_PummeloIsland_House2_Text_YouHaventIThinkIt, MSGBOX_AUTOCLOSE
	release
	end

OI_PummeloIsland_House2_EventScript_Woman_1:: @ 0x8a36cfd
	msgbox OI_PummeloIsland_House2_Text_ItsBeautifulIsntItDrake, MSGBOX_AUTOCLOSE
	release
	end

OI_PummeloIsland_House2_Text_HaveYouBeenToThe:: @ 0x8a36d08
	.string "Have you been to the PALACE OF\n"
	.string "VICTORY on top of the island?$"

OI_PummeloIsland_House2_Text_YouHaventIThinkIt:: @ 0x8a36d47
	.string "You haven’t?\p"
	.string "I think it would be a great place\n"
	.string "for you to visit!\p"
	.string "All ORANGE LEAGUE CHAMPIONS put\n"
	.string "their POKéMON’s footprints in the\l"
	.string "HALL OF FAME there.$"

OI_PummeloIsland_House2_Text_ItsBeautifulIsntItDrake:: @ 0x8a36de0
	.string "It’s beautiful, isn’t it?\p"
	.string "DRAKE is the most recent CHAMPION\n"
	.string "that added its POKéMON’s\l"
	.string "footprints to the gallery.$"
