OI_NewIsland_Mansion_2F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, OI_NewIsland_Mansion_2F_OnLoad
	.byte 0

OI_NewIsland_Mansion_2F_OnLoad:: @ 0x8a5373c
	call_if_set FLAG_OI_NEW_ISLAND_STATUE_FLAG_1, OI_NewIsland_Mansion_2F_EventScript_OI_NewIsland_Mansion_2F_OnLoad_1
	end

OI_NewIsland_Mansion_2F_EventScript_ItemMoonStone:: @ 0x8a6662e
	finditem ITEM_MOON_STONE
	end

OI_NewIsland_Mansion_2F_EventScript_ItemZinc:: @ 0x8a6663b
	finditem ITEM_ZINC
	end

OI_NewIsland_Mansion_2F_EventScript_ItemMasterBall:: @ 0x8a66648
	finditem ITEM_MASTER_BALL
	end

OI_NewIsland_Mansion_2F_EventScript_OI_NewIsland_Mansion_2F_OnLoad_1:: @ 0x8a6685d
	setmetatile 4, 4, 0x34d, FALSE
	setmetatile 15, 16, 0x285, FALSE
	setmetatile 16, 16, 0x284, FALSE
	setmetatile 17, 16, 0x284, FALSE
	setmetatile 15, 17, 0x285, FALSE
	setmetatile 16, 17, 0x284, FALSE
	setmetatile 17, 17, 0x284, FALSE
	setmetatile 13, 30, 0x2f8, TRUE
	setmetatile 14, 30, 0x2f9, TRUE
	setmetatile 15, 30, 0x2fa, TRUE
	setmetatile 13, 31, 0x300, TRUE
	setmetatile 14, 31, 0x301, TRUE
	setmetatile 15, 31, 0x302, TRUE
	setmetatile 21, 30, 0x2f8, TRUE
	setmetatile 22, 30, 0x2f9, TRUE
	setmetatile 23, 30, 0x2fa, TRUE
	setmetatile 21, 31, 0x300, TRUE
	setmetatile 22, 31, 0x301, TRUE
	setmetatile 23, 31, 0x302, TRUE
	return

OI_NewIsland_Mansion_2F_EventScript_Sign:: @ 0x8a66912
	lockall
	msgbox OI_NewIsland_Mansion_2F_Text_ThereSeemsToBeA, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, OI_NewIsland_Mansion_2F_EventScript_Sign_1
	msgbox OI_NewIsland_Mansion_2F_Text_MaybeLater
	releaseall
	end

OI_NewIsland_Mansion_2F_EventScript_Sign_1:: @ 0x8a66931
	msgbox OI_NewIsland_Mansion_2F_Text_WhoWouldnt
	goto_if_set FLAG_OI_NEW_ISLAND_STATUE_FLAG_1, OI_NewIsland_Mansion_2F_EventScript_Sign_2
	setflag FLAG_OI_NEW_ISLAND_STATUE_FLAG_1
	setmetatile 4, 4, 0x34d, FALSE
	setmetatile 15, 16, 0x285, FALSE
	setmetatile 16, 16, 0x284, FALSE
	setmetatile 17, 16, 0x284, FALSE
	setmetatile 15, 17, 0x285, FALSE
	setmetatile 16, 17, 0x284, FALSE
	setmetatile 17, 17, 0x284, FALSE
	setmetatile 13, 30, 0x2f8, TRUE
	setmetatile 14, 30, 0x2f9, TRUE
	setmetatile 15, 30, 0x2fa, TRUE
	setmetatile 13, 31, 0x300, TRUE
	setmetatile 14, 31, 0x301, TRUE
	setmetatile 15, 31, 0x302, TRUE
	setmetatile 21, 30, 0x2f8, TRUE
	setmetatile 22, 30, 0x2f9, TRUE
	setmetatile 23, 30, 0x2fa, TRUE
	setmetatile 21, 31, 0x300, TRUE
	setmetatile 22, 31, 0x301, TRUE
	setmetatile 23, 31, 0x302, TRUE
	playse SE_UNLOCK
	special DrawWholeMapView
	waitse
	releaseall
	end

OI_NewIsland_Mansion_2F_EventScript_Sign_2:: @ 0x8a669fa
	clearflag FLAG_OI_NEW_ISLAND_STATUE_FLAG_1
	setmetatile 4, 4, 0x314, FALSE
	setmetatile 15, 16, 0x2f8, TRUE
	setmetatile 16, 16, 0x2f9, TRUE
	setmetatile 17, 16, 0x2fa, TRUE
	setmetatile 15, 17, 0x300, TRUE
	setmetatile 16, 17, 0x301, TRUE
	setmetatile 17, 17, 0x302, TRUE
	setmetatile 13, 30, 0x285, FALSE
	setmetatile 14, 30, 0x284, FALSE
	setmetatile 15, 30, 0x284, FALSE
	setmetatile 13, 31, 0x285, FALSE
	setmetatile 14, 31, 0x284, FALSE
	setmetatile 15, 31, 0x284, FALSE
	setmetatile 21, 30, 0x285, FALSE
	setmetatile 22, 30, 0x284, FALSE
	setmetatile 23, 30, 0x284, FALSE
	setmetatile 21, 31, 0x285, FALSE
	setmetatile 22, 31, 0x284, FALSE
	setmetatile 23, 31, 0x284, FALSE
	playse SE_UNLOCK
	special DrawWholeMapView
	waitse
	releaseall
	end

OI_NewIsland_Mansion_2F_Text_ThereSeemsToBeA:: @ 0x8a66ab2
	.string "There seems to be a secret switch!\p"
	.string "Press it?$"

OI_NewIsland_Mansion_2F_Text_MaybeLater:: @ 0x8a66ae1
	.string "Maybe later!$"

OI_NewIsland_Mansion_2F_Text_WhoWouldnt:: @ 0x8a66af0
	.string "Who wouldn’t?$"
