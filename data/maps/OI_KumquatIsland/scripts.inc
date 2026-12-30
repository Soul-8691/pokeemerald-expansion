OI_KumquatIsland_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_KumquatIsland_OnTransition
	.byte 0

OI_KumquatIsland_EventScript_Sign2:: @ 0x887f9b0
	msgbox OI_KumquatIsland_Text_KumquatIslandHotelPokemonGym, MSGBOX_SIGN
	end

OI_KumquatIsland_EventScript_Boy:: @ 0x887fad8
	msgbox OI_KumquatIsland_Text_TourismIsTheMostImportant, MSGBOX_NPC
	end

OI_KumquatIsland_EventScript_SwimmerFLand:: @ 0x887ffee
	msgbox OI_KumquatIsland_Text_ImOnVacationTogetherWith, MSGBOX_NPC
	end

OI_KumquatIsland_EventScript_SwimmerMLand:: @ 0x888d85b
	lock
	faceplayer
	msgbox OI_KumquatIsland_Text_IAbsolutelyLoooooveThisBeach, MSGBOX_AUTOCLOSE
	applymovement 5, OI_KumquatIsland_Movement_Object5_1
	waitmovement 0
	release
	end

OI_KumquatIsland_EventScript_TuberDora:: @ 0x888d8d9
	trainerbattle_single TRAINER_OI_TUBER_DORA, OI_KumquatIsland_Text_HiBigTrainerWillYou, OI_KumquatIsland_Text_OhYoureStrong
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_KumquatIsland_EventScript_TuberDora_1
	msgbox OI_KumquatIsland_Text_HowDidYouGetTo, MSGBOX_AUTOCLOSE
	end

OI_KumquatIsland_EventScript_TuberDora_1:: @ 0x888d901
	trainerbattle_rematch TRAINER_OI_TUBER_DORA, OI_KumquatIsland_Text_HiBigTrainerWillYou, OI_KumquatIsland_Text_OhYoureStrong
	msgbox OI_KumquatIsland_Text_HowDidYouGetTo, MSGBOX_AUTOCLOSE
	end

OI_KumquatIsland_EventScript_TuberOliver:: @ 0x888d97c
	trainerbattle_single TRAINER_OI_TUBER_OLIVER, OI_KumquatIsland_Text_ImHungryButIveGot, OI_KumquatIsland_Text_ILostItsBecauseIm
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_KumquatIsland_EventScript_TuberOliver_1
	msgbox OI_KumquatIsland_Text_WhenYouEatOnA, MSGBOX_AUTOCLOSE
	end

OI_KumquatIsland_EventScript_TuberOliver_1:: @ 0x888d9a4
	trainerbattle_rematch TRAINER_OI_TUBER_OLIVER, OI_KumquatIsland_Text_ImHungryButIveGot, OI_KumquatIsland_Text_ILostItsBecauseIm
	msgbox OI_KumquatIsland_Text_WhenYouEatOnA, MSGBOX_AUTOCLOSE
	end

OI_KumquatIsland_EventScript_BlackBeltEiichiro:: @ 0x888da5e
	trainerbattle_single TRAINER_OI_BLACK_BELT_EIICHIRO, OI_KumquatIsland_Text_WhereAreYouStaying, OI_KumquatIsland_Text_JustInTransit
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_KumquatIsland_EventScript_BlackBeltEiichiro_1
	msgbox OI_KumquatIsland_Text_TheLargeBuildingHereIs, MSGBOX_AUTOCLOSE
	end

OI_KumquatIsland_EventScript_BlackBeltEiichiro_1:: @ 0x888da86
	trainerbattle_rematch TRAINER_OI_BLACK_BELT_EIICHIRO, OI_KumquatIsland_Text_WhereAreYouStaying, OI_KumquatIsland_Text_JustInTransit
	msgbox OI_KumquatIsland_Text_TheLargeBuildingHereIs, MSGBOX_AUTOCLOSE
	end

OI_KumquatIsland_EventScript_CrushGirlKanae:: @ 0x888db30
	trainerbattle_single TRAINER_OI_CRUSH_GIRL_KANAE, OI_KumquatIsland_Text_YoureBlockingTheSun, OI_KumquatIsland_Text_NeverMind
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_KumquatIsland_EventScript_CrushGirlKanae_1
	msgbox OI_KumquatIsland_Text_IveBeenLyingOnThis, MSGBOX_AUTOCLOSE
	end

