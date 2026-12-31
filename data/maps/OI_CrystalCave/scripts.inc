OI_CrystalCave_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_CrystalCave_OnTransition
	.byte 0

OI_CrystalCave_OnTransition:: @ 0x88002e9
	setworldmapflag FLAG_WORLD_MAP_OI_CRYSTAL_CAVE
	end

OI_CrystalCave_EventScript_Trigger:: @ 0x8854b7e
	lockall
	addobject 4
	addobject 5
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_1, 3, OI_CrystalCave_EventScript_Trigger_1
	call_if_eq VAR_TEMP_1, 4, OI_CrystalCave_EventScript_Trigger_2
	call_if_eq VAR_TEMP_1, 6, OI_CrystalCave_EventScript_Trigger_3
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_CrystalCave_Movement_Player_1
	waitmovement 0
	delay 32
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_CrystalCave_Movement_Camera_1
	waitmovement 0
	special RemoveCameraObject
	applymovement LOCALID_PLAYER, OI_CrystalCave_Movement_Player_2
	waitmovement 0
	playse SE_PIN
	applymovement 4, OI_CrystalCave_Movement_Object4_1
	applymovement 5, OI_CrystalCave_Movement_Object4_1
	waitmovement 0
	delay 48
	applymovement 4, OI_CrystalCave_Movement_Object4_2
	applymovement LOCALID_PLAYER, OI_CrystalCave_Movement_Player_3
	waitmovement 0
	msgbox OI_CrystalCave_Text_TraceyHelloThereHaveYou, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PLAYER, OI_CrystalCave_Movement_Player_4
	waitmovement 0
	msgbox OI_CrystalCave_Text_MateoGoodToSeeYou, MSGBOX_AUTOCLOSE
	special SpawnCameraObject
	applymovement 4, OI_CrystalCave_Movement_Player_4
	applymovement 5, OI_CrystalCave_Movement_Object5_1
	applymovement LOCALID_CAMERA, OI_CrystalCave_Movement_Camera_2
	waitmovement 0
	msgbox OI_CrystalCave_Text_MateoWillIEverFind, MSGBOX_AUTOCLOSE
	delay 48
	msgbox OI_CrystalCave_Text_TraceyLookISeeSomething, MSGBOX_AUTOCLOSE
	fadescreenswapbuffers FADE_TO_WHITE
	addobject 8
	fadescreenswapbuffers FADE_FROM_WHITE
	playmoncry SPECIES_ONIX, CRY_MODE_NORMAL
	delay 72
	playse SE_PIN
	applymovement 4, OI_CrystalCave_Movement_Object4_3
	applymovement 5, OI_CrystalCave_Movement_Object4_3
	applymovement LOCALID_PLAYER, OI_CrystalCave_Movement_Object4_3
	waitmovement 0
	delay 48
	msgbox OI_CrystalCave_Text_TraceyWhatAreYouWaiting, MSGBOX_AUTOCLOSE
	applymovement 8, OI_CrystalCave_Movement_Object8_1
	waitmovement 0
	fadescreenswapbuffers FADE_TO_WHITE
	removeobject 8
	fadescreenswapbuffers FADE_FROM_WHITE
	applymovement LOCALID_CAMERA, OI_CrystalCave_Movement_Camera_3
	waitmovement 0
	special RemoveCameraObject
	applymovement 5, OI_CrystalCave_Movement_Object5_2
	waitmovement 0
	msgbox OI_CrystalCave_Text_MateoTraceyIWantTo
	giveitem ITEM_TM39
	msgbox OI_CrystalCave_Text_MarkMyWordsPeopleWill, MSGBOX_AUTOCLOSE
	applymovement 4, OI_CrystalCave_Movement_Object4_4
	applymovement LOCALID_PLAYER, OI_CrystalCave_Movement_Object4_4
	applymovement 5, OI_CrystalCave_Movement_Object5_3
	waitmovement 0
	removeobject 5
	applymovement 4, OI_CrystalCave_Movement_Object4_5
	applymovement LOCALID_PLAYER, OI_CrystalCave_Movement_Player_5
	waitmovement 0
	msgbox OI_CrystalCave_Text_TraceyWhoWouldveThoughtThat, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PLAYER, OI_CrystalCave_Movement_Object4_4
	applymovement 4, OI_CrystalCave_Movement_Object4_6
	waitmovement 0
	removeobject 4
	setvar VAR_OI_MANDARIN_ISLAND_NORTH_ANTENNA_TRACEY_STORYLINE, 5
	releaseall
	end

