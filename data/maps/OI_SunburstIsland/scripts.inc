OI_SunburstIsland_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_SunburstIsland_OnTransition
	.byte 0

OI_SunburstIsland_EventScript_Beauty:: @ 0x889d742
	msgbox OI_SunburstIsland_Text_TheGlassblowersAroundHereMostly, MSGBOX_NPC
	end

OI_SunburstIsland_EventScript_CooltrainerM:: @ 0x889d7a2
	msgbox OI_SunburstIsland_Text_SunburstIslandIsFamousFor, MSGBOX_NPC
	end

OI_SunburstIsland_EventScript_CamperBud:: @ 0x889d7ea
	trainerbattle_single TRAINER_OI_CAMPER_BUD, OI_SunburstIsland_Text_CheckOutMyCoolPokemon, OI_SunburstIsland_Text_NotCoolEnough
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_SunburstIsland_EventScript_CamperBud_1
	msgbox OI_SunburstIsland_Text_EveryTrainerAroundHereDreams, MSGBOX_AUTOCLOSE
	end

OI_SunburstIsland_EventScript_CamperBud_1:: @ 0x889d812
	trainerbattle_rematch TRAINER_OI_CAMPER_BUD, OI_SunburstIsland_Text_CheckOutMyCoolPokemon, OI_SunburstIsland_Text_NotCoolEnough
	msgbox OI_SunburstIsland_Text_EveryTrainerAroundHereDreams, MSGBOX_AUTOCLOSE
	end

OI_SunburstIsland_EventScript_CrushGirlAyami:: @ 0x889d8a8
	trainerbattle_single TRAINER_OI_CRUSH_GIRL_AYAMI, OI_SunburstIsland_Text_INeedASubjectFor, OI_SunburstIsland_Text_GoodTraining
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_SunburstIsland_EventScript_CrushGirlAyami_1
	msgbox OI_SunburstIsland_Text_TheCaveOnTheOther, MSGBOX_AUTOCLOSE
	end

OI_SunburstIsland_EventScript_CrushGirlAyami_1:: @ 0x889d8d0
	trainerbattle_rematch TRAINER_OI_CRUSH_GIRL_AYAMI, OI_SunburstIsland_Text_INeedASubjectFor, OI_SunburstIsland_Text_GoodTraining
	msgbox OI_SunburstIsland_Text_TheCaveOnTheOther, MSGBOX_AUTOCLOSE
	end

OI_SunburstIsland_EventScript_PicnickerBlanche:: @ 0x889d98e
	trainerbattle_single TRAINER_OI_PICNICKER_BLANCHE, OI_SunburstIsland_Text_IfYouManageToBeat, OI_SunburstIsland_Text_FairAndSquare
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_SunburstIsland_EventScript_PicnickerBlanche_1
	msgbox OI_SunburstIsland_Text_IHeardThereIsAn, MSGBOX_AUTOCLOSE
	end

OI_SunburstIsland_EventScript_PicnickerBlanche_1:: @ 0x889d9b6
	trainerbattle_rematch TRAINER_OI_PICNICKER_BLANCHE, OI_SunburstIsland_Text_IfYouManageToBeat, OI_SunburstIsland_Text_FairAndSquare
	msgbox OI_SunburstIsland_Text_IHeardThereIsAn, MSGBOX_AUTOCLOSE
	end

OI_SunburstIsland_EventScript_Sign:: @ 0x889da78
	msgbox OI_SunburstIsland_Text_SunburstIslandAGlassblowingTown, MSGBOX_SIGN
	end

OI_SunburstIsland_EventScript_Sign2:: @ 0x889daa8
	msgbox OI_SunburstIsland_Text_TrainerTipsUseSelectTo, MSGBOX_SIGN
	end

OI_SunburstIsland_EventScript_PkmnRangerEmma:: @ 0x889daf0
	trainerbattle_single TRAINER_OI_PKMN_RANGER_EMMA, OI_SunburstIsland_Text_ImInAVeryGood, OI_SunburstIsland_Text_ThisDoesntChangeAnything
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_SunburstIsland_EventScript_PkmnRangerEmma_1
	msgbox OI_SunburstIsland_Text_ILoveBeingOnAn, MSGBOX_AUTOCLOSE
	end

OI_SunburstIsland_EventScript_PkmnRangerEmma_1:: @ 0x889db18
	trainerbattle_rematch TRAINER_OI_PKMN_RANGER_EMMA, OI_SunburstIsland_Text_ImInAVeryGood, OI_SunburstIsland_Text_ThisDoesntChangeAnything
	msgbox OI_SunburstIsland_Text_ILoveBeingOnAn, MSGBOX_AUTOCLOSE
	end

