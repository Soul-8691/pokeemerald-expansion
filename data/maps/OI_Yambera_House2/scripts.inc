OI_Yambera_House2_MapScripts::
	.byte 0

OI_Yambera_House2_EventScript_Rocker:: @ 0x898016e
	lock
	faceplayer
	goto_if_set FLAG_OI_GIVEN_TM_YAMBERA, OI_Yambera_House2_EventScript_Rocker_1
	msgbox OI_Yambera_House2_Text_IJustCameBackFrom
	checkitemspace ITEM_TM34
	goto_if_eq VAR_RESULT, 0, OI_Yambera_House2_EventScript_Rocker_2
	additem ITEM_TM34
	msgreceiveditem OI_Yambera_House2_Text_ReceivedTm34, ITEM_TM34, 1, MUS_LEVEL_UP
	msgbox OI_Yambera_House2_Text_ShockWaveIsNotThe
	setflag FLAG_OI_GIVEN_TM_YAMBERA
	release
	end

OI_Yambera_House2_EventScript_Rocker_1:: @ 0x898026c
	msgbox OI_Yambera_House2_Text_ShockWaveIsNotThe
	release
	end

OI_Yambera_House2_EventScript_Rocker_2:: @ 0x8980277
	msgbox OI_Yambera_House2_Text_WhereDoYouPlanTo
	release
	end

OI_Yambera_House2_Text_IJustCameBackFrom:: @ 0x8980938
	.string "I just came back from MANDARIN\n"
	.string "DESERT.\p"
	.string "You would think a desert is always\n"
	.string "dry, but not MANDARIN DESERT.\p"
	.string "Rain and lightning occasionally\n"
	.string "strikes severely.\p"
	.string "A SHOCK WAVE went through my body.\p"
	.string "Let me give you this to try it out\n"
	.string "yourself!$"

OI_Yambera_House2_Text_ReceivedTm34:: @ 0x8980a24
	.string "{PLAYER} received TM34.$"

OI_Yambera_House2_Text_ShockWaveIsNotThe:: @ 0x8980a38
	.string "SHOCK WAVE is not the strongest\n"
	.string "electric type attack around.\p"
	.string "But it’s certain to hit an\n"
	.string "opposing POKéMON.$"

OI_Yambera_House2_Text_WhereDoYouPlanTo:: @ 0x8980aa4
	.string "Where do you plan to put this?\n"
	.string "You’ve no room.$"
