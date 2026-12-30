OI_MikanIsland_Mart_MapScripts::
	.byte 0

OI_MikanIsland_Mart_EventScript_Woman3:: @ 0x89474d8
	msgbox OI_MikanIsland_Mart_Text_IThinkPokemonCanBe, MSGBOX_NPC
	end

OI_MikanIsland_Mart_EventScript_Gentleman:: @ 0x8947522
	msgbox OI_MikanIsland_Mart_Text_ThereAreWickedPeopleWho, MSGBOX_NPC
	end

OI_MikanIsland_Mart_Text_IThinkPokemonCanBe:: @ 0x89474e2
	.string "I think POKéMON can be good or\n"
	.string "bad. It depends on the TRAINER.$"

OI_MikanIsland_Mart_Text_ThereAreWickedPeopleWho:: @ 0x894752c
	.string "There are wicked people who will\n"
	.string "use POKéMON for criminal acts.\p"
	.string "TEAM ROCKET traffics in rare\n"
	.string "POKéMON, for example.\p"
	.string "They also abandon POKéMON that\n"
	.string "they consider unpopular or useless.\p"
	.string "That’s the sort of horrid people\n"
	.string "they are, TEAM ROCKET.$"
