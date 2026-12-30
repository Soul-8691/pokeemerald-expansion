OI_PinkanIsland_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, OI_Common_OnResume
	.byte 0

OI_PinkanIsland_EventScript_Sign2:: @ 0x895410a
	msgbox OI_PinkanIsland_Text_PinkanIslandAWildlifePreserve, MSGBOX_SIGN
	end

OI_PinkanIsland_EventScript_Sign:: @ 0x8954140
	msgbox OI_PinkanIsland_Text_PokemonReservePreserve, MSGBOX_SIGN
	end

OI_PinkanIsland_EventScript_PkmnRangerRodney:: @ 0x89543b6
	trainerbattle_single TRAINER_OI_PKMN_RANGER_RODNEY, OI_PinkanIsland_Text_ICaughtMyPokemonOn, OI_PinkanIsland_Text_HmmMaybeIHaveTo
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_PinkanIsland_EventScript_PkmnRangerRodney_1
	msgbox OI_PinkanIsland_Text_IThinkImGoingTo, MSGBOX_AUTOCLOSE
	end

OI_PinkanIsland_EventScript_PkmnRangerRodney_1:: @ 0x89543de
	trainerbattle_rematch TRAINER_OI_PKMN_RANGER_RODNEY, OI_PinkanIsland_Text_ICaughtMyPokemonOn, OI_PinkanIsland_Text_HmmMaybeIHaveTo
	msgbox OI_PinkanIsland_Text_IThinkImGoingTo, MSGBOX_AUTOCLOSE
	end

OI_PinkanIsland_EventScript_PkmnRangerRose:: @ 0x89544b8
	trainerbattle_single TRAINER_OI_PKMN_RANGER_ROSE, OI_PinkanIsland_Text_ImTrainingMyPokemonOn, OI_PinkanIsland_Text_ObviouslyYouHaveDoneSome
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_PinkanIsland_EventScript_PkmnRangerRose_1
	msgbox OI_PinkanIsland_Text_TrainedPokemonAreStrongerThan, MSGBOX_AUTOCLOSE
	end

OI_PinkanIsland_EventScript_PkmnRangerRose_1:: @ 0x89544e0
	trainerbattle_rematch TRAINER_OI_PKMN_RANGER_ROSE, OI_PinkanIsland_Text_ImTrainingMyPokemonOn, OI_PinkanIsland_Text_ObviouslyYouHaveDoneSome
	msgbox OI_PinkanIsland_Text_TrainedPokemonAreStrongerThan, MSGBOX_AUTOCLOSE
	end

OI_PinkanIsland_EventScript_PokemaniacMike:: @ 0x8954589
	trainerbattle_single TRAINER_OI_POKEMANIAC_MIKE, OI_PinkanIsland_Text_ThisIslandIsHeavenFor, OI_PinkanIsland_Text_ItsStillHeavenAroundHere
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_PinkanIsland_EventScript_PokemaniacMike_1
	msgbox OI_PinkanIsland_Text_IHopeToCatchA, MSGBOX_AUTOCLOSE
	end

OI_PinkanIsland_EventScript_PokemaniacMike_1:: @ 0x89545b1
	trainerbattle_rematch TRAINER_OI_POKEMANIAC_MIKE, OI_PinkanIsland_Text_ThisIslandIsHeavenFor, OI_PinkanIsland_Text_ItsStillHeavenAroundHere
	msgbox OI_PinkanIsland_Text_IHopeToCatchA, MSGBOX_AUTOCLOSE
	end

OI_PinkanIsland_EventScript_ItemTm08:: @ 0x895465c
	finditem ITEM_TM08
	end

OI_PinkanIsland_EventScript_ItemRareCandy:: @ 0x8954669
	finditem ITEM_RARE_CANDY
	end

OI_PinkanIsland_EventScript_Trigger:: @ 0x899d762
	lockall
	releaseall
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	goto_if_eq VAR_TEMP_0, 12, OI_PinkanIsland_EventScript_Trigger_1
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_PinkanIsland_Movement_Player_1
	waitmovement 0
	goto OI_PinkanIsland_EventScript_Trigger_2

