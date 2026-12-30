OI_PummeloStadium_Lobby_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_PummeloStadium_Lobby_OnTransition
	.byte 0

OI_PummeloStadium_Lobby_EventScript_CooltrainerF:: @ 0x8a262ab
	msgbox OI_PummeloStadium_Lobby_Text_SomeTrainersWantToStick, MSGBOX_NPC
	end

OI_PummeloStadium_Lobby_EventScript_CooltrainerM:: @ 0x8a262bd
	msgbox OI_PummeloStadium_Lobby_Text_YoChampThisIsIt, MSGBOX_NPC
	end

OI_PummeloStadium_Lobby_EventScript_OldMan1:: @ 0x8a262cf
	goto_if_set FLAG_OI_ORANGE_LEAGUE_CHAMPION_ONCE, OI_PummeloStadium_Lobby_EventScript_OldMan1_1
	msgbox OI_PummeloStadium_Lobby_Text_DrakeHasNotBeenDefeated, MSGBOX_NPC
	end

OI_PummeloStadium_Lobby_EventScript_OldMan1_1:: @ 0x8a262e2
	msgbox OI_PummeloStadium_Lobby_Text_WereYouTheOneTo, MSGBOX_NPC
	end

OI_PummeloStadium_Lobby_EventScript_OldWoman:: @ 0x8a2c93a
	msgbox OI_PummeloStadium_Lobby_Text_ToAcquireTheWinnersTrophy, MSGBOX_NPC
	end

OI_PummeloStadium_Lobby_EventScript_Trigger:: @ 0x8a2ca10
	lockall
	applymovement 1, OI_PummeloStadium_Lobby_Movement_Object1_1
	waitmovement 0
	msgbox OI_PummeloStadium_Lobby_Text_ExcuseMeSir, MSGBOX_AUTOCLOSE
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 5, OI_PummeloStadium_Lobby_EventScript_Trigger_1
	call_if_eq VAR_TEMP_0, 4, OI_PummeloStadium_Lobby_EventScript_Trigger_2
	call_if_eq VAR_TEMP_0, 7, OI_PummeloStadium_Lobby_EventScript_Trigger_3
	call_if_eq VAR_TEMP_0, 8, OI_PummeloStadium_Lobby_EventScript_Trigger_4
	goto_if_unset FLAG_BADGE01_GET, OI_PummeloStadium_Lobby_EventScript_Trigger_5
	goto_if_unset FLAG_BADGE03_GET, OI_PummeloStadium_Lobby_EventScript_Trigger_5
	goto_if_unset FLAG_BADGE05_GET, OI_PummeloStadium_Lobby_EventScript_Trigger_5
	goto_if_unset FLAG_BADGE07_GET, OI_PummeloStadium_Lobby_EventScript_Trigger_5
	goto_if_unset FLAG_OI_PUMMELO_ISLAND_DRAKE, OI_PummeloStadium_Lobby_EventScript_Trigger_6
	msgbox OI_PummeloStadium_Lobby_Text_OnlyTrainersWithAllFour, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 1, OI_PummeloStadium_Lobby_Movement_Object1_2
	waitmovement 0
	delay 64
	msgbox OI_PummeloStadium_Lobby_Text_WowYouveGotAllFour, MSGBOX_AUTOCLOSE
	setvar VAR_OI_PUMMELO_STADIUM_NEW_ISLAND, 1
	releaseall
	end

OI_PummeloStadium_Lobby_EventScript_Trigger_1:: @ 0x8a2caa9
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_PummeloStadium_Lobby_Movement_Player_1
	waitmovement 0
	delay 64
	return

OI_PummeloStadium_Lobby_EventScript_Trigger_2:: @ 0x8a2cabb
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_PummeloStadium_Lobby_Movement_Player_1
	waitmovement 0
	delay 64
	applymovement LOCALID_PLAYER, OI_PummeloStadium_Lobby_Movement_Player_2
	waitmovement 0
	return