OI_SunburstIsland_EventScript_PkmnRangerNoel:: @ 0x889dc01
	trainerbattle_single TRAINER_OI_PKMN_RANGER_NOEL, OI_SunburstIsland_Text_CheckOutMyFreshlyCaught, OI_SunburstIsland_Text_OkayOkay
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_SunburstIsland_EventScript_PkmnRangerNoel_1
	msgbox OI_SunburstIsland_Text_MaybeIShouldTrainMy, MSGBOX_AUTOCLOSE
	end

OI_SunburstIsland_EventScript_PkmnRangerNoel_1:: @ 0x889dc29
	trainerbattle_rematch TRAINER_OI_PKMN_RANGER_NOEL, OI_SunburstIsland_Text_CheckOutMyFreshlyCaught, OI_SunburstIsland_Text_OkayOkay
	msgbox OI_SunburstIsland_Text_MaybeIShouldTrainMy, MSGBOX_AUTOCLOSE
	end

OI_SunburstIsland_EventScript_LittleGirl:: @ 0x894df5c
	goto_if_le VAR_OI_MANDARIN_ISLAND_NORTH_ANTENNA_TRACEY_STORYLINE, 4, OI_SunburstIsland_EventScript_LittleGirl_1
	msgbox OI_SunburstIsland_Text_MarissaICantThankYou, MSGBOX_NPC
	end

OI_SunburstIsland_EventScript_LittleGirl_1:: @ 0x894df71
	msgbox OI_SunburstIsland_Text_PeopleAroundTheIslandWont, MSGBOX_NPC
	end

OI_SunburstIsland_EventScript_Trigger:: @ 0x899d54d
	lockall
	msgbox OI_SunburstIsland_Text_TraceyHeyWaitForMe, MSGBOX_AUTOCLOSE
	addobject 9
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_SunburstIsland_Movement_Player_1
	waitmovement 0
	delay 32
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 54, OI_SunburstIsland_EventScript_Trigger_1
	call_if_eq VAR_TEMP_0, 56, OI_SunburstIsland_EventScript_Trigger_2
	applymovement 9, OI_SunburstIsland_Movement_Object9_1
	waitmovement 0
	msgbox OI_SunburstIsland_Text_TraceyIHeardARumour, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_OI_TRACEY, OI_SunburstIsland_Text_GoodBattle
	msgbox OI_SunburstIsland_Text_IDefinitelyThinkWerePrepared, MSGBOX_AUTOCLOSE
	applymovement 9, OI_SunburstIsland_Movement_Object9_2
	applymovement LOCALID_PLAYER, OI_SunburstIsland_Movement_Player_2
	waitmovement 9
	removeobject 9
	setvar VAR_OI_MANDARIN_ISLAND_NORTH_ANTENNA_TRACEY_STORYLINE, 4
	releaseall
	end

OI_SunburstIsland_EventScript_Trigger_1:: @ 0x899d5c4
	applymovement LOCALID_PLAYER, OI_SunburstIsland_Movement_Player_3
	waitmovement 0
	return

OI_SunburstIsland_EventScript_Trigger_2:: @ 0x899d5d0
	applymovement LOCALID_PLAYER, OI_SunburstIsland_Movement_Player_4
	waitmovement 0
	return

OI_SunburstIsland_OnTransition:: @ 0x8a3f3a7
	callnative OI_ClearNextWildMonShiny
	setworldmapflag FLAG_WORLD_MAP_OI_SUNBURST_ISLAND
	end

OI_SunburstIsland_Movement_Player_1:: @ 0x899d73a
	face_up
	emote_exclamation_mark
	step_end

OI_SunburstIsland_Movement_Player_3:: @ 0x899d73e
	walk_right
	face_up
	step_end

OI_SunburstIsland_Movement_Player_4:: @ 0x899d742
	walk_left
	face_up
	step_end

OI_SunburstIsland_Movement_Object9_1:: @ 0x899d746
	walk_down
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_SunburstIsland_Movement_Object9_2:: @ 0x899d74e
	walk_right
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_up
	walk_right
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	step_end

OI_SunburstIsland_Movement_Player_2:: @ 0x899d75d
	delay_16
	delay_16
	delay_16
	face_right
	step_end

OI_SunburstIsland_Text_TheGlassblowersAroundHereMostly:: @ 0x889d74c
	.string "The glassblowers around here\n"
	.string "mostly gain their resources from\l"
	.string "the CRYSTAL CAVE.$"

OI_SunburstIsland_Text_SunburstIslandIsFamousFor:: @ 0x889d7ac
	.string "SUNBURST ISLAND is famous for its\n"
	.string "exceptional glassblowers.$"

