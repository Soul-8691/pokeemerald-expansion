OI_NewIsland_Garden_MapScripts::
	.byte 0

OI_NewIsland_Garden_EventScript_Trigger:: @ 0x8a66d90
	lockall
	waitse
	playmoncry SPECIES_MEW, CRY_MODE_NORMAL
	waitmoncry
	delay 16
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_NewIsland_Garden_Movement_Player_1
	waitmovement 0
	delay 16
	setvar VAR_OI_MEW_PUZZLE, 1
	releaseall
	end

OI_NewIsland_Garden_EventScript_Trigger2:: @ 0x8a66db9
	lockall
	waitse
	playmoncry SPECIES_MEW, CRY_MODE_NORMAL
	waitmoncry
	delay 16
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_NewIsland_Garden_Movement_Player_2
	waitmovement 0
	delay 16
	setvar VAR_OI_MEW_PUZZLE, 2
	releaseall
	end

OI_NewIsland_Garden_EventScript_Trigger3:: @ 0x8a66de2
	lockall
	waitse
	playmoncry SPECIES_MEW, CRY_MODE_NORMAL
	waitmoncry
	delay 16
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_NewIsland_Garden_Movement_Player_3
	waitmovement 0
	delay 16
	setvar VAR_OI_MEW_PUZZLE, 3
	releaseall
	end

OI_NewIsland_Garden_EventScript_Trigger4:: @ 0x8a66e0b
	lockall
	delay 16
	waitse
	playmoncry SPECIES_MEW, CRY_MODE_NORMAL
	waitmoncry
	delay 16
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_NewIsland_Garden_Movement_Player_4
	waitmovement 0
	delay 16
	fadescreenswapbuffers FADE_TO_WHITE
	addobject 1
	fadescreenswapbuffers FADE_FROM_WHITE
	setwildbattle SPECIES_MEW, 60
	waitse
	playmoncry SPECIES_MEW, 2
	waitmoncry
	delay 10
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_NewIsland_Garden_Movement_Player_5
	waitmovement 0
	playbgm MUS_RG_ENCOUNTER_GYM_LEADER, FALSE
	delay 64
	waitbuttonpress
	special BattleSetup_StartLegendaryBattle
	specialvar VAR_RESULT, GetBattleOutcome
	call_if_lt VAR_RESULT, B_OUTCOME_CAUGHT, OI_NewIsland_Garden_EventScript_Trigger4_1
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject 1
	fadescreenswapbuffers FADE_FROM_BLACK
	setvar VAR_OI_MEW_PUZZLE, 4
	releaseall
	end

OI_NewIsland_Garden_EventScript_Trigger4_1:: @ 0x8a66e78
	msgbox OI_NewIsland_Garden_Text_TheMewDisappeared
	closemessage
	return

OI_NewIsland_Garden_Movement_Player_1:: @ 0x8a66db3
	emote_exclamation_mark
	face_down
	delay_16
	delay_16
	walk_in_place_down
	step_end

OI_NewIsland_Garden_Movement_Player_2:: @ 0x8a66ddc
	emote_exclamation_mark
	face_down
	delay_16
	delay_16
	walk_in_place_down
	step_end

OI_NewIsland_Garden_Movement_Player_3:: @ 0x8a66e05
	emote_exclamation_mark
	face_down
	delay_16
	delay_16
	walk_in_place_down
	step_end

OI_NewIsland_Garden_Movement_Player_4:: @ 0x8a66e9a
	emote_exclamation_mark
	face_down
	delay_16
	delay_16
	walk_in_place_down
	step_end

OI_NewIsland_Garden_Movement_Player_5:: @ 0x8a66ea1
	emote_exclamation_mark
	face_up
	step_end

OI_NewIsland_Garden_Text_TheMewDisappeared:: @ 0x8a66e83
	.string "The MEW disappeared!$"
