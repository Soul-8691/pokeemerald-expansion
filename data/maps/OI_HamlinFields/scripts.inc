OI_HamlinFields_MapScripts::
	.byte 0

OI_HamlinFields_EventScript_Trigger:: @ 0x8a3aa83
	lock
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_HamlinFields_Movement_Player_1
	waitmovement 0
	delay 64
	clearflag FLAG_OI_BROCK_MISTY_ROUTE_1
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_1, 21, OI_HamlinFields_EventScript_Trigger_1
	call_if_eq VAR_TEMP_1, 22, OI_HamlinFields_EventScript_Trigger_2
	call_if_eq VAR_TEMP_1, 23, OI_HamlinFields_EventScript_Trigger_3
	call_if_eq VAR_TEMP_1, 25, OI_HamlinFields_EventScript_Trigger_4
	call_if_eq VAR_TEMP_1, 24, OI_HamlinFields_EventScript_Trigger_5
	playse SE_PIN
	applymovement 1, OI_HamlinFields_Movement_Object1_1
	waitmovement 0
	delay 64
	msgbox OI_HamlinFields_Text_PonchoHiyaGoodToSee, MSGBOX_AUTOCLOSE
	applymovement 1, OI_HamlinFields_Movement_Object1_2
	waitmovement 0
	delay 16
	msgbox OI_HamlinFields_Text_IsntThisABeautifulSight, MSGBOX_AUTOCLOSE
	delay 16
	applymovement LOCALID_PLAYER, OI_HamlinFields_Movement_Object1_2
	waitmovement 0
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_HamlinFields_Movement_Camera_1
	delay 255
	message OI_HamlinFields_Text_PonchoTheseWideOpenFields
	waitmessage
	callnative HideFieldMessageBox
	delay 255
	message OI_HamlinFields_Text_PonchoHereTheyAreRelaxed
	waitmessage
	callnative HideFieldMessageBox
	delay 255
	message OI_HamlinFields_Text_PonchoNothingMoreThatThey
	waitmessage
	callnative HideFieldMessageBox
	waitmovement 0
	special RemoveCameraObject
	delay 16
	applymovement LOCALID_PLAYER, OI_HamlinFields_Movement_Player_2
	applymovement 1, OI_HamlinFields_Movement_Object1_3
	waitmovement 0
	msgbox OI_HamlinFields_Text_PonchoLooksLikeMyJob, MSGBOX_AUTOCLOSE
	delay 16
	applymovement LOCALID_PLAYER, OI_HamlinFields_Movement_Player_3
	applymovement 1, OI_HamlinFields_Movement_Object1_4
	waitmovement 0
	setflag FLAG_OI_HAMLIN_FIELDS_PONCHO
	removeobject 1
	removeobject 2
	removeobject 5
	removeobject 6
	clearflag FLAG_OI_HAMLIN_ISLAND_PONCHO
	setflag FLAG_OI_BROCK_MISTY_ROUTE_1
	setvar VAR_OI_HAMLIN_ISLAND, 3
	release
	end

OI_HamlinFields_EventScript_Trigger_1:: @ 0x8a3ab94
	applymovement LOCALID_PLAYER, OI_HamlinFields_Movement_Player_4
	waitmovement 0
	return

OI_HamlinFields_EventScript_Trigger_2:: @ 0x8a3aba0
	applymovement LOCALID_PLAYER, OI_HamlinFields_Movement_Player_5
	waitmovement 0
	return

OI_HamlinFields_EventScript_Trigger_3:: @ 0x8a3abac
	applymovement LOCALID_PLAYER, OI_HamlinFields_Movement_Player_6
	waitmovement 0
	return

OI_HamlinFields_EventScript_Trigger_4:: @ 0x8a3abb8
	applymovement LOCALID_PLAYER, OI_HamlinFields_Movement_Player_7
	waitmovement 0
	return

OI_HamlinFields_EventScript_Trigger_5:: @ 0x8a3abc4
	applymovement LOCALID_PLAYER, OI_HamlinFields_Movement_Player_8
	waitmovement 0
	return

OI_HamlinFields_EventScript_ItemMaxRevive:: @ 0x8a3ae3c
	finditem ITEM_MAX_REVIVE
	end

OI_HamlinFields_EventScript_ItemFocusBand:: @ 0x8a3ae49
	finditem ITEM_FOCUS_BAND
	end

