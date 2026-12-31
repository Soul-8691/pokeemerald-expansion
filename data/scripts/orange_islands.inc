@ Orange Islands scripts and texts that several maps, items or metatiles use

OI_Common_EventScript_NurseJoy:: @ 0x816a2cf
	lock
	faceplayer
	call EventScript_PkmnCenterNurse_Frlg
	release
	end

OI_Common_EventScript_PhoneCall:: @ 0x81a6a7a
	goto_if_unset FLAG_SYS_POKEDEX_GET, EventScript_TurnOffPC
	playse SE_PC_LOGIN
	msgbox OI_Common_Text_SelectedPhoneCall
	msgbox OI_Common_Text_WouldYouLikeToCall, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_Common_EventScript_PhoneCall_1
	call OI_Common_EventScript_PhoneCall_2
	goto OI_Common_EventScript_PhoneCall_1

OI_Common_EventScript_PhoneCall_1:: @ 0x81a6ab2
	msgbox OI_Common_Text_EndedPhoneCall
	goto EventScript_PCMainMenu

OI_Common_EventScript_CableClubReceptionist:: @ 0x81a8cf6
	call CableClub_EventScript_UnionRoomAttendant_Frlg
	end

OI_Common_EventScript_CableClubReceptionist2:: @ 0x81a8cfc
	call CableClub_EventScript_WirelessClubAttendant_Frlg
	end

OI_Common_EventScript_CableClubReceptionist3:: @ 0x81a8d02
	call CableClub_EventScript_DirectCornerAttendant_Frlg
	end

OI_Common_OnResume2:: @ 0x880034a
	special InitUnionRoom
	end

OI_Common_OnTransition:: @ 0x8800583
	setvar VAR_ELEVATOR_FLOOR, 4
	end

OI_Common_EventScript_MgDeliveryman:: @ 0x8838e90
	checkitem ITEM_OI_ORANGE_PASS
	goto_if_eq VAR_RESULT, 1, OI_Common_EventScript_MgDeliveryman_1
	msgbox OI_Common_Text_WelcomeToRocketBlimpsIf, MSGBOX_NPC
	end

OI_Common_EventScript_MgDeliveryman_1:: @ 0x8838f70
	msgbox OI_Common_Text_WelcomeToRocketBlimpsIf2, MSGBOX_NPC
	end

OI_Common_EventScript_Sign:: @ 0x8847132
	msgbox OI_Common_Text_TrainerTipsShinyPokemonAre, MSGBOX_SIGN
	end

OI_Common_EventScript_Clerk:: @ 0x884783a
	lock
	faceplayer
	message OI_Common_Text_HiThereMayIHelp
	waitmessage
	pokemart OI_Common_Mart
	msgbox OI_Common_Text_PleaseComeAgain
	release
	end

OI_Common_OnTransition2:: @ 0x88db918
	setrespawn HEAL_LOCATION_OI_VALENCIA_ISLAND
	end

OI_Common_OnTransition3:: @ 0x88dbcf6
	callnative OI_ClearNextWildMonShiny
	setworldmapflag FLAG_WORLD_MAP_OI_VALENCIA_ISLAND
	end

OI_Common_EventScript_Chansey:: @ 0x88dbffe
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CHANSEY, CRY_MODE_NORMAL
	msgbox OI_Common_Text_ChanseyChaanSii
	waitmoncry
	release
	end

OI_Common_EventScript_Frame:: @ 0x8901d84
	lockall
	applymovement LOCALID_PLAYER, OI_Common_Movement_Player_5
	applymovement 1, OI_Common_Movement_Object1_1
	waitmovement 0
	clearflag FLAG_HIDE_MAP_NAME_POPUP
	setvar VAR_OI_NAVEL_MOUNTAIN_CABLE_CAR, 0
	releaseall
	end

OI_Common_EventScript_Clerk3:: @ 0x8944159
	lock
	faceplayer
	message OI_Common_Text_HiThereMayIHelp3
	waitmessage
	pokemart OI_Common_Mart3
	msgbox OI_Common_Text_PleaseComeAgain3
	release
	end

OI_Common_EventScript_PhoneCall_2:: @ 0x8945e72
	waitmessage
	goto_if_eq VAR_OI_STORYLINE, 18, OI_Common_EventScript_PhoneCall_3
	goto_if_set FLAG_OI_GS_BALL_GIVEN_TO_OAK, OI_Common_EventScript_PhoneCall_4
	msgbox OI_Common_Text_HelloOohHiNiceTo
	return

OI_Common_EventScript_PhoneCall_3:: @ 0x8945e91
	msgbox OI_Common_Text_HelloOohHiNiceTo2
	setvar VAR_OI_STORYLINE, 19
	setflag FLAG_OI_GS_BALL
	goto OI_Common_EventScript_PhoneCall_1

OI_Common_EventScript_PhoneCall_4:: @ 0x8945ea7
	msgbox OI_Common_Text_HelloOohHiNiceTo3
	goto OI_Common_EventScript_PhoneCall_1

OI_Common_EventScript_Clerk2:: @ 0x894761b
	lock
	faceplayer
	message OI_Common_Text_HiThereMayIHelp2
	waitmessage
	pokemart OI_Common_Mart2
	msgbox OI_Common_Text_PleaseComeAgain2
	release
	end

OI_Common_EventScript_ClimbableWall:: @ 0x8951824
	lock
	getplayerxy VAR_0x8004, VAR_0x8005
	callnative OI_BufferPlayerFacing
	call_if_eq VAR_FACING, DIR_SOUTH, OI_Common_EventScript_ClimbableWall_1
	callnative OI_BufferPlayerFacing
	call_if_eq VAR_FACING, DIR_NORTH, OI_Common_EventScript_ClimbableWall_2
	callnative OI_GetMetatileBehavior @ of VAR_0x8004, VAR_0x8005
	goto_if_eq VAR_0x8005, MB_OI_CLIMBABLE_WALL, OI_Common_EventScript_ClimbableWall_3
	goto OI_Common_EventScript_ClimbableWall_4

OI_Common_EventScript_ClimbableWall_1:: @ 0x8951854
	addvar VAR_0x8005, 1
	return

OI_Common_EventScript_ClimbableWall_2:: @ 0x895185b
	subvar VAR_0x8005, 1
	return

OI_Common_EventScript_ClimbableWall_3:: @ 0x8951862
	lock
	getplayerxy VAR_0x8004, VAR_0x8005
	callnative OI_BufferPlayerFacing
	goto_if_eq VAR_FACING, DIR_WEST, OI_Common_EventScript_ClimbableWall_5
	callnative OI_BufferPlayerFacing
	goto_if_eq VAR_FACING, DIR_EAST, OI_Common_EventScript_ClimbableWall_5
	checkitem ITEM_OI_CLIMB_KIT
	goto_if_eq VAR_RESULT, 0, OI_Common_EventScript_ClimbableWall_5
	msgbox OI_Common_Text_TheWallIsVeryRocky, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_Common_EventScript_ClimbableWall_6
	closemessage
	delay 32
	getplayerxy VAR_0x8004, VAR_0x8005
	setvar VAR_0x8006, 0
	copyvar VAR_TEMP_1, VAR_0x8004
	copyvar VAR_TEMP_2, VAR_0x8005
	callnative OI_BufferPlayerFacing
	goto_if_eq VAR_FACING, DIR_SOUTH, OI_Common_EventScript_ClimbableWall_7
	callnative OI_BufferPlayerFacing
	goto_if_eq VAR_FACING, DIR_NORTH, OI_Common_EventScript_ClimbableWall_8
	goto OI_Common_EventScript_ClimbableWall_4

