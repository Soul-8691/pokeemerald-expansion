OI_RouteH_PokemonCenter_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, OI_Common_OnResume2
	.byte 0

OI_RouteH_PokemonCenter_EventScript_BugCatcher:: @ 0x8965beb
	msgbox OI_RouteH_PokemonCenter_Text_SometimesNurseJoyIsOutdoors, MSGBOX_NPC
	end

OI_RouteH_PokemonCenter_EventScript_OldWoman:: @ 0x8965c88
	goto_if_ge VAR_OI_ROUTE_H_NURSE_JOY, 3, OI_RouteH_PokemonCenter_EventScript_OldWoman_1
	msgbox OI_RouteH_PokemonCenter_Text_NurseJoyIsNotHere, MSGBOX_NPC
	end

OI_RouteH_PokemonCenter_EventScript_OldWoman_1:: @ 0x8965c9d
	msgbox OI_RouteH_PokemonCenter_Text_TheNurseJoyFromHere, MSGBOX_NPC
	end

OI_RouteH_PokemonCenter_Text_SometimesNurseJoyIsOutdoors:: @ 0x8965bf5
	.string "Sometimes NURSE JOY is outdoors\n"
	.string "at local islands nearby, to take\l"
	.string "care of wounded POKéMON.\p"
	.string "But when she’s here, she will\n"
	.string "gladly heal your POKéMON.$"

OI_RouteH_PokemonCenter_Text_TheNurseJoyFromHere:: @ 0x8965ca7
	.string "The NURSE JOY from here looks a\n"
	.string "little different than most of her\l"
	.string "sisters.$"

OI_RouteH_PokemonCenter_Text_NurseJoyIsNotHere:: @ 0x8965cf4
	.string "NURSE JOY is not here at the\n"
	.string "moment?\p"
	.string "I guess she is taking care of some\n"
	.string "POKéMON outside of this basis.$"