OI_HamlinFields_EventScript_CamperSkyler:: @ 0x8a3b3d9
	trainerbattle_single TRAINER_OI_CAMPER_SKYLER, OI_HamlinFields_Text_IThinkIHaveA, OI_HamlinFields_Text_HmmNotToughEnough
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_HamlinFields_EventScript_CamperSkyler_1
	msgbox OI_HamlinFields_Text_WouldADiglettBeA, MSGBOX_AUTOCLOSE
	end

OI_HamlinFields_EventScript_CamperSkyler_1:: @ 0x8a3b401
	trainerbattle_rematch TRAINER_OI_CAMPER_SKYLER, OI_HamlinFields_Text_IThinkIHaveA, OI_HamlinFields_Text_HmmNotToughEnough
	msgbox OI_HamlinFields_Text_WouldADiglettBeA, MSGBOX_AUTOCLOSE
	end

OI_HamlinFields_EventScript_PicnickerMyra:: @ 0x8a3b492
	trainerbattle_single TRAINER_OI_PICNICKER_MYRA, OI_HamlinFields_Text_ThoseShoesYouHaveAre, OI_HamlinFields_Text_YoureHotStuffInSpite
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_HamlinFields_EventScript_PicnickerMyra_1
	msgbox OI_HamlinFields_Text_YourMomBoughtThoseSnazzy, MSGBOX_AUTOCLOSE
	end

OI_HamlinFields_EventScript_PicnickerMyra_1:: @ 0x8a3b4ba
	trainerbattle_rematch TRAINER_OI_PICNICKER_MYRA, OI_HamlinFields_Text_ThoseShoesYouHaveAre, OI_HamlinFields_Text_YoureHotStuffInSpite
	msgbox OI_HamlinFields_Text_YourMomBoughtThoseSnazzy, MSGBOX_AUTOCLOSE
	end

OI_HamlinFields_EventScript_PkmnRangerSusan:: @ 0x8a3b575
	trainerbattle_single TRAINER_OI_PKMN_RANGER_SUSAN, OI_HamlinFields_Text_IPunishPeopleWhoAbuse, OI_HamlinFields_Text_YouDontSeemToBe
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_HamlinFields_EventScript_PkmnRangerSusan_1
	msgbox OI_HamlinFields_Text_IfYouTreatYourPokemon, MSGBOX_AUTOCLOSE
	end

OI_HamlinFields_EventScript_PkmnRangerSusan_1:: @ 0x8a3b59d
	trainerbattle_rematch TRAINER_OI_PKMN_RANGER_SUSAN, OI_HamlinFields_Text_IPunishPeopleWhoAbuse, OI_HamlinFields_Text_YouDontSeemToBe
	msgbox OI_HamlinFields_Text_IfYouTreatYourPokemon, MSGBOX_AUTOCLOSE
	end

OI_HamlinFields_EventScript_PkmnRangerMelvin:: @ 0x8a3b642
	trainerbattle_single TRAINER_OI_PKMN_RANGER_MELVIN, OI_HamlinFields_Text_ThisIslandIsPrettyCompact, OI_HamlinFields_Text_UhHuh
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_HamlinFields_EventScript_PkmnRangerMelvin_1
	msgbox OI_HamlinFields_Text_ImGoingToKeepPatrolling, MSGBOX_AUTOCLOSE
	end

OI_HamlinFields_EventScript_PkmnRangerMelvin_1:: @ 0x8a3b66a
	trainerbattle_rematch TRAINER_OI_PKMN_RANGER_MELVIN, OI_HamlinFields_Text_ThisIslandIsPrettyCompact, OI_HamlinFields_Text_UhHuh
	msgbox OI_HamlinFields_Text_ImGoingToKeepPatrolling, MSGBOX_AUTOCLOSE
	end

OI_HamlinFields_Movement_Player_1:: @ 0x8a3ad9e
	emote_exclamation_mark
	step_end

OI_HamlinFields_Movement_Object1_1:: @ 0x8a3ada1
	emote_exclamation_mark
	face_down
	step_end

OI_HamlinFields_Movement_Object1_2:: @ 0x8a3ada5
	walk_in_place_right
	step_end

OI_HamlinFields_Movement_Player_2:: @ 0x8a3ada8
	face_up
	step_end

OI_HamlinFields_Movement_Object1_3:: @ 0x8a3adab
	walk_in_place_down
	step_end

OI_HamlinFields_Movement_Player_3:: @ 0x8a3adae
	delay_16
	delay_16
	face_left
	step_end

OI_HamlinFields_Movement_Object1_4:: @ 0x8a3adb3
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