OI_Common_EventScript_ClimbableWall_5:: @ 0x89518d5
	msgbox OI_Common_Text_TheWallIsVeryRocky2, MSGBOX_SIGN
	release
	end

OI_Common_EventScript_ClimbableWall_4:: @ 0x89518e0
	msgbox OI_Common_Text_ThereIsNoUseFor, MSGBOX_AUTOCLOSE
	release
	end

OI_Common_EventScript_ClimbableWall_6:: @ 0x89518eb
	closemessage
	release
	end

OI_Common_EventScript_ClimbableWall_7:: @ 0x89518ef
	copyvar VAR_0x8004, VAR_TEMP_1
	addvar VAR_TEMP_2, 1
	copyvar VAR_0x8005, VAR_TEMP_2
	addvar VAR_0x8006, 1
	callnative OI_GetMetatileBehavior @ of VAR_0x8004, VAR_0x8005
	goto_if_eq VAR_0x8005, MB_OI_CLIMBABLE_WALL, OI_Common_EventScript_ClimbableWall_7
	goto OI_Common_EventScript_ClimbableWall_9

OI_Common_EventScript_ClimbableWall_8:: @ 0x8951917
	copyvar VAR_0x8004, VAR_TEMP_1
	subvar VAR_TEMP_2, 1
	copyvar VAR_0x8005, VAR_TEMP_2
	addvar VAR_0x8006, 1
	callnative OI_GetMetatileBehavior @ of VAR_0x8004, VAR_0x8005
	goto_if_eq VAR_0x8005, MB_OI_CLIMBABLE_WALL, OI_Common_EventScript_ClimbableWall_8
	goto OI_Common_EventScript_ClimbableWall_9

OI_Common_EventScript_ClimbableWall_9:: @ 0x895193f
	goto_if_eq VAR_0x8006, 0, OI_Common_EventScript_ClimbableWall_10
	callnative OI_BufferPlayerFacing
	call_if_eq VAR_FACING, DIR_SOUTH, OI_Common_EventScript_ClimbableWall_11
	callnative OI_BufferPlayerFacing
	call_if_eq VAR_FACING, DIR_NORTH, OI_Common_EventScript_ClimbableWall_12
	subvar VAR_0x8006, 1
	goto OI_Common_EventScript_ClimbableWall_9

OI_Common_EventScript_ClimbableWall_10:: @ 0x895196d
	release
	end

OI_Common_EventScript_ClimbableWall_11:: @ 0x8951970
	playse SE_LEDGE
	applymovement LOCALID_PLAYER, OI_Common_Movement_Player_10
	waitmovement 0
	return

OI_Common_EventScript_ClimbableWall_12:: @ 0x8953310
	playse SE_LEDGE
	applymovement LOCALID_PLAYER, OI_Common_Movement_Player_11
	waitmovement 0
	return

OI_Common_EventScript_ClimbKit:: @ 0x895343c
	lock
	getplayerxy VAR_0x8004, VAR_0x8005
	callnative OI_BufferPlayerFacing
	call_if_eq VAR_FACING, DIR_SOUTH, OI_Common_EventScript_ClimbKit_1
	callnative OI_BufferPlayerFacing
	call_if_eq VAR_FACING, DIR_NORTH, OI_Common_EventScript_ClimbKit_2
	callnative OI_GetMetatileBehavior @ of VAR_0x8004, VAR_0x8005
	goto_if_eq VAR_0x8005, MB_OI_CLIMBABLE_WALL, OI_Common_EventScript_ClimbKit_3
	goto OI_Common_EventScript_ClimbKit_4

OI_Common_EventScript_ClimbKit_1:: @ 0x895346c
	addvar VAR_0x8005, 1
	return

OI_Common_EventScript_ClimbKit_2:: @ 0x8953473
	subvar VAR_0x8005, 1
	return

OI_Common_EventScript_ClimbKit_3:: @ 0x895347a
	lock
	getplayerxy VAR_0x8004, VAR_0x8005
	callnative OI_BufferPlayerFacing
	goto_if_eq VAR_FACING, DIR_WEST, OI_Common_EventScript_ClimbKit_5
	callnative OI_BufferPlayerFacing
	goto_if_eq VAR_FACING, DIR_EAST, OI_Common_EventScript_ClimbKit_5
	getplayerxy VAR_0x8004, VAR_0x8005
	setvar VAR_0x8006, 0
	copyvar VAR_TEMP_1, VAR_0x8004
	copyvar VAR_TEMP_2, VAR_0x8005
	callnative OI_BufferPlayerFacing
	goto_if_eq VAR_FACING, DIR_SOUTH, OI_Common_EventScript_ClimbKit_6
	callnative OI_BufferPlayerFacing
	goto_if_eq VAR_FACING, DIR_NORTH, OI_Common_EventScript_ClimbKit_7
	goto OI_Common_EventScript_ClimbKit_4

OI_Common_EventScript_ClimbKit_5:: @ 0x89534c6
	msgbox OI_Common_Text_TheWallIsVeryRocky3, MSGBOX_SIGN
	release
	end

OI_Common_EventScript_ClimbKit_4:: @ 0x89534d1
	msgbox OI_Common_Text_ThereIsNoUseFor2, MSGBOX_AUTOCLOSE
	release
	end

OI_Common_EventScript_ClimbKit_6:: @ 0x89534dc
	copyvar VAR_0x8004, VAR_TEMP_1
	addvar VAR_TEMP_2, 1
	copyvar VAR_0x8005, VAR_TEMP_2
	addvar VAR_0x8006, 1
	callnative OI_GetMetatileBehavior @ of VAR_0x8004, VAR_0x8005
	goto_if_eq VAR_0x8005, MB_OI_CLIMBABLE_WALL, OI_Common_EventScript_ClimbKit_6
	goto OI_Common_EventScript_ClimbKit_8

OI_Common_EventScript_ClimbKit_7:: @ 0x8953504
	copyvar VAR_0x8004, VAR_TEMP_1
	subvar VAR_TEMP_2, 1
	copyvar VAR_0x8005, VAR_TEMP_2
	addvar VAR_0x8006, 1
	callnative OI_GetMetatileBehavior @ of VAR_0x8004, VAR_0x8005
	goto_if_eq VAR_0x8005, MB_OI_CLIMBABLE_WALL, OI_Common_EventScript_ClimbKit_7
	goto OI_Common_EventScript_ClimbKit_8

