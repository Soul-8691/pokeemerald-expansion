OI_MikanIsland_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_MikanIsland_OnTransition
	.byte 0

OI_MikanIsland_EventScript_Sign3:: @ 0x8942acf
	msgbox OI_MikanIsland_Text_TrainerTipsAPokemonCan, MSGBOX_SIGN
	end

OI_MikanIsland_EventScript_CooltrainerF:: @ 0x8942ad8
	msgbox OI_MikanIsland_Text_ThereIsNotALot, MSGBOX_NPC
	end

OI_MikanIsland_EventScript_FatMan:: @ 0x89432ba
	msgbox OI_MikanIsland_Text_IUsedToLiveIn, MSGBOX_NPC
	end

OI_MikanIsland_EventScript_Beauty:: @ 0x89432c3
	msgbox OI_MikanIsland_Text_CissyIsTheLeaderOf, MSGBOX_NPC
	end

OI_MikanIsland_EventScript_Sign:: @ 0x89438c9
	msgbox OI_MikanIsland_Text_MikanIslandTropicalAndPeaceful, MSGBOX_SIGN
	end

OI_MikanIsland_EventScript_Sign2:: @ 0x89438d2
	msgbox OI_MikanIsland_Text_MikanIslandPokemonGymAhead, MSGBOX_SIGN
	end

OI_MikanIsland_EventScript_Youngster:: @ 0x8946ed4
	lock
	faceplayer
	goto_if_set FLAG_BADGE01_GET, OI_MikanIsland_EventScript_Youngster_1
	msgbox OI_MikanIsland_Text_DoYouThinkYouCan, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, OI_MikanIsland_EventScript_Youngster_2
	msgbox OI_MikanIsland_Text_ThatsRightThereIsNo, MSGBOX_AUTOCLOSE
	release
	end

OI_MikanIsland_EventScript_Youngster_2:: @ 0x8946efd
	msgbox OI_MikanIsland_Text_ReallyThatsLaughableTheresNo, MSGBOX_AUTOCLOSE
	release
	end

OI_MikanIsland_EventScript_Youngster_1:: @ 0x8946f08
	msgbox OI_MikanIsland_Text_NoWayYouBeatMy, MSGBOX_AUTOCLOSE
	release
	end

OI_MikanIsland_OnTransition:: @ 0x8a3f39d
	callnative OI_ClearNextWildMonShiny
	setworldmapflag FLAG_WORLD_MAP_OI_MIKAN_ISLAND
	end

OI_MikanIsland_Text_TrainerTipsAPokemonCan:: @ 0x8946d38
	.string "TRAINER TIPS\p"
	.string "A POKéMON can be made to hold\n"
	.string "an item.\p"
	.string "Some items can even be used by\n"
	.string "the holding POKéMON in battle.$"

OI_MikanIsland_Text_ThereIsNotALot:: @ 0x8946dab
	.string "There is not a lot to do around\n"
	.string "MIKAN ISLAND.\p"
	.string "The POKéMON GYM is the only thing\n"
	.string "that trainers come for.$"

OI_MikanIsland_Text_IUsedToLiveIn:: @ 0x8946e14
	.string "I used to live in SAFFRON CITY in\n"
	.string "KANTO.\p"
	.string "Now I moved here I have a\n"
	.string "much more serene life.$"

OI_MikanIsland_Text_CissyIsTheLeaderOf:: @ 0x8946e6f
	.string "CISSY is the leader of the MIKAN\n"
	.string "GYM north of here.\p"
	.string "I heard she has a very annoying\n"
	.string "little brother.$"

OI_MikanIsland_Text_DoYouThinkYouCan:: @ 0x8946f13
	.string "Do you think you can beat CISSY?$"

OI_MikanIsland_Text_ThatsRightThereIsNo:: @ 0x8946f36
	.string "That’s right, there is no way\n"
	.string "you’re going to beat my sister!$"

OI_MikanIsland_Text_ReallyThatsLaughableTheresNo:: @ 0x8946f76
	.string "Really...?\p"
	.string "That’s laughable, there’s no way\n"
	.string "you’re going to beat her.$"

OI_MikanIsland_Text_NoWayYouBeatMy:: @ 0x8946fbe
	.string "No way, you beat my sister!\p"
	.string "Well I heard it was a well\n"
	.string "deserved victory, so I guess I’ll\l"
	.string "have to live with it.$"

OI_MikanIsland_Text_MikanIslandTropicalAndPeaceful:: @ 0x894702e
	.string "MIKAN ISLAND \n"
	.string "Tropical and Peaceful Paradise$"

OI_MikanIsland_Text_MikanIslandPokemonGymAhead:: @ 0x894705c
	.string "MIKAN ISLAND POKéMON GYM ahead\n"
	.string "LEADER: CISSY$"
