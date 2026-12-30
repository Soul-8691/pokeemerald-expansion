OI_Kanto_3_MapScripts::
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, OI_Kanto_3_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, OI_Kanto_3_OnFrame
	.byte 0

OI_Kanto_3_OnWarp::
	map_script_2 VAR_OI_BLIMP, 0, OI_Kanto_3_EventScript_Warp
	map_script_2 VAR_OI_BLIMP, 1, OI_Kanto_3_EventScript_Warp2
	.2byte 0

OI_Kanto_3_OnFrame::
	map_script_2 VAR_OI_BLIMP, 1, OI_Kanto_3_EventScript_Warp2
	.2byte 0

OI_Kanto_3_EventScript_Warp:: @ 0x8882969
	applymovement LOCALID_PLAYER, OI_Kanto_3_Movement_Player_1
	setvar VAR_OI_BLIMP, 1
	end

OI_Kanto_3_EventScript_Warp2:: @ 0x8906b1d
	applymovement 1, OI_Kanto_3_Movement_Object1_1
	applymovement LOCALID_PLAYER, OI_Kanto_3_Movement_Object1_1
	goto_if_eq VAR_OI_STORYLINE, 11, OI_Kanto_3_EventScript_Warp2_1
	message OI_Kanto_3_Text_Blank
	waitmessage
	goto_if_set FLAG_OI_BLIMP_FLAG, OI_Kanto_3_EventScript_Warp2_2
	message OI_Kanto_3_Text_AfterALongTripYou
	waitmessage
	setvar VAR_OI_BLIMP, 2
	setflag FLAG_OI_BLIMP_FLAG
	warpsilent MAP_OI_VALENCIA_ISLAND_AIRPORT, 17, 22
	end

OI_Kanto_3_EventScript_Warp2_2:: @ 0x8906b5d
	message OI_Kanto_3_Text_AfterALongTripYou2
	waitmessage
	warpsilent MAP_OI_ROUTE_1, 30, 3
	setvar VAR_OI_BLIMP, 5
	clearflag FLAG_OI_BLIMP_FLAG
	end

OI_Kanto_3_EventScript_Warp2_1:: @ 0x8906b75
	message OI_Kanto_3_Text_Blank2
	waitmessage
	message OI_Kanto_3_Text_TheBestWayToLearn
	waitmessage
	message OI_Kanto_3_Text_HereYouGo
	waitmessage
	warpsilent MAP_OI_KANTO_1, 12, 0
	setvar VAR_OI_BLIMP, 4
	end

OI_Kanto_3_Movement_Player_1:: @ 0x8882977
	set_invisible
	step_end

OI_Kanto_3_Movement_Object1_1:: @ 0x8906c98
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	step_end

OI_Kanto_3_Text_Blank:: @ 0x8906b96
	.string ".{PAUSE 63}.{PAUSE 63}.{PAUSE 63}\n"
	.string ".{PAUSE 63}.{PAUSE 63}.{PAUSE 63}$"

OI_Kanto_3_Text_AfterALongTripYou:: @ 0x8906bb2
	.string "After a long trip you safely land\n"
	.string "at VALENCIA ISLAND AIRPORT.{PAUSE 63}$"

OI_Kanto_3_Text_AfterALongTripYou2:: @ 0x8906bf5
	.string "After a long trip you safely land\n"
	.string "at the KANTO BLIMP YARD.{PAUSE 63}$"

OI_Kanto_3_Text_Blank2:: @ 0x8906c35
	.string ".{PAUSE 63}.{PAUSE 63}.{PAUSE 63}$"

OI_Kanto_3_Text_TheBestWayToLearn:: @ 0x8906c44
	.string "{COLOR BLUE}The best way to learn parachuting\n"
	.string "is by just doing it!{PAUSE 63}$"

OI_Kanto_3_Text_HereYouGo:: @ 0x8906c83
	.string "{COLOR BLUE}Here you go!{PAUSE 63}$"