OI_PummeloStadium_Lobby_EventScript_Trigger_3:: @ 0x8a2cad7
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_PummeloStadium_Lobby_Movement_Player_3
	waitmovement 0
	delay 64
	return

OI_PummeloStadium_Lobby_EventScript_Trigger_4:: @ 0x8a2cae9
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_PummeloStadium_Lobby_Movement_Player_3
	waitmovement 0
	delay 64
	applymovement LOCALID_PLAYER, OI_PummeloStadium_Lobby_Movement_Player_4
	waitmovement 0
	return

OI_PummeloStadium_Lobby_EventScript_Trigger_5:: @ 0x8a2cb05
	msgbox OI_PummeloStadium_Lobby_Text_YouDontSeemToHave, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PLAYER, OI_PummeloStadium_Lobby_Movement_Player_5
	waitmovement 0
	releaseall
	end

OI_PummeloStadium_Lobby_EventScript_Trigger_6:: @ 0x8a2cb1a
	msgbox OI_PummeloStadium_Lobby_Text_ChampionDrakeIsNotIn, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PLAYER, OI_PummeloStadium_Lobby_Movement_Player_5
	waitmovement 0
	releaseall
	end

OI_PummeloStadium_Lobby_OnTransition:: @ 0x8a51377
	setrespawn HEAL_LOCATION_OI_PUMMELO_ISLAND
	goto_if_ge VAR_OI_SHAMOUTI_ISLAND, 1, OI_PummeloStadium_Lobby_EventScript_OI_PummeloStadium_Lobby_OnTransition_1
	end

OI_PummeloStadium_Lobby_EventScript_OI_PummeloStadium_Lobby_OnTransition_1:: @ 0x8a51396
	goto_if_ge VAR_OI_SHAMOUTI_ISLAND, 13, OI_PummeloStadium_Lobby_EventScript_OI_PummeloStadium_Lobby_OnTransition_2
	setobjectxyperm 1, 6, 2
	end

OI_PummeloStadium_Lobby_EventScript_OI_PummeloStadium_Lobby_OnTransition_2:: @ 0x8a513aa
	end

OI_PummeloStadium_Lobby_EventScript_MgDeliveryman:: @ 0x8a513ab
	goto_if_ge VAR_OI_SHAMOUTI_ISLAND, 1, OI_PummeloStadium_Lobby_EventScript_MgDeliveryman_1
	msgbox OI_PummeloStadium_Lobby_Text_ImGuardingTheEntranceTo, MSGBOX_NPC
	end

OI_PummeloStadium_Lobby_EventScript_MgDeliveryman_1:: @ 0x8a513c0
	goto_if_ge VAR_OI_SHAMOUTI_ISLAND, 13, OI_PummeloStadium_Lobby_EventScript_MgDeliveryman_2
	msgbox OI_PummeloStadium_Lobby_Text_AfterHisLossDrakeDecided, MSGBOX_NPC
	end

OI_PummeloStadium_Lobby_EventScript_MgDeliveryman_2:: @ 0x8a513d5
	msgbox OI_PummeloStadium_Lobby_Text_ImGuardingTheEntranceTo, MSGBOX_NPC
	end

OI_PummeloStadium_Lobby_Movement_Object1_1:: @ 0x8a2cd6c
	face_player
	step_end

OI_PummeloStadium_Lobby_Movement_Object1_2:: @ 0x8a2cd6f
	emote_exclamation_mark
	step_end

OI_PummeloStadium_Lobby_Movement_Player_1:: @ 0x8a2cd72
	emote_exclamation_mark
	face_right
	step_end

OI_PummeloStadium_Lobby_Movement_Player_2:: @ 0x8a2cd76
	walk_right
	step_end

OI_PummeloStadium_Lobby_Movement_Player_3:: @ 0x8a2cd79
	emote_exclamation_mark
	face_left
	step_end

OI_PummeloStadium_Lobby_Movement_Player_4:: @ 0x8a2cd7d
	walk_left
	step_end

OI_PummeloStadium_Lobby_Movement_Player_5:: @ 0x8a2cd80
	walk_down
	step_end

