OI_KinnowIsland_House2_MapScripts::
	.byte 0

OI_KinnowIsland_House2_EventScript_Fisher:: @ 0x895ac60
	lock
	faceplayer
	checkitem ITEM_GOOD_ROD
	goto_if_eq VAR_RESULT, 1, OI_KinnowIsland_House2_EventScript_Fisher_1
	msgbox OI_KinnowIsland_House2_Text_ISeeItInYour
	giveitem ITEM_GOOD_ROD
	msgbox OI_KinnowIsland_House2_Text_WheneverThereIsWaterAround, MSGBOX_AUTOCLOSE
	release
	end

OI_KinnowIsland_House2_EventScript_Fisher_1:: @ 0x895ac91
	msgbox OI_KinnowIsland_House2_Text_AnyLuckAnglingWaterPokemon, MSGBOX_AUTOCLOSE
	release
	end

OI_KinnowIsland_House2_Text_ISeeItInYour:: @ 0x895c879
	.string "I see it in your eyes, you have\n"
	.string "that special spark!\p"
	.string "Let me give you something to be\n"
	.string "able to express that spark.$"

OI_KinnowIsland_House2_Text_WheneverThereIsWaterAround:: @ 0x895c8eb
	.string "Whenever there is water around,\n"
	.string "you can use that rod to angle\l"
	.string "POKéMON.$"

OI_KinnowIsland_House2_Text_AnyLuckAnglingWaterPokemon:: @ 0x895c934
	.string "Any luck angling water POKéMON\n"
	.string "around the ORANGE ARCHIPELAGO?$"
