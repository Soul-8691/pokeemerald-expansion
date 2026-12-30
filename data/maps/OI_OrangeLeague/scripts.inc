OI_OrangeLeague_MapScripts::
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, OI_OrangeLeague_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, OI_OrangeLeague_OnFrame
	.byte 0

OI_OrangeLeague_OnWarp::
	map_script_2 VAR_OI_PUMMELO_STADIUM_2, 1, OI_OrangeLeague_EventScript_Warp
	map_script_2 VAR_OI_PUMMELO_STADIUM_2, 2, OI_OrangeLeague_EventScript_Warp2
	.2byte 0

OI_OrangeLeague_OnFrame::
	map_script_2 VAR_OI_PUMMELO_STADIUM_2, 2, OI_OrangeLeague_EventScript_Warp2
	.2byte 0

OI_OrangeLeague_EventScript_Warp:: @ 0x8a2db3d
	applymovement LOCALID_PLAYER, OI_OrangeLeague_Movement_Player_1
	setvar VAR_OI_PUMMELO_STADIUM_2, 2
	end

OI_OrangeLeague_EventScript_Warp2:: @ 0x8a2e3be
	lockall
	setvar VAR_OI_PUMMELO_STADIUM_2, 0
	cleartrainerflag TRAINER_OI_DRAKE
	delay 32
	applymovement LOCALID_PLAYER, OI_OrangeLeague_Movement_Player_2
	message OI_OrangeLeague_Text_AnnouncerWelcomePokemonFans
	waitmessage
	message OI_OrangeLeague_Text_AnnouncerPummeloStadiumIsPulsing
	waitmessage
	message OI_OrangeLeague_Text_AnnouncerHereToTakeOn
	waitmessage
	callnative HideFieldMessageBox
	applymovement LOCALID_PLAYER, OI_OrangeLeague_Movement_Player_3
	waitmovement 0
	setflag FLAG_OI_PUMMELO_STADIUM_ASH
	removeobject 12
	delay 32
	applymovement 1, OI_OrangeLeague_Movement_Object1_1
	waitmovement 0
	msgbox OI_OrangeLeague_Text_DrakeWelcomeToPummeloStadium, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_OrangeLeague_Movement_Player_4
	waitmovement 0
	delay 64
	applymovement LOCALID_PLAYER, OI_OrangeLeague_Movement_Player_5
	waitmovement 0
	delay 16
	applymovement 1, OI_OrangeLeague_Movement_Object1_1
	waitmovement 0
	msgbox OI_OrangeLeague_Text_DrakeYouMustBeAn, MSGBOX_AUTOCLOSE
	delay 16
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_OrangeLeague_Movement_Camera_1
	applymovement 1, OI_OrangeLeague_Movement_Object1_2
	applymovement LOCALID_PLAYER, OI_OrangeLeague_Movement_Player_6
	waitmovement 0
	special RemoveCameraObject
	delay 16
	savebgm MUS_RG_VICTORY_GYM_LEADER
	trainerbattle_no_intro TRAINER_OI_DRAKE, OI_OrangeLeague_Text_CongratulationsYouBeatMeFair
	delay 16
	message OI_OrangeLeague_Text_AnnouncerWinsTheMatch
	waitmessage
	callnative HideFieldMessageBox
	delay 32
	applymovement 2, OI_OrangeLeague_Movement_Object2_1
	waitmovement 0
	msgbox OI_OrangeLeague_Text_MistyHeHeDidIt, MSGBOX_AUTOCLOSE
	applymovement 3, OI_OrangeLeague_Movement_Object2_1
	waitmovement 0
	msgbox OI_OrangeLeague_Text_TraceyTheyAllDidIt, MSGBOX_AUTOCLOSE
	special SpawnCameraObject
	applymovement LOCALID_PLAYER, OI_OrangeLeague_Movement_Player_7
	applymovement 1, OI_OrangeLeague_Movement_Object1_3
	waitmovement 0
	delay 16
	applymovement 1, OI_OrangeLeague_Movement_Object1_1
	waitmovement 0
	msgbox OI_OrangeLeague_Text_DrakeThatWasAHigh
	checkitem ITEM_OI_WINNER_TROPHY
	call_if_lt VAR_RESULT, 1, OI_OrangeLeague_EventScript_Warp2_1
	msgbox OI_OrangeLeague_Text_NowLetsGetYouRegistered, MSGBOX_AUTOCLOSE
	applymovement 1, OI_OrangeLeague_Movement_Object1_4
	applymovement LOCALID_PLAYER, OI_OrangeLeague_Movement_Player_8
	applymovement LOCALID_CAMERA, OI_OrangeLeague_Movement_Camera_2
	waitmovement LOCALID_PLAYER
	playse SE_EXIT
	waitse
	delay 32
	applymovement LOCALID_CAMERA, OI_OrangeLeague_Movement_Camera_3
	delay 160
	call_if_eq VAR_OI_PUMMELO_STADIUM_NEW_ISLAND, 1, OI_OrangeLeague_EventScript_Warp2_2
	clearflag FLAG_OI_PUMMELO_STADIUM_ASH
	clearflag FLAG_OI_BLIMP_FLAG
	setrespawn HEAL_LOCATION_OI_PALLET_TOWN
	fadescreenspeed FADE_TO_BLACK, 24
	fadeoutbgm 0
	special EnterHallOfFame
	waitstate
	releaseall
	end

OI_OrangeLeague_EventScript_Warp2_1:: @ 0x8a2e53b
	msgbox OI_OrangeLeague_Text_YouveProvenThatYoureWorthy
	giveitem ITEM_OI_WINNER_TROPHY
	msgbox OI_OrangeLeague_Text_YouReallyDeserveThatTrophy
	return

