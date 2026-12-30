OI_TrovitaIsland_House_MapScripts::
	.byte 0

OI_TrovitaIsland_House_EventScript_Fisher:: @ 0x8999af6
	lock
	faceplayer
	checkitem ITEM_SUPER_ROD
	goto_if_eq VAR_RESULT, 1, OI_TrovitaIsland_House_EventScript_Fisher_1
	msgbox OI_TrovitaIsland_House_Text_YoureAPokemonTrainerArent
	giveitem ITEM_SUPER_ROD
	msgbox OI_TrovitaIsland_House_Text_ThatSuperRodIsThe, MSGBOX_AUTOCLOSE
	release
	end

OI_TrovitaIsland_House_EventScript_Fisher_1:: @ 0x8999b27
	msgbox OI_TrovitaIsland_House_Text_IfYoureUsingABetter, MSGBOX_AUTOCLOSE
	release
	end

OI_TrovitaIsland_House_Text_YoureAPokemonTrainerArent:: @ 0x8999b32
	.string "...\n"
	.string "...\p"
	.string "You’re a POKéMON trainer, aren’t\n"
	.string "you?\p"
	.string "Don’t say more, you need this!$"

OI_TrovitaIsland_House_Text_ThatSuperRodIsThe:: @ 0x8999b81
	.string "That SUPER ROD is the best of the\n"
	.string "best in fishing equipment.$"

OI_TrovitaIsland_House_Text_IfYoureUsingABetter:: @ 0x8999bc0
	.string "If you’re using a better rod, you\n"
	.string "can fish deeper into the ocean.\p"
	.string "Stronger POKéMON can be found\n"
	.string "deeper in the sea.$"
