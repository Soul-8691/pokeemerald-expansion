OI_TrovitaIsland_Gym_MapScripts::
	.byte 0

OI_TrovitaIsland_Gym_EventScript_LittleGirl:: @ 0x899a250
	goto_if_set FLAG_BADGE05_GET, OI_TrovitaIsland_Gym_EventScript_LittleGirl_1
	msgbox OI_TrovitaIsland_Gym_Text_HiThereGymChallengerIm, MSGBOX_NPC
	end

OI_TrovitaIsland_Gym_EventScript_LittleGirl_1:: @ 0x899a263
	msgbox OI_TrovitaIsland_Gym_Text_MahriWowYouWereAble, MSGBOX_NPC
	end

OI_TrovitaIsland_Gym_EventScript_CooltrainerGeorge:: @ 0x899a34e
	trainerbattle_single TRAINER_OI_COOLTRAINER_GEORGE, OI_TrovitaIsland_Gym_Text_NotEveryTrainerCanBattle, OI_TrovitaIsland_Gym_Text_Overwhelming
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_TrovitaIsland_Gym_EventScript_CooltrainerGeorge_1
	msgbox OI_TrovitaIsland_Gym_Text_IGuessYoureGoodEnough, MSGBOX_AUTOCLOSE
	end

OI_TrovitaIsland_Gym_EventScript_CooltrainerGeorge_1:: @ 0x899a376
	trainerbattle_rematch TRAINER_OI_COOLTRAINER_GEORGE, OI_TrovitaIsland_Gym_Text_NotEveryTrainerCanBattle, OI_TrovitaIsland_Gym_Text_Overwhelming
	msgbox OI_TrovitaIsland_Gym_Text_IGuessYoureGoodEnough, MSGBOX_AUTOCLOSE
	end

OI_TrovitaIsland_Gym_EventScript_CooltrainerMary:: @ 0x899a43f
	trainerbattle_single TRAINER_OI_COOLTRAINER_MARY, OI_TrovitaIsland_Gym_Text_AreYouHereToBattle, OI_TrovitaIsland_Gym_Text_AWellDeservedVictory
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_TrovitaIsland_Gym_EventScript_CooltrainerMary_1
	msgbox OI_TrovitaIsland_Gym_Text_ILoveTrainingMyPokemon, MSGBOX_AUTOCLOSE
	end

OI_TrovitaIsland_Gym_EventScript_CooltrainerMary_1:: @ 0x899a467
	trainerbattle_rematch TRAINER_OI_COOLTRAINER_MARY, OI_TrovitaIsland_Gym_Text_AreYouHereToBattle, OI_TrovitaIsland_Gym_Text_AWellDeservedVictory
	msgbox OI_TrovitaIsland_Gym_Text_ILoveTrainingMyPokemon, MSGBOX_AUTOCLOSE
	end

OI_TrovitaIsland_Gym_EventScript_Rudy:: @ 0x899a513
	lock
	faceplayer
	goto_if_eq VAR_OI_STORYLINE, 34, OI_TrovitaIsland_Gym_EventScript_Rudy_1
	msgbox OI_TrovitaIsland_Gym_Text_RudyHelloThereThatGirl, MSGBOX_AUTOCLOSE
	release
	end

OI_TrovitaIsland_Gym_EventScript_Rudy_1:: @ 0x899a52b
	msgbox OI_TrovitaIsland_Gym_Text_RudyWelcomeToTheTrovita, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_TrovitaIsland_Gym_EventScript_Rudy_2
	msgbox OI_TrovitaIsland_Gym_Text_RudyThatsABraveChoice, MSGBOX_AUTOCLOSE
	delay 16
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 2, OI_TrovitaIsland_Gym_EventScript_Rudy_3
	call_if_eq VAR_TEMP_0, 4, OI_TrovitaIsland_Gym_EventScript_Rudy_3
	call_if_eq VAR_TEMP_1, 3, OI_TrovitaIsland_Gym_EventScript_Rudy_3
	call_if_eq VAR_TEMP_1, 5, OI_TrovitaIsland_Gym_EventScript_Rudy_4
	setflag FLAG_OI_PROFESSOR_IVY_BROCK
	removeobject 1
	clearflag FLAG_OI_TROVITA_ISLAND_NPC
	setvar VAR_OI_STORYLINE, 35
	release
	end

OI_TrovitaIsland_Gym_EventScript_Rudy_2:: @ 0x899a58b
	msgbox OI_TrovitaIsland_Gym_Text_RudyComeBackWhenYou, MSGBOX_AUTOCLOSE
	release
	end

