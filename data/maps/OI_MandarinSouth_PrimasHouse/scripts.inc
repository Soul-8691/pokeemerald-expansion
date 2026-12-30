OI_MandarinSouth_PrimasHouse_MapScripts::
	.byte 0

OI_MandarinSouth_PrimasHouse_EventScript_Prima:: @ 0x897efa8
	lock
	faceplayer
	goto_if_ge VAR_OI_PRIMA, 3, OI_MandarinSouth_PrimasHouse_EventScript_Prima_1
	goto_if_eq VAR_OI_PRIMA, 1, OI_MandarinSouth_PrimasHouse_EventScript_Prima_2
	setvar VAR_OI_PRIMA, 1
	msgbox OI_MandarinSouth_PrimasHouse_Text_HelloThereAndYouAre, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, OI_MandarinSouth_PrimasHouse_EventScript_Prima_3
	msgbox OI_MandarinSouth_PrimasHouse_Text_IThinkThatsAWise, MSGBOX_AUTOCLOSE
	release
	end

OI_MandarinSouth_PrimasHouse_EventScript_Prima_1:: @ 0x897efe3
	msgbox OI_MandarinSouth_PrimasHouse_Text_PrimaHiRememberThatThe, MSGBOX_AUTOCLOSE
	release
	end

OI_MandarinSouth_PrimasHouse_EventScript_Prima_2:: @ 0x897efee
	msgbox OI_MandarinSouth_PrimasHouse_Text_PrimaHelloThereItsNice, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, OI_MandarinSouth_PrimasHouse_EventScript_Prima_3
	msgbox OI_MandarinSouth_PrimasHouse_Text_IThinkThatsAWise, MSGBOX_AUTOCLOSE
	release
	end

OI_MandarinSouth_PrimasHouse_EventScript_Prima_3:: @ 0x897f00c
	msgbox OI_MandarinSouth_PrimasHouse_Text_ThatsACourageousChoicePlease, MSGBOX_AUTOCLOSE
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_1, 4, OI_MandarinSouth_PrimasHouse_EventScript_Prima_4
	call_if_eq VAR_TEMP_1, 6, OI_MandarinSouth_PrimasHouse_EventScript_Prima_5
	delay 16
	applymovement 1, OI_MandarinSouth_PrimasHouse_Movement_Object1_1
	applymovement LOCALID_PLAYER, OI_MandarinSouth_PrimasHouse_Movement_Player_1
	waitmovement 0
	playse SE_EXIT
	setflag FLAG_OI_PROFESSOR_IVY_BROCK
	removeobject 1
	delay 16
	applymovement LOCALID_PLAYER, OI_MandarinSouth_PrimasHouse_Movement_Player_2
	waitmovement 0
	setvar VAR_OI_PRIMA, 2
	clearflag FLAG_OI_BROCK_MISTY_ROUTE_1
	warp MAP_OI_MANDARIN_SOUTH, 6, 0, 0
	release
	end

OI_MandarinSouth_PrimasHouse_EventScript_Prima_4:: @ 0x897f06c
	applymovement LOCALID_PLAYER, OI_MandarinSouth_PrimasHouse_Movement_Player_3
	waitmovement 0
	return

OI_MandarinSouth_PrimasHouse_EventScript_Prima_5:: @ 0x897f078
	applymovement LOCALID_PLAYER, OI_MandarinSouth_PrimasHouse_Movement_Player_4
	waitmovement 0
	return

OI_MandarinSouth_PrimasHouse_Movement_Object1_1:: @ 0x897f3e6
	walk_up
	walk_up
	walk_right
	walk_right
	walk_up
	walk_up
	step_end

OI_MandarinSouth_PrimasHouse_Movement_Player_1:: @ 0x897f3ee
	walk_right
	walk_up
	walk_up
	walk_right
	walk_right
	walk_up
	step_end

OI_MandarinSouth_PrimasHouse_Movement_Player_2:: @ 0x897f3f6
	walk_up
	step_end

OI_MandarinSouth_PrimasHouse_Movement_Player_3:: @ 0x897f3f9
	walk_left
	walk_down
	face_right
	step_end

OI_MandarinSouth_PrimasHouse_Movement_Player_4:: @ 0x897f3fe
	walk_left
	walk_up
	face_right
	step_end

OI_MandarinSouth_PrimasHouse_Text_HelloThereAndYouAre:: @ 0x897f084
	.string "Hello there…\p"
	.string "And you are?\p"
	.string "...\n"
	.string "...\p"
	.string "Welcome to my house, {PLAYER}.\p"
	.string "I’m PRIMA, member of the ELITE\n"
	.string "FOUR.\p"
	.string "Don’t you agree that the world is\n"
	.string "a beautiful place?\p"
	.string "In that world, the sea is the most\n"
	.string "beautiful of all.\p"
	.string "I try to behave like the water of\n"
	.string "the sea.\p"
	.string "When I’m not battling, I try to go\n"
	.string "with the flow.\p"
	.string "But as soon as a battle begins I\n"
	.string "become as unforgiving as ice.\p"
	.string "Then I melt right back and…\n"
	.string "flow on.\p"
	.string "...\n"
	.string "...\p"
	.string "You would like to battle me?\p"
	.string "Well, you know that I’m a member\n"
	.string "of the ELITE FOUR, right?\p"
	.string "Knowing this, do you still want to\n"
	.string "battle me?$"

OI_MandarinSouth_PrimasHouse_Text_IThinkThatsAWise:: @ 0x897f29f
	.string "I think that’s a wise choice,\n"
	.string "{PLAYER}.$"

OI_MandarinSouth_PrimasHouse_Text_PrimaHiRememberThatThe:: @ 0x897f2c3
	.string "PRIMA: Hi, {PLAYER}.\p"
	.string "Remember that the journey of a\n"
	.string "POKéMON trainer is never over.\p"
	.string "There will always be new\n"
	.string "adventures ahead.$"

OI_MandarinSouth_PrimasHouse_Text_PrimaHelloThereItsNice:: @ 0x897f33d
	.string "PRIMA: Hello there, {PLAYER}.\p"
	.string "It’s nice to see a familiar\n"
	.string "face around my house.\p"
	.string "Would you like to have a battle\n"
	.string "with me?$"

OI_MandarinSouth_PrimasHouse_Text_ThatsACourageousChoicePlease:: @ 0x897f3b2
	.string "That’s a courageous choice,\n"
	.string "{PLAYER}.\p"
	.string "Please follow me.$"