OI_KumquatIsland_EventScript_CrushGirlKanae_1:: @ 0x888db58
	trainerbattle_rematch TRAINER_OI_CRUSH_GIRL_KANAE, OI_KumquatIsland_Text_YoureBlockingTheSun, OI_KumquatIsland_Text_NeverMind
	msgbox OI_KumquatIsland_Text_IveBeenLyingOnThis, MSGBOX_AUTOCLOSE
	end

OI_KumquatIsland_EventScript_Misty:: @ 0x888e311
	lock
	goto_if_ge VAR_OI_STORYLINE, 42, OI_KumquatIsland_EventScript_Misty_1
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_1, 24, OI_KumquatIsland_EventScript_Misty_2
	call_if_eq VAR_TEMP_1, 25, OI_KumquatIsland_EventScript_Misty_3
	faceplayer
	msgbox OI_KumquatIsland_Text_MistyHeyThereWereJust, MSGBOX_AUTOCLOSE
	addobject 7
	delay 32
	msgbox OI_KumquatIsland_Text_SoooonnyyyBoyComeToMamawama, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_KumquatIsland_Movement_Player_1
	applymovement 10, OI_KumquatIsland_Movement_Player_1
	applymovement 12, OI_KumquatIsland_Movement_Player_1
	waitmovement 0
	delay 64
	applymovement 10, OI_KumquatIsland_Movement_Object10_1
	applymovement 12, OI_KumquatIsland_Movement_Object10_1
	applymovement 7, OI_KumquatIsland_Movement_Object7_1
	waitmovement 0
	delay 32
	msgbox OI_KumquatIsland_Text_OhMyGoodnessICouldve, MSGBOX_AUTOCLOSE
	applymovement 7, OI_KumquatIsland_Movement_Object7_2
	waitmovement 0
	removeobject 7
	delay 64
	applymovement LOCALID_PLAYER, OI_KumquatIsland_Movement_Player_2
	applymovement 12, OI_KumquatIsland_Movement_Object12_1
	applymovement 10, OI_KumquatIsland_Movement_Object10_2
	waitmovement 0
	msgbox OI_KumquatIsland_Text_MistyWhatACoincidenceThat, MSGBOX_AUTOCLOSE
	applymovement 12, OI_KumquatIsland_Movement_Object10_2
	waitmovement 0
	msgbox OI_KumquatIsland_Text_TraceyIfYouNeedSome, MSGBOX_AUTOCLOSE
	applymovement 10, OI_KumquatIsland_Movement_Object10_2
	applymovement 12, OI_KumquatIsland_Movement_Object10_2
	waitmovement 0
	msgbox OI_KumquatIsland_Text_MistyGoodLuckTraceyGood, MSGBOX_AUTOCLOSE
	setvar VAR_OI_STORYLINE, 42
	release
	end

OI_KumquatIsland_EventScript_Misty_1:: @ 0x888e3f3
	faceplayer
	msgbox OI_KumquatIsland_Text_MistyWellBeEnjoyingThe, MSGBOX_AUTOCLOSE
	release
	end

OI_KumquatIsland_EventScript_Misty_2:: @ 0x888e3ff
	applymovement LOCALID_PLAYER, OI_KumquatIsland_Movement_Player_3
	waitmovement 0
	return

OI_KumquatIsland_EventScript_Misty_3:: @ 0x888e40b
	applymovement LOCALID_PLAYER, OI_KumquatIsland_Movement_Player_4
	waitmovement 0
	return

OI_KumquatIsland_EventScript_Tracey:: @ 0x888e81c
	goto_if_ge VAR_OI_STORYLINE, 42, OI_KumquatIsland_EventScript_Tracey_1
	msgbox OI_KumquatIsland_Text_TraceyHiYouveAlreadyMade, MSGBOX_NPC
	end

OI_KumquatIsland_EventScript_Tracey_1:: @ 0x888e831
	msgbox OI_KumquatIsland_Text_TraceyGoodLuckChallengingThe, MSGBOX_NPC
	end

OI_KumquatIsland_EventScript_Sign:: @ 0x8a262f1
	msgbox OI_KumquatIsland_Text_KumquatIslandYourFavoriteHoliday, MSGBOX_SIGN
	end

