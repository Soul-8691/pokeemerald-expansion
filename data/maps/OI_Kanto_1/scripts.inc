OI_Kanto_1_MapScripts::
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, OI_Kanto_1_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, OI_Kanto_1_OnFrame
	.byte 0

OI_Kanto_1_OnWarp::
	map_script_2 VAR_OI_STORYLINE, 11, OI_Kanto_1_EventScript_Warp
	map_script_2 VAR_OI_STORYLINE, 11, OI_Kanto_1_EventScript_Warp2
	.2byte 0

OI_Kanto_1_OnFrame::
	map_script_2 VAR_OI_STORYLINE, 11, OI_Kanto_1_EventScript_Warp2
	.2byte 0

OI_Kanto_1_EventScript_Warp:: @ 0x8a2fff7
	applymovement LOCALID_PLAYER, OI_Kanto_1_Movement_Player_1
	end

OI_Kanto_1_EventScript_Warp2:: @ 0x8a57f1b
	applymovement 1, OI_Kanto_1_Movement_Object1_1
	applymovement LOCALID_PLAYER, OI_Kanto_1_Movement_Object1_1
	delay 704
	setvar VAR_OI_STORYLINE, 12
	setflag FLAG_OI_PROFESSOR_IVY_BROCK
	setflag FLAG_HIDDEN_ITEM_OI_GRAPEFRUIT_ISLANDS_SODA_POP
	clearflag FLAG_OI_BROCK_MISTY_ROUTE_1
	warpsilent MAP_OI_POKEMON_PARK, 35, 7
	waitstate
	end

OI_Kanto_1_Movement_Player_1:: @ 0x8a31231
	set_invisible
	step_end

OI_Kanto_1_Movement_Object1_1:: @ 0x8a57f45
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	step_end