OI_Common_EventScript_ClimbKit_8:: @ 0x895352c
	goto_if_eq VAR_0x8006, 0, OI_Common_EventScript_ClimbKit_9
	callnative OI_BufferPlayerFacing
	call_if_eq VAR_FACING, DIR_SOUTH, OI_Common_EventScript_ClimbKit_10
	callnative OI_BufferPlayerFacing
	call_if_eq VAR_FACING, DIR_NORTH, OI_Common_EventScript_ClimbKit_11
	subvar VAR_0x8006, 1
	goto OI_Common_EventScript_ClimbKit_8

OI_Common_EventScript_ClimbKit_9:: @ 0x895355a
	release
	end

OI_Common_EventScript_ClimbKit_10:: @ 0x895355d
	playse SE_LEDGE
	applymovement LOCALID_PLAYER, OI_Common_Movement_Player_12
	waitmovement 0
	return

OI_Common_EventScript_ClimbKit_11:: @ 0x895356c
	playse SE_LEDGE
	applymovement LOCALID_PLAYER, OI_Common_Movement_Player_13
	waitmovement 0
	return

OI_Common_EventScript_ScubaDive:: @ 0x8966508
	lockall
	checkitem ITEM_OI_SCUBA_GEAR
	goto_if_lt VAR_RESULT, 1, OI_Common_EventScript_ScubaDive_1
	msgbox OI_Common_Text_TheSeaIsDeepHere, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_Common_EventScript_ScubaDive_2
	msgbox OI_Common_Text_DivesUnderwater
	setfieldeffectargument 0, PARTY_SIZE
	dofieldeffect FLDEFF_USE_DIVE
	goto OI_Common_EventScript_ScubaDive_2

OI_Common_EventScript_ScubaDive_1:: @ 0x896653d
	msgbox OI_Common_Text_TheSeaIsDeepHere2
	releaseall
	end

OI_Common_EventScript_ScubaDive_2:: @ 0x8966548
	releaseall
	end

OI_Common_EventScript_ScubaSurface:: @ 0x89667a6
	lockall
	checkitem ITEM_OI_SCUBA_GEAR
	goto_if_lt VAR_RESULT, 1, OI_Common_EventScript_ScubaSurface_1
	msgbox OI_Common_Text_LightIsFilteringDownFrom, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_Common_EventScript_ScubaSurface_2
	msgbox OI_Common_Text_SwimsToTheSurface
	setfieldeffectargument 0, PARTY_SIZE
	dofieldeffect FLDEFF_USE_DIVE
	goto OI_Common_EventScript_ScubaSurface_2

OI_Common_EventScript_ScubaSurface_1:: @ 0x89667db
	msgbox OI_Common_Text_LightIsFilteringDownFrom2
	releaseall
	end

OI_Common_EventScript_ScubaSurface_2:: @ 0x89667e6
	releaseall
	end

OI_Common_OnTransition4:: @ 0x896d65a
	goto_if_eq VAR_OI_NAVEL_MOUNTAIN_CABLE_CAR, 3, OI_Common_EventScript_OI_Common_OnTransition4_1
	end

OI_Common_EventScript_OI_Common_OnTransition4_1:: @ 0x896d667
	setobjectxyperm 1, 6, 4
	setobjectmovementtype 1, MOVEMENT_TYPE_FACE_LEFT
	end

OI_Common_EventScript_Whirlpool:: @ 0x89b055c
	lock
	checkitem ITEM_OI_WHIRLPULLER
	goto_if_eq VAR_RESULT, 1, OI_Common_EventScript_Whirlpool_1
	msgbox OI_Common_Text_AWhirlpoolIsSwirlingWith, MSGBOX_AUTOCLOSE
	release
	end

OI_Common_EventScript_Whirlpool_1:: @ 0x89b0578
	msgbox OI_Common_Text_AWhirlpoolIsSwirlingWith2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, OI_Common_EventScript_Whirlpool_2
	release
	end

OI_Common_EventScript_Whirlpool_2:: @ 0x89b058e
	closemessage
	callnative OI_BufferPlayerFacing
	goto_if_eq VAR_FACING, DIR_SOUTH, OI_Common_EventScript_Whirlpool_3
	goto_if_eq VAR_FACING, DIR_NORTH, OI_Common_EventScript_Whirlpool_4
	goto_if_eq VAR_FACING, DIR_WEST, OI_Common_EventScript_Whirlpool_5
	goto_if_eq VAR_FACING, DIR_EAST, OI_Common_EventScript_Whirlpool_6
	release
	end

OI_Common_EventScript_Whirlpool_3:: @ 0x89b05c7
	applymovement LOCALID_PLAYER, OI_Common_Movement_Player_6
	waitmovement 0
	goto OI_Common_EventScript_Whirlpool_7

OI_Common_EventScript_Whirlpool_4:: @ 0x89b05d7
	applymovement LOCALID_PLAYER, OI_Common_Movement_Player_7
	waitmovement 0
	goto OI_Common_EventScript_Whirlpool_8

OI_Common_EventScript_Whirlpool_5:: @ 0x89b05e7
	applymovement LOCALID_PLAYER, OI_Common_Movement_Player_8
	waitmovement 0
	goto OI_Common_EventScript_Whirlpool_9

OI_Common_EventScript_Whirlpool_6:: @ 0x89b05f7
	applymovement LOCALID_PLAYER, OI_Common_Movement_Player_9
	waitmovement 0
	goto OI_Common_EventScript_Whirlpool_10

OI_Common_EventScript_Whirlpool_7:: @ 0x89b0607
	getplayerxy VAR_0x8004, VAR_0x8005
	callnative OI_GetMetatileId @ of VAR_0x8004, VAR_0x8005
	goto_if_eq VAR_RESULT, 456, OI_Common_EventScript_Whirlpool_11
	goto_if_eq VAR_RESULT, 457, OI_Common_EventScript_Whirlpool_11
	goto_if_eq VAR_RESULT, 458, OI_Common_EventScript_Whirlpool_11
	goto_if_eq VAR_RESULT, 459, OI_Common_EventScript_Whirlpool_11
	release
	end

OI_Common_EventScript_Whirlpool_8:: @ 0x89b0640
	getplayerxy VAR_0x8004, VAR_0x8005
	callnative OI_GetMetatileId @ of VAR_0x8004, VAR_0x8005
	goto_if_eq VAR_RESULT, 464, OI_Common_EventScript_Whirlpool_12
	goto_if_eq VAR_RESULT, 465, OI_Common_EventScript_Whirlpool_12
	goto_if_eq VAR_RESULT, 466, OI_Common_EventScript_Whirlpool_12
	goto_if_eq VAR_RESULT, 467, OI_Common_EventScript_Whirlpool_12
	release
	end

OI_Common_EventScript_Whirlpool_9:: @ 0x89b0679
	getplayerxy VAR_0x8004, VAR_0x8005
	callnative OI_GetMetatileId @ of VAR_0x8004, VAR_0x8005
	goto_if_eq VAR_RESULT, 457, OI_Common_EventScript_Whirlpool_13
	goto_if_eq VAR_RESULT, 465, OI_Common_EventScript_Whirlpool_13
	goto_if_eq VAR_RESULT, 459, OI_Common_EventScript_Whirlpool_13
	goto_if_eq VAR_RESULT, 467, OI_Common_EventScript_Whirlpool_13
	release
	end