OI_PinkanIsland_EventScript_Trigger_1:: @ 0x899d787
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_PinkanIsland_Movement_Player_8
	waitmovement 0
	goto OI_PinkanIsland_EventScript_Trigger_2

OI_PinkanIsland_EventScript_Trigger_2:: @ 0x899d79a
	playse SE_PIN
	applymovement 1, OI_PinkanIsland_Movement_Object1_1
	waitmovement 0
	delay 48
	msgbox OI_PinkanIsland_Text_TraceyHiThereIJust, MSGBOX_AUTOCLOSE
	special SpawnCameraObject
	applymovement LOCALID_PLAYER, OI_PinkanIsland_Movement_Player_9
	applymovement 1, OI_PinkanIsland_Movement_Player_9
	applymovement LOCALID_CAMERA, OI_PinkanIsland_Movement_Camera_1
	waitmovement 0
	special RemoveCameraObject
	applymovement LOCALID_PLAYER, OI_PinkanIsland_Movement_Player_10
	applymovement 1, OI_PinkanIsland_Movement_Object1_2
	waitmovement 0
	msgbox OI_PinkanIsland_Text_TraceyWeShouldStayQuiet, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 1, OI_PinkanIsland_Movement_Object1_3
	applymovement LOCALID_PLAYER, OI_PinkanIsland_Movement_Player_11
	waitmovement 0
	playse SE_PIN
	applymovement 2, OI_PinkanIsland_Movement_Object2_1
	waitmovement 0
	delay 32
	setobjectmovementtype 2, MOVEMENT_TYPE_WALK_IN_PLACE_LEFT
	msgbox OI_PinkanIsland_Text_SeeThisRhyhornIsntSo, MSGBOX_AUTOCLOSE
	delay 64
	msgbox OI_PinkanIsland_Text_TraceyLookOutItsAbout, MSGBOX_AUTOCLOSE
	applymovement 1, OI_PinkanIsland_Movement_Object1_4
	applymovement LOCALID_PLAYER, OI_PinkanIsland_Movement_Player_12
	applymovement 2, OI_PinkanIsland_Movement_Object2_2
	waitmovement 0
	msgbox OI_PinkanIsland_Text_TraceyTheresNoWayOut, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PLAYER, OI_PinkanIsland_Movement_Player_13
	waitmovement 0
	@ Orange Islands calls special 0x51 here: the next wild Pokémon is shiny. Not ported.
	playmoncry SPECIES_RHYHORN, CRY_MODE_NORMAL
	waitmoncry
	setwildbattle SPECIES_RHYHORN, 20
	dowildbattle
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, OI_PinkanIsland_EventScript_Trigger_3
	msgbox OI_PinkanIsland_Text_HoldItRightThere, MSGBOX_AUTOCLOSE
	addobject 3
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_PinkanIsland_Movement_Player_14
	applymovement 1, OI_PinkanIsland_Movement_Object1_5
	applymovement 3, OI_PinkanIsland_Movement_Object3_1
	waitmovement 0
	msgbox OI_PinkanIsland_Text_OfficerJennyMyBadI, MSGBOX_AUTOCLOSE
	applymovement 3, OI_PinkanIsland_Movement_Object3_2
	applymovement 2, OI_PinkanIsland_Movement_Object2_3
	waitmovement 0
	msgbox OI_PinkanIsland_Text_OfficerJennyComeRhyhorn, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 2, OI_PinkanIsland_Movement_Object2_4
	waitmovement 0
	delay 48
	applymovement 2, OI_PinkanIsland_Movement_Object2_5
	applymovement 3, OI_PinkanIsland_Movement_Object2_5
	waitmovement 0
	setflag FLAG_OI_PINKAN_ISLAND_RHYHORN
	removeobject 2
	removeobject 3
	applymovement 1, OI_PinkanIsland_Movement_Object1_6
	applymovement LOCALID_PLAYER, OI_PinkanIsland_Movement_Player_15
	waitmovement 0
	msgbox OI_PinkanIsland_Text_TraceyYoureLuckyToHave, MSGBOX_AUTOCLOSE
	applymovement 1, OI_PinkanIsland_Movement_Object1_7
	waitmovement 0
	msgbox OI_PinkanIsland_Text_ImOffToExploreThe, MSGBOX_AUTOCLOSE
	applymovement 1, OI_PinkanIsland_Movement_Object1_8
	waitmovement 0
	removeobject 1
	setflag FLAG_OI_PINKAN_ISLAND_TRAINERS
	setvar VAR_OI_STORYLINE, 23
	end

