OI_PummeloIsland_DanceHall_MapScripts::
	.byte 0

OI_PummeloIsland_DanceHall_EventScript_Tamer:: @ 0x8a37bef
	lock
	faceplayer
	goto_if_set FLAG_OI_PUMMELO_ISLAND_MOVE_TUTOR_3, OI_PummeloIsland_DanceHall_EventScript_Tamer_1
	msgbox OI_PummeloIsland_DanceHall_Text_DontYouEverGetThe, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_PummeloIsland_DanceHall_EventScript_Tamer_2
	call OI_PummeloIsland_DanceHall_EventScript_Tamer_3
	goto_if_eq VAR_RESULT, NO, OI_PummeloIsland_DanceHall_EventScript_Tamer_2
	msgbox OI_PummeloIsland_DanceHall_Text_WhichPokemonWouldBeSuitable2
	setvar VAR_0x8005, MOVE_CRUNCH
	call EventScript_ChooseMoveTutorMon
	goto_if_eq VAR_RESULT, 0, OI_PummeloIsland_DanceHall_EventScript_Tamer_2
	setflag FLAG_OI_PUMMELO_ISLAND_MOVE_TUTOR_3
	goto OI_PummeloIsland_DanceHall_EventScript_Tamer_1

OI_PummeloIsland_DanceHall_EventScript_Tamer_1:: @ 0x8a37c43
	msgbox OI_PummeloIsland_DanceHall_Text_OnlyAFewPokemonAre
	release
	end

OI_PummeloIsland_DanceHall_EventScript_Tamer_2:: @ 0x8a37c4e
	msgbox OI_PummeloIsland_DanceHall_Text_DontYouLikeCrunch
	release
	end

OI_PummeloIsland_DanceHall_EventScript_Tamer_3:: @ 0x8a37c59
	textcolor NPC_TEXT_COLOR_NEUTRAL
	special DisableMsgBoxWalkaway
	signmsg
	msgbox OI_PummeloIsland_DanceHall_Text_ThisMoveCanBeLearned5, MSGBOX_YESNO
	normalmsg
	call OI_PummeloIsland_DanceHall_EventScript_Tamer_4
	return

OI_PummeloIsland_DanceHall_EventScript_Tamer_4:: @ 0x8a37c77
	@ copyvar VAR_TEXT_COLOR, VAR_PREV_TEXT_COLOR
	return

OI_PummeloIsland_DanceHall_EventScript_CooltrainerM:: @ 0x8a37e16
	lock
	faceplayer
	goto_if_set FLAG_OI_PUMMELO_ISLAND_MOVE_TUTOR_1, OI_PummeloIsland_DanceHall_EventScript_CooltrainerM_1
	msgbox OI_PummeloIsland_DanceHall_Text_YouLookLikeAStrong, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_PummeloIsland_DanceHall_EventScript_CooltrainerM_2
	call OI_PummeloIsland_DanceHall_EventScript_CooltrainerM_3
	goto_if_eq VAR_RESULT, NO, OI_PummeloIsland_DanceHall_EventScript_CooltrainerM_2
	msgbox OI_PummeloIsland_DanceHall_Text_WhichPokemonShouldITeach
	setvar VAR_0x8005, MOVE_DOUBLE_EDGE
	call EventScript_ChooseMoveTutorMon
	goto_if_eq VAR_RESULT, 0, OI_PummeloIsland_DanceHall_EventScript_CooltrainerM_2
	setflag FLAG_OI_PUMMELO_ISLAND_MOVE_TUTOR_1
	goto OI_PummeloIsland_DanceHall_EventScript_CooltrainerM_1

OI_PummeloIsland_DanceHall_EventScript_CooltrainerM_1:: @ 0x8a37e6a
	msgbox OI_PummeloIsland_DanceHall_Text_KeepThatDriveGoingFor
	release
	end

OI_PummeloIsland_DanceHall_EventScript_CooltrainerM_2:: @ 0x8a37e75
	msgbox OI_PummeloIsland_DanceHall_Text_IllTeachYouTheTechnique
	release
	end

OI_PummeloIsland_DanceHall_EventScript_CooltrainerM_3:: @ 0x8a37e80
	textcolor NPC_TEXT_COLOR_NEUTRAL
	special DisableMsgBoxWalkaway
	signmsg
	msgbox OI_PummeloIsland_DanceHall_Text_ThisMoveCanBeLearned4, MSGBOX_YESNO
	normalmsg
	call OI_PummeloIsland_DanceHall_EventScript_CooltrainerM_4
	return

