OI_NewIsland_Mansion_3F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, OI_NewIsland_Mansion_3F_OnLoad
	.byte 0

OI_NewIsland_Mansion_3F_OnLoad:: @ 0x8a58af9
	call_if_set FLAG_OI_NEW_ISLAND_STATUE_FLAG_2, OI_NewIsland_Mansion_3F_EventScript_OI_NewIsland_Mansion_3F_OnLoad_1
	end

OI_NewIsland_Mansion_3F_EventScript_ItemPpUp:: @ 0x8a66655
	finditem ITEM_PP_UP
	end

OI_NewIsland_Mansion_3F_EventScript_OI_NewIsland_Mansion_3F_OnLoad_1:: @ 0x8a66aff
	setmetatile 14, 29, 0x34f, FALSE
	setmetatile 14, 19, 0x2f8, TRUE
	setmetatile 15, 19, 0x2f9, TRUE
	setmetatile 16, 19, 0x2fa, TRUE
	setmetatile 14, 20, 0x354, TRUE
	setmetatile 15, 20, 0x355, TRUE
	setmetatile 16, 20, 0x356, TRUE
	return

OI_NewIsland_Mansion_3F_EventScript_Sign:: @ 0x8a66b46
	lockall
	msgbox OI_NewIsland_Mansion_3F_Text_ThereSeemsToBeA, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, OI_NewIsland_Mansion_3F_EventScript_Sign_1
	msgbox OI_NewIsland_Mansion_3F_Text_MaybeLater
	releaseall
	end

OI_NewIsland_Mansion_3F_EventScript_Sign_1:: @ 0x8a66b65
	msgbox OI_NewIsland_Mansion_3F_Text_WhoWouldnt
	goto_if_set FLAG_OI_NEW_ISLAND_STATUE_FLAG_2, OI_NewIsland_Mansion_3F_EventScript_Sign_2
	setflag FLAG_OI_NEW_ISLAND_STATUE_FLAG_2
	setmetatile 14, 29, 0x34f, FALSE
	setmetatile 14, 19, 0x2f8, TRUE
	setmetatile 15, 19, 0x2f9, TRUE
	setmetatile 16, 19, 0x2fa, TRUE
	setmetatile 14, 20, 0x354, TRUE
	setmetatile 15, 20, 0x355, TRUE
	setmetatile 16, 20, 0x356, TRUE
	playse SE_UNLOCK
	special DrawWholeMapView
	waitse
	releaseall
	end

OI_NewIsland_Mansion_3F_EventScript_Sign_2:: @ 0x8a66bc2
	clearflag FLAG_OI_NEW_ISLAND_STATUE_FLAG_2
	setmetatile 14, 29, 0x316, FALSE
	setmetatile 14, 19, 0x287, FALSE
	setmetatile 15, 19, 0x286, FALSE
	setmetatile 16, 19, 0x286, FALSE
	setmetatile 14, 20, 0x287, FALSE
	setmetatile 15, 20, 0x286, FALSE
	setmetatile 16, 20, 0x286, FALSE
	playse SE_UNLOCK
	special DrawWholeMapView
	waitse
	releaseall
	end

OI_NewIsland_Mansion_3F_EventScript_Mewtwo:: @ 0x8a66ca8
	lockall
	faceplayer
	setwildbattle SPECIES_MEWTWO, 60
	waitse
	playmoncry SPECIES_MEWTWO, 2
	message OI_NewIsland_Mansion_3F_Text_Mew
	waitmessage
	waitmoncry
	delay 10
	playbgm MUS_RG_ENCOUNTER_GYM_LEADER, FALSE
	waitbuttonpress
	special BattleSetup_StartLegendaryBattle
	specialvar VAR_RESULT, GetBattleOutcome
	call_if_lt VAR_RESULT, B_OUTCOME_CAUGHT, OI_NewIsland_Mansion_3F_EventScript_Mewtwo_1
	fadescreenswapbuffers FADE_TO_BLACK
	setflag FLAG_OI_MEWTWO
	removeobject 1
	fadescreenswapbuffers FADE_FROM_BLACK
	setvar VAR_OI_PUMMELO_STADIUM_NEW_ISLAND, 5
	releaseall
	end

OI_NewIsland_Mansion_3F_EventScript_Mewtwo_1:: @ 0x8a66ceb
	msgbox OI_NewIsland_Mansion_3F_Text_TheMewtwoDisappeared
	closemessage
	return

OI_NewIsland_Mansion_3F_Text_ThereSeemsToBeA:: @ 0x8a66c0e
	.string "There seems to be a secret switch!\p"
	.string "Press it?$"

OI_NewIsland_Mansion_3F_Text_MaybeLater:: @ 0x8a66c3d
	.string "Maybe later!$"

OI_NewIsland_Mansion_3F_Text_WhoWouldnt:: @ 0x8a66c4c
	.string "Who wouldn’t?$"

OI_NewIsland_Mansion_3F_Text_Mew:: @ 0x8a66cf6
	.string "Mew!$"

OI_NewIsland_Mansion_3F_Text_TheMewtwoDisappeared:: @ 0x8a67a5a
	.string "The MEWTWO disappeared!$"
