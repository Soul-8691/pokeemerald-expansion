OI_OrangeLeague_Arena3_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, OI_OrangeLeague_Arena3_OnFrame
	.byte 0

OI_OrangeLeague_Arena3_OnFrame::
	map_script_2 VAR_OI_PUMMELO_STADIUM_2, 0, OI_OrangeLeague_Arena3_EventScript_Frame
	.2byte 0

OI_OrangeLeague_Arena3_EventScript_Frame:: @ 0x8a2da50
	delay 32
	message OI_OrangeLeague_Arena3_Text_YoureWaitingAMomentUntil
	waitmessage
	message OI_OrangeLeague_Arena3_Text_Blank
	waitmessage
	message OI_OrangeLeague_Arena3_Text_TheAnnouncerStartedPresentingThe
	waitmessage
	setvar VAR_OI_PUMMELO_STADIUM_2, 1
	warpsilent MAP_OI_ORANGE_LEAGUE, 11, 3
	end

OI_OrangeLeague_Arena3_Text_YoureWaitingAMomentUntil:: @ 0x8a2da74
	.string "You’re waiting a moment until the\n"
	.string "battle will commence.{PAUSE 79}$"

OI_OrangeLeague_Arena3_Text_Blank:: @ 0x8a2dab1
	.string ".{PAUSE 63}.{PAUSE 63}.{PAUSE 63}\n"
	.string ".{PAUSE 63}.{PAUSE 63}.{PAUSE 63}$"

OI_OrangeLeague_Arena3_Text_TheAnnouncerStartedPresentingThe:: @ 0x8a2dacd
	.string "The announcer started presenting\n"
	.string "the WINNER’s TROPHY match!{PAUSE 79}$"