OI_PummeloIsland_DanceHall_EventScript_CooltrainerM_4:: @ 0x8a37e9e
	@ copyvar VAR_TEXT_COLOR, VAR_PREV_TEXT_COLOR
	return

OI_PummeloIsland_DanceHall_EventScript_BlackBelt:: @ 0x8a38016
	lock
	faceplayer
	goto_if_set FLAG_OI_PUMMELO_ISLAND_MOVE_TUTOR_2, OI_PummeloIsland_DanceHall_EventScript_BlackBelt_1
	msgbox OI_PummeloIsland_DanceHall_Text_TheSecretsOfSpaceThe, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_PummeloIsland_DanceHall_EventScript_BlackBelt_2
	call OI_PummeloIsland_DanceHall_EventScript_BlackBelt_3
	goto_if_eq VAR_RESULT, NO, OI_PummeloIsland_DanceHall_EventScript_BlackBelt_2
	msgbox OI_PummeloIsland_DanceHall_Text_WhichPokemonWantsToLearn
	setvar VAR_0x8005, MOVE_SEISMIC_TOSS
	call EventScript_ChooseMoveTutorMon
	goto_if_eq VAR_RESULT, 0, OI_PummeloIsland_DanceHall_EventScript_BlackBelt_2
	setflag FLAG_OI_PUMMELO_ISLAND_MOVE_TUTOR_2
	goto OI_PummeloIsland_DanceHall_EventScript_BlackBelt_1

OI_PummeloIsland_DanceHall_EventScript_BlackBelt_1:: @ 0x8a3806a
	msgbox OI_PummeloIsland_DanceHall_Text_IHopeYouWontToss
	release
	end

OI_PummeloIsland_DanceHall_EventScript_BlackBelt_2:: @ 0x8a38075
	msgbox OI_PummeloIsland_DanceHall_Text_IsThatSoImSure
	release
	end

OI_PummeloIsland_DanceHall_EventScript_BlackBelt_3:: @ 0x8a38080
	textcolor NPC_TEXT_COLOR_NEUTRAL
	special DisableMsgBoxWalkaway
	signmsg
	msgbox OI_PummeloIsland_DanceHall_Text_ThisMoveCanBeLearned2, MSGBOX_YESNO
	normalmsg
	call OI_PummeloIsland_DanceHall_EventScript_BlackBelt_4
	return

OI_PummeloIsland_DanceHall_EventScript_BlackBelt_4:: @ 0x8a3809e
	@ copyvar VAR_TEXT_COLOR, VAR_PREV_TEXT_COLOR
	return

OI_PummeloIsland_DanceHall_EventScript_PsychicM:: @ 0x8a3826d
	lock
	faceplayer
	goto_if_set FLAG_OI_PUMMELO_ISLAND_MOVE_TUTOR_4, OI_PummeloIsland_DanceHall_EventScript_PsychicM_1
	msgbox OI_PummeloIsland_DanceHall_Text_HiyaTrainerIveGotSomething, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_PummeloIsland_DanceHall_EventScript_PsychicM_2
	call OI_PummeloIsland_DanceHall_EventScript_PsychicM_3
	goto_if_eq VAR_RESULT, NO, OI_PummeloIsland_DanceHall_EventScript_PsychicM_2
	msgbox OI_PummeloIsland_DanceHall_Text_WhichPokemonWantsToLearn2
	setvar VAR_0x8005, MOVE_SUBSTITUTE
	call EventScript_ChooseMoveTutorMon
	goto_if_eq VAR_RESULT, 0, OI_PummeloIsland_DanceHall_EventScript_PsychicM_2
	setflag FLAG_OI_PUMMELO_ISLAND_MOVE_TUTOR_4
	goto OI_PummeloIsland_DanceHall_EventScript_PsychicM_1

OI_PummeloIsland_DanceHall_EventScript_PsychicM_1:: @ 0x8a382c1
	msgbox OI_PummeloIsland_DanceHall_Text_ASubstituteCouldComeIn
	release
	end

OI_PummeloIsland_DanceHall_EventScript_PsychicM_2:: @ 0x8a382cc
	msgbox OI_PummeloIsland_DanceHall_Text_OhReallySubstituteSeemsSo
	release
	end

OI_PummeloIsland_DanceHall_EventScript_PsychicM_3:: @ 0x8a382d7
	textcolor NPC_TEXT_COLOR_NEUTRAL
	special DisableMsgBoxWalkaway
	signmsg
	msgbox OI_PummeloIsland_DanceHall_Text_ThisMoveCanBeLearned3, MSGBOX_YESNO
	normalmsg
	call OI_PummeloIsland_DanceHall_EventScript_PsychicM_4
	return