OI_PinkanIsland_EventScript_Trigger_3:: @ 0x899d921
	fadescreen FADE_TO_WHITE
	setflag FLAG_OI_PINKAN_ISLAND_RHYHORN
	removeobject 2
	fadescreen FADE_FROM_WHITE
	msgbox OI_PinkanIsland_Text_HoldItRightThere, MSGBOX_AUTOCLOSE
	addobject 3
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_PinkanIsland_Movement_Player_14
	applymovement 1, OI_PinkanIsland_Movement_Object1_5
	applymovement 3, OI_PinkanIsland_Movement_Object3_1
	waitmovement 0
	msgbox OI_PinkanIsland_Text_OfficerJennyMyBadI, MSGBOX_AUTOCLOSE
	applymovement 3, OI_PinkanIsland_Movement_Object3_3
	waitmovement 0
	removeobject 3
	applymovement 1, OI_PinkanIsland_Movement_Object1_6
	applymovement LOCALID_PLAYER, OI_PinkanIsland_Movement_Player_15
	waitmovement 0
	msgbox OI_PinkanIsland_Text_TraceyYoureLuckyToHave, MSGBOX_AUTOCLOSE
	applymovement 1, OI_PinkanIsland_Movement_Object1_7
	waitmovement 0
	msgbox OI_PinkanIsland_Text_ImOffToExploreThe, MSGBOX_AUTOCLOSE
	applymovement 1, OI_PinkanIsland_Movement_Object1_8
	waitmovement 0
	removeobject 1
	setflag FLAG_OI_PINKAN_ISLAND_TRAINERS
	setvar VAR_OI_STORYLINE, 23
	end

OI_PinkanIsland_EventScript_Trigger2:: @ 0x899dea9
	lockall
	releaseall
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_1, 18, OI_PinkanIsland_EventScript_Trigger2_1
	call_if_eq VAR_TEMP_1, 19, OI_PinkanIsland_EventScript_Trigger2_2
	call_if_eq VAR_TEMP_1, 21, OI_PinkanIsland_EventScript_Trigger2_3
	call_if_eq VAR_TEMP_1, 22, OI_PinkanIsland_EventScript_Trigger2_4
	addobject 4
	addobject 5
	addobject 6
	applymovement 4, OI_PinkanIsland_Movement_Object4_1
	applymovement 5, OI_PinkanIsland_Movement_Object5_1
	applymovement 6, OI_PinkanIsland_Movement_Object6_1
	waitmovement 0
	removeobject 4
	removeobject 5
	removeobject 6
	playse SE_LEDGE
	applymovement LOCALID_PLAYER, OI_PinkanIsland_Movement_Player_2
	waitmovement 0
	msgbox OI_PinkanIsland_Text_WhyAreThosePunksRunning, MSGBOX_AUTOCLOSE
	addobject 7
	applymovement 7, OI_PinkanIsland_Movement_Object7_1
	waitmovement 0
	playmoncry SPECIES_NIDOKING, CRY_MODE_NORMAL
	waitmoncry
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_PinkanIsland_Movement_Player_3
	waitmovement 0
	delay 48
	msgbox OI_PinkanIsland_Text_ThatNidokingLooksFuriousBetter, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PLAYER, OI_PinkanIsland_Movement_Player_4
	applymovement 7, OI_PinkanIsland_Movement_Player_4
	waitmovement 0
	msgbox OI_PinkanIsland_Text_LooksLikeADeadEnd, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PLAYER, OI_PinkanIsland_Movement_Player_5
	waitmovement 0
	@ Orange Islands calls special 0x51 here: the next wild Pokémon is shiny. Not ported.
	playmoncry SPECIES_NIDOKING, CRY_MODE_NORMAL
	waitmoncry
	setwildbattle SPECIES_NIDOKING, 25
	dowildbattle
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, OI_PinkanIsland_EventScript_Trigger2_5
	playmoncry SPECIES_NIDOKING, CRY_MODE_NORMAL
	applymovement 7, OI_PinkanIsland_Movement_Object7_2
	waitmovement 0
	removeobject 7
	clearflag FLAG_OI_PINKAN_ISLAND_TRAINERS
	setvar VAR_OI_STORYLINE, 24
	end

