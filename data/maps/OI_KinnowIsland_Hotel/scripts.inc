OI_KinnowIsland_Hotel_MapScripts::
	.byte 0

OI_KinnowIsland_Hotel_EventScript_LittleBoy:: @ 0x8943ebe
	msgbox OI_KinnowIsland_Hotel_Text_IDontLiveHereIm, MSGBOX_NPC
	end

OI_KinnowIsland_Hotel_EventScript_WorkerM:: @ 0x89441b3
	msgbox OI_KinnowIsland_Hotel_Text_OnARegularDayThis, MSGBOX_NPC
	end

OI_KinnowIsland_Hotel_EventScript_Picnicker:: @ 0x8944252
	msgbox OI_KinnowIsland_Hotel_Text_APokemonBecomesEasierTo, MSGBOX_NPC
	end

OI_KinnowIsland_Hotel_EventScript_OldMan1:: @ 0x8944304
	lock
	faceplayer
	goto_if_set FLAG_OI_GIVEN_TM_KINNOW_ISLAND, OI_KinnowIsland_Hotel_EventScript_OldMan1_1
	msgbox OI_KinnowIsland_Hotel_Text_SometimesPeopleAndPokemonFlee
	checkitemspace ITEM_TM05
	goto_if_eq VAR_RESULT, 0, OI_KinnowIsland_Hotel_EventScript_OldMan1_2
	additem ITEM_TM05
	msgreceiveditem OI_KinnowIsland_Hotel_Text_ReceivedTm05, ITEM_TM05, 1, MUS_LEVEL_UP
	msgbox OI_KinnowIsland_Hotel_Text_WhenUsingRoarYouCan
	setflag FLAG_OI_GIVEN_TM_KINNOW_ISLAND
	release
	end

OI_KinnowIsland_Hotel_EventScript_OldMan1_1:: @ 0x8944351
	msgbox OI_KinnowIsland_Hotel_Text_WhenUsingRoarYouCan
	release
	end

OI_KinnowIsland_Hotel_EventScript_OldMan1_2:: @ 0x894435c
	msgbox OI_KinnowIsland_Hotel_Text_WhereDoYouPlanTo
	release
	end

OI_KinnowIsland_Hotel_Text_IDontLiveHereIm:: @ 0x8943ec8
	.string "I don’t live here, I’m just a\n"
	.string "tourist.\p"
	.string "MANDARIN ISLAND SOUTH is where I’m\n"
	.string "from.\p"
	.string "Did you know PRIMA of the ELITE\n"
	.string "FOUR lives there?$"

OI_KinnowIsland_Hotel_Text_OnARegularDayThis:: @ 0x89441bd
	.string "On a regular day, this hotel is\n"
	.string "already pretty well-visited.\p"
	.string "But when the POKéMON SHOWBOAT is\n"
	.string "visiting KINNOW ISLAND, we’re all\l"
	.string "out of empty rooms.$"

OI_KinnowIsland_Hotel_Text_APokemonBecomesEasierTo:: @ 0x894425c
	.string "A POKéMON becomes easier to \n"
	.string "catch if it has a status problem.\p"
	.string "Sleep, poison, burn, or paralysis…\n"
	.string "Those are all effective.\p"
	.string "But catching POKéMON is never\n"
	.string "a sure thing!$"

OI_KinnowIsland_Hotel_Text_SometimesPeopleAndPokemonFlee:: @ 0x8944367
	.string "Sometimes people and POKéMON flee\n"
	.string "when they see my GROWLITHE.\p"
	.string "Not always, but only when he’s\n"
	.string "using his ROAR.\p"
	.string "You should try it out too.\n"
	.string "Here you go!$"

OI_KinnowIsland_Hotel_Text_ReceivedTm05:: @ 0x89443fe
	.string "{PLAYER} received TM05.$"

OI_KinnowIsland_Hotel_Text_WhenUsingRoarYouCan:: @ 0x8944412
	.string "When using ROAR you can flee from\n"
	.string "a wild battle, or make an opponent\l"
	.string "switch their POKéMON.$"

OI_KinnowIsland_Hotel_Text_WhereDoYouPlanTo:: @ 0x894446f
	.string "Where do you plan to put this?\n"
	.string "You’ve no room.$"