OI_HamlinFields_Movement_Player_4:: @ 0x8a3adbd
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	face_up
	step_end

OI_HamlinFields_Movement_Player_5:: @ 0x8a3adc9
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	face_up
	step_end

OI_HamlinFields_Movement_Player_6:: @ 0x8a3add4
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	face_up
	step_end

OI_HamlinFields_Movement_Player_7:: @ 0x8a3adde
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	face_up
	step_end

OI_HamlinFields_Movement_Player_8:: @ 0x8a3ade8
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	face_up
	step_end

OI_HamlinFields_Movement_Camera_1:: @ 0x8a3adf1
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_right
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_up
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_down
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	walk_slow_stairs_left
	step_end

OI_HamlinFields_Text_PonchoHiyaGoodToSee:: @ 0x8a3abd0
	.string "{COLOR BLUE}PONCHO: Hiya, {PLAYER}!\n"
	.string "Good to see you here.$"

OI_HamlinFields_Text_IsntThisABeautifulSight:: @ 0x8a3abfd
	.string "{COLOR BLUE}Isn’t this a beautiful sight?$"

OI_HamlinFields_Text_PonchoTheseWideOpenFields:: @ 0x8a3ac20
	.string "{COLOR BLUE}PONCHO: These wide open fields are\n"
	.string "perfect for the ELECTRODE.{PAUSE 128}$"

OI_HamlinFields_Text_PonchoHereTheyAreRelaxed:: @ 0x8a3ac66
	.string "{COLOR BLUE}PONCHO: Here they are relaxed,\n"
	.string "happy and stop exploding.{PAUSE 128}$"

OI_HamlinFields_Text_PonchoNothingMoreThatThey:: @ 0x8a3aca7
	.string "{COLOR BLUE}PONCHO: Nothing more that they\n"
	.string "could wish for, right?{PAUSE 128}$"

OI_HamlinFields_Text_PonchoLooksLikeMyJob:: @ 0x8a3ace5
	.string "{COLOR BLUE}PONCHO: Looks like my job here is\n"
	.string "done!\p"
	.string "Now the ELECTRODE are relocated\n"
	.string "here, HAMLIN ISLAND should be\l"
	.string "accessible to people again.\p"
	.string "I’m going back to the city to tell\n"
	.string "the good news!$"

OI_HamlinFields_Text_IThinkIHaveA:: @ 0x8a3b419
	.string "I think I have a quite tough team\n"
	.string "of POKéMON!$"

OI_HamlinFields_Text_HmmNotToughEnough:: @ 0x8a3b449
	.string "Hmm… Not tough enough.$"

OI_HamlinFields_Text_WouldADiglettBeA:: @ 0x8a3b462
	.string "Would a DIGLETT be a good addition\n"
	.string "to my team?$"

OI_HamlinFields_Text_ThoseShoesYouHaveAre:: @ 0x8a3b4d2
	.string "Those shoes you have are pretty\n"
	.string "snazzy.$"

OI_HamlinFields_Text_YoureHotStuffInSpite:: @ 0x8a3b4fc
	.string "You’re hot stuff in spite of your\n"
	.string "cute looks.$"

OI_HamlinFields_Text_YourMomBoughtThoseSnazzy:: @ 0x8a3b52c
	.string "Your mom bought those snazzy\n"
	.string "RUNNING SHOES for you?\p"
	.string "She must adore you.$"

OI_HamlinFields_Text_IPunishPeopleWhoAbuse:: @ 0x8a3b5b5
	.string "I punish people who abuse\n"
	.string "POKéMON!$"

OI_HamlinFields_Text_YouDontSeemToBe:: @ 0x8a3b5da
	.string "You don’t seem to be a problem\n"
	.string "trainer.$"

OI_HamlinFields_Text_IfYouTreatYourPokemon:: @ 0x8a3b604
	.string "If you treat your POKéMON with\n"
	.string "kindness, they’ll understand.$"

OI_HamlinFields_Text_ThisIslandIsPrettyCompact:: @ 0x8a3b682
	.string "This island is pretty compact…\n"
	.string "It’s easy patrolling the place.$"

OI_HamlinFields_Text_UhHuh:: @ 0x8a3b6c3
	.string "Uh-huh…$"

OI_HamlinFields_Text_ImGoingToKeepPatrolling:: @ 0x8a3b6cd
	.string "I’m going to keep patrolling to\n"
	.string "keep the environment safe.$"