OI_PummeloIsland_DanceHall_EventScript_PsychicM_4:: @ 0x8a382f5
	@ copyvar VAR_TEXT_COLOR, VAR_PREV_TEXT_COLOR
	return

OI_PummeloIsland_DanceHall_EventScript_DragonTamer:: @ 0x8a3e777
	lock
	faceplayer
	goto_if_set FLAG_OI_PUMMELO_ISLAND_MOVE_TUTOR_5, OI_PummeloIsland_DanceHall_EventScript_DragonTamer_1
	msgbox OI_PummeloIsland_DanceHall_Text_MyPokemonCanDanceMuch, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_PummeloIsland_DanceHall_EventScript_DragonTamer_2
	call OI_PummeloIsland_DanceHall_EventScript_DragonTamer_3
	goto_if_eq VAR_RESULT, NO, OI_PummeloIsland_DanceHall_EventScript_DragonTamer_2
	msgbox OI_PummeloIsland_DanceHall_Text_WhichPokemonWouldBeSuitable
	setvar VAR_0x8005, MOVE_DRAGON_DANCE
	call EventScript_ChooseMoveTutorMon
	goto_if_eq VAR_RESULT, 0, OI_PummeloIsland_DanceHall_EventScript_DragonTamer_2
	setflag FLAG_OI_PUMMELO_ISLAND_MOVE_TUTOR_5
	goto OI_PummeloIsland_DanceHall_EventScript_DragonTamer_1

OI_PummeloIsland_DanceHall_EventScript_DragonTamer_1:: @ 0x8a3e7cb
	msgbox OI_PummeloIsland_DanceHall_Text_WeLoveToHelpTrainers
	release
	end

OI_PummeloIsland_DanceHall_EventScript_DragonTamer_2:: @ 0x8a3e7d6
	msgbox OI_PummeloIsland_DanceHall_Text_HowDisappointing
	release
	end

OI_PummeloIsland_DanceHall_EventScript_DragonTamer_3:: @ 0x8a3e7e1
	textcolor NPC_TEXT_COLOR_NEUTRAL
	special DisableMsgBoxWalkaway
	signmsg
	msgbox OI_PummeloIsland_DanceHall_Text_ThisMoveCanBeLearned, MSGBOX_YESNO
	normalmsg
	call OI_PummeloIsland_DanceHall_EventScript_DragonTamer_4
	return

OI_PummeloIsland_DanceHall_EventScript_DragonTamer_4:: @ 0x8a3e7ff
	@ copyvar VAR_TEXT_COLOR, VAR_PREV_TEXT_COLOR
	return

OI_PummeloIsland_DanceHall_Text_DontYouEverGetThe:: @ 0x8a37c7e
	.string "Don’t you ever get the urge to\n"
	.string "CRUNCH someone?\p"
	.string "...\n"
	.string "...\p"
	.string "You don’t? Well, I was just joking\n"
	.string "of course.\p"
	.string "If you ever get the urge though, I\n"
	.string "might be able to help.\p"
	.string "So how about it? Should I teach\n"
	.string "one of your POKéMON CRUNCH?$"

OI_PummeloIsland_DanceHall_Text_WhichPokemonWouldBeSuitable2:: @ 0x8a37d5b
	.string "Which POKéMON would be suitable\n"
	.string "for CRUNCH?$"

OI_PummeloIsland_DanceHall_Text_OnlyAFewPokemonAre:: @ 0x8a37d89
	.string "Only a few POKéMON are able to\n"
	.string "learn the powerful move CRUNCH.$"

OI_PummeloIsland_DanceHall_Text_DontYouLikeCrunch:: @ 0x8a37dca
	.string "Don’t you like CRUNCH?$"

OI_PummeloIsland_DanceHall_Text_ThisMoveCanBeLearned5:: @ 0x8a37de3
	.string "This move can be learned only\n"
	.string "once. Is that okay?$"

OI_PummeloIsland_DanceHall_Text_YouLookLikeAStrong:: @ 0x8a37ea5
	.string "You look like a strong POKéMON\n"
	.string "trainer.\p"
	.string "I can make you an even better\n"
	.string "trainer if you like?\p"
	.string "Would you like me to teach\n"
	.string "DOUBLE-EDGE to your POKéMON?$"

OI_PummeloIsland_DanceHall_Text_WhichPokemonShouldITeach:: @ 0x8a37f3a
	.string "Which POKéMON should I teach\n"
	.string "DOUBLE-EDGE?$"