OI_PinkanIsland_EventScript_Trigger2_5:: @ 0x899dfa5
	fadescreen FADE_TO_WHITE
	removeobject 7
	fadescreen FADE_FROM_WHITE
	clearflag FLAG_OI_PINKAN_ISLAND_TRAINERS
	setvar VAR_OI_STORYLINE, 24
	end

OI_PinkanIsland_EventScript_Trigger2_1:: @ 0x899dfb6
	applymovement LOCALID_PLAYER, OI_PinkanIsland_Movement_Player_16
	waitmovement 0
	return

OI_PinkanIsland_EventScript_Trigger2_2:: @ 0x899dfc2
	applymovement LOCALID_PLAYER, OI_PinkanIsland_Movement_Player_17
	waitmovement 0
	return

OI_PinkanIsland_EventScript_Trigger2_3:: @ 0x899dfce
	applymovement LOCALID_PLAYER, OI_PinkanIsland_Movement_Player_18
	waitmovement 0
	return

OI_PinkanIsland_EventScript_Trigger2_4:: @ 0x899dfda
	applymovement LOCALID_PLAYER, OI_PinkanIsland_Movement_Player_19
	waitmovement 0
	return

OI_PinkanIsland_EventScript_Trigger3:: @ 0x899e0fd
	lockall
	addobject 8
	applymovement 8, OI_PinkanIsland_Movement_Object8_1
	waitmovement 0
	msgbox OI_PinkanIsland_Text_HeyRunningAwayFromMe, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_PinkanIsland_Movement_Player_6
	waitmovement 0
	delay 48
	applymovement LOCALID_PLAYER, OI_PinkanIsland_Movement_Player_7
	applymovement 8, OI_PinkanIsland_Movement_Object8_1
	waitmovement 0
	msgbox OI_PinkanIsland_Text_YouSeemSurprisedToSee, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_OI_GARY, OI_PinkanIsland_Text_HmmIDidntExpectThat
	msgbox OI_PinkanIsland_Text_SoYouDecidedToTake
	giveitem ITEM_ITEMFINDER
	msgbox OI_PinkanIsland_Text_IHaventDecidedWhatIm, MSGBOX_AUTOCLOSE
	applymovement 8, OI_PinkanIsland_Movement_Object8_2
	waitmovement 0
	removeobject 8
	setvar VAR_OI_STORYLINE, 25
	releaseall
	end

OI_PinkanIsland_Movement_Player_1:: @ 0x899ddfa
	emote_exclamation_mark
	delay_16
	delay_16
	delay_16
	walk_up
	walk_right
	walk_up
	step_end

OI_PinkanIsland_Movement_Player_8:: @ 0x899de03
	face_up
	emote_exclamation_mark
	delay_16
	delay_16
	delay_16
	walk_up
	walk_up
	walk_up
	step_end

OI_PinkanIsland_Movement_Object1_1:: @ 0x899de0d
	face_down
	emote_exclamation_mark
	step_end

OI_PinkanIsland_Movement_Player_9:: @ 0x899de11
	face_right
	step_end

OI_PinkanIsland_Movement_Player_10:: @ 0x899de14
	face_up
	step_end

OI_PinkanIsland_Movement_Object1_2:: @ 0x899de17
	face_down
	step_end

OI_PinkanIsland_Movement_Object1_3:: @ 0x899de1a
	emote_exclamation_mark
	jump_in_place_down
	delay_16
	face_right
	step_end

OI_PinkanIsland_Movement_Player_11:: @ 0x899de20
	delay_16
	delay_16
	walk_right
	walk_right
	walk_right
	walk_up
	walk_right
	step_end

OI_PinkanIsland_Movement_Object2_1:: @ 0x899de29
	emote_exclamation_mark
	face_left
	step_end

OI_PinkanIsland_Movement_Object1_4:: @ 0x899de2d
	delay_16
	face_down
	step_end

