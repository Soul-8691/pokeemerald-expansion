OI_NewIsland_Mansion_1F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, OI_NewIsland_Mansion_1F_OnLoad
	.byte 0

OI_NewIsland_Mansion_1F_EventScript_ItemCalcium:: @ 0x8a58aec
	finditem ITEM_CALCIUM
	end

OI_NewIsland_Mansion_1F_EventScript_ItemIron:: @ 0x8a66614
	finditem ITEM_IRON
	end

OI_NewIsland_Mansion_1F_EventScript_ItemTm30:: @ 0x8a66621
	finditem ITEM_TM30
	end

OI_NewIsland_Mansion_1F_OnLoad:: @ 0x8a66662
	call_if_set FLAG_OI_NEW_ISLAND_STATUE_FLAG_1, OI_NewIsland_Mansion_1F_EventScript_OI_NewIsland_Mansion_1F_OnLoad_1
	call_if_set FLAG_OI_NEW_ISLAND_STATUE_FLAG_2, OI_NewIsland_Mansion_1F_EventScript_OI_NewIsland_Mansion_1F_OnLoad_2
	end

OI_NewIsland_Mansion_1F_EventScript_OI_NewIsland_Mansion_1F_OnLoad_1:: @ 0x8a66676
	setmetatile 26, 27, 0x285, FALSE
	setmetatile 27, 27, 0x284, FALSE
	setmetatile 28, 27, 0x284, FALSE
	setmetatile 26, 28, 0x285, FALSE
	setmetatile 27, 28, 0x284, FALSE
	setmetatile 28, 28, 0x284, FALSE
	return

OI_NewIsland_Mansion_1F_EventScript_OI_NewIsland_Mansion_1F_OnLoad_2:: @ 0x8a666ae
	setmetatile 34, 30, 0x34d, FALSE
	setmetatile 8, 24, 0x285, FALSE
	setmetatile 9, 24, 0x284, FALSE
	setmetatile 10, 24, 0x284, FALSE
	setmetatile 8, 25, 0x285, FALSE
	setmetatile 9, 25, 0x284, FALSE
	setmetatile 10, 25, 0x284, FALSE
	setmetatile 29, 3, 0x350, TRUE
	setmetatile 29, 4, 0x358, TRUE
	setmetatile 29, 5, 0x360, TRUE
	setmetatile 29, 6, 0x368, TRUE
	setmetatile 29, 7, 0x370, TRUE
	return

OI_NewIsland_Mansion_1F_EventScript_Sign:: @ 0x8a6671b
	lockall
	msgbox OI_NewIsland_Mansion_1F_Text_ThereSeemsToBeA, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, OI_NewIsland_Mansion_1F_EventScript_Sign_1
	msgbox OI_NewIsland_Mansion_1F_Text_MaybeLater
	releaseall
	end

OI_NewIsland_Mansion_1F_EventScript_Sign_1:: @ 0x8a6673a
	msgbox OI_NewIsland_Mansion_1F_Text_WhoWouldnt
	goto_if_set FLAG_OI_NEW_ISLAND_STATUE_FLAG_2, OI_NewIsland_Mansion_1F_EventScript_Sign_2
	setflag FLAG_OI_NEW_ISLAND_STATUE_FLAG_2
	setmetatile 34, 30, 0x34d, FALSE
	setmetatile 8, 24, 0x285, FALSE
	setmetatile 9, 24, 0x284, FALSE
	setmetatile 10, 24, 0x284, FALSE
	setmetatile 8, 25, 0x285, FALSE
	setmetatile 9, 25, 0x284, FALSE
	setmetatile 10, 25, 0x284, FALSE
	setmetatile 29, 3, 0x350, TRUE
	setmetatile 29, 4, 0x358, TRUE
	setmetatile 29, 5, 0x360, TRUE
	setmetatile 29, 6, 0x368, TRUE
	setmetatile 29, 7, 0x370, TRUE
	playse SE_UNLOCK
	special DrawWholeMapView
	waitse
	releaseall
	end

OI_NewIsland_Mansion_1F_EventScript_Sign_2:: @ 0x8a667c4
	clearflag FLAG_OI_NEW_ISLAND_STATUE_FLAG_2
	setmetatile 34, 30, 0x314, FALSE
	setmetatile 8, 24, 0x2f8, TRUE
	setmetatile 9, 24, 0x2f9, TRUE
	setmetatile 10, 24, 0x2fa, TRUE
	setmetatile 8, 25, 0x300, TRUE
	setmetatile 9, 25, 0x301, TRUE
	setmetatile 10, 25, 0x302, TRUE
	setmetatile 29, 3, 0x2a5, TRUE
	setmetatile 29, 4, 0x2ad, TRUE
	setmetatile 29, 5, 0x285, FALSE
	setmetatile 29, 6, 0x284, FALSE
	setmetatile 29, 7, 0x2b5, FALSE
	playse SE_UNLOCK
	special DrawWholeMapView
	waitse
	releaseall
	end

OI_NewIsland_Mansion_1F_Text_ThereSeemsToBeA:: @ 0x8a66c5b
	.string "There seems to be a secret switch!\p"
	.string "Press it?$"

OI_NewIsland_Mansion_1F_Text_MaybeLater:: @ 0x8a66c8a
	.string "Maybe later!$"

OI_NewIsland_Mansion_1F_Text_WhoWouldnt:: @ 0x8a66c99
	.string "Who wouldn’t?$"
