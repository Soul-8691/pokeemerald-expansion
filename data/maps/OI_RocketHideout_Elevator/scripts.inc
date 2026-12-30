OI_RocketHideout_Elevator_MapScripts::
	.byte 0

OI_RocketHideout_Elevator_EventScript_Sign:: @ 0x887f71c
	lockall
	checkitem ITEM_LIFT_KEY
	goto_if_lt VAR_RESULT, 1, OI_RocketHideout_Elevator_EventScript_Sign_1
	copyvar VAR_0x8005, VAR_ELEVATOR_FLOOR
	special DrawElevatorCurrentFloorWindow
	message OI_RocketHideout_Elevator_Text_WhichFloorDoYouWant
	waitmessage
	goto_if_eq VAR_ELEVATOR_FLOOR, 6, OI_RocketHideout_Elevator_EventScript_Sign_2
	goto_if_eq VAR_ELEVATOR_FLOOR, 4, OI_RocketHideout_Elevator_EventScript_Sign_3
	goto_if_eq VAR_ELEVATOR_FLOOR, 3, OI_RocketHideout_Elevator_EventScript_Sign_4
	end

OI_RocketHideout_Elevator_EventScript_Sign_1:: @ 0x887f75e
	msgbox OI_RocketHideout_Elevator_Text_ItAppearsToNeedA, MSGBOX_AUTOCLOSE
	releaseall
	end

OI_RocketHideout_Elevator_EventScript_Sign_2:: @ 0x887f769
	multichoicedefault 0, 0, MULTI_OI_HOTEL_ELEVATOR, 0, FALSE
	goto OI_RocketHideout_Elevator_EventScript_Sign_5

OI_RocketHideout_Elevator_EventScript_Sign_3:: @ 0x887f775
	multichoicedefault 0, 0, MULTI_OI_HOTEL_ELEVATOR, 1, FALSE
	goto OI_RocketHideout_Elevator_EventScript_Sign_5

OI_RocketHideout_Elevator_EventScript_Sign_4:: @ 0x887f800
	multichoicedefault 0, 0, MULTI_OI_HOTEL_ELEVATOR, 2, FALSE
	goto OI_RocketHideout_Elevator_EventScript_Sign_5

OI_RocketHideout_Elevator_EventScript_Sign_5:: @ 0x887f8e8
	switch VAR_RESULT
	case 0, OI_RocketHideout_Elevator_EventScript_Sign_6
	case 1, OI_RocketHideout_Elevator_EventScript_Sign_7
	case 2, OI_RocketHideout_Elevator_EventScript_Sign_8
	case 3, OI_RocketHideout_Elevator_EventScript_Sign_9
	case MULTI_B_PRESSED, OI_RocketHideout_Elevator_EventScript_Sign_9
	end

OI_RocketHideout_Elevator_EventScript_Sign_6:: @ 0x887fa50
	setvar VAR_0x8006, 6
	setdynamicwarp MAP_OI_ROCKET_HIDEOUT_B1F, 23, 8
	goto_if_eq VAR_ELEVATOR_FLOOR, 6, OI_RocketHideout_Elevator_EventScript_Sign_9
	call OI_RocketHideout_Elevator_EventScript_Sign_10
	setvar VAR_ELEVATOR_FLOOR, 6
	goto OI_RocketHideout_Elevator_EventScript_Sign_9

OI_RocketHideout_Elevator_EventScript_Sign_7:: @ 0x887fa78
	setvar VAR_0x8006, 4
	setdynamicwarp MAP_OI_ROCKET_HIDEOUT_B3F, 19, 9
	goto_if_eq VAR_ELEVATOR_FLOOR, 4, OI_RocketHideout_Elevator_EventScript_Sign_9
	call OI_RocketHideout_Elevator_EventScript_Sign_10
	setvar VAR_ELEVATOR_FLOOR, 4
	goto OI_RocketHideout_Elevator_EventScript_Sign_9

OI_RocketHideout_Elevator_EventScript_Sign_8:: @ 0x887faa0
	setvar VAR_0x8006, 3
	setdynamicwarp MAP_OI_ROCKET_HIDEOUT_B4F, 20, 5
	goto_if_eq VAR_ELEVATOR_FLOOR, 3, OI_RocketHideout_Elevator_EventScript_Sign_9
	call OI_RocketHideout_Elevator_EventScript_Sign_10
	setvar VAR_ELEVATOR_FLOOR, 3
	goto OI_RocketHideout_Elevator_EventScript_Sign_9

OI_RocketHideout_Elevator_EventScript_Sign_9:: @ 0x887fac8
	special CloseElevatorCurrentFloorWindow
	releaseall
	end

OI_RocketHideout_Elevator_EventScript_Sign_10:: @ 0x887face
	special CloseElevatorCurrentFloorWindow
	closemessage
	waitse
	special AnimateElevator
	waitstate
	return

OI_RocketHideout_Elevator_Text_ItAppearsToNeedA:: @ 0x887ffb8
	.string "It appears to need a key.$"

OI_RocketHideout_Elevator_Text_WhichFloorDoYouWant:: @ 0x887ffd4
	.string "Which floor do you want?$"
