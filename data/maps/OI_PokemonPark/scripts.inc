OI_PokemonPark_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_PokemonPark_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, OI_PokemonPark_OnFrame
	.byte 0

OI_PokemonPark_OnFrame::
	map_script_2 VAR_OI_STORYLINE, 12, OI_PokemonPark_EventScript_Frame
	.2byte 0

OI_PokemonPark_OnTransition:: @ 0x8880125
	setworldmapflag FLAG_WORLD_MAP_OI_POKEMON_PARK
	setrespawn HEAL_LOCATION_OI_TANGELO_ISLAND
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	goto_if_eq VAR_TEMP_1, 29, OI_PokemonPark_EventScript_OI_PokemonPark_OnTransition_1
	goto_if_eq VAR_TEMP_1, 30, OI_PokemonPark_EventScript_OI_PokemonPark_OnTransition_2
	end

OI_PokemonPark_EventScript_OI_PokemonPark_OnTransition_1:: @ 0x8880204
	setescapewarp MAP_OI_TANGELO_ISLAND, 6, 255, 255
	end

OI_PokemonPark_EventScript_OI_PokemonPark_OnTransition_2:: @ 0x888020e
	setescapewarp MAP_OI_TANGELO_ISLAND, 7, 255, 255
	end

OI_PokemonPark_EventScript_Youngster:: @ 0x893fc9a
	lock
	faceplayer
	goto_if_set FLAG_OI_GIVEITEM_POKEMON_PARK, OI_PokemonPark_EventScript_Youngster_1
	msgbox OI_PokemonPark_Text_HiThereIJustFound
	giveitem ITEM_MIRACLE_SEED
	msgbox OI_PokemonPark_Text_IHaveNoIdeaWhat, MSGBOX_AUTOCLOSE
	setflag FLAG_OI_GIVEITEM_POKEMON_PARK
	release
	end

OI_PokemonPark_EventScript_Youngster_1:: @ 0x893fcc7
	msgbox OI_PokemonPark_Text_ILoveWalkingAroundThe, MSGBOX_AUTOCLOSE
	release
	end

OI_PokemonPark_EventScript_Sign:: @ 0x893fcd1
	msgbox OI_PokemonPark_Text_WelcomeToThePokemonPark, MSGBOX_SIGN
	end

OI_PokemonPark_EventScript_ItemEther:: @ 0x893fcf9
	finditem ITEM_ETHER
	end

OI_PokemonPark_EventScript_BugCatcherYasu:: @ 0x8940ae8
	trainerbattle_single TRAINER_OI_BUG_CATCHER_YASU, OI_PokemonPark_Text_ILovePokemonBattles, OI_PokemonPark_Text_IStillLoveToBattle
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_PokemonPark_EventScript_BugCatcherYasu_1
	msgbox OI_PokemonPark_Text_PokemonParkIsAMuch, MSGBOX_AUTOCLOSE
	end

OI_PokemonPark_EventScript_BugCatcherYasu_1:: @ 0x8940b10
	trainerbattle_rematch TRAINER_OI_BUG_CATCHER_YASU, OI_PokemonPark_Text_ILovePokemonBattles, OI_PokemonPark_Text_IStillLoveToBattle
	msgbox OI_PokemonPark_Text_PokemonParkIsAMuch, MSGBOX_AUTOCLOSE
	end

OI_PokemonPark_EventScript_YoungsterBen:: @ 0x894107e
	trainerbattle_single TRAINER_OI_YOUNGSTER_BEN, OI_PokemonPark_Text_YoureATrainerArentYou, OI_PokemonPark_Text_IfIHadBetterPokemon
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_PokemonPark_EventScript_YoungsterBen_1
	msgbox OI_PokemonPark_Text_YourPokemonAreStrong, MSGBOX_AUTOCLOSE
	end

OI_PokemonPark_EventScript_YoungsterBen_1:: @ 0x89410a6
	trainerbattle_rematch TRAINER_OI_YOUNGSTER_BEN, OI_PokemonPark_Text_YoureATrainerArentYou, OI_PokemonPark_Text_IfIHadBetterPokemon
	msgbox OI_PokemonPark_Text_YourPokemonAreStrong, MSGBOX_AUTOCLOSE
	end