OI_PinkanIsland_Movement_Player_12:: @ 0x899de31
	walk_fast_down
	walk_fast_left
	walk_fast_down
	walk_fast_left
	walk_fast_down
	walk_fast_down
	face_up
	step_end

OI_PinkanIsland_Movement_Object2_2:: @ 0x899de3a
	walk_fast_left
	walk_fast_left
	walk_fast_down
	walk_fast_left
	walk_fast_down
	walk_fast_left
	face_down
	step_end

OI_PinkanIsland_Movement_Player_13:: @ 0x899de43
	walk_up
	step_end

OI_PinkanIsland_Movement_Player_14:: @ 0x899de46
	emote_exclamation_mark
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	face_right
	step_end

OI_PinkanIsland_Movement_Object1_5:: @ 0x899de50
	face_right
	emote_exclamation_mark
	delay_16
	delay_16
	delay_16
	face_down
	step_end

OI_PinkanIsland_Movement_Object3_1:: @ 0x899de58
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	face_left
	step_end

OI_PinkanIsland_Movement_Object3_2:: @ 0x899de61
	walk_up
	face_left
	step_end

OI_PinkanIsland_Movement_Object2_3:: @ 0x899de65
	delay_16
	face_right
	step_end

OI_PinkanIsland_Movement_Object2_4:: @ 0x899de69
	emote_heart
	step_end

OI_PinkanIsland_Movement_Object2_5:: @ 0x899de6c
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

OI_PinkanIsland_Movement_Object1_6:: @ 0x899de73
	walk_down
	walk_right
	walk_right
	walk_down
	step_end

OI_PinkanIsland_Movement_Player_15:: @ 0x899de79
	delay_16
	delay_16
	delay_16
	delay_16
	face_up
	step_end

OI_PinkanIsland_Movement_Object1_7:: @ 0x899de80
	face_right
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	face_down
	step_end

OI_PinkanIsland_Movement_Object1_8:: @ 0x899de89
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

OI_PinkanIsland_Movement_Object3_3:: @ 0x899de93
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

OI_PinkanIsland_Movement_Camera_1:: @ 0x899de9b
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	delay_16
	delay_16
	delay_16
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

OI_PinkanIsland_Movement_Player_16:: @ 0x899e083
	walk_down
	walk_down
	face_right
	step_end

OI_PinkanIsland_Movement_Player_17:: @ 0x899e088
	walk_down
	face_right
	step_end

OI_PinkanIsland_Movement_Player_18:: @ 0x899e08c
	walk_up
	face_right
	step_end

OI_PinkanIsland_Movement_Player_19:: @ 0x899e090
	walk_up
	walk_up
	face_right
	step_end

OI_PinkanIsland_Movement_Object4_1:: @ 0x899e095
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_up
	walk_fast_left
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_right
	walk_fast_up
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

OI_PinkanIsland_Movement_Object5_1:: @ 0x899e0a6
	delay_16
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_up
	walk_fast_left
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_right
	walk_fast_up
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

OI_PinkanIsland_Movement_Object6_1:: @ 0x899e0b8
	delay_16
	delay_16
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_up
	walk_fast_left
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_right
	walk_fast_up
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

OI_PinkanIsland_Movement_Player_2:: @ 0x899e0cb
	emote_question_mark
	delay_16
	delay_16
	delay_16
	delay_16
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

OI_PinkanIsland_Movement_Object7_1:: @ 0x899e0d7
	walk_up
	walk_up
	walk_up
	step_end

OI_PinkanIsland_Movement_Player_3:: @ 0x899e0dc
	emote_exclamation_mark
	jump_in_place_down
	step_end

OI_PinkanIsland_Movement_Player_4:: @ 0x899e0e0
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_up
	walk_up
	walk_slow_stairs_up
	face_up
	step_end

OI_PinkanIsland_Movement_Player_5:: @ 0x899e0ef
	walk_down
	step_end

OI_PinkanIsland_Movement_Object7_2:: @ 0x899e0f2
	emote_x
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_PinkanIsland_Movement_Object8_1:: @ 0x899e590
	walk_down
	walk_down
	step_end

OI_PinkanIsland_Movement_Player_6:: @ 0x899e594
	face_up
	emote_exclamation_mark
	step_end