OI_TrovitaIsland_Gym_EventScript_Rudy_3:: @ 0x899a596
	applymovement LOCALID_PLAYER, OI_TrovitaIsland_Gym_Movement_Player_1
	applymovement 1, OI_TrovitaIsland_Gym_Movement_Object1_1
	waitmovement 0
	return

OI_TrovitaIsland_Gym_EventScript_Rudy_4:: @ 0x899a5a9
	applymovement LOCALID_PLAYER, OI_TrovitaIsland_Gym_Movement_Player_2
	applymovement 1, OI_TrovitaIsland_Gym_Movement_Object1_2
	waitmovement 0
	return

OI_TrovitaIsland_Gym_Movement_Player_1:: @ 0x899a833
	delay_16
	face_down
	step_end

OI_TrovitaIsland_Gym_Movement_Object1_1:: @ 0x899a837
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_TrovitaIsland_Gym_Movement_Player_2:: @ 0x899a83f
	delay_16
	delay_16
	delay_16
	face_down
	step_end

OI_TrovitaIsland_Gym_Movement_Object1_2:: @ 0x899a845
	walk_right
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_TrovitaIsland_Gym_Text_HiThereGymChallengerIm:: @ 0x899a26d
	.string "Hi there, GYM challenger.\p"
	.string "I’m MAHRI, GYM LEADER RUDY’s\n"
	.string "little sister.\p"
	.string "RUDY is probably training\n"
	.string "somewhere in the GYM currently.$"

OI_TrovitaIsland_Gym_Text_MahriWowYouWereAble:: @ 0x899a2ef
	.string "MAHRI: Wow! You were able to\n"
	.string "defeat RUDY!\p"
	.string "Then you must be a pretty good\n"
	.string "POKéMON trainer, {PLAYER}!$"

OI_TrovitaIsland_Gym_Text_NotEveryTrainerCanBattle:: @ 0x899a38e
	.string "Not every trainer can battle RUDY\n"
	.string "when they walk in this GYM.\p"
	.string "There are some trainers you’ll\n"
	.string "need to defeat first!$"

OI_TrovitaIsland_Gym_Text_Overwhelming:: @ 0x899a403
	.string "Overwhelming!$"

OI_TrovitaIsland_Gym_Text_IGuessYoureGoodEnough:: @ 0x899a413
	.string "I guess you’re good enough to\n"
	.string "battle RUDY.$"

OI_TrovitaIsland_Gym_Text_AreYouHereToBattle:: @ 0x899a47f
	.string "Are you here to battle RUDY?\p"
	.string "You’ll have to beat me first!$"

OI_TrovitaIsland_Gym_Text_AWellDeservedVictory:: @ 0x899a4bc
	.string "A well deserved victory.$"

OI_TrovitaIsland_Gym_Text_ILoveTrainingMyPokemon:: @ 0x899a4d7
	.string "I love training my POKéMON here in\n"
	.string "the TROVITA ISLAND GYM!$"

OI_TrovitaIsland_Gym_Text_RudyHelloThereThatGirl:: @ 0x899a5bc
	.string "RUDY: Hello there, {PLAYER}.\p"
	.string "That girl MISTY really is a\n"
	.string "special kind of woman…\p"
	.string "Do you know if she’s currently\n"
	.string "seeing someone?$"

OI_TrovitaIsland_Gym_Text_RudyWelcomeToTheTrovita:: @ 0x899a637
	.string "RUDY: Welcome to the TROVITA\n"
	.string "ISLAND GYM.\p"
	.string "My name is RUDY, I’m the GYM\n"
	.string "LEADER here.\p"
	.string "I guess you’re taking on the\n"
	.string "ORANGE LEAGUE, aren’t you?\p"
	.string "...\n"
	.string "...\p"
	.string "That’s nice to hear…\p"
	.string "Well, are you ready for a POKéMON\n"
	.string "battle right now?$"

OI_TrovitaIsland_Gym_Text_RudyThatsABraveChoice:: @ 0x899a715
	.string "RUDY: That’s a brave choice,\n"
	.string "{PLAYER}.\p"
	.string "I’ll see you outside!\p"
	.string "...\n"
	.string "...\p"
	.string "Well, I know a much better spot\n"
	.string "for a battle than inside this gym.\p"
	.string "...\n"
	.string "...\p"
	.string "What kind of location I’m\n"
	.string "referring to?\p"
	.string "Well…\n"
	.string "Only one way to find out…\p"
	.string "Again, I’ll see you outside!$"

OI_TrovitaIsland_Gym_Text_RudyComeBackWhenYou:: @ 0x899a806
	.string "RUDY: Come back when you change\n"
	.string "your mind.$"
