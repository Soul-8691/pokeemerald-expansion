OI_PummeloIsland_DragonTamersHouse_MapScripts::
	.byte 0

OI_PummeloIsland_DragonTamersHouse_EventScript_DragonTamer:: @ 0x8a2fd28
	lock
	faceplayer
	goto_if_set FLAG_OI_PUMMELO_ISLAND_GIVEN_TM, OI_PummeloIsland_DragonTamersHouse_EventScript_DragonTamer_1
	msgbox OI_PummeloIsland_DragonTamersHouse_Text_YouLookLikeYoureGoing
	checkitemspace ITEM_TM02
	goto_if_eq VAR_RESULT, 0, OI_PummeloIsland_DragonTamersHouse_EventScript_DragonTamer_2
	additem ITEM_TM02
	msgreceiveditem OI_PummeloIsland_DragonTamersHouse_Text_ReceivedTm02, ITEM_TM02, 1, MUS_LEVEL_UP
	msgbox OI_PummeloIsland_DragonTamersHouse_Text_ThatsDragonClawAnAttack
	setflag FLAG_OI_PUMMELO_ISLAND_GIVEN_TM
	release
	end

OI_PummeloIsland_DragonTamersHouse_EventScript_DragonTamer_1:: @ 0x8a2fd75
	msgbox OI_PummeloIsland_DragonTamersHouse_Text_ThereAreNotALot
	release
	end

OI_PummeloIsland_DragonTamersHouse_EventScript_DragonTamer_2:: @ 0x8a2fd80
	msgbox OI_PummeloIsland_DragonTamersHouse_Text_TooBadYouveGotNo
	release
	end

OI_PummeloIsland_DragonTamersHouse_Text_YouLookLikeYoureGoing:: @ 0x8a2fd8b
	.string "...\n"
	.string "...\p"
	.string "You look like you’re going to\n"
	.string "battle DRAKE in the near future.\p"
	.string "You know he has one of the\n"
	.string "strongest DRAGON POKéMON the world\l"
	.string "has ever seen, right?\p"
	.string "...\n"
	.string "...\p"
	.string "You don’t seem too scared?\p"
	.string "You’ve got that true DRAGON TAMER\n"
	.string "spark in your eyes.\p"
	.string "I like that in a person.\p"
	.string "You’re worthy of using this!$"

OI_PummeloIsland_DragonTamersHouse_Text_ReceivedTm02:: @ 0x8a2feb7
	.string "{PLAYER} received TM02.$"

OI_PummeloIsland_DragonTamersHouse_Text_ThatsDragonClawAnAttack:: @ 0x8a2fecb
	.string "That’s DRAGON CLAW.\p"
	.string "An attack that takes advantage of\n"
	.string "the user’s sharp claws.\p"
	.string "Very useful when fighting another\n"
	.string "dragon POKéMON!$"

OI_PummeloIsland_DragonTamersHouse_Text_ThereAreNotALot:: @ 0x8a2ff4d
	.string "There are not a lot of DRAGON\n"
	.string "TAMERS around the archipelago.\p"
	.string "DRAKE is one of the few.\p"
	.string "However, he also uses other type\n"
	.string "of POKéMON, so strictly he is not\l"
	.string "a DRAGON TAMER.$"

OI_PummeloIsland_DragonTamersHouse_Text_TooBadYouveGotNo:: @ 0x8a36986
	.string "Too bad, you’ve got no room for\n"
	.string "this.$"