OI_CrystalCave_EventScript_Trigger_1:: @ 0x8854d0e
	applymovement LOCALID_PLAYER, OI_CrystalCave_Movement_Player_6
	waitmovement 0
	return

OI_CrystalCave_EventScript_Trigger_2:: @ 0x8854d1a
	applymovement LOCALID_PLAYER, OI_CrystalCave_Movement_Player_7
	waitmovement 0
	return

OI_CrystalCave_EventScript_Trigger_3:: @ 0x8854d26
	applymovement LOCALID_PLAYER, OI_CrystalCave_Movement_Player_8
	waitmovement 0
	return

OI_CrystalCave_EventScript_BlackBeltAkihiro:: @ 0x894e90c
	trainerbattle_single TRAINER_OI_BLACK_BELT_AKIHIRO, OI_CrystalCave_Text_ImTrainingHereToImprove, OI_CrystalCave_Text_StillNeedSomeMoreTraining
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_CrystalCave_EventScript_BlackBeltAkihiro_1
	msgbox OI_CrystalCave_Text_MyGirlfriendIsScaredOf, MSGBOX_AUTOCLOSE
	end

OI_CrystalCave_EventScript_BlackBeltAkihiro_1:: @ 0x894e934
	trainerbattle_rematch TRAINER_OI_BLACK_BELT_AKIHIRO, OI_CrystalCave_Text_ImTrainingHereToImprove, OI_CrystalCave_Text_StillNeedSomeMoreTraining
	msgbox OI_CrystalCave_Text_MyGirlfriendIsScaredOf, MSGBOX_AUTOCLOSE
	end

OI_CrystalCave_EventScript_HikerPhil:: @ 0x894e99a
	trainerbattle_single TRAINER_OI_HIKER_PHIL, OI_CrystalCave_Text_CheckOutMySolidPokemon, OI_CrystalCave_Text_NotSolidEnough
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_CrystalCave_EventScript_HikerPhil_1
	msgbox OI_CrystalCave_Text_IHopeToCatchAn, MSGBOX_AUTOCLOSE
	end

OI_CrystalCave_EventScript_HikerPhil_1:: @ 0x894e9c2
	trainerbattle_rematch TRAINER_OI_HIKER_PHIL, OI_CrystalCave_Text_CheckOutMySolidPokemon, OI_CrystalCave_Text_NotSolidEnough
	msgbox OI_CrystalCave_Text_IHopeToCatchAn, MSGBOX_AUTOCLOSE
	end

OI_CrystalCave_EventScript_ItemTm28:: @ 0x894e9d9
	finditem ITEM_TM28
	end

OI_CrystalCave_EventScript_HikerEdgar:: @ 0x894ec3e
	trainerbattle_single TRAINER_OI_HIKER_EDGAR, OI_CrystalCave_Text_DoYouLikeHikingAnd, OI_CrystalCave_Text_YouAreDefinitelyGoodAt
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_CrystalCave_EventScript_HikerEdgar_1
	msgbox OI_CrystalCave_Text_ThisCaveIsOneOf, MSGBOX_AUTOCLOSE
	end

OI_CrystalCave_EventScript_HikerEdgar_1:: @ 0x894ec66
	trainerbattle_rematch TRAINER_OI_HIKER_EDGAR, OI_CrystalCave_Text_DoYouLikeHikingAnd, OI_CrystalCave_Text_YouAreDefinitelyGoodAt
	msgbox OI_CrystalCave_Text_ThisCaveIsOneOf, MSGBOX_AUTOCLOSE
	end

OI_CrystalCave_EventScript_ItemHardStone:: @ 0x896c832
	finditem ITEM_HARD_STONE
	end

OI_CrystalCave_EventScript_CrystalOnix:: @ 0x8a3f78c
	lockall
	faceplayer
	setwildbattle SPECIES_CRYSTAL_ONIX, 40
	waitse
	playmoncry SPECIES_CRYSTAL_ONIX, 2
	message OI_CrystalCave_Text_Oooonix
	waitmessage
	waitmoncry
	delay 10
	playbgm MUS_RG_ENCOUNTER_GYM_LEADER, FALSE
	waitbuttonpress
	special BattleSetup_StartLegendaryBattle
	applymovement 9, OI_CrystalCave_Movement_Object9_1
	waitmovement 0
	specialvar VAR_RESULT, GetBattleOutcome
	call_if_lt VAR_RESULT, B_OUTCOME_CAUGHT, OI_CrystalCave_EventScript_CrystalOnix_1
	fadescreenswapbuffers FADE_TO_WHITE
	setflag FLAG_OI_CRYSTAL_ONIX
	removeobject 9
	fadescreenswapbuffers FADE_FROM_WHITE
	releaseall
	end