OI_PummeloStadium_Lobby_Text_SomeTrainersWantToStick:: @ 0x8a2c718
	.string "Some trainers want to stick to one\n"
	.string "type of POKéMON.\p"
	.string "But not DRAKE, his team of POKéMON\n"
	.string "is very versatile!$"

OI_PummeloStadium_Lobby_Text_YoChampThisIsIt:: @ 0x8a2c7ee
	.string "Yo, champ!\n"
	.string "This is it!\p"
	.string "You’ve made it to WINNER’s TROPHY\n"
	.string "match!\p"
	.string "You can do it!$"

OI_PummeloStadium_Lobby_Text_DrakeHasNotBeenDefeated:: @ 0x8a2c881
	.string "DRAKE has not been defeated in a\n"
	.string "long time.\p"
	.string "Some people even say that he has\n"
	.string "never been defeated!$"

OI_PummeloStadium_Lobby_Text_WereYouTheOneTo:: @ 0x8a2c8e5
	.string "Were you the one to beat DRAKE?\p"
	.string "You must be a very skilled trainer\n"
	.string "then, young man.$"

OI_PummeloStadium_Lobby_Text_ToAcquireTheWinnersTrophy:: @ 0x8a2c944
	.string "To acquire the WINNER’s TROPHY you\n"
	.string "only have to win one battle.\p"
	.string "In other regions you’ll often need\n"
	.string "to defeat an ELITE FOUR before you\l"
	.string "can face the CHAMPION.\p"
	.string "Does that make the ORANGE LEAGUE\n"
	.string "easy to win?$"

OI_PummeloStadium_Lobby_Text_ExcuseMeSir:: @ 0x8a2cb2f
	.string "{COLOR BLUE}Excuse me, sir.$"

OI_PummeloStadium_Lobby_Text_OnlyTrainersWithAllFour:: @ 0x8a2cb44
	.string "{COLOR BLUE}Only trainers with all four ORANGE\n"
	.string "CREW GYM BADGES are allowed beyond\l"
	.string "this point.\p"
	.string "...\n"
	.string "...$"

OI_PummeloStadium_Lobby_Text_WowYouveGotAllFour:: @ 0x8a2cba3
	.string "{COLOR BLUE}Wow! You’ve got all four ORANGE\n"
	.string "CREW BADGES!\p"
	.string "So you must be the trainer DRAKE\n"
	.string "talked about earlier.\p"
	.string "DRAKE is awaiting you in the\n"
	.string "battle arena of PUMMELO STADIUM.\p"
	.string "When you’re ready, you should take\n"
	.string "the entrance above here.\p"
	.string "Good luck!$"

OI_PummeloStadium_Lobby_Text_YouDontSeemToHave:: @ 0x8a2cc91
	.string "{COLOR BLUE}You don’t seem to have all ORANGE\n"
	.string "CREW GYM BADGES.\p"
	.string "Rules are rules, I can’t let you\n"
	.string "past this point.$"

OI_PummeloStadium_Lobby_Text_ChampionDrakeIsNotIn:: @ 0x8a2ccfb
	.string "{COLOR BLUE}CHAMPION DRAKE is not in PUMMELO\n"
	.string "STADIUM at the moment.\p"
	.string "He’s probably somewhere else\n"
	.string "around PUMMELO ISLAND.$"

OI_PummeloStadium_Lobby_Text_ImGuardingTheEntranceTo:: @ 0x8a513df
	.string "I’m guarding the entrance to the\n"
	.string "battle arena of PUMMELO STADIUM.$"

OI_PummeloStadium_Lobby_Text_AfterHisLossDrakeDecided:: @ 0x8a51423
	.string "After his loss, DRAKE decided he\n"
	.string "needed to go on a holiday.\p"
	.string "Why don’t you go to SHAMOUTI\n"
	.string "ISLAND in the meantime?\p"
	.string "The annual LEGEND FESTIVAL is\n"
	.string "going on at the moment!$"
