OI_MikanIsland_House2_MapScripts::
	.byte 0

OI_MikanIsland_House2_EventScript_GbaKid:: @ 0x894736b
	msgbox OI_MikanIsland_House2_Text_WerePlayingPokemonOrangeIslands, MSGBOX_NPC
	end

OI_MikanIsland_House2_EventScript_GbaKid2:: @ 0x89473d6
	msgbox OI_MikanIsland_House2_Text_YouHeardWhatDontBe, MSGBOX_NPC
	end

OI_MikanIsland_House2_Text_WerePlayingPokemonOrangeIslands:: @ 0x8947375
	.string "We’re playing POKéMON ORANGE\n"
	.string "ISLANDS on our mobile device!\p"
	.string "It’s the best game I’ve ever\n"
	.string "played!$"

OI_MikanIsland_House2_Text_YouHeardWhatDontBe:: @ 0x89473e0
	.string "You heard what?\n"
	.string "...\p"
	.string "Don’t be ridiculous, certain\n"
	.string "POKéMON don’t evolve when you\l"
	.string "trade them.\p"
	.string "That would make absolutely no\n"
	.string "sense.$"