OI_PokemonPark_EventScript_BugCatcherDave:: @ 0x8942444
	trainerbattle_single TRAINER_OI_BUG_CATCHER_DAVE, OI_PokemonPark_Text_DoYouThinkYouCan, OI_PokemonPark_Text_YouBeatMe
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_PokemonPark_EventScript_BugCatcherDave_1
	msgbox OI_PokemonPark_Text_MyButterfreeEvolvedFromA, MSGBOX_AUTOCLOSE
	end

OI_PokemonPark_EventScript_BugCatcherDave_1:: @ 0x894246c
	trainerbattle_rematch TRAINER_OI_BUG_CATCHER_DAVE, OI_PokemonPark_Text_DoYouThinkYouCan, OI_PokemonPark_Text_YouBeatMe
	msgbox OI_PokemonPark_Text_MyButterfreeEvolvedFromA, MSGBOX_AUTOCLOSE
	end

OI_PokemonPark_EventScript_LassAmy:: @ 0x8942aa8
	trainerbattle_single TRAINER_OI_LASS_AMY, OI_PokemonPark_Text_ThatLookYouGaveMe, OI_PokemonPark_Text_BeNice
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_PokemonPark_EventScript_LassAmy_1
	msgbox OI_PokemonPark_Text_YouCanAvoidBattlesBy, MSGBOX_AUTOCLOSE
	end

OI_PokemonPark_EventScript_LassAmy_1:: @ 0x8943159
	trainerbattle_rematch TRAINER_OI_LASS_AMY, OI_PokemonPark_Text_ThatLookYouGaveMe, OI_PokemonPark_Text_BeNice
	msgbox OI_PokemonPark_Text_YouCanAvoidBattlesBy, MSGBOX_AUTOCLOSE
	end

OI_PokemonPark_EventScript_Trigger:: @ 0x899c456
	lockall
	addobject 5
	addobject 6
	addobject 7
	addobject 8
	applymovement 5, OI_PokemonPark_Movement_Object5_1
	applymovement 6, OI_PokemonPark_Movement_Object6_1
	applymovement 7, OI_PokemonPark_Movement_Object7_1
	applymovement 8, OI_PokemonPark_Movement_Object8_1
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_1, 25, OI_PokemonPark_EventScript_Trigger_1
	call_if_eq VAR_TEMP_1, 27, OI_PokemonPark_EventScript_Trigger_2
	waitmovement 8
	playse SE_PIN
	applymovement 5, OI_PokemonPark_Movement_Object5_2
	applymovement 6, OI_PokemonPark_Movement_Object5_2
	applymovement 7, OI_PokemonPark_Movement_Object5_2
	applymovement 8, OI_PokemonPark_Movement_Object5_2
	waitmovement 0
	delay 32
	applymovement LOCALID_PLAYER, OI_PokemonPark_Movement_Player_2
	waitmovement 0
	msgbox OI_PokemonPark_Text_WellHelloThereDesertedIsland, MSGBOX_AUTOCLOSE
	applymovement 5, OI_PokemonPark_Movement_Object5_3
	applymovement 6, OI_PokemonPark_Movement_Object5_3
	applymovement 7, OI_PokemonPark_Movement_Object5_3
	applymovement 8, OI_PokemonPark_Movement_Object5_3
	waitmovement 0
	removeobject 5
	removeobject 6
	removeobject 7
	removeobject 8
	setvar VAR_OI_STORYLINE, 14
	releaseall
	end

OI_PokemonPark_EventScript_Trigger_1:: @ 0x899c507
	applymovement LOCALID_PLAYER, OI_PokemonPark_Movement_Player_3
	return

OI_PokemonPark_EventScript_Trigger_2:: @ 0x899c510
	applymovement LOCALID_PLAYER, OI_PokemonPark_Movement_Player_4
	return