OI_PummeloIsland_DanceHall_Text_KeepThatDriveGoingFor:: @ 0x8a37f66
	.string "Keep that drive going for the\n"
	.string "ORANGE LEAGUE!\p"
	.string "Take a run at them and knock ’em\n"
	.string "out!$"

OI_PummeloIsland_DanceHall_Text_IllTeachYouTheTechnique:: @ 0x8a37fbb
	.string "I’ll teach you the technique\n"
	.string "anytime.$"

OI_PummeloIsland_DanceHall_Text_ThisMoveCanBeLearned4:: @ 0x8a37fe3
	.string "This move can be learned only\n"
	.string "once. Is that okay?$"

OI_PummeloIsland_DanceHall_Text_TheSecretsOfSpaceThe:: @ 0x8a380a5
	.string "The secrets of space…\n"
	.string "The mysteries of earth…\p"
	.string "There are so many things about\n"
	.string "which we know so little.\p"
	.string "But that should spur us to study\n"
	.string "harder, not toss in the towel.\p"
	.string "The only thing you should toss…\p"
	.string "Well, how about SEISMIC TOSS?\n"
	.string "Should I teach that to a POKéMON?$"

OI_PummeloIsland_DanceHall_Text_WhichPokemonWantsToLearn:: @ 0x8a381ad
	.string "Which POKéMON wants to learn\n"
	.string "SEISMIC TOSS?$"

OI_PummeloIsland_DanceHall_Text_IHopeYouWontToss:: @ 0x8a381da
	.string "I hope you won’t toss in the towel.\n"
	.string "Keep it up.$"

OI_PummeloIsland_DanceHall_Text_IsThatSoImSure:: @ 0x8a3820c
	.string "Is that so?\n"
	.string "I’m sure you’ll be back for it.$"

OI_PummeloIsland_DanceHall_Text_ThisMoveCanBeLearned2:: @ 0x8a3823a
	.string "This move can be learned only\n"
	.string "once. Is that okay?$"

OI_PummeloIsland_DanceHall_Text_HiyaTrainerIveGotSomething:: @ 0x8a382fc
	.string "Hiya, trainer!\p"
	.string "I’ve got something that might help\n"
	.string "you in your journey.\p"
	.string "It’s SUBSTITUTE, a very useful\n"
	.string "POKéMON technique.\p"
	.string "Want me to teach it to one of your\n"
	.string "POKéMON?$"

OI_PummeloIsland_DanceHall_Text_WhichPokemonWantsToLearn2:: @ 0x8a383a3
	.string "Which POKéMON wants to learn\n"
	.string "SUBSTITUTE?$"

OI_PummeloIsland_DanceHall_Text_ASubstituteCouldComeIn:: @ 0x8a383ce
	.string "A SUBSTITUTE could come in handy\n"
	.string "for people as well sometimes.$"

OI_PummeloIsland_DanceHall_Text_OhReallySubstituteSeemsSo:: @ 0x8a3840f
	.string "Oh, really?\n"
	.string "SUBSTITUTE seems so fun…$"

OI_PummeloIsland_DanceHall_Text_ThisMoveCanBeLearned3:: @ 0x8a38436
	.string "This move can be learned only\n"
	.string "once. Is that okay?$"

OI_PummeloIsland_DanceHall_Text_MyPokemonCanDanceMuch:: @ 0x8a7864c
	.string "My POKéMON can dance much better\n"
	.string "than I can.\p"
	.string "I’m very good at teaching how to\n"
	.string "dance though.\p"
	.string "Even DRAKE’s POKéMON had lessons\n"
	.string "from me.\p"
	.string "Do you want me to teach your\n"
	.string "POKéMON DRAGON DANCE as well?$"

OI_PummeloIsland_DanceHall_Text_WhichPokemonWouldBeSuitable:: @ 0x8a7870f
	.string "Which POKéMON would be suitable\n"
	.string "for DRAGON DANCE?$"

OI_PummeloIsland_DanceHall_Text_WeLoveToHelpTrainers:: @ 0x8a78743
	.string "We love to help trainers out by\n"
	.string "teaching their POKéMON new moves!$"

OI_PummeloIsland_DanceHall_Text_HowDisappointing:: @ 0x8a78787
	.string "How disappointing...$"

OI_PummeloIsland_DanceHall_Text_ThisMoveCanBeLearned:: @ 0x8a7879e
	.string "This move can be learned only\n"
	.string "once. Is that okay?$"
