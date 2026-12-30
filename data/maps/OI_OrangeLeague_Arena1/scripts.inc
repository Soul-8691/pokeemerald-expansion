OI_OrangeLeague_Arena1_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, OI_OrangeLeague_Arena1_OnFrame
	.byte 0

OI_OrangeLeague_Arena1_OnFrame::
	map_script_2 VAR_OI_STORYLINE, 7, OI_OrangeLeague_Arena1_EventScript_Frame
	.2byte 0

OI_OrangeLeague_Arena1_EventScript_Frame:: @ 0x88dd462
	msgbox OI_OrangeLeague_Arena1_Text_AfterARoughRoadYou, MSGBOX_AUTOCLOSE
	setvar VAR_OI_STORYLINE, 8
	clearflag FLAG_OI_VILEPLUME_RATICATE_VALENCIA_PARK
	warpsilent MAP_OI_VALENCIA_ISLAND_POKEMON_CENTER_1F, 6, 4
	end

OI_OrangeLeague_Arena1_Text_AfterARoughRoadYou:: @ 0x88dd47c
	.string "After a rough road, you arrive at\n"
	.string "the POKéMON CENTER.\p"
	.string "...\n"
	.string "...\p"
	.string "A long wait further PROFESSOR IVY\n"
	.string "is feeling good enough to go back\l"
	.string "to her lab.$"
