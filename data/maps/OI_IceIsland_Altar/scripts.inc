OI_IceIsland_Altar_MapScripts::
	.byte 0

OI_IceIsland_Altar_EventScript_IceSphere2:: @ 0x8a49d95
	lock
	msgbox OI_IceIsland_Altar_Text_ItsTheAncientIceSphere
	msgbox OI_IceIsland_Altar_Text_WouldYouLikeToTake, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, OI_IceIsland_Altar_EventScript_IceSphere2_1
	msgbox OI_IceIsland_Altar_Text_MaybeLater, MSGBOX_AUTOCLOSE
	release
	end

OI_IceIsland_Altar_EventScript_IceSphere2_1:: @ 0x8a49dbc
	setflag FLAG_OI_ICE_SPHERE_ALTAR
	removeobject 1
	playfanfare MUS_OBTAIN_TMHM
	message OI_IceIsland_Altar_Text_ObtainedTheIceSphere
	waitmessage
	waitfanfare
	setvar VAR_OI_SHAMOUTI_ISLAND, 12
	release
	end

OI_IceIsland_Altar_EventScript_Articuno:: @ 0x8a597fe
	lockall
	faceplayer
	setwildbattle SPECIES_ARTICUNO, 50
	waitse
	playmoncry SPECIES_ARTICUNO, 2
	message OI_IceIsland_Altar_Text_Gyaoo
	waitmessage
	waitmoncry
	delay 10
	playbgm MUS_RG_ENCOUNTER_GYM_LEADER, FALSE
	waitbuttonpress
	special BattleSetup_StartLegendaryBattle
	applymovement 9, OI_IceIsland_Altar_Movement_Object9_1
	waitmovement 0
	specialvar VAR_RESULT, GetBattleOutcome
	call_if_lt VAR_RESULT, B_OUTCOME_CAUGHT, OI_IceIsland_Altar_EventScript_Articuno_1
	fadescreenswapbuffers FADE_TO_BLACK
	setflag FLAG_OI_ARTICUNO
	removeobject 2
	fadescreenswapbuffers FADE_FROM_BLACK
	releaseall
	end

OI_IceIsland_Altar_EventScript_Articuno_1:: @ 0x8a59846
	msgbox OI_IceIsland_Altar_Text_TheArticunoFlewAway
	closemessage
	return

OI_IceIsland_Altar_Movement_Object9_1:: @ 0x8a59874
	lock_facing_direction
	step_end

OI_IceIsland_Altar_Text_ItsTheAncientIceSphere:: @ 0x8a49dd4
	.string "It’s the ancient ICE SPHERE!$"

OI_IceIsland_Altar_Text_WouldYouLikeToTake:: @ 0x8a49df3
	.string "Would you like to take it from the\n"
	.string "altar?$"

OI_IceIsland_Altar_Text_MaybeLater:: @ 0x8a49e1f
	.string "Maybe later!$"

OI_IceIsland_Altar_Text_ObtainedTheIceSphere:: @ 0x8a49e2e
	.string "{PLAYER} obtained the ICE SPHERE!$"

OI_IceIsland_Altar_Text_Gyaoo:: @ 0x8a59851
	.string "Gyaoo!$"

OI_IceIsland_Altar_Text_TheArticunoFlewAway:: @ 0x8a5985a
	.string "The ARTICUNO flew away!$"