OI_PinkanIsland_Movement_Player_7:: @ 0x899e598
	walk_left
	walk_up
	step_end

OI_PinkanIsland_Movement_Object8_2:: @ 0x899e59c
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

OI_PinkanIsland_Text_PinkanIslandAWildlifePreserve:: @ 0x8954114
	.string "PINKAN ISLAND \n"
	.string "A Wildlife Preserve$"

OI_PinkanIsland_Text_PokemonReservePreserve:: @ 0x895414a
	.string "POKéMON RESERVE PRESERVE$"

OI_PinkanIsland_Text_ICaughtMyPokemonOn:: @ 0x89543f6
	.string "{COLOR BLUE}I caught my POKéMON on SUNBURST\n"
	.string "ISLAND.$"

OI_PinkanIsland_Text_HmmMaybeIHaveTo:: @ 0x8954423
	.string "Hmm…\n"
	.string "Maybe I have to catch a few more.$"

OI_PinkanIsland_Text_IThinkImGoingTo:: @ 0x895444c
	.string "{COLOR BLUE}I think I’m going to FUKUHARA\n"
	.string "ISLAND next.\p"
	.string "They say there is an archeologic\n"
	.string "investigation underway now.$"

OI_PinkanIsland_Text_ImTrainingMyPokemonOn:: @ 0x89544f8
	.string "{COLOR RED}I’m training my POKéMON on PINKAN\n"
	.string "ISLAND.$"

OI_PinkanIsland_Text_ObviouslyYouHaveDoneSome:: @ 0x8954527
	.string "Obviously you have done some\n"
	.string "training as well.$"

OI_PinkanIsland_Text_TrainedPokemonAreStrongerThan:: @ 0x8954558
	.string "{COLOR RED}Trained POKéMON are stronger than\n"
	.string "wild ones.$"

OI_PinkanIsland_Text_ThisIslandIsHeavenFor:: @ 0x89545c9
	.string "This island is heaven for a\n"
	.string "POKéMANIAC like me!$"

OI_PinkanIsland_Text_ItsStillHeavenAroundHere:: @ 0x89545fb
	.string "It’s still heaven around here.$"

OI_PinkanIsland_Text_IHopeToCatchA:: @ 0x895461c
	.string "I hope to catch a RHYHORN around\n"
	.string "here to expand my collection.$"

OI_PinkanIsland_Text_TraceyHiThereIJust:: @ 0x899d9a8
	.string "{COLOR BLUE}TRACEY: Hi there, {PLAYER}!\p"
	.string "I just finished making a quick\n"
	.string "sketch of that odd pink RHYHORN.$"

OI_PinkanIsland_Text_TraceyWeShouldStayQuiet:: @ 0x899da03
	.string "{COLOR BLUE}TRACEY: We should stay quiet\n"
	.string "though.\p"
	.string "RHYHORN can react aggressively\n"
	.string "when it notices us.\p"
	.string "{PLAYER}: I mostly connect well\n"
	.string "with POKéMON.\p"
	.string "Let me try and bond with it a\n"
	.string "little.$"

OI_PinkanIsland_Text_SeeThisRhyhornIsntSo:: @ 0x899daae
	.string "{COLOR BLUE}{PLAYER}: See, this RHYHORN isn’t\n"
	.string "so bad.$"

OI_PinkanIsland_Text_TraceyLookOutItsAbout:: @ 0x899dad7
	.string "{COLOR BLUE}TRACEY: Look out {PLAYER}! It’s\n"
	.string "about to attack!\p"
	.string "Run!$"

OI_PinkanIsland_Text_TraceyTheresNoWayOut:: @ 0x899db0c
	.string "{COLOR BLUE}TRACEY: There’s no way out\n"
	.string "anymore, you’ll have to fight it!$"

OI_PinkanIsland_Text_HoldItRightThere:: @ 0x899db4e
	.string "{COLOR RED}???: Hold it right there!$"