OI_KumquatIsland_EventScript_Woman2:: @ 0x8a2632e
	msgbox OI_KumquatIsland_Text_LuanaIsTheStrongestGym, MSGBOX_NPC
	end

OI_KumquatIsland_EventScript_LittleGirl:: @ 0x8a263b0
	msgbox OI_KumquatIsland_Text_DidYouKnowLuanaHas, MSGBOX_NPC
	end

OI_KumquatIsland_OnTransition:: @ 0x8a3f546
	callnative OI_ClearNextWildMonShiny
	setworldmapflag FLAG_WORLD_MAP_OI_KUMQUAT_ISLAND
	end

OI_KumquatIsland_Movement_Object5_1:: @ 0x888d8d7
	face_down
	step_end

OI_KumquatIsland_Movement_Player_1:: @ 0x888e7e7
	emote_exclamation_mark
	face_right
	step_end

OI_KumquatIsland_Movement_Object10_1:: @ 0x888e7eb
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	face_down
	step_end

OI_KumquatIsland_Movement_Object7_1:: @ 0x888e7f4
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

OI_KumquatIsland_Movement_Object7_2:: @ 0x888e7fd
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_up
	walk_right
	walk_up
	walk_right
	step_end

OI_KumquatIsland_Movement_Player_2:: @ 0x888e808
	face_up
	step_end

OI_KumquatIsland_Movement_Object12_1:: @ 0x888e80b
	face_down
	step_end

OI_KumquatIsland_Movement_Object10_2:: @ 0x888e80e
	walk_in_place_down
	step_end

OI_KumquatIsland_Movement_Player_3:: @ 0x888e811
	walk_right
	walk_down
	walk_down
	walk_left
	face_up
	step_end

OI_KumquatIsland_Movement_Player_4:: @ 0x888e818
	walk_down
	walk_left
	face_up
	step_end

OI_KumquatIsland_Text_KumquatIslandHotelPokemonGym:: @ 0x888d777
	.string "KUMQUAT ISLAND HOTEL & POKéMON GYM\n"
	.string "GYM LEADER: LUANA$"

OI_KumquatIsland_Text_TourismIsTheMostImportant:: @ 0x888d7ad
	.string "Tourism is the most important\n"
	.string "source of income here.\p"
	.string "The only other reason people come\n"
	.string "here is the POKéMON GYM.$"

OI_KumquatIsland_Text_ImOnVacationTogetherWith:: @ 0x888d81e
	.string "I’m on vacation together with my\n"
	.string "little brother and sister.$"

OI_KumquatIsland_Text_IAbsolutelyLoooooveThisBeach:: @ 0x888d872
	.string "I absolutely looooove this beach!\p"
	.string "After a long training nothing is\n"
	.string "more relaxing than to lie here.$"

OI_KumquatIsland_Text_HiBigTrainerWillYou:: @ 0x888d919
	.string "Hi, big TRAINER.\n"
	.string "Will you battle with me?$"

OI_KumquatIsland_Text_OhYoureStrong:: @ 0x888d945
	.string "Oh, you’re strong.$"

OI_KumquatIsland_Text_HowDidYouGetTo:: @ 0x888d95a
	.string "How did you get to be so strong?$"

OI_KumquatIsland_Text_ImHungryButIveGot:: @ 0x888d9bc
	.string "I’m hungry, but I’ve got enough pep\n"
	.string "in me for a battle!$"

OI_KumquatIsland_Text_ILostItsBecauseIm:: @ 0x888d9f6
	.string "I lost…\n"
	.string "It’s because I’m hungry…$"

OI_KumquatIsland_Text_WhenYouEatOnA:: @ 0x888da19
	.string "When you eat on a beach, everything\n"
	.string "seems to taste a little better.$"

OI_KumquatIsland_Text_WhereAreYouStaying:: @ 0x888da9e
	.string "Where are you staying?$"

OI_KumquatIsland_Text_JustInTransit:: @ 0x888dab7
	.string "Just in transit?$"

OI_KumquatIsland_Text_TheLargeBuildingHereIs:: @ 0x888daca
	.string "The large building here is not\n"
	.string "only a hotel for tourists.\p"
	.string "It’s also home of the KUMQUAT\n"
	.string "POKéMON GYM.$"

OI_KumquatIsland_Text_YoureBlockingTheSun:: @ 0x888db70
	.string "You’re blocking the sun!$"