OI_PokemonPark_EventScript_Frame:: @ 0x8a57f6e
	lockall
	delay 16
	applymovement 1, OI_PokemonPark_Movement_Object1_1
	waitmovement 0
	msgbox OI_PokemonPark_Text_MistyHi, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_PokemonPark_Movement_Player_1
	waitmovement 0
	delay 80
	applymovement 1, OI_PokemonPark_Movement_Object1_2
	waitmovement 0
	delay 16
	applymovement 1, OI_PokemonPark_Movement_Object1_1
	waitmovement 0
	msgbox OI_PokemonPark_Text_YouDidntExpectMeHere, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 1, OI_PokemonPark_Movement_Object1_3
	waitmovement 0
	playse SE_LEDGE
	applymovement 1, OI_PokemonPark_Movement_Object1_4
	waitmovement 0
	delay 80
	applymovement 1, OI_PokemonPark_Movement_Object1_1
	waitmovement 0
	msgbox OI_PokemonPark_Text_MistyHowDoWeEven, MSGBOX_AUTOCLOSE
	applymovement 1, OI_PokemonPark_Movement_Object1_5
	waitmovement 0
	removeobject 1
	setflag FLAG_OI_BROCK_MISTY_ROUTE_1
	setvar VAR_OI_STORYLINE, 13
	end

OI_PokemonPark_Movement_Player_3:: @ 0x899c661
	walk_down
	face_right
	step_end

OI_PokemonPark_Movement_Player_4:: @ 0x899c665
	walk_up
	face_right
	step_end

OI_PokemonPark_Movement_Object5_1:: @ 0x899c669
	walk_up
	walk_up
	walk_up
	walk_up
	face_down
	delay_16
	delay_16
	walk_up
	delay_16
	face_right
	delay_16
	delay_16
	walk_up
	delay_16
	face_left
	delay_16
	delay_16
	delay_16
	step_end

OI_PokemonPark_Movement_Object6_1:: @ 0x899c67d
	walk_up
	walk_up
	walk_up
	walk_up
	face_left
	delay_16
	delay_16
	walk_up
	delay_16
	face_down
	delay_16
	delay_16
	walk_up
	delay_16
	face_right
	delay_16
	delay_16
	delay_16
	step_end

OI_PokemonPark_Movement_Object7_1:: @ 0x899c691
	walk_up
	walk_up
	walk_up
	walk_up
	face_right
	delay_16
	delay_16
	walk_up
	delay_16
	face_left
	delay_16
	delay_16
	walk_up
	delay_16
	face_right
	delay_16
	delay_16
	delay_16
	step_end

OI_PokemonPark_Movement_Object8_1:: @ 0x899c6a5
	walk_up
	walk_up
	walk_up
	walk_up
	face_left
	delay_16
	delay_16
	walk_up
	delay_16
	face_right
	delay_16
	delay_16
	walk_up
	delay_16
	face_down
	delay_16
	delay_16
	delay_16
	step_end

OI_PokemonPark_Movement_Object5_2:: @ 0x899c6b9
	face_left
	emote_exclamation_mark
	step_end

OI_PokemonPark_Movement_Player_2:: @ 0x899c6bd
	walk_down
	walk_right
	walk_right
	walk_right
	step_end

OI_PokemonPark_Movement_Object5_3:: @ 0x899c6c3
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_PokemonPark_Movement_Object1_1:: @ 0x8a58198
	walk_in_place_right
	step_end

OI_PokemonPark_Movement_Player_1:: @ 0x8a5819b
	emote_exclamation_mark
	face_left
	step_end

OI_PokemonPark_Movement_Object1_2:: @ 0x8a5819f
	walk_right
	step_end

OI_PokemonPark_Movement_Object1_3:: @ 0x8a581a2
	face_down
	delay_16
	delay_16
	face_left
	delay_16
	delay_16
	face_up
	delay_16
	delay_16
	step_end

OI_PokemonPark_Movement_Object1_4:: @ 0x8a581ad
	emote_question_mark
	step_end

OI_PokemonPark_Movement_Object1_5:: @ 0x8a581b0
	walk_fast_down
	walk_fast_right
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

OI_PokemonPark_Text_WelcomeToThePokemonPark:: @ 0x893fcdb
	.string "Welcome to the POKéMON PARK.$"

OI_PokemonPark_Text_ILovePokemonBattles:: @ 0x8940b28
	.string "I love POKéMON battles!$"

OI_PokemonPark_Text_IStillLoveToBattle:: @ 0x8940b42
	.string "I still love to battle.$"

OI_PokemonPark_Text_PokemonParkIsAMuch:: @ 0x8941032
	.string "POKéMON PARK is a much more\n"
	.string "peaceful area than the rest of\l"
	.string "TANGELO ISLAND.$"

