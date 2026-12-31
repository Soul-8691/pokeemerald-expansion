OI_NewIsland_MapScripts::
	.byte 0

OI_NewIsland_EventScript_ItemRareCandy:: @ 0x8a4d148
	finditem ITEM_RARE_CANDY
	end

OI_NewIsland_EventScript_Sailor:: @ 0x8a63fd7
	lock
	faceplayer
	msgbox OI_NewIsland_Text_WouldYouLikeToGo, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, OI_NewIsland_EventScript_Sailor_1
	msgbox OI_NewIsland_Text_ComeBackIfYouChange, MSGBOX_AUTOCLOSE
	release
	end

OI_NewIsland_EventScript_Sailor_1:: @ 0x8a63ff7
	msgbox OI_NewIsland_Text_AllRightAllAboardThe, MSGBOX_AUTOCLOSE
	fadescreenswapbuffers FADE_TO_BLACK
	setvar VAR_0x8006, SEAGALLOP_OI_HAMLIN_ISLAND
	special DoSeagallopFerryScene
	waitstate
	end

OI_NewIsland_Text_WouldYouLikeToGo:: @ 0x8a6400c
	.string "Would you like to go back to\n"
	.string "HAMLIN HARBOR?$"

OI_NewIsland_Text_ComeBackIfYouChange:: @ 0x8a6403a
	.string "Come back if you change your mind.$"

OI_NewIsland_Text_AllRightAllAboardThe:: @ 0x8a6405f
	.string "All right!\n"
	.string "All aboard the ferry!$"