OI_KumquatIsland_Text_NeverMind:: @ 0x888db8b
	.string "Never mind.$"

OI_KumquatIsland_Text_IveBeenLyingOnThis:: @ 0x888db99
	.string "I’ve been lying on this beach for\n"
	.string "a whole week now.$"

OI_KumquatIsland_Text_MistyHeyThereWereJust:: @ 0x888e417
	.string "{COLOR RED}MISTY: Hey there, {PLAYER}.\p"
	.string "We’re just relaxing a bit at this\n"
	.string "beautiful beach.\p"
	.string "You must be on KUMQUAT ISLAND for\n"
	.string "the GYM battle, aren’t you?$"

OI_KumquatIsland_Text_SoooonnyyyBoyComeToMamawama:: @ 0x888e4a3
	.string "{COLOR RED}???: Soooonnyyy boy!\n"
	.string "Come to MamaWama!$"

OI_KumquatIsland_Text_OhMyGoodnessICouldve:: @ 0x888e4cf
	.string "{COLOR RED}???: Oh my goodness, I could’ve\n"
	.string "sworn you were TRAVIS.\p"
	.string "I’m sorry, but I really thought\n"
	.string "you were my son for a moment.\p"
	.string "He went on a journey years ago and\n"
	.string "I haven’t seen him in a long time!\p"
	.string "...\n"
	.string "...\p"
	.string "You’re taking on the ORANGE CREW,\n"
	.string "you say?\p"
	.string "What a coincidence!\p"
	.string "You’re talking with the ORANGE\n"
	.string "CREW MEMBER of KUMQUAT ISLAND!\p"
	.string "My name is LUANA, nice to meet\n"
	.string "you, {PLAYER}.\p"
	.string "I’ll be very pleased to have a\n"
	.string "POKéMON match with you.\p"
	.string "If you’re ready I’ll see you in\n"
	.string "the KUMQUAT HOTEL!$"

OI_KumquatIsland_Text_MistyWhatACoincidenceThat:: @ 0x888e6a6
	.string "{COLOR RED}MISTY: What a coincidence that we\n"
	.string "ran into LUANA.$"

OI_KumquatIsland_Text_TraceyIfYouNeedSome:: @ 0x888e6e1
	.string "{COLOR BLUE}TRACEY: If you need some extra\n"
	.string "preparation, you could battle some\l"
	.string "trainers on this beach.$"

OI_KumquatIsland_Text_MistyGoodLuckTraceyGood:: @ 0x888e744
	.string "{COLOR RED}MISTY: Good luck, {PLAYER}!\n"
	.string "{COLOR BLUE}TRACEY: Good luck, {PLAYER}!$"

OI_KumquatIsland_Text_MistyWellBeEnjoyingThe:: @ 0x888e779
	.string "{COLOR RED}MISTY: We’ll be enjoying the beach\n"
	.string "a little more.\p"
	.string "After that, we’ll probably go to\n"
	.string "ROUTE T west of here.$"

OI_KumquatIsland_Text_TraceyHiYouveAlreadyMade:: @ 0x888e83b
	.string "TRACEY: Hi, {PLAYER}. You’ve\n"
	.string "already made it here, huh?\p"
	.string "Only one more badge left to obtain\n"
	.string "from the ORANGE CREW!$"

OI_KumquatIsland_Text_TraceyGoodLuckChallengingThe:: @ 0x888e8a8
	.string "TRACEY: Good luck challenging the\n"
	.string "KUMQUAT GYM, {PLAYER}!\p"
	.string "Only one more badge to obtain\n"
	.string "before you can fight the CHAMPION.$"

OI_KumquatIsland_Text_KumquatIslandYourFavoriteHoliday:: @ 0x8a262fb
	.string "KUMQUAT ISLAND \n"
	.string "Your Favorite Holiday Destination$"

OI_KumquatIsland_Text_LuanaIsTheStrongestGym:: @ 0x8a26338
	.string "LUANA is the strongest GYM LEADER\n"
	.string "of the ORANGE CREW.\p"
	.string "I heard DRAKE, the CHAMPION on\n"
	.string "PUMMELO ISLAND, is even stronger!$"

OI_KumquatIsland_Text_DidYouKnowLuanaHas:: @ 0x8a263ba
	.string "Did you know LUANA has a son?\p"
	.string "He should be roughly your age.$"
