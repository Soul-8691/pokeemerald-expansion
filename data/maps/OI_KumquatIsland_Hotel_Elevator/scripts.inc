OI_KumquatIsland_Hotel_Elevator_MapScripts::
	.byte 0

OI_KumquatIsland_Hotel_Elevator_EventScript_MgDeliveryman:: @ 0x8991f48
	lock
	faceplayer
	goto_if_le VAR_OI_STORYLINE, 42, OI_KumquatIsland_Hotel_Elevator_EventScript_MgDeliveryman_1
	copyvar VAR_0x8005, VAR_ELEVATOR_FLOOR
	special DrawElevatorCurrentFloorWindow
	msgbox OI_KumquatIsland_Hotel_Elevator_Text_GoodDaySirWouldYou, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_KumquatIsland_Hotel_Elevator_EventScript_MgDeliveryman_2
	special CloseElevatorCurrentFloorWindow
	closemessage
	waitse
	applymovement 1, OI_KumquatIsland_Hotel_Elevator_Movement_Object1_1
	waitmovement 0
	goto_if_eq VAR_ELEVATOR_FLOOR, 4, OI_KumquatIsland_Hotel_Elevator_EventScript_MgDeliveryman_3
	goto_if_eq VAR_ELEVATOR_FLOOR, 5, OI_KumquatIsland_Hotel_Elevator_EventScript_MgDeliveryman_4
	release
	end

OI_KumquatIsland_Hotel_Elevator_EventScript_MgDeliveryman_1:: @ 0x8991f98
	msgbox OI_KumquatIsland_Hotel_Elevator_Text_GoodDaySirOnlyOur, MSGBOX_AUTOCLOSE
	release
	end

OI_KumquatIsland_Hotel_Elevator_EventScript_MgDeliveryman_2:: @ 0x8994014
	special CloseElevatorCurrentFloorWindow
	msgbox OI_KumquatIsland_Hotel_Elevator_Text_ComeBackIfYouChange, MSGBOX_AUTOCLOSE
	release
	end

OI_KumquatIsland_Hotel_Elevator_EventScript_MgDeliveryman_3:: @ 0x8994022
	setvar VAR_0x8006, 5
	setdynamicwarp MAP_OI_KUMQUAT_ISLAND_GYM_ENTRANCE, 2, 5
	call OI_KumquatIsland_Hotel_Elevator_EventScript_MgDeliveryman_5
	setvar VAR_ELEVATOR_FLOOR, 5
	goto OI_KumquatIsland_Hotel_Elevator_EventScript_MgDeliveryman_6

OI_KumquatIsland_Hotel_Elevator_EventScript_MgDeliveryman_4:: @ 0x899403f
	setvar VAR_0x8006, 4
	setdynamicwarp MAP_OI_KUMQUAT_ISLAND_HOTEL, 3, 4
	call OI_KumquatIsland_Hotel_Elevator_EventScript_MgDeliveryman_5
	setvar VAR_ELEVATOR_FLOOR, 4
	goto OI_KumquatIsland_Hotel_Elevator_EventScript_MgDeliveryman_6

OI_KumquatIsland_Hotel_Elevator_EventScript_MgDeliveryman_6:: @ 0x899405c
	special CloseElevatorCurrentFloorWindow
	releaseall
	end

OI_KumquatIsland_Hotel_Elevator_EventScript_MgDeliveryman_5:: @ 0x8994062
	special CloseElevatorCurrentFloorWindow
	closemessage
	waitse
	special AnimateElevator
	waitstate
	return

OI_KumquatIsland_Hotel_Elevator_Movement_Object1_1:: @ 0x899a84e
	delay_16
	face_up
	delay_16
	delay_16
	delay_16
	delay_16
	face_down
	delay_16
	step_end

OI_KumquatIsland_Hotel_Elevator_Text_GoodDaySirWouldYou:: @ 0x899406d
	.string "Good day, sir.\p"
	.string "Would you like to use the\n"
	.string "elevator?$"

OI_KumquatIsland_Hotel_Elevator_Text_GoodDaySirOnlyOur:: @ 0x89944cc
	.string "Good day, sir.\p"
	.string "Only our guests and challengers of\n"
	.string "the GYM are allowed to use the\l"
	.string "elevator.$"

OI_KumquatIsland_Hotel_Elevator_Text_ComeBackIfYouChange:: @ 0x8994529
	.string "Come back if you change your mind.$"
