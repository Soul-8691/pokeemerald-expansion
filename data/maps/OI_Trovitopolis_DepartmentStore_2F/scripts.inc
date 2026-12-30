OI_Trovitopolis_DepartmentStore_2F_MapScripts::
	.byte 0

OI_Trovitopolis_DepartmentStore_2F_EventScript_Boy:: @ 0x895aca4
	msgbox OI_Trovitopolis_DepartmentStore_2F_Text_ForLongOutingsYouShould, MSGBOX_NPC
	end

OI_Trovitopolis_DepartmentStore_2F_EventScript_Woman1:: @ 0x8980281
	msgbox OI_Trovitopolis_DepartmentStore_2F_Text_WeHaveACustomerRudy, MSGBOX_NPC
	end

OI_Trovitopolis_DepartmentStore_2F_EventScript_Clerk:: @ 0x8983671
	lock
	faceplayer
	message OI_Trovitopolis_DepartmentStore_2F_Text_HiThereMayIHelp
	waitmessage
	pokemart OI_Trovitopolis_DepartmentStore_2F_Mart
	msgbox OI_Trovitopolis_DepartmentStore_2F_Text_PleaseComeAgain
	release
	end

OI_Trovitopolis_DepartmentStore_2F_EventScript_Clerk_1:: @ 0x8983697
	release
	end

OI_Trovitopolis_DepartmentStore_2F_EventScript_Sign:: @ 0x89837cb
	msgbox OI_Trovitopolis_DepartmentStore_2F_Text_TopGradeItemsForTrainers, MSGBOX_SIGN
	end

OI_Trovitopolis_DepartmentStore_2F_EventScript_Clerk2:: @ 0x8983bcb
	lock
	faceplayer
	message OI_Trovitopolis_DepartmentStore_2F_Text_HiThereMayIHelp2
	waitmessage
	pokemart OI_Trovitopolis_DepartmentStore_2F_Mart2
	msgbox OI_Trovitopolis_DepartmentStore_2F_Text_PleaseComeAgain2
	release
	end

OI_Trovitopolis_DepartmentStore_2F_EventScript_Clerk2_1:: @ 0x8983bf1
	release
	end

	.align 2
OI_Trovitopolis_DepartmentStore_2F_Mart:: @ 0x89836cc
	.2byte ITEM_POKE_BALL
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_REVIVE
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARLYZ_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_BURN_HEAL
	.2byte ITEM_ICE_HEAL
	.2byte ITEM_SUPER_REPEL
	pokemartlistend

	.align 2
OI_Trovitopolis_DepartmentStore_2F_Mart2:: @ 0x8983c26
	.2byte ITEM_TM15
	.2byte ITEM_TM16
	.2byte ITEM_TM20
	.2byte ITEM_TM28
	.2byte ITEM_TM31
	.2byte ITEM_TM33
	.2byte ITEM_TM43
	.2byte ITEM_TM45
	pokemartlistend

OI_Trovitopolis_DepartmentStore_2F_Text_ForLongOutingsYouShould:: @ 0x8981e2f
	.string "For long outings, you should buy\n"
	.string "REVIVE.$"

OI_Trovitopolis_DepartmentStore_2F_Text_WeHaveACustomerRudy:: @ 0x8983423
	.string "We have a customer, RUDY, who\n"
	.string "occasionally comes.\p"
	.string "I heard he is a member of the\n"
	.string "ORANGE CREW.$"

OI_Trovitopolis_DepartmentStore_2F_Text_HiThereMayIHelp:: @ 0x898369a
	.string "Hi, there!\n"
	.string "May I help you?$"

OI_Trovitopolis_DepartmentStore_2F_Text_PleaseComeAgain:: @ 0x89836b7
	.string "Please come again!$"

OI_Trovitopolis_DepartmentStore_2F_Text_TopGradeItemsForTrainers:: @ 0x89837d5
	.string "Top-Grade Items for TRAINERS!\p"
	.string "2F: TRAINER’S MARKET$"

OI_Trovitopolis_DepartmentStore_2F_Text_HiThereMayIHelp2:: @ 0x8983bf4
	.string "Hi, there!\n"
	.string "May I help you?$"

OI_Trovitopolis_DepartmentStore_2F_Text_PleaseComeAgain2:: @ 0x8983c11
	.string "Please come again!$"