OI_Common_EventScript_Whirlpool_10:: @ 0x89b06b2
	getplayerxy VAR_0x8004, VAR_0x8005
	callnative OI_GetMetatileId @ of VAR_0x8004, VAR_0x8005
	goto_if_eq VAR_RESULT, 456, OI_Common_EventScript_Whirlpool_14
	goto_if_eq VAR_RESULT, 464, OI_Common_EventScript_Whirlpool_14
	goto_if_eq VAR_RESULT, 458, OI_Common_EventScript_Whirlpool_14
	goto_if_eq VAR_RESULT, 466, OI_Common_EventScript_Whirlpool_14
	release
	end

OI_Common_EventScript_Whirlpool_11:: @ 0x89b06eb
	applymovement LOCALID_PLAYER, OI_Common_Movement_Player_14
	waitmovement 0
	goto OI_Common_EventScript_Whirlpool_7

OI_Common_EventScript_Whirlpool_12:: @ 0x89b06fb
	applymovement LOCALID_PLAYER, OI_Common_Movement_Player_15
	waitmovement 0
	goto OI_Common_EventScript_Whirlpool_8

OI_Common_EventScript_Whirlpool_13:: @ 0x89b070b
	applymovement LOCALID_PLAYER, OI_Common_Movement_Player_16
	waitmovement 0
	goto OI_Common_EventScript_Whirlpool_9

OI_Common_EventScript_Whirlpool_14:: @ 0x89b071b
	applymovement LOCALID_PLAYER, OI_Common_Movement_Player_17
	waitmovement 0
	goto OI_Common_EventScript_Whirlpool_10

OI_Common_EventScript_Clerk4:: @ 0x8a2109e
	lock
	faceplayer
	message OI_Common_Text_HiThereMayIHelp4
	waitmessage
	pokemart OI_Common_Mart4
	msgbox OI_Common_Text_PleaseComeAgain4
	release
	end

OI_Common_OnResume:: @ 0x8a22071
	callnative OI_SetNextWildMonShiny
	end

OI_Common_EventScript_CuttableTree:: @ 0x8a24993
	lockall
	checkfieldmove FIELD_MOVE_CUT
	goto_if_eq VAR_RESULT, 6, OI_Common_EventScript_CuttableTree_2
	setfieldeffectargument 0, VAR_RESULT
	bufferpartymonnick STR_VAR_1, VAR_RESULT
	buffermovename STR_VAR_2, 15
	msgbox OI_Common_Text_ThisTreeLooksLikeIt, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_Common_EventScript_CuttableTree_3
	msgbox OI_Common_Text_Used
	closemessage
	dofieldeffect 2
	waitstate
	goto OI_Common_EventScript_CuttableTree_4

OI_Common_EventScript_CuttableTree_1:: @ 0x8a249e2
	release
	end

OI_Common_EventScript_CuttableTree_2:: @ 0x8a249e5
	msgbox OI_Common_Text_ThisTreeLooksLikeIt2, MSGBOX_SIGN
	releaseall
	end

OI_Common_EventScript_CuttableTree_3:: @ 0x8a249f0
	closemessage
	releaseall
	end

OI_Common_EventScript_CuttableTree_4:: @ 0x8a249f4
	applymovement VAR_LAST_TALKED, OI_Common_Movement_Object32783_1
	waitmovement 0
	removeobject VAR_LAST_TALKED
	releaseall
	end

OI_Common_EventScript_FireSphere:: @ 0x8a29383
	msgbox OI_Common_Text_TheFireSphereHasBeen, MSGBOX_SIGN
	end

OI_Common_EventScript_IceSphere:: @ 0x8a293bc
	msgbox OI_Common_Text_TheIceSphereHasBeen, MSGBOX_SIGN
	end

OI_Common_EventScript_LightningSphere:: @ 0x8a293f4
	msgbox OI_Common_Text_TheLightningSphereHasBeen, MSGBOX_SIGN
	end

OI_Common_EventScript_Prophecy:: @ 0x8a2943b
	msgbox OI_Common_Text_TheAncientProphecyOfShamouti3
	msgbox OI_Common_Text_DoYouWantToRead3, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_Common_EventScript_Prophecy_1
	msgbox OI_Common_Text_DisturbNotTheHarmonyOf3, MSGBOX_SIGN
	end

OI_Common_EventScript_Prophecy_1:: @ 0x8a29460
	closemessage
	end

OI_Common_EventScript_Sign4:: @ 0x8a29462
	msgbox OI_Common_Text_FireIsland, MSGBOX_SIGN
	end

OI_Common_EventScript_Frame2:: @ 0x8a297cd
	setvar VAR_OI_POKEMON_CENTER_UPSTAIRS, 0
	goto_if_eq VAR_CABLE_CLUB_STATE_FRLG, 1, CableClub_EventScript_ExitLinkRoom_Frlg
	goto_if_eq VAR_CABLE_CLUB_STATE_FRLG, 2, CableClub_EventScript_ExitLinkRoom_Frlg
	goto_if_eq VAR_CABLE_CLUB_STATE_FRLG, 5, CableClub_EventScript_ExitLinkRoom_Frlg
	goto_if_eq VAR_CABLE_CLUB_STATE_FRLG, 3, CableClub_EventScript_ExitTradeCenter_Frlg
	goto_if_eq VAR_CABLE_CLUB_STATE_FRLG, 6, CableClub_EventScript_ExitUnionRoom_Frlg
	goto_if_eq VAR_CABLE_CLUB_STATE_FRLG, 7, EventScript_OnLoadFromBerryCrush_Frlg
	goto_if_eq VAR_CABLE_CLUB_STATE_FRLG, 8, CableClub_EventScript_ExitMinigameRoom_Frlg
	end

OI_Common_EventScript_Sign7:: @ 0x8a2c1b1
	msgbox OI_Common_Text_LooksLikeAStatueOf, MSGBOX_SIGN
	end

OI_Common_EventScript_ChampionFootprints:: @ 0x8a2e9d6
	msgbox OI_Common_Text_TheFootprintsOfYouAnd, MSGBOX_SIGN
	end

OI_Common_EventScript_Sign3:: @ 0x8a36ea6
	msgbox OI_Common_Text_IceIsland, MSGBOX_SIGN
	end

OI_Common_EventScript_Slowking:: @ 0x8a39c48
	lock
	faceplayer
	goto_if_le VAR_OI_SHAMOUTI_ISLAND, 5, OI_Common_EventScript_Slowking_1
	goto_if_le VAR_OI_SHAMOUTI_ISLAND, 8, OI_Common_EventScript_Slowking_2
	goto_if_le VAR_OI_SHAMOUTI_ISLAND, 12, OI_Common_EventScript_Slowking_3
	goto_if_ge VAR_OI_SHAMOUTI_ISLAND, 13, OI_Common_EventScript_Slowking_4
	release
	end

OI_Common_EventScript_Slowking_1:: @ 0x8a39c79
	msgbox OI_Common_Text_SlowkingWelcomeToTheShrine, MSGBOX_AUTOCLOSE
	release
	end

