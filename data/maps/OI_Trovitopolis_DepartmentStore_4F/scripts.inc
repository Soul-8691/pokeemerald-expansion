OI_Trovitopolis_DepartmentStore_4F_MapScripts::
	.byte 0

OI_Trovitopolis_DepartmentStore_4F_EventScript_Man:: @ 0x8981c39
	msgbox OI_Trovitopolis_DepartmentStore_4F_Text_ImGettingAPresentFor, MSGBOX_NPC
	end

OI_Trovitopolis_DepartmentStore_4F_EventScript_Clerk:: @ 0x8983608
	lock
	faceplayer
	message OI_Trovitopolis_DepartmentStore_4F_Text_HiThereMayIHelp
	waitmessage
	pokemart OI_Trovitopolis_DepartmentStore_4F_Mart
	msgbox OI_Trovitopolis_DepartmentStore_4F_Text_PleaseComeAgain
	release
	end

OI_Trovitopolis_DepartmentStore_4F_EventScript_Clerk_1:: @ 0x898362e
	release
	end

OI_Trovitopolis_DepartmentStore_4F_EventScript_Sign:: @ 0x8983825
	msgbox OI_Trovitopolis_DepartmentStore_4F_Text_ExpressYourselfWithGifts4f, MSGBOX_SIGN
	end

OI_Trovitopolis_DepartmentStore_4F_EventScript_Youngster:: @ 0x8983b2e
	msgbox OI_Trovitopolis_DepartmentStore_4F_Text_IHeardSomethingUsefulIf, MSGBOX_NPC
	end

	.align 2
OI_Trovitopolis_DepartmentStore_4F_Mart:: @ 0x8983663
	.2byte ITEM_POKE_DOLL
	.2byte ITEM_RETRO_MAIL
	.2byte ITEM_FIRE_STONE
	.2byte ITEM_THUNDER_STONE
	.2byte ITEM_WATER_STONE
	.2byte ITEM_LEAF_STONE
	pokemartlistend

OI_Trovitopolis_DepartmentStore_4F_Text_ImGettingAPresentFor:: @ 0x898350f
	.string "I’m getting a present for my\n"
	.string "girlfriend.\p"
	.string "I guess a POKé DOLL will be it.\n"
	.string "It’s the popular thing.$"

OI_Trovitopolis_DepartmentStore_4F_Text_HiThereMayIHelp:: @ 0x8983631
	.string "Hi, there!\n"
	.string "May I help you?$"

OI_Trovitopolis_DepartmentStore_4F_Text_PleaseComeAgain:: @ 0x898364e
	.string "Please come again!$"

OI_Trovitopolis_DepartmentStore_4F_Text_ExpressYourselfWithGifts4f:: @ 0x898382f
	.string "Express yourself with gifts!\n"
	.string "4F: WISE MAN GIFTS\p"
	.string "Evolution Special!\n"
	.string "Element STONES on sale now!$"

OI_Trovitopolis_DepartmentStore_4F_Text_IHeardSomethingUsefulIf:: @ 0x8983b38
	.string "I heard something useful.\p"
	.string "If a wild POKéMON appears, you can\n"
	.string "distract it with a POKé DOLL.\p"
	.string "You can run away while the wild\n"
	.string "POKéMON is distracted.$"
