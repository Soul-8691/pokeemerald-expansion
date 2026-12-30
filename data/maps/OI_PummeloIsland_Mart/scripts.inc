OI_PummeloIsland_Mart_MapScripts::
	.byte 0

OI_PummeloIsland_Mart_EventScript_Clerk:: @ 0x8a2fcd0
	lock
	faceplayer
	message OI_PummeloIsland_Mart_Text_HiThereMayIHelp
	waitmessage
	pokemart OI_PummeloIsland_Mart_Mart
	msgbox OI_PummeloIsland_Mart_Text_PleaseComeAgain
	release
	end

OI_PummeloIsland_Mart_EventScript_Boy:: @ 0x8a36c0f
	msgbox OI_PummeloIsland_Mart_Text_ThisIsTheOnlyPokemon, MSGBOX_NPC
	end

OI_PummeloIsland_Mart_EventScript_Lass:: @ 0x8a36c9b
	msgbox OI_PummeloIsland_Mart_Text_InNeedOfSomeSupplies, MSGBOX_NPC
	end

	.align 2
OI_PummeloIsland_Mart_Mart:: @ 0x8a2fd1a
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_FULL_RESTORE
	.2byte ITEM_MAX_POTION
	.2byte ITEM_REVIVE
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_MAX_REPEL
	pokemartlistend

OI_PummeloIsland_Mart_Text_HiThereMayIHelp:: @ 0x8a2fce8
	.string "Hi, there!\n"
	.string "May I help you?$"

OI_PummeloIsland_Mart_Text_PleaseComeAgain:: @ 0x8a2fd05
	.string "Please come again!$"

OI_PummeloIsland_Mart_Text_ThisIsTheOnlyPokemon:: @ 0x8a36c19
	.string "This is the only POKéMON MART\n"
	.string "where you can buy a FULL RESTORE.\p"
	.string "An item that fully restores a\n"
	.string "POKéMON’s HP and status condition!$"

OI_PummeloIsland_Mart_Text_InNeedOfSomeSupplies:: @ 0x8a36ca5
	.string "In need of some supplies before\n"
	.string "battling the CHAMPION?$"