OI_OrangeLeague_EventScript_Warp2_2:: @ 0x8a2e559
	setvar VAR_OI_PUMMELO_STADIUM_NEW_ISLAND, 2
	setvar VAR_OI_SHAMOUTI_ISLAND, 1
	setflag FLAG_OI_PUMMELO_ISLAND_MISTY_TRACEY
	setflag FLAG_OI_ORANGE_LEAGUE_CHAMPION_ONCE
	clearflag FLAG_OI_CRYSTAL_ONIX
	return

OI_OrangeLeague_Movement_Player_1:: @ 0x8a2db4b
	set_invisible
	step_end

OI_OrangeLeague_Movement_Player_2:: @ 0x8a2e92f
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

OI_OrangeLeague_Movement_Player_3:: @ 0x8a2e941
	set_visible
	step_end

OI_OrangeLeague_Movement_Object1_1:: @ 0x8a2e944
	walk_in_place_right
	step_end

OI_OrangeLeague_Movement_Player_4:: @ 0x8a2e947
	emote_exclamation_mark
	face_left
	step_end

OI_OrangeLeague_Movement_Player_5:: @ 0x8a2e94b
	walk_left
	walk_left
	step_end

OI_OrangeLeague_Movement_Object1_2:: @ 0x8a2e94f
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	face_right
	step_end

OI_OrangeLeague_Movement_Player_6:: @ 0x8a2e959
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	walk_down
	face_left
	step_end

OI_OrangeLeague_Movement_Object2_1:: @ 0x8a2e968
	walk_in_place_down
	step_end

OI_OrangeLeague_Movement_Player_7:: @ 0x8a2e96b
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

OI_OrangeLeague_Movement_Object1_3:: @ 0x8a2e971
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

OI_OrangeLeague_Movement_Object1_4:: @ 0x8a2e978
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	delay_8
	set_invisible
	step_end

OI_OrangeLeague_Movement_Player_8:: @ 0x8a2e982
	delay_16
	delay_16
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	delay_8
	set_invisible
	step_end

OI_OrangeLeague_Movement_Camera_1:: @ 0x8a2e98f
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	step_end

OI_OrangeLeague_Movement_Camera_2:: @ 0x8a2e997
	delay_16
	delay_16
	delay_16
	delay_16
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

OI_OrangeLeague_Movement_Camera_3:: @ 0x8a2e9a2
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

OI_OrangeLeague_Text_AnnouncerWelcomePokemonFans:: @ 0x8a2e571
	.string "{COLOR BLUE}ANNOUNCER: Welcome, POKéMON fans!{PAUSE 88}$"

OI_OrangeLeague_Text_AnnouncerPummeloStadiumIsPulsing:: @ 0x8a2e59b
	.string "{COLOR BLUE}ANNOUNCER: PUMMELO STADIUM is\n"
	.string "pulsing with excitement!{PAUSE 112}$"

OI_OrangeLeague_Text_AnnouncerHereToTakeOn:: @ 0x8a2e5da
	.string "{COLOR BLUE}ANNOUNCER: Here to take on the\n"
	.string "CHAMPION of PUMMELO, {PLAYER}!{PAUSE 128}$"

OI_OrangeLeague_Text_DrakeWelcomeToPummeloStadium:: @ 0x8a2e61a
	.string "{COLOR BLUE}DRAKE: Welcome to PUMMELO STADIUM,\n"
	.string "{PLAYER}.$"

OI_OrangeLeague_Text_DrakeYouMustBeAn:: @ 0x8a2e646
	.string "{COLOR BLUE}DRAKE: You must be an excellent\n"
	.string "trainer to have made it here.\p"
	.string "Are you ready for a full\n"
	.string "six-on-six POKéMON battle?\p"
	.string "...\n"
	.string "...\p"
	.string "That’s what I thought!\p"
	.string "Good luck, {PLAYER}!$"

OI_OrangeLeague_Text_AnnouncerWinsTheMatch:: @ 0x8a2e6eb
	.string "{COLOR BLUE}ANNOUNCER: {PLAYER} wins the match!{PAUSE 192}$"

OI_OrangeLeague_Text_MistyHeHeDidIt:: @ 0x8a2e711
	.string "{COLOR RED}MISTY: He...he did it!$"

OI_OrangeLeague_Text_TraceyTheyAllDidIt:: @ 0x8a2e72d
	.string "{COLOR BLUE}TRACEY: They all did it!$"

OI_OrangeLeague_Text_DrakeThatWasAHigh:: @ 0x8a2e74b
	.string "{COLOR BLUE}DRAKE: That was a high quality\n"
	.string "POKéMON match, {PLAYER}!\p"
	.string "You understand that your victory\n"
	.string "was not just your own doing.\p"
	.string "The bond you share with your\n"
	.string "POKéMON is marvelous.$"

OI_OrangeLeague_Text_NowLetsGetYouRegistered:: @ 0x8a2e7f3
	.string "{COLOR BLUE}Now, let’s get you registered in\n"
	.string "the ORANGE LEAGUE HALL OF FAME.\p"
	.string "Paste those footprints on a stone\n"
	.string "tablet for the PALACE OF VICTORY!$"

OI_OrangeLeague_Text_YouveProvenThatYoureWorthy:: @ 0x8a2e87d
	.string "{COLOR BLUE}You’ve proven that you’re worthy\n"
	.string "of receiving this!$"

OI_OrangeLeague_Text_YouReallyDeserveThatTrophy:: @ 0x8a2e8b6
	.string "{COLOR BLUE}You really deserve that trophy.\n"
	.string "You’re a great POKéMON trainer!$"

OI_OrangeLeague_Text_CongratulationsYouBeatMeFair:: @ 0x8a2e8fb
	.string "Congratulations, {PLAYER}!\n"
	.string "You beat me fair and square!$"
