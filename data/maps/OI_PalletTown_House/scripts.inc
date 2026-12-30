OI_PalletTown_House_MapScripts::
	.byte 0

OI_PalletTown_House_EventScript_Boy:: @ 0x8897053
	lock
	faceplayer
	msgbox OI_PalletTown_House_Text_HiHaveYouEverThoroughly, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, OI_PalletTown_House_EventScript_Boy_1
	msgbox OI_PalletTown_House_Text_IThinkYouShouldApparently, MSGBOX_AUTOCLOSE
	release
	end

OI_PalletTown_House_EventScript_Boy_1:: @ 0x88970bc
	msgbox OI_PalletTown_House_Text_ISeeYoureQuiteThe, MSGBOX_AUTOCLOSE
	release
	end

OI_PalletTown_House_Text_HiHaveYouEverThoroughly:: @ 0x8897073
	.string "Hi {PLAYER},\p"
	.string "Have you ever thoroughly explored\n"
	.string "ROUTE 1 north of PALLET TOWN?$"

OI_PalletTown_House_Text_ISeeYoureQuiteThe:: @ 0x88970c7
	.string "I see, you’re quite the explorer.\p"
	.string "The BLIMP YARD there is nice isn’t\n"
	.string "it?$"

OI_PalletTown_House_Text_IThinkYouShouldApparently:: @ 0x8897112
	.string "I think you should.\p"
	.string "Apparently you can travel to\n"
	.string "another region than KANTO from\l"
	.string "there.$"