OI_CrystalCave_EventScript_CrystalOnix_1:: @ 0x8a3f7d4
	msgbox OI_CrystalCave_Text_TheCrystalOnixDisappearedUnderwater
	closemessage
	return

OI_CrystalCave_Movement_Player_6:: @ 0x8859342
	walk_down
	walk_down
	face_left
	step_end

OI_CrystalCave_Movement_Player_7:: @ 0x8859347
	walk_down
	face_left
	step_end

OI_CrystalCave_Movement_Player_8:: @ 0x885934b
	walk_up
	face_left
	step_end

OI_CrystalCave_Movement_Player_1:: @ 0x885934f
	emote_exclamation_mark
	step_end

OI_CrystalCave_Movement_Player_2:: @ 0x8859352
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

OI_CrystalCave_Movement_Object4_1:: @ 0x885935b
	face_right
	emote_exclamation_mark
	step_end

OI_CrystalCave_Movement_Object4_2:: @ 0x885935f
	walk_right
	face_down
	step_end

OI_CrystalCave_Movement_Player_3:: @ 0x8859363
	delay_16
	face_up
	step_end

OI_CrystalCave_Movement_Player_4:: @ 0x8859367
	face_left
	step_end

OI_CrystalCave_Movement_Object5_1:: @ 0x885936a
	walk_left
	walk_down
	face_left
	step_end

OI_CrystalCave_Movement_Object4_3:: @ 0x885936f
	emote_exclamation_mark
	jump_in_place_left
	step_end

OI_CrystalCave_Movement_Object8_1:: @ 0x8859373
	walk_slow_stairs_up
	walk_slow_stairs_right
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_left
	walk_slow_stairs_up
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	step_end

OI_CrystalCave_Movement_Object5_2:: @ 0x8859381
	walk_up
	walk_right
	step_end

OI_CrystalCave_Movement_Object4_4:: @ 0x8859385
	delay_16
	delay_16
	face_right
	step_end

OI_CrystalCave_Movement_Object5_3:: @ 0x885938a
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

OI_CrystalCave_Movement_Object4_5:: @ 0x8859396
	face_down
	step_end

OI_CrystalCave_Movement_Player_5:: @ 0x8859399
	face_up
	step_end

OI_CrystalCave_Movement_Object4_6:: @ 0x885939c
	walk_right
	walk_right
	walk_right
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

OI_CrystalCave_Movement_Camera_1:: @ 0x88593a7
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	delay_16
	delay_16
	delay_16
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

OI_CrystalCave_Movement_Camera_2:: @ 0x88593bc
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

OI_CrystalCave_Movement_Camera_3:: @ 0x88593c2
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

OI_CrystalCave_Movement_Object9_1:: @ 0x8a3f815
	lock_facing_direction
	step_end

OI_CrystalCave_Text_TraceyHelloThereHaveYou:: @ 0x8854d32
	.string "{COLOR BLUE}TRACEY: Hello there, {PLAYER}.\p"
	.string "Have you met MATEO?\p"
	.string "He’s a glassblower looking for\n"
	.string "inspiration in the CRYSTAL CAVE.$"

OI_CrystalCave_Text_MateoGoodToSeeYou:: @ 0x8854da4
	.string "{COLOR BLUE}MATEO: Good to see you.\p"
	.string "I’m in this cave to step in the\n"
	.string "footsteps of my grandfather.\p"
	.string "He was one of the best\n"
	.string "glassblowers of SUNBURST ISLAND.\p"
	.string "People from all over the world\n"
	.string "came to his glass shop to buy his\l"
	.string "amazing sculptures.\p"
	.string "However, when he was younger he\n"
	.string "was not outstanding at\l"
	.string "glassblowing at all.\p"
	.string "...\n"
	.string "...\p"
	.string "Just like me.\p"
	.string "Legend says he once saw a CRYSTAL\n"
	.string "ONIX, which inspired him to make\l"
	.string "the most beautiful sculptures.\p"
	.string "...\n"
	.string "That’s why I’m here.\p"
	.string "To capture the CRYSTAL ONIX and\n"
	.string "improve my glassblowing.\p"
	.string "TRACEY’s MARILL led us to this\n"
	.string "point, but we’re stuck at this\l"
	.string "lake.$"