OI_SunburstIsland_Text_CheckOutMyCoolPokemon:: @ 0x889d82a
	.string "Check out my cool POKéMON.$"

OI_SunburstIsland_Text_NotCoolEnough:: @ 0x889d847
	.string "Not cool enough.$"

OI_SunburstIsland_Text_EveryTrainerAroundHereDreams:: @ 0x889d85a
	.string "Every trainer around here dreams\n"
	.string "about challenging the ORANGE CREW.$"

OI_SunburstIsland_Text_INeedASubjectFor:: @ 0x889d8e8
	.string "I need a subject for my training.$"

OI_SunburstIsland_Text_GoodTraining:: @ 0x889d90c
	.string "Good training.$"

OI_SunburstIsland_Text_TheCaveOnTheOther:: @ 0x889d91d
	.string "The cave on the other side of the\n"
	.string "sea is full of ZUBAT.\p"
	.string "My fighting POKéMON and I don’t\n"
	.string "like training in there.$"

OI_SunburstIsland_Text_IfYouManageToBeat:: @ 0x889d9ce
	.string "If you manage to beat me I’ll tell\n"
	.string "you something interesting.$"

OI_SunburstIsland_Text_FairAndSquare:: @ 0x889da0e
	.string "Fair and Square.$"

OI_SunburstIsland_Text_IHeardThereIsAn:: @ 0x889da21
	.string "I heard there is an island not so\n"
	.string "far from here where POKéMON have a\l"
	.string "different color.$"

OI_SunburstIsland_Text_SunburstIslandAGlassblowingTown:: @ 0x889da82
	.string "SUNBURST ISLAND \n"
	.string "A Glassblowing Town$"

OI_SunburstIsland_Text_TrainerTipsUseSelectTo:: @ 0x889dab2
	.string "TRAINER TIPS\p"
	.string "Use SELECT to switch items in the\n"
	.string "ITEMS window.$"

OI_SunburstIsland_Text_ImInAVeryGood:: @ 0x889db30
	.string "{COLOR RED}I’m in a very good mood.$"

OI_SunburstIsland_Text_ThisDoesntChangeAnything:: @ 0x889db4e
	.string "This doesn’t change anything.$"

OI_SunburstIsland_Text_ILoveBeingOnAn:: @ 0x889db6e
	.string "{COLOR RED}I love being on an island like\n"
	.string "SUNBURST ISLAND.\p"
	.string "It has beaches, wild POKéMON and a\n"
	.string "POKéMON CENTER.\p"
	.string "What else could a POKéMON TRAINER\n"
	.string "wish for?$"

OI_SunburstIsland_Text_CheckOutMyFreshlyCaught:: @ 0x889dc41
	.string "{COLOR BLUE}Check out my freshly caught\n"
	.string "POKéMON!$"

OI_SunburstIsland_Text_OkayOkay:: @ 0x889dc6b
	.string "Okay, okay.$"

OI_SunburstIsland_Text_MaybeIShouldTrainMy:: @ 0x889dc79
	.string "{COLOR BLUE}Maybe I should train my POKéMON\n"
	.string "before battling with it.$"

OI_SunburstIsland_Text_PeopleAroundTheIslandWont:: @ 0x894df7b
	.string "People around the island won’t\n"
	.string "believe me, but my brother MATEO\l"
	.string "is one of the best glass blowers\l"
	.string "around.\p"
	.string "If only he would find back his\n"
	.string "inspiration to make something\l"
	.string "outstanding.$"

OI_SunburstIsland_Text_MarissaICantThankYou:: @ 0x894e030
	.string "MARISSA: I can’t thank you enough\n"
	.string "for helping MATEO, {PLAYER}.$"

OI_SunburstIsland_Text_TraceyHeyWaitForMe:: @ 0x899d5dc
	.string "{COLOR BLUE}TRACEY: Hey, wait for me {PLAYER}!$"

OI_SunburstIsland_Text_IDefinitelyThinkWerePrepared:: @ 0x899d5fe
	.string "{COLOR BLUE}I definitely think we’re prepared\n"
	.string "now!\p"
	.string "Come on {PLAYER}, let’s get to the\n"
	.string "CRYSTAL CAVE!$"

OI_SunburstIsland_Text_TraceyIHeardARumour:: @ 0x899d655
	.string "{COLOR BLUE}TRACEY: I heard a rumour about a\n"
	.string "mysterious POKéMON that appears to\l"
	.string "be in the CRYSTAL CAVE.\p"
	.string "You must have heard it as well.\p"
	.string "I think we should have a POKéMON\n"
	.string "battle to prepare our POKéMON for\l"
	.string "the CRYSTAL CAVE!$"

OI_SunburstIsland_Text_GoodBattle:: @ 0x899d72b
	.string "Good battle!$"
