OI_OrangeLeague_Arena2_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, OI_OrangeLeague_Arena2_OnFrame
	.byte 0

OI_OrangeLeague_Arena2_OnFrame::
	map_script_2 VAR_OI_STORYLINE, 11, OI_OrangeLeague_Arena2_EventScript_Frame
	.2byte 0

OI_OrangeLeague_Arena2_EventScript_Frame:: @ 0x88dd9c0
	msgbox OI_OrangeLeague_Arena2_Text_WhatAnAmazingFeelingYou, MSGBOX_AUTOCLOSE
	setvar VAR_OI_STORYLINE, 12
	setflag FLAG_OI_PROFESSOR_IVY_BROCK
	clearflag FLAG_OI_BROCK_MISTY_ROUTE_1
	warpsilent MAP_OI_POKEMON_PARK, 35, 7
	end

OI_OrangeLeague_Arena2_Text_WhatAnAmazingFeelingYou:: @ 0x88dd9dd
	.string "What an amazing feeling!\p"
	.string "You really hope the parachute\n"
	.string "works, otherwise you’re in big\l"
	.string "trouble.\p"
	.string "Besides that you see that someone\n"
	.string "else is also parachuting above\l"
	.string "you.\p"
	.string "At least you’re not the only one.\p"
	.string "...\n"
	.string "...\p"
	.string "After a long descent you manage to\n"
	.string "land safely at an elevation in\l"
	.string "some forest.$"
