OI_Trovitopolis_DepartmentStore_1F_MapScripts::
	.byte 0

OI_Trovitopolis_DepartmentStore_1F_EventScript_Sign2:: @ 0x8981e62
	msgbox OI_Trovitopolis_DepartmentStore_1F_Text_1fServiceCounter, MSGBOX_SIGN
	end

OI_Trovitopolis_DepartmentStore_1F_EventScript_Sign:: @ 0x89838a8
	msgbox OI_Trovitopolis_DepartmentStore_1F_Text_1fServiceCounter2fTrainers, MSGBOX_SIGN
	end

OI_Trovitopolis_DepartmentStore_1F_EventScript_WorkerF:: @ 0x8983ac9
	msgbox OI_Trovitopolis_DepartmentStore_1F_Text_HelloWelcomeToTrovitoDept, MSGBOX_NPC
	end

OI_Trovitopolis_DepartmentStore_1F_Text_1fServiceCounter:: @ 0x89837b6
	.string "1F: SERVICE COUNTER$"

OI_Trovitopolis_DepartmentStore_1F_Text_1fServiceCounter2fTrainers:: @ 0x89838b2
	.string "1F: SERVICE COUNTER\p"
	.string "2F: TRAINER’S MARKET\p"
	.string "3F: TV GAME SHOP\p"
	.string "4F: WISE MAN GIFTS\p"
	.string "5F: DRUGSTORE$"

OI_Trovitopolis_DepartmentStore_1F_Text_HelloWelcomeToTrovitoDept:: @ 0x8983ad3
	.string "Hello!\n"
	.string "Welcome to TROVITO DEPT. STORE.\p"
	.string "The board on the right describes\n"
	.string "the store layout.$"
