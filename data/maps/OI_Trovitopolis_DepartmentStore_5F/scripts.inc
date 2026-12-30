OI_Trovitopolis_DepartmentStore_5F_MapScripts::
	.byte 0

OI_Trovitopolis_DepartmentStore_5F_EventScript_Sailor:: @ 0x8981e59
	msgbox OI_Trovitopolis_DepartmentStore_5F_Text_ImHereForPokemonStat, MSGBOX_NPC
	end

OI_Trovitopolis_DepartmentStore_5F_EventScript_Clerk:: @ 0x89836e2
	lock
	faceplayer
	message OI_Trovitopolis_DepartmentStore_5F_Text_HiThereMayIHelp
	waitmessage
	pokemart OI_Trovitopolis_DepartmentStore_5F_Mart
	msgbox OI_Trovitopolis_DepartmentStore_5F_Text_PleaseComeAgain
	release
	end

OI_Trovitopolis_DepartmentStore_5F_EventScript_Clerk_1:: @ 0x8983708
	release
	end

OI_Trovitopolis_DepartmentStore_5F_EventScript_Clerk2:: @ 0x898374b
	lock
	faceplayer
	message OI_Trovitopolis_DepartmentStore_5F_Text_HiThereMayIHelp2
	waitmessage
	pokemart OI_Trovitopolis_DepartmentStore_5F_Mart2
	msgbox OI_Trovitopolis_DepartmentStore_5F_Text_PleaseComeAgain2
	release
	end

OI_Trovitopolis_DepartmentStore_5F_EventScript_Clerk2_1:: @ 0x8983771
	release
	end

OI_Trovitopolis_DepartmentStore_5F_EventScript_Sign:: @ 0x898388f
	msgbox OI_Trovitopolis_DepartmentStore_5F_Text_5fDrugstore, MSGBOX_SIGN
	end

OI_Trovitopolis_DepartmentStore_5F_EventScript_Woman:: @ 0x898390e
	msgbox OI_Trovitopolis_DepartmentStore_5F_Text_PokemonStatEnhancersCanBe, MSGBOX_NPC
	end

	.align 2
OI_Trovitopolis_DepartmentStore_5F_Mart:: @ 0x898373d
	.2byte ITEM_HP_UP
	.2byte ITEM_PROTEIN
	.2byte ITEM_IRON
	.2byte ITEM_CALCIUM
	.2byte ITEM_ZINC
	.2byte ITEM_CARBOS
	pokemartlistend

	.align 2
OI_Trovitopolis_DepartmentStore_5F_Mart2:: @ 0x89837a6
	.2byte ITEM_X_ATTACK
	.2byte ITEM_X_DEFEND
	.2byte ITEM_X_SPEED
	.2byte ITEM_X_SPECIAL
	.2byte ITEM_X_ACCURACY
	.2byte ITEM_GUARD_SPEC
	.2byte ITEM_DIRE_HIT
	pokemartlistend

OI_Trovitopolis_DepartmentStore_5F_Text_ImHereForPokemonStat:: @ 0x8983593
	.string "I’m here for POKéMON stat\n"
	.string "enhancers.\p"
	.string "PROTEIN increases the base ATTACK\n"
	.string "power.\p"
	.string "IRON increases the base DEFENSE\n"
	.string "stat.$"

OI_Trovitopolis_DepartmentStore_5F_Text_HiThereMayIHelp:: @ 0x898370b
	.string "Hi, there!\n"
	.string "May I help you?$"

OI_Trovitopolis_DepartmentStore_5F_Text_PleaseComeAgain:: @ 0x8983728
	.string "Please come again!$"

OI_Trovitopolis_DepartmentStore_5F_Text_HiThereMayIHelp2:: @ 0x8983774
	.string "Hi, there!\n"
	.string "May I help you?$"

OI_Trovitopolis_DepartmentStore_5F_Text_PleaseComeAgain2:: @ 0x8983791
	.string "Please come again!$"

OI_Trovitopolis_DepartmentStore_5F_Text_5fDrugstore:: @ 0x8983899
	.string "5F: DRUGSTORE$"

OI_Trovitopolis_DepartmentStore_5F_Text_PokemonStatEnhancersCanBe:: @ 0x8983918
	.string "POKéMON stat enhancers can be\n"
	.string "bought only here.\p"
	.string "HP UP increases the base HP of a\n"
	.string "POKéMON.\p"
	.string "CALCIUM raises the base SP. ATK\n"
	.string "stat of one POKéMON.\p"
	.string "ZINC boosts the base SP. DEF stat\n"
	.string "of one POKéMON.\p"
	.string "CARBOS enhances the base SPEED\n"
	.string "stat.$"