OI_Common_EventScript_Slowking_2:: @ 0x8a39c84
	msgbox OI_Common_Text_SlowkingPlaceTheCollectedSpheres, MSGBOX_AUTOCLOSE
	release
	end

OI_Common_EventScript_Sign2:: @ 0x8a39ef7
	msgbox OI_Common_Text_LightningIsland, MSGBOX_SIGN
	end

OI_Common_EventScript_Slowking_3:: @ 0x8a39f00
	msgbox OI_Common_Text_SlowkingWhatAMessThere, MSGBOX_AUTOCLOSE
	release
	end

OI_Common_EventScript_LockedDoor:: @ 0x8a39f0d
	msgbox OI_Common_Text_TheDoorAppearsToBe, MSGBOX_SIGN
	end

OI_Common_EventScript_Slowking_4:: @ 0x8a49970
	msgbox OI_Common_Text_SlowkingThankYouForProtecting, MSGBOX_AUTOCLOSE
	release
	end

OI_Common_EventScript_Melody:: @ 0x8a49f30
	lock
	faceplayer
	goto_if_le VAR_OI_SHAMOUTI_ISLAND, 5, OI_Common_EventScript_Melody_1
	goto_if_le VAR_OI_SHAMOUTI_ISLAND, 8, OI_Common_EventScript_Melody_2
	goto_if_le VAR_OI_SHAMOUTI_ISLAND, 12, OI_Common_EventScript_Melody_3
	goto_if_ge VAR_OI_SHAMOUTI_ISLAND, 13, OI_Common_EventScript_Melody_4
	release
	end

OI_Common_EventScript_Melody_1:: @ 0x8a49f61
	msgbox OI_Common_Text_MelodyThisIsAnOddly, MSGBOX_AUTOCLOSE
	release
	end

OI_Common_EventScript_Melody_2:: @ 0x8a49f6c
	msgbox OI_Common_Text_MelodyHaveYouFoundAll, MSGBOX_AUTOCLOSE
	release
	end

OI_Common_EventScript_Melody_3:: @ 0x8a49f77
	msgbox OI_Common_Text_MelodyYouAreTheOnly, MSGBOX_AUTOCLOSE
	release
	end

OI_Common_EventScript_Melody_4:: @ 0x8a49f82
	msgbox OI_Common_Text_MelodyVeryWellDoneIm, MSGBOX_AUTOCLOSE
	release
	end

OI_Common_EventScript_Misty:: @ 0x8a51c8c
	lock
	faceplayer
	goto_if_le VAR_OI_SHAMOUTI_ISLAND, 10, OI_Common_EventScript_Misty_1
	goto_if_ge VAR_OI_SHAMOUTI_ISLAND, 11, OI_Common_EventScript_Misty_2
	release
	end

OI_Common_EventScript_Misty_1:: @ 0x8a51ca7
	msgbox OI_Common_Text_MistySnowHereOnShamouti, MSGBOX_AUTOCLOSE
	release
	end

OI_Common_EventScript_Misty_2:: @ 0x8a51cb2
	msgbox OI_Common_Text_MistyYouCanBringThe, MSGBOX_AUTOCLOSE
	release
	end

OI_Common_EventScript_Tracey:: @ 0x8a51d92
	lock
	faceplayer
	goto_if_le VAR_OI_SHAMOUTI_ISLAND, 10, OI_Common_EventScript_Tracey_1
	msgbox OI_Common_Text_TraceyYouLookTiredShall, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, OI_Common_EventScript_Tracey_2
	msgbox OI_Common_Text_JustComeBackIfYou, MSGBOX_AUTOCLOSE
	release
	end

OI_Common_EventScript_Tracey_1:: @ 0x8a51dbd
	msgbox OI_Common_Text_TraceyThisSurelyIsSome, MSGBOX_AUTOCLOSE
	release
	end

OI_Common_EventScript_Tracey_2:: @ 0x8a51dc8
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	playfanfare MUS_RG_HEAL
	special HealPlayerParty
	waitfanfare
	fadescreenswapbuffers FADE_FROM_BLACK
	msgbox OI_Common_Text_TraceyThereYouGoPlease, MSGBOX_AUTOCLOSE
	release
	end

OI_Common_EventScript_Sign5:: @ 0x8a534f5
	lock
	goto_if_ge VAR_OI_SHAMOUTI_ISLAND, 4, OI_Common_EventScript_Sign5_1
	msgbox OI_Common_Text_TheAncientProphecyOfShamouti
	msgbox OI_Common_Text_DoYouWantToRead, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_Common_EventScript_Sign5_2
	msgbox OI_Common_Text_DisturbNotTheHarmonyOf, MSGBOX_SIGN
	release
	end

OI_Common_EventScript_Sign5_1:: @ 0x8a53527
	msgbox OI_Common_Text_ThisSpotIsDesignatedFor
	goto_if_unset FLAG_OI_LIGHTNING_SPHERE_ALTAR, OI_Common_EventScript_Sign5_2
	msgbox OI_Common_Text_WouldYouLikeToPut, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, OI_Common_EventScript_Sign5_3
	msgbox OI_Common_Text_MaybeLater, MSGBOX_AUTOCLOSE
	release
	end

OI_Common_EventScript_Sign5_2:: @ 0x8a53556
	closemessage
	release
	end

OI_Common_EventScript_Sign5_3:: @ 0x8a5355a
	closemessage
	delay 32
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_1, 29, OI_Common_EventScript_Sign5_4
	call_if_eq VAR_TEMP_1, 31, OI_Common_EventScript_Sign5_5
	clearflag FLAG_OI_LIGHTNING_SPHERE
	addobject 8
	waitmovement 0
	release
	end

OI_Common_EventScript_Sign5_4:: @ 0x8a53585
	applymovement LOCALID_PLAYER, OI_Common_Movement_Player_1
	return

OI_Common_EventScript_Sign5_5:: @ 0x8a5358e
	applymovement LOCALID_PLAYER, OI_Common_Movement_Player_2
	return

OI_Common_EventScript_Sign6:: @ 0x8a535eb
	lock
	goto_if_ge VAR_OI_SHAMOUTI_ISLAND, 4, OI_Common_EventScript_Sign6_1
	msgbox OI_Common_Text_TheAncientProphecyOfShamouti2
	msgbox OI_Common_Text_DoYouWantToRead2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_Common_EventScript_Sign6_2
	msgbox OI_Common_Text_DisturbNotTheHarmonyOf2, MSGBOX_SIGN
	release
	end

OI_Common_EventScript_Sign6_1:: @ 0x8a5361d
	msgbox OI_Common_Text_ThisSpotIsDesignatedFor2
	goto_if_unset FLAG_OI_FIRE_SPHERE_ALTAR, OI_Common_EventScript_Sign6_2
	msgbox OI_Common_Text_WouldYouLikeToPut2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, OI_Common_EventScript_Sign6_3
	msgbox OI_Common_Text_MaybeLater2, MSGBOX_AUTOCLOSE
	release
	end

OI_Common_EventScript_Sign6_2:: @ 0x8a5364c
	closemessage
	release
	end