OI_PokemonPark_Text_HiThereIJustFound:: @ 0x8941518
	.string "Hi there! I just found this weird\n"
	.string "gear scattered around here.\p"
	.string "It looks like some kind of\n"
	.string "parachuting gear.\p"
	.string "I’m happy to add it to my\n"
	.string "collection of random stuff.\p"
	.string "...\n"
	.string "...\p"
	.string "Ooh, it belongs to you?\p"
	.string "Can I keep it please? I’ll give\n"
	.string "you something else from my\l"
	.string "collection of random stuff.\p"
	.string "...\n"
	.string "...\p"
	.string "Yes? That’s great to hear.\p"
	.string "Well, you can have this from me.$"

OI_PokemonPark_Text_YoureATrainerArentYou:: @ 0x8941675
	.string "You’re a TRAINER, aren’t you?\n"
	.string "Let’s get with it right away!$"

OI_PokemonPark_Text_IHaveNoIdeaWhat:: @ 0x8941f48
	.string "I have no idea what that item\n"
	.string "does, but my ODDISH really seemed\l"
	.string "to like it.$"

OI_PokemonPark_Text_ILoveWalkingAroundThe:: @ 0x8941f96
	.string "I love walking around the POKéMON\n"
	.string "PARK looking for random stuff.$"

OI_PokemonPark_Text_IfIHadBetterPokemon:: @ 0x8942098
	.string "If I had better POKéMON, I\n"
	.string "would’ve won!$"

OI_PokemonPark_Text_YourPokemonAreStrong:: @ 0x89420c3
	.string "Your POKéMON are strong!$"

OI_PokemonPark_Text_DoYouThinkYouCan:: @ 0x8942484
	.string "Do you think you can beat me?$"

OI_PokemonPark_Text_YouBeatMe:: @ 0x89424a4
	.string "You beat me!$"

OI_PokemonPark_Text_MyButterfreeEvolvedFromA:: @ 0x89424b3
	.string "My BUTTERFREE evolved from a\n"
	.string "CATERPIE I caught here.$"

OI_PokemonPark_Text_ThatLookYouGaveMe:: @ 0x8943171
	.string "That look you gave me…\n"
	.string "It’s so intriguing!$"

OI_PokemonPark_Text_BeNice:: @ 0x894319e
	.string "Be nice!$"

OI_PokemonPark_Text_YouCanAvoidBattlesBy:: @ 0x89431a9
	.string "You can avoid battles by not\n"
	.string "letting TRAINERS see you.$"

OI_PokemonPark_Text_WellHelloThereDesertedIsland:: @ 0x899c519
	.string "{COLOR BLUE}Well, hello there.\n"
	.string "...\p"
	.string "Deserted island?\p"
	.string "You’re talking like the girl we\n"
	.string "just ran into.\p"
	.string "Of course this is not a deserted\n"
	.string "island!\p"
	.string "This is the POKéMON PARK on\n"
	.string "TANGELO ISLAND.\p"
	.string "If you walk a small distance west\n"
	.string "of here, you will be in touristy\l"
	.string "TANGELO ISLAND.\p"
	.string "...\n"
	.string "...\p"
	.string "Well it was nice meeting you,\n"
	.string "we’re going back to the city.$"

OI_PokemonPark_Text_MistyHi:: @ 0x8a57ff9
	.string "{COLOR RED}MISTY: Hi {PLAYER}!$"

OI_PokemonPark_Text_YouDidntExpectMeHere:: @ 0x8a5800c
	.string "{COLOR RED}You didn’t expect me here, huh?\p"
	.string "That airport employee offered me\n"
	.string "the same parachuting experience as\l"
	.string "he offered you.\p"
	.string "We are both crazy that we took\n"
	.string "that opportunity!\p"
	.string "Well, we landed safely so no need\n"
	.string "to think about that anymore.\p"
	.string "But...\n"
	.string "Where are we?$"

OI_PokemonPark_Text_MistyHowDoWeEven:: @ 0x8a5810a
	.string "{COLOR RED}MISTY: How do we even know this is\n"
	.string "not a deserted island!?\p"
	.string "Maybe we have to eat bugs for the\n"
	.string "rest of our lives!\p"
	.string "Waaaaaah!$"