OI_CrystalCave_Text_MateoWillIEverFind:: @ 0x8854fe5
	.string "{COLOR BLUE}...\n"
	.string "...\p"
	.string "MATEO: Will I ever find the\n"
	.string "CRYSTAL ONIX...\p"
	.string "Will I ever be as good at\n"
	.string "glassblowing as my granddad...$"

OI_CrystalCave_Text_TraceyLookISeeSomething:: @ 0x8855057
	.string "{COLOR BLUE}TRACEY: Look!\n"
	.string "I see something underwater!$"

OI_CrystalCave_Text_TraceyWhatAreYouWaiting:: @ 0x8859050
	.string "{COLOR BLUE}...\n"
	.string "...\p"
	.string "TRACEY: What are you waiting for\n"
	.string "MATEO? Fight it!\p"
	.string "MATEO: ...\n"
	.string "...\p"
	.string "So majestic...\n"
	.string "...\p"
	.string "No TRACEY, there’s no need to\n"
	.string "fight the CRYSTAL ONIX.\p"
	.string "Just having seen it makes my\n"
	.string "sculpturing blood pump faster\l"
	.string "through my veins.\p"
	.string "...\n"
	.string "...\p"
	.string "Thank you ONIX, I owe you...\n"
	.string "Farewell...$"

OI_CrystalCave_Text_MateoTraceyIWantTo:: @ 0x8859165
	.string "{COLOR BLUE}MATEO: TRACEY, {PLAYER}.\p"
	.string "I want to thank you for helping me\n"
	.string "find the CRYSTAL ONIX.\p"
	.string "For that, I want to give you this,\n"
	.string "see it as a small gesture.$"

OI_CrystalCave_Text_MarkMyWordsPeopleWill:: @ 0x88591f5
	.string "{COLOR BLUE}Mark my words, people will come to\n"
	.string "SUNBURST ISLAND to buy my glass\l"
	.string "sculptures!$"

OI_CrystalCave_Text_TraceyWhoWouldveThoughtThat:: @ 0x8859249
	.string "{COLOR BLUE}TRACEY: Who would’ve thought that\n"
	.string "we would ever see a CRYSTAL ONIX?\p"
	.string "I certainly didn’t.\p"
	.string "I’ll be heading east to NAVEL\n"
	.string "ISLAND now.\p"
	.string "Since the NAVEL GYM is located\n"
	.string "there, our routes could very\l"
	.string "likely coincide.\p"
	.string "Who knows where we would meet\n"
	.string "again.$"

OI_CrystalCave_Text_ImTrainingHereToImprove:: @ 0x894e94c
	.string "I’m training here to improve my\n"
	.string "weaknesses.$"

OI_CrystalCave_Text_StillNeedSomeMoreTraining:: @ 0x894e97a
	.string "Still need some more training.$"

OI_CrystalCave_Text_MyGirlfriendIsScaredOf:: @ 0x894eb1c
	.string "My girlfriend is scared of all the\n"
	.string "ZUBAT flying around in this cave.\p"
	.string "I don’t think they’re too bad\n"
	.string "though, on top of that there are a\l"
	.string "lot of GEODUDE around as well.$"

OI_CrystalCave_Text_CheckOutMySolidPokemon:: @ 0x894ebc2
	.string "Check out my solid POKéMON!$"

OI_CrystalCave_Text_NotSolidEnough:: @ 0x894ebe0
	.string "Not solid enough.$"

OI_CrystalCave_Text_IHopeToCatchAn:: @ 0x894ebf4
	.string "I hope to catch an ONIX around\n"
	.string "this cave.\p"
	.string "Apparently they’re quite rare.$"

OI_CrystalCave_Text_DoYouLikeHikingAnd:: @ 0x894ec7e
	.string "Do you like hiking and POKéMON\n"
	.string "battles like I do?$"

OI_CrystalCave_Text_YouAreDefinitelyGoodAt:: @ 0x894ecb2
	.string "You are definitely good at POKéMON\n"
	.string "battles.$"

OI_CrystalCave_Text_ThisCaveIsOneOf:: @ 0x894ece0
	.string "This cave is one of the few places\n"
	.string "of interest around the ORANGE\l"
	.string "ARCHIPELAGO for a hiker.$"

OI_CrystalCave_Text_Oooonix:: @ 0x8a3f7df
	.string "Oooonix!$"

OI_CrystalCave_Text_TheCrystalOnixDisappearedUnderwater:: @ 0x8a3f7ea
	.string "The CRYSTAL ONIX disappeared\n"
	.string "underwater!$"