OI_Common_EventScript_Sign6_3:: @ 0x8a53650
	closemessage
	delay 32
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_1, 29, OI_Common_EventScript_Sign6_4
	call_if_eq VAR_TEMP_1, 31, OI_Common_EventScript_Sign6_5
	clearflag FLAG_OI_FIRE_SPHERE
	addobject 10
	waitmovement 0
	release
	end

OI_Common_EventScript_Sign6_4:: @ 0x8a5367b
	applymovement LOCALID_PLAYER, OI_Common_Movement_Player_3
	return

OI_Common_EventScript_Sign6_5:: @ 0x8a53684
	applymovement LOCALID_PLAYER, OI_Common_Movement_Player_4
	return

	.align 2
OI_Common_Mart:: @ 0x885d9ed
	.2byte ITEM_POKE_BALL
	.2byte ITEM_POTION
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARLYZ_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_BURN_HEAL
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_REPEL
	pokemartlistend

	.align 2
OI_Common_Mart3:: @ 0x89441a3
	.2byte ITEM_POKE_BALL
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_REVIVE
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_SUPER_REPEL
	pokemartlistend

	.align 2
OI_Common_Mart2:: @ 0x8947665
	.2byte ITEM_POKE_BALL
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_POTION
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARLYZ_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_BURN_HEAL
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_REPEL
	pokemartlistend

	.align 2
OI_Common_Mart4:: @ 0x8a210e8
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_REVIVE
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_MAX_REPEL
	pokemartlistend

OI_Common_Movement_Player_5:: @ 0x8901da1
	walk_down
	walk_down
	walk_down
	delay_16
	step_end

OI_Common_Movement_Object1_1:: @ 0x8901da7
	walk_left
	walk_down
	walk_down
	delay_16
	step_end

OI_Common_Movement_Player_10:: @ 0x89533cf
	jump_down
	delay_16
	step_end

OI_Common_Movement_Player_11:: @ 0x89533d3
	jump_up
	delay_16
	step_end

OI_Common_Movement_Player_12:: @ 0x89535ec
	jump_down
	delay_16
	step_end

OI_Common_Movement_Player_13:: @ 0x89535f0
	jump_up
	delay_16
	step_end

OI_Common_Movement_Player_6:: @ 0x89b07b6
	walk_slow_down
	walk_slow_down
	walk_slow_down
	step_end

OI_Common_Movement_Player_7:: @ 0x89b07bb
	walk_slow_up
	walk_slow_up
	walk_slow_up
	step_end

OI_Common_Movement_Player_8:: @ 0x89b07c0
	walk_slow_left
	walk_slow_left
	walk_slow_left
	step_end

OI_Common_Movement_Player_9:: @ 0x89b07c5
	walk_slow_right
	walk_slow_right
	walk_slow_right
	step_end

OI_Common_Movement_Player_14:: @ 0x89b07ca
	walk_slow_down
	walk_slow_down
	step_end

OI_Common_Movement_Player_15:: @ 0x89b07ce
	walk_slow_up
	walk_slow_up
	step_end

OI_Common_Movement_Player_16:: @ 0x89b07d2
	walk_slow_left
	walk_slow_left
	step_end

OI_Common_Movement_Player_17:: @ 0x89b07d6
	walk_slow_right
	walk_slow_right
	step_end

OI_Common_Movement_Object32783_1:: @ 0x8a24a82
	cut_tree
	step_end

OI_Common_Movement_Player_1:: @ 0x8a5756a
	walk_in_place_slow_down
	step_end

OI_Common_Movement_Player_2:: @ 0x8a5756d
	walk_in_place_slow_up
	step_end

OI_Common_Movement_Player_3:: @ 0x8a5783b
	walk_in_place_slow_down
	step_end

OI_Common_Movement_Player_4:: @ 0x8a5783e
	walk_in_place_slow_up
	step_end

OI_Common_Text_SelectedPhoneCall:: @ 0x81a5bc6
	.string "Selected PHONE CALL…$"

OI_Common_Text_WouldYouLikeToCall:: @ 0x81a5c03
	.string "Would you like to call PROFESSOR\n"
	.string "OAK?$"

OI_Common_Text_EndedPhoneCall:: @ 0x81a5c2e
	.string "Ended PHONE CALL.$"

OI_Common_Text_WelcomeToRocketBlimpsIf:: @ 0x8847572
	.string "Welcome to ROCKET BLIMPS.\p"
	.string "If you want to travel with a\n"
	.string "blimp you’ll need an ORANGE PASS.$"

OI_Common_Text_WelcomeToRocketBlimpsIf2:: @ 0x88475cd
	.string "Welcome to ROCKET BLIMPS.\p"
	.string "If you want to travel with this\n"
	.string "blimp you should go to the\l"
	.string "passengers’ entrance left of me.$"

OI_Common_Text_HiThereMayIHelp:: @ 0x8847852
	.string "Hi, there!\n"
	.string "May I help you?$"

OI_Common_Text_PleaseComeAgain:: @ 0x885d9d8
	.string "Please come again!$"

OI_Common_Text_TrainerTipsShinyPokemonAre:: @ 0x889a154
	.string "TRAINER TIPS\p"
	.string "Shiny POKéMON are rarer than\n"
	.string "regular POKéMON.\p"
	.string "It’s a misconception they are\n"
	.string "generally stronger.$"

OI_Common_Text_ChanseyChaanSii:: @ 0x88dc012
	.string "CHANSEY: Chaan! Sii!$"

OI_Common_Text_HiThereMayIHelp3:: @ 0x8944171
	.string "Hi, there!\n"
	.string "May I help you?$"

OI_Common_Text_PleaseComeAgain3:: @ 0x894418e
	.string "Please come again!$"

OI_Common_Text_HelloOohHiNiceTo:: @ 0x8945eb5
	.string "...\n"
	.string "...\p"
	.string "Hello?\p"
	.string "Ooh hi, {PLAYER}!\n"
	.string "Nice to hear from you.\p"
	.string "So how it’s going?\n"
	.string "...\p"
	.string "Good, good, no complaints.\p"
	.string "Any news on the GS BALL?\n"
	.string "...\p"
	.string "You’re working on it? Well that’s\n"
	.string "good to hear.\p"
	.string "I’m really looking forward to\n"
	.string "examine that GS BALL.\p"
	.string "Call me if anything comes up!\p"
	.string "Cya!\p"
	.string "Beep...\n"
	.string "Beep...$"

OI_Common_Text_HelloOohHiNiceTo2:: @ 0x8945fcf
	.string "...\n"
	.string "...\p"
	.string "Hello?\p"
	.string "Ooh hi, {PLAYER}!\n"
	.string "Nice to hear from you.\p"
	.string "So how it’s going?\n"
	.string "...\p"
	.string "Good, good, no complaints.\p"
	.string "...\n"
	.string "...\p"
	.string "You want to compete in the ORANGE\n"
	.string "LEAGUE you say?\p"
	.string "...\n"
	.string "...\p"
	.string "Well I think it doesn’t matter\n"
	.string "what I want you to do.\p"
	.string "When something like that gets in\n"
	.string "your head there’s nothing that can\l"
	.string "stop you.\p"
	.string "Well, if that is what you want you\n"
	.string "can have my blessing.\p"
	.string "But remember, I will really\n"
	.string "appreciate it if you find some\l"
	.string "time to bring me the GS BALL.\p"
	.string "...\n"
	.string "...\p"
	.string "Well, it was nice talking to you\n"
	.string "{PLAYER}.\p"
	.string "Call me if anything comes up!\p"
	.string "Cya!\p"
	.string "Beep...\n"
	.string "Beep...$"