OI_PinkanIsland_Text_OfficerJennyMyBadI:: @ 0x899db6d
	.string "{COLOR RED}OFFICER JENNY: My bad, I thought\n"
	.string "you were a group of poachers.\p"
	.string "PINKAN ISLAND used to be a POKéMON\n"
	.string "preserve, where it was illegal to\l"
	.string "capture any POKéMON.\p"
	.string "Poaching a lot of POKéMON is still\n"
	.string "prohibited, but since last year\l"
	.string "POKéMON trainers are allowed on\l"
	.string "the island.\p"
	.string "Due to the high cliffs, not a lot\n"
	.string "of trainers are able to come up\l"
	.string "here though.\p"
	.string "Therefore the POKéMON around the\n"
	.string "island are not used to strange\l"
	.string "people and can react aggressively.\p"
	.string "Watch out for that when you’re\n"
	.string "walking around the island.$"

OI_PinkanIsland_Text_OfficerJennyComeRhyhorn:: @ 0x899dd66
	.string "{COLOR RED}OFFICER JENNY: Come RHYHORN!$"

OI_PinkanIsland_Text_TraceyYoureLuckyToHave:: @ 0x899dd88
	.string "{COLOR BLUE}TRACEY: You’re lucky to have such\n"
	.string "strong POKéMON with you, {PLAYER}.$"

OI_PinkanIsland_Text_ImOffToExploreThe:: @ 0x899ddcc
	.string "{COLOR BLUE}I’m off to explore the island some\n"
	.string "more.$"

OI_PinkanIsland_Text_WhyAreThosePunksRunning:: @ 0x899dfe6
	.string "Why are those punks running so\n"
	.string "fast?$"

OI_PinkanIsland_Text_ThatNidokingLooksFuriousBetter:: @ 0x899e00d
	.string "That NIDOKING looks furious!\n"
	.string "Better run for it.$"

OI_PinkanIsland_Text_LooksLikeADeadEnd:: @ 0x899e03f
	.string "Looks like a dead end…\p"
	.string "That leaves no other option than\n"
	.string "to fight!$"

OI_PinkanIsland_Text_HeyRunningAwayFromMe:: @ 0x899e177
	.string "{COLOR BLUE}???: Hey {PLAYER}, running away\n"
	.string "from me?$"

OI_PinkanIsland_Text_SoYouDecidedToTake:: @ 0x899e19f
	.string "{COLOR BLUE}So you decided to take the ORANGE\n"
	.string "LEAGUE challenge, eh?\p"
	.string "They say there is a gym at NAVEL\n"
	.string "ISLAND, the island known for its\l"
	.string "large snowy mountain.\p"
	.string "It is located in the eastern part\n"
	.string "of the ORANGE ARCHIPELAGO.\p"
	.string "I sense you need some help to get\n"
	.string "there.\p"
	.string "Maybe this thing will help you to\n"
	.string "reach NAVEL ISLAND.$"

OI_PinkanIsland_Text_IHaventDecidedWhatIm:: @ 0x899e2d3
	.string "{COLOR BLUE}I haven’t decided what I’m going\n"
	.string "to do next.\p"
	.string "Just exploring the islands a bit,\n"
	.string "or competing in the ORANGE LEAGUE?\p"
	.string "But first things first, I’m going\n"
	.string "to heal my POKéMON.\p"
	.string "Smell ya later!$"

OI_PinkanIsland_Text_YouSeemSurprisedToSee:: @ 0x899e390
	.string "{COLOR BLUE}{RIVAL}: You seem surprised to see\n"
	.string "me here {PLAYER}Y-BOY.\p"
	.string "...\n"
	.string "...\p"
	.string "No, I wasn’t at the ORANGE ISLANDS\n"
	.string "with a purpose in first instance.\p"
	.string "I went here on vacation, after my\n"
	.string "loss in the INDIGO LEAGUE.\p"
	.string "After a few days I found out there\n"
	.string "was a gym at MIKAN ISLAND.\p"
	.string "So I took the opportunity to keep\n"
	.string "my POKéMON in shape with a gym\l"
	.string "battle.\p"
	.string "And you know what happened?\p"
	.string "...\n"
	.string "I won!\p"
	.string "That’s already a while ago so my\n"
	.string "POKéMON could use some exercise\l"
	.string "again.\p"
	.string "And you seem like the perfect\n"
	.string "victim for that!$"

OI_PinkanIsland_Text_HmmIDidntExpectThat:: @ 0x899e573
	.string "Hmm…\n"
	.string "I didn’t expect that.$"
