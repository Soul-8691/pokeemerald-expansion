OI_NavelMountain_CableCarStation_Top_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_Common_OnTransition4
	map_script MAP_SCRIPT_ON_FRAME_TABLE, OI_NavelMountain_CableCarStation_Top_OnFrame
	.byte 0

OI_NavelMountain_CableCarStation_Top_OnFrame::
	map_script_2 VAR_OI_NAVEL_MOUNTAIN_CABLE_CAR, 3, OI_Common_EventScript_Frame
	.2byte 0

OI_NavelMountain_CableCarStation_Top_EventScript_BaldingMan:: @ 0x8901c10
	lock
	faceplayer
	goto_if_unset FLAG_BADGE03_GET, OI_NavelMountain_CableCarStation_Top_EventScript_BaldingMan_1
	msgbox OI_NavelMountain_CableCarStation_Top_Text_TheCableCarIsReady, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, OI_NavelMountain_CableCarStation_Top_EventScript_BaldingMan_2
	msgbox OI_NavelMountain_CableCarStation_Top_Text_FeelFreeToComeBack, MSGBOX_AUTOCLOSE
	release
	end

OI_NavelMountain_CableCarStation_Top_EventScript_BaldingMan_1:: @ 0x8901c39
	msgbox OI_NavelMountain_CableCarStation_Top_Text_WelcomeToTheNavelMountain, MSGBOX_AUTOCLOSE
	release
	end

OI_NavelMountain_CableCarStation_Top_EventScript_BaldingMan_2:: @ 0x8901c44
	msgbox OI_NavelMountain_CableCarStation_Top_Text_PleaseStepThisWay
	closemessage
	applymovement 1, OI_NavelMountain_CableCarStation_Top_Movement_Object1_1
	applymovement LOCALID_PLAYER, OI_NavelMountain_CableCarStation_Top_Movement_Player_1
	waitmovement 0
	setvar VAR_OI_NAVEL_MOUNTAIN_CABLE_CAR, 1
	setflag FLAG_OI_NAVEL_MOUNTAIN_CABLE_CAR
	setflag FLAG_HIDE_MAP_NAME_POPUP
	warpsilent MAP_OI_NAVEL_MOUNTAIN, 30, 26
	waitstate
	release
	end

OI_NavelMountain_CableCarStation_Top_Movement_Object1_1:: @ 0x8901d78
	walk_up
	walk_up
	walk_right
	walk_in_place_left
	step_end

OI_NavelMountain_CableCarStation_Top_Movement_Player_1:: @ 0x8901d7e
	walk_up
	walk_up
	walk_up
	delay_16
	delay_16
	step_end

OI_NavelMountain_CableCarStation_Top_Text_WelcomeToTheNavelMountain:: @ 0x8901c75
	.string "Welcome to the NAVEL MOUNTAIN\n"
	.string "CABLE CAR.\p"
	.string "Shouldn’t you beat DANNY before\n"
	.string "taking a ride on the CABLE CAR?$"

OI_NavelMountain_CableCarStation_Top_Text_TheCableCarIsReady:: @ 0x8901ce0
	.string "The CABLE CAR is ready to go to\n"
	.string "the foot of the mountain.\p"
	.string "Would you like to enter?$"

OI_NavelMountain_CableCarStation_Top_Text_PleaseStepThisWay:: @ 0x8901d35
	.string "Please step this way.$"

OI_NavelMountain_CableCarStation_Top_Text_FeelFreeToComeBack:: @ 0x8901d4d
	.string "Feel free to come back when you\n"
	.string "need us.$"
