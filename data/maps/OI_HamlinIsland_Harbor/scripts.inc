OI_HamlinIsland_Harbor_MapScripts::
	.byte 0

OI_HamlinIsland_Harbor_EventScript_CooltrainerF:: @ 0x8a3b770
	msgbox OI_HamlinIsland_Harbor_Text_IWasHopingToTake, MSGBOX_NPC
	end

OI_HamlinIsland_Harbor_EventScript_Sailor:: @ 0x8a63de0
	lock
	faceplayer
	msgbox OI_HamlinIsland_Harbor_Text_WelcomeToTheHamlinHarbor
	goto_if_ge VAR_OI_HAMLIN_ISLAND_BOAT, 1, OI_HamlinIsland_Harbor_EventScript_Sailor_1
	msgbox OI_HamlinIsland_Harbor_Text_UnfortunatelyTheFerryIsNot, MSGBOX_AUTOCLOSE
	release
	end

OI_HamlinIsland_Harbor_EventScript_Sailor_1:: @ 0x8a63e00
	checkitem ITEM_MYSTIC_TICKET
	goto_if_eq VAR_RESULT, 1, OI_HamlinIsland_Harbor_EventScript_Sailor_2
	msgbox OI_HamlinIsland_Harbor_Text_YoullNeedAMysticticketTo, MSGBOX_AUTOCLOSE
	release
	end

OI_HamlinIsland_Harbor_EventScript_Sailor_2:: @ 0x8a63e1b
	playse SE_PIN
	applymovement 2, OI_HamlinIsland_Harbor_Movement_Object2_1
	waitmovement 0
	delay 64
	msgbox OI_HamlinIsland_Harbor_Text_OhThatsAMysticticketWe, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, OI_HamlinIsland_Harbor_EventScript_Sailor_3
	msgbox OI_HamlinIsland_Harbor_Text_ComeBackIfYouChange, MSGBOX_AUTOCLOSE
	release
	end

OI_HamlinIsland_Harbor_EventScript_Sailor_3:: @ 0x8a63e49
	msgbox OI_HamlinIsland_Harbor_Text_AllRightAllAboardThe, MSGBOX_AUTOCLOSE
	fadescreenswapbuffers FADE_TO_BLACK
	setvar VAR_0x8006, SEAGALLOP_OI_NEW_ISLAND
	special DoSeagallopFerryScene
	waitstate
	end

OI_HamlinIsland_Harbor_Movement_Object2_1:: @ 0x8a63fd5
	emote_exclamation_mark
	step_end

OI_HamlinIsland_Harbor_Text_IWasHopingToTake:: @ 0x8a3b77a
	.string "I was hoping to take the ferry\n"
	.string "back to KANTO from here.\p"
	.string "Unfortunately, the ferry to KANTO\n"
	.string "is not running anymore.$"

OI_HamlinIsland_Harbor_Text_WelcomeToTheHamlinHarbor:: @ 0x8a63e5e
	.string "Welcome to the HAMLIN HARBOR!$"

OI_HamlinIsland_Harbor_Text_UnfortunatelyTheFerryIsNot:: @ 0x8a63e7e
	.string "Unfortunately, the ferry is not\n"
	.string "running at the moment.\p"
	.string "But it will probably run again in\n"
	.string "the near future!$"

OI_HamlinIsland_Harbor_Text_YoullNeedAMysticticketTo:: @ 0x8a63eea
	.string "...\n"
	.string "...\p"
	.string "You’ll need a MYSTICTICKET to\n"
	.string "travel with the ferry.$"

OI_HamlinIsland_Harbor_Text_OhThatsAMysticticketWe:: @ 0x8a63f29
	.string "Oh! That’s a MYSTICTICKET!\n"
	.string "We don’t see that very often.\p"
	.string "Do you want to travel to NEW\n"
	.string "ISLAND now?$"

OI_HamlinIsland_Harbor_Text_ComeBackIfYouChange:: @ 0x8a63f8d
	.string "Come back if you change your mind.$"

OI_HamlinIsland_Harbor_Text_AllRightAllAboardThe:: @ 0x8a63fb2
	.string "All right!\n"
	.string "All aboard the ferry!$"