OI_Common_Text_HelloOohHiNiceTo3:: @ 0x89461ed
	.string "...\n"
	.string "...\p"
	.string "Hello?\p"
	.string "Ooh hi, {PLAYER}!\n"
	.string "Nice to hear from you.\p"
	.string "So how it’s going?\n"
	.string "...\p"
	.string "Good, good, no complaints.\p"
	.string "...\n"
	.string "...\p"
	.string "Well, it was nice talking to you\n"
	.string "again.\p"
	.string "Call me if you need to.\p"
	.string "Cya!\p"
	.string "Beep...\n"
	.string "Beep...$"

OI_Common_Text_HiThereMayIHelp2:: @ 0x8947633
	.string "Hi, there!\n"
	.string "May I help you?$"

OI_Common_Text_PleaseComeAgain2:: @ 0x8947650
	.string "Please come again!$"

OI_Common_Text_TheWallIsVeryRocky:: @ 0x895331f
	.string "The wall is very rocky…\p"
	.string "Would you like to use the CLIMB\n"
	.string "KIT?$"

OI_Common_Text_TheWallIsVeryRocky2:: @ 0x895335e
	.string "The wall is very rocky…\n"
	.string "It could probably be climbed with\l"
	.string "the proper equipment.$"

OI_Common_Text_ThereIsNoUseFor:: @ 0x89533b0
	.string "There is no use for it here.$"

OI_Common_Text_TheWallIsVeryRocky3:: @ 0x895357b
	.string "The wall is very rocky…\n"
	.string "It could probably be climbed with\l"
	.string "the proper equipment.$"

OI_Common_Text_ThereIsNoUseFor2:: @ 0x89535cd
	.string "There is no use for it here.$"

OI_Common_Text_TheSeaIsDeepHere:: @ 0x8966718
	.string "The sea is deep here. Would you\n"
	.string "like to use the SCUBA GEAR?$"

OI_Common_Text_DivesUnderwater:: @ 0x8966756
	.string "{PLAYER} dives underwater.$"

OI_Common_Text_TheSeaIsDeepHere2:: @ 0x896676d
	.string "The sea is deep here. You may be\n"
	.string "able to go underwater.$"

OI_Common_Text_LightIsFilteringDownFrom:: @ 0x89667e9
	.string "Light is filtering down from above.\n"
	.string "Would you like to surface?$"

OI_Common_Text_SwimsToTheSurface:: @ 0x896682a
	.string "{PLAYER} swims to the surface.$"

OI_Common_Text_LightIsFilteringDownFrom2:: @ 0x8966845
	.string "Light is filtering down from above.\n"
	.string "You may be able to surface$"

OI_Common_Text_AWhirlpoolIsSwirlingWith:: @ 0x89b072b
	.string "A whirlpool is swirling with great\n"
	.string "force!$"

OI_Common_Text_AWhirlpoolIsSwirlingWith2:: @ 0x89b0757
	.string "A whirlpool is swirling with great\n"
	.string "force!\p"
	.string "Would you like to use the\n"
	.string "WHIRLPULLER to cross it?$"

OI_Common_Text_HiThereMayIHelp4:: @ 0x8a210b6
	.string "Hi, there!\n"
	.string "May I help you?$"

OI_Common_Text_PleaseComeAgain4:: @ 0x8a210d3
	.string "Please come again!$"

OI_Common_Text_ThisTreeLooksLikeIt:: @ 0x8a24a04
	.string "This tree looks like it can be CUT\n"
	.string "down!\p"
	.string "Would you like to CUT it?$"

OI_Common_Text_Used:: @ 0x8a24a49
	.string "{STR_VAR_1} used {STR_VAR_2}!$"

OI_Common_Text_ThisTreeLooksLikeIt2:: @ 0x8a24a57
	.string "This tree looks like it can be CUT\n"
	.string "down!$"

OI_Common_Text_TheFireSphereHasBeen:: @ 0x8a2938d
	.string "The FIRE SPHERE has been placed on\n"
	.string "the altar.$"

OI_Common_Text_TheIceSphereHasBeen:: @ 0x8a293c6
	.string "The ICE SPHERE has been placed on\n"
	.string "the altar.$"

OI_Common_Text_TheLightningSphereHasBeen:: @ 0x8a293fe
	.string "The LIGHTNING SPHERE has been\n"
	.string "placed on the altar.$"

OI_Common_Text_FireIsland:: @ 0x8a2946c
	.string "FIRE ISLAND$"

OI_Common_Text_LooksLikeAStatueOf:: @ 0x8a2c1bb
	.string "Looks like a statue of a strong\n"
	.string "legendary POKéMON.$"

OI_Common_Text_TheFootprintsOfYouAnd:: @ 0x8a2e9e0
	.string "The footprints of you and your\n"
	.string "POKéMON in honour of your victory\l"
	.string "in the ORANGE LEAGUE!$"

OI_Common_Text_IceIsland:: @ 0x8a39eeb
	.string "ICE ISLAND$"

OI_Common_Text_TheDoorAppearsToBe:: @ 0x8a39f17
	.string "The door appears to be locked…$"

OI_Common_Text_TheAncientProphecyOfShamouti3:: @ 0x8a47fbc
	.string "The ancient prophecy of SHAMOUTI\n"
	.string "ISLAND is written here.$"

OI_Common_Text_DoYouWantToRead3:: @ 0x8a47ff7
	.string "Do you want to read it?$"

OI_Common_Text_DisturbNotTheHarmonyOf3:: @ 0x8a48011
	.string "’Disturb not, the harmony of fire,\n"
	.string "ice or lightning.\p"
	.string "Lest these titans wreck\n"
	.string "destruction upon the world in\l"
	.string "which they clash.\p"
	.string "Though the water’s great guardian\n"
	.string "shall rise to quell the fighting.\p"
	.string "Alone its song will fail, thus the\n"
	.string "earth shall turn to ash.\p"
	.string "The CHOSEN ONE.\p"
	.string "Oh, CHOSEN ONE. Into thine hands\n"
	.string "bring together all three.\p"
	.string "The treasures combined, tame the\n"
	.string "beast of the sea.\p"
	.string "From the trio of islands, ancient\n"
	.string "spheres shall you take.\p"
	.string "For between life and death, all\n"
	.string "the difference you make.\p"
	.string "Climb to the shrine, to right what\n"
	.string "is wrong.\p"
	.string "And the world will be healed, by\n"
	.string "the guardian’s song.’$"

OI_Common_Text_LightningIsland:: @ 0x8a48264
	.string "LIGHTNING ISLAND$"

OI_Common_Text_SlowkingWelcomeToTheShrine:: @ 0x8a4997b
	.string "{COLOR BLUE}SLOWKING: Welcome to the SHRINE of\n"
	.string "SHAMOUTI ISLAND.$"

OI_Common_Text_SlowkingPlaceTheCollectedSpheres:: @ 0x8a499b4
	.string "{COLOR BLUE}SLOWKING: Place the collected\n"
	.string "SPHERES over there on the altar.$"

OI_Common_Text_SlowkingWhatAMessThere:: @ 0x8a499f8
	.string "{COLOR BLUE}SLOWKING: What a mess!\p"
	.string "There is only one way to stop the\n"
	.string "legendary birds from fighting.\p"
	.string "You’ll need to find the ICE SPHERE\n"
	.string "and place it on the altar!$"

OI_Common_Text_SlowkingThankYouForProtecting:: @ 0x8a49a93
	.string "{COLOR BLUE}SLOWKING: Thank you for protecting\n"
	.string "the SHAMOUTI SHRINE, {PLAYER}.\p"
	.string "You have really honored the role\n"
	.string "of the CHOSEN ONE!$"

OI_Common_Text_MelodyThisIsAnOddly:: @ 0x8a49f8d
	.string "MELODY: This is an oddly bad\n"
	.string "thunderstorm we’re having today.\p"
	.string "Normally, the weather is very\n"
	.string "pleasant around SHAMOUTI ISLAND...$"

OI_Common_Text_MelodyHaveYouFoundAll:: @ 0x8a4a00e
	.string "MELODY: Have you found all SPHERES\n"
	.string "yet, {PLAYER}?$"

OI_Common_Text_MelodyYouAreTheOnly:: @ 0x8a4aaac
	.string "MELODY: You are the only true\n"
	.string "CHOSEN ONE, {PLAYER}.\p"
	.string "You are the one that needs to find\n"
	.string "the ICE SPHERE to save the world!$"

OI_Common_Text_MelodyVeryWellDoneIm:: @ 0x8a4ab21
	.string "MELODY: Very well done, {PLAYER}!\p"
	.string "I’m glad the weather is back to\n"
	.string "normal again.$"

OI_Common_Text_MistySnowHereOnShamouti:: @ 0x8a51cbd
	.string "MISTY: Snow?\n"
	.string "Here, on SHAMOUTI ISLAND?\p"
	.string "I thought NAVEL ISLAND is the only\n"
	.string "location where snow can be found\l"
	.string "around the ORANGE ARCHIPELAGO.$"

OI_Common_Text_MistyYouCanBringThe:: @ 0x8a51d49
	.string "MISTY: You can bring the treasures\n"
	.string "together, {PLAYER}!\p"
	.string "You’re the CHOSEN ONE!$"

OI_Common_Text_TraceyYouLookTiredShall:: @ 0x8a51ddf
	.string "TRACEY: You look tired, {PLAYER}!\n"
	.string "Shall I heal your POKéMON?$"

OI_Common_Text_JustComeBackIfYou:: @ 0x8a51e18
	.string "Just come back if you change your\n"
	.string "mind, {PLAYER}!$"

OI_Common_Text_TraceyThisSurelyIsSome:: @ 0x8a51e46
	.string "TRACEY: This surely is some\n"
	.string "strange weather we’re having...$"

OI_Common_Text_TraceyThereYouGoPlease:: @ 0x8a51e84
	.string "TRACEY: There you go, {PLAYER}.\p"
	.string "Please fulfill your prophecy as\n"
	.string "the CHOSEN ONE!$"

OI_Common_Text_TheAncientProphecyOfShamouti:: @ 0x8a53597
	.string "The ancient prophecy of SHAMOUTI\n"
	.string "ISLAND is written here.$"

OI_Common_Text_DoYouWantToRead:: @ 0x8a535d2
	.string "Do you want to read it?$"

OI_Common_Text_TheAncientProphecyOfShamouti2:: @ 0x8a5368d
	.string "The ancient prophecy of SHAMOUTI\n"
	.string "ISLAND is written here.$"

OI_Common_Text_DoYouWantToRead2:: @ 0x8a536c8
	.string "Do you want to read it?$"

OI_Common_Text_DisturbNotTheHarmonyOf:: @ 0x8a57294
	.string "’Disturb not, the harmony of fire,\n"
	.string "ice or lightning.\p"
	.string "Lest these titans wreck\n"
	.string "destruction upon the world in\l"
	.string "which they clash.\p"
	.string "Though the water’s great guardian\n"
	.string "shall rise to quell the fighting.\p"
	.string "Alone its song will fail, thus the\n"
	.string "earth shall turn to ash.\p"
	.string "The CHOSEN ONE.\p"
	.string "Oh, CHOSEN ONE. Into thine hands\n"
	.string "bring together all three.\p"
	.string "The treasures combined, tame the\n"
	.string "beast of the sea.\p"
	.string "From the trio of islands, ancient\n"
	.string "spheres shall you take.\p"
	.string "For between life and death, all\n"
	.string "the difference you make.\p"
	.string "Climb to the shrine, to right what\n"
	.string "is wrong.\p"
	.string "And the world will be healed, by\n"
	.string "the guardian’s song.’$"

OI_Common_Text_ThisSpotIsDesignatedFor:: @ 0x8a574e8
	.string "This spot is designated for the\n"
	.string "ancient LIGHTNING SPHERE.$"

OI_Common_Text_WouldYouLikeToPut:: @ 0x8a57524
	.string "Would you like to put the\n"
	.string "LIGHTNING SPHERE in place?$"

OI_Common_Text_MaybeLater:: @ 0x8a5755b
	.string "Maybe later!$"

OI_Common_Text_DisturbNotTheHarmonyOf2:: @ 0x8a5756f
	.string "’Disturb not, the harmony of fire,\n"
	.string "ice or lightning.\p"
	.string "Lest these titans wreck\n"
	.string "destruction upon the world in\l"
	.string "which they clash.\p"
	.string "Though the water’s great guardian\n"
	.string "shall rise to quell the fighting.\p"
	.string "Alone its song will fail, thus the\n"
	.string "earth shall turn to ash.\p"
	.string "The CHOSEN ONE.\p"
	.string "Oh, CHOSEN ONE. Into thine hands\n"
	.string "bring together all three.\p"
	.string "The treasures combined, tame the\n"
	.string "beast of the sea.\p"
	.string "From the trio of islands, ancient\n"
	.string "spheres shall you take.\p"
	.string "For between life and death, all\n"
	.string "the difference you make.\p"
	.string "Climb to the shrine, to right what\n"
	.string "is wrong.\p"
	.string "And the world will be healed, by\n"
	.string "the guardian’s song.’$"

OI_Common_Text_ThisSpotIsDesignatedFor2:: @ 0x8a577c3
	.string "This spot is designated for the\n"
	.string "ancient FIRE SPHERE.$"

OI_Common_Text_WouldYouLikeToPut2:: @ 0x8a577fa
	.string "Would you like to put the FIRE\n"
	.string "SPHERE in place?$"

OI_Common_Text_MaybeLater2:: @ 0x8a5782c
	.string "Maybe later!$"
