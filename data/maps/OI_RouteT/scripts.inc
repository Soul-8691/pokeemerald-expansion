OI_RouteT_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_RouteT_OnTransition
	.byte 0

OI_RouteT_EventScript_BlackBelt:: @ 0x888e91d
	lock
	faceplayer
	goto_if_set FLAG_OI_ROUTE_T_MOVE_TUTOR_1, OI_RouteT_EventScript_BlackBelt_1
	msgbox OI_RouteT_Text_APunchOfRoaringFerocity, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_RouteT_EventScript_BlackBelt_2
	call OI_RouteT_EventScript_BlackBelt_3
	goto_if_eq VAR_RESULT, NO, OI_RouteT_EventScript_BlackBelt_2
	msgbox OI_RouteT_Text_FineWhichPokemonWillLearn
	setvar VAR_0x8005, MOVE_MEGA_PUNCH
	call EventScript_ChooseMoveTutorMon
	goto_if_eq VAR_RESULT, 0, OI_RouteT_EventScript_BlackBelt_2
	setflag FLAG_OI_ROUTE_T_MOVE_TUTOR_1
	goto OI_RouteT_EventScript_BlackBelt_1

OI_RouteT_EventScript_BlackBelt_1:: @ 0x888e971
	msgbox OI_RouteT_Text_NowWeAreComradesIn
	release
	end

OI_RouteT_EventScript_BlackBelt_2:: @ 0x888e97c
	msgbox OI_RouteT_Text_YoullBeBackWhenYou
	release
	end

OI_RouteT_EventScript_BlackBelt_3:: @ 0x888e987
	textcolor NPC_TEXT_COLOR_NEUTRAL
	special DisableMsgBoxWalkaway
	signmsg
	msgbox OI_RouteT_Text_ThisMoveCanBeLearned, MSGBOX_YESNO
	normalmsg
	call OI_RouteT_EventScript_BlackBelt_4
	return

OI_RouteT_EventScript_BlackBelt_4:: @ 0x888e9a5
	@ copyvar VAR_TEXT_COLOR, VAR_PREV_TEXT_COLOR
	return

OI_RouteT_OnTransition:: @ 0x888e9ab
	goto_if_le VAR_OI_STORYLINE, 43, OI_RouteT_EventScript_OI_RouteT_OnTransition_1
	end

OI_RouteT_EventScript_BlackBelt2:: @ 0x88df6f6
	lock
	faceplayer
	goto_if_set FLAG_OI_ROUTE_T_MOVE_TUTOR_2, OI_RouteT_EventScript_BlackBelt2_1
	msgbox OI_RouteT_Text_AKickOfBrutalFerocity, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_RouteT_EventScript_BlackBelt2_2
	call OI_RouteT_EventScript_BlackBelt2_3
	goto_if_eq VAR_RESULT, NO, OI_RouteT_EventScript_BlackBelt2_2
	msgbox OI_RouteT_Text_AllRightWhichPokemonWants
	setvar VAR_0x8005, MOVE_MEGA_KICK
	call EventScript_ChooseMoveTutorMon
	goto_if_eq VAR_RESULT, 0, OI_RouteT_EventScript_BlackBelt2_2
	setflag FLAG_OI_ROUTE_T_MOVE_TUTOR_2
	goto OI_RouteT_EventScript_BlackBelt2_1

OI_RouteT_EventScript_BlackBelt2_1:: @ 0x88df74a
	msgbox OI_RouteT_Text_NowWeAreSoulMates
	release
	end

OI_RouteT_EventScript_BlackBelt2_2:: @ 0x88df755
	msgbox OI_RouteT_Text_YoullComeCrawlingBackWhen
	release
	end

OI_RouteT_EventScript_BlackBelt2_3:: @ 0x88df760
	textcolor NPC_TEXT_COLOR_NEUTRAL
	special DisableMsgBoxWalkaway
	signmsg
	msgbox OI_RouteT_Text_ThisMoveCanBeLearned2, MSGBOX_YESNO
	normalmsg
	call OI_RouteT_EventScript_BlackBelt2_4
	return

OI_RouteT_EventScript_BlackBelt2_4:: @ 0x88df77e
	@ copyvar VAR_TEXT_COLOR, VAR_PREV_TEXT_COLOR
	return

OI_RouteT_EventScript_FishermanRichard:: @ 0x88df972
	trainerbattle_single TRAINER_OI_FISHERMAN_RICHARD, OI_RouteT_Text_DoYouThinkYouCan, OI_RouteT_Text_YesYouCan
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteT_EventScript_FishermanRichard_1
	msgbox OI_RouteT_Text_YouBeatLuanaNoWonder, MSGBOX_AUTOCLOSE
	end

OI_RouteT_EventScript_FishermanRichard_1:: @ 0x88df99a
	trainerbattle_rematch TRAINER_OI_FISHERMAN_RICHARD, OI_RouteT_Text_DoYouThinkYouCan, OI_RouteT_Text_YesYouCan
	msgbox OI_RouteT_Text_YouBeatLuanaNoWonder, MSGBOX_AUTOCLOSE
	end

OI_RouteT_EventScript_OI_RouteT_OnTransition_1:: @ 0x88dfa40
	setobjectxyperm 4, 34, 15
	setobjectmovementtype 4, MOVEMENT_TYPE_FACE_DOWN
	setobjectxyperm 5, 36, 15
	setobjectmovementtype 5, MOVEMENT_TYPE_FACE_DOWN
	setobjectxyperm 6, 35, 16
	setobjectmovementtype 6, MOVEMENT_TYPE_FACE_DOWN
	end

OI_RouteT_EventScript_Lass:: @ 0x88dfa62
	goto_if_le VAR_OI_STORYLINE, 43, OI_RouteT_EventScript_Lass_1
	msgbox OI_RouteT_Text_ForASecondIThought, MSGBOX_NPC
	end

OI_RouteT_EventScript_Lass_1:: @ 0x88dfa77
	msgbox OI_RouteT_Text_SirWhatAreYouLooking, MSGBOX_AUTOCLOSE
	end

OI_RouteT_EventScript_Archeologist:: @ 0x88dfb23
	goto_if_le VAR_OI_STORYLINE, 43, OI_RouteT_EventScript_Archeologist_1
	msgbox OI_RouteT_Text_TheBeachIsUsuallyA, MSGBOX_NPC
	end

OI_RouteT_EventScript_Archeologist_1:: @ 0x88dfb38
	msgbox OI_RouteT_Text_ThereMustBeSomethingSignificant, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 6, OI_RouteT_Movement_Object6_1
	waitmovement 0
	delay 16
	msgbox OI_RouteT_Text_Here, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 6, OI_RouteT_Movement_Object6_2
	waitmovement 0
	delay 16
	msgbox OI_RouteT_Text_OrMaybeHere, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 6, OI_RouteT_Movement_Object6_1
	waitmovement 0
	delay 16
	msgbox OI_RouteT_Text_OrProbablyBackHere, MSGBOX_AUTOCLOSE
	delay 32
	msgbox OI_RouteT_Text_HmmBetterKeepLooking, MSGBOX_AUTOCLOSE
	end

OI_RouteT_EventScript_Sign2:: @ 0x88dfcea
	msgbox OI_RouteT_Text_RouteTKumquatIslandRoute, MSGBOX_SIGN
	end

OI_RouteT_EventScript_SwimmerFLena:: @ 0x88dfd1b
	trainerbattle_single TRAINER_OI_SWIMMER_F_LENA, OI_RouteT_Text_AreYouOnYourWay, OI_RouteT_Text_TheresALongWayTo
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteT_EventScript_SwimmerFLena_1
	msgbox OI_RouteT_Text_ThereAreThreeRoutesBetween, MSGBOX_AUTOCLOSE
	end

OI_RouteT_EventScript_SwimmerFLena_1:: @ 0x88dfd43
	trainerbattle_rematch TRAINER_OI_SWIMMER_F_LENA, OI_RouteT_Text_AreYouOnYourWay, OI_RouteT_Text_TheresALongWayTo
	msgbox OI_RouteT_Text_ThereAreThreeRoutesBetween, MSGBOX_AUTOCLOSE
	end

OI_RouteT_EventScript_SwimmerMLeonard:: @ 0x88dfe17
	trainerbattle_single TRAINER_OI_SWIMMER_M_LEONARD, OI_RouteT_Text_IBetYoureNotExpecting, OI_RouteT_Text_WasISoPredictable
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteT_EventScript_SwimmerMLeonard_1
	msgbox OI_RouteT_Text_YouveAlreadyExploredMostOf, MSGBOX_AUTOCLOSE
	end

OI_RouteT_EventScript_SwimmerMLeonard_1:: @ 0x88dfe3f
	trainerbattle_rematch TRAINER_OI_SWIMMER_M_LEONARD, OI_RouteT_Text_IBetYoureNotExpecting, OI_RouteT_Text_WasISoPredictable
	msgbox OI_RouteT_Text_YouveAlreadyExploredMostOf, MSGBOX_AUTOCLOSE
	end

OI_RouteT_EventScript_Sign:: @ 0x88dff41
	msgbox OI_RouteT_Text_TrainerTipsSomeRarePokemon, MSGBOX_SIGN
	end

OI_RouteT_EventScript_Youngster:: @ 0x88dff89
	goto_if_le VAR_OI_STORYLINE, 43, OI_RouteT_EventScript_Youngster_1
	msgbox OI_RouteT_Text_NotSoLongAgoA, MSGBOX_NPC
	end

OI_RouteT_EventScript_Youngster_1:: @ 0x88dff9e
	msgbox OI_RouteT_Text_ComeOnLetUsKnow, MSGBOX_AUTOCLOSE
	end

OI_RouteT_Movement_Object6_1:: @ 0x88dfce2
	walk_left
	face_down
	step_end

OI_RouteT_Movement_Object6_2:: @ 0x88dfce6
	walk_right
	walk_right
	face_down
	step_end

OI_RouteT_Text_APunchOfRoaringFerocity:: @ 0x88df51c
	.string "A punch of roaring ferocity!\p"
	.string "Packed with destructive power!\p"
	.string "When the chips are down,\n"
	.string "MEGA PUNCH is the ultimate attack!\l"
	.string "You agree, yes?\p"
	.string "Now!\n"
	.string "Let me teach it to your POKéMON!$"

OI_RouteT_Text_FineWhichPokemonWillLearn:: @ 0x88df5cc
	.string "Fine!\n"
	.string "Which POKéMON will learn it?$"

OI_RouteT_Text_NowWeAreComradesIn:: @ 0x88df5f1
	.string "Now, we are comrades in the way of\n"
	.string "punching!\p"
	.string "You should go before you’re seen\n"
	.string "by the misguided fool who trains\l"
	.string "only his silly kicking over there.$"

OI_RouteT_Text_YoullBeBackWhenYou:: @ 0x88df685
	.string "You’ll be back when you understand\n"
	.string "the worth of MEGA PUNCH.$"

OI_RouteT_Text_ThisMoveCanBeLearned:: @ 0x88df6c3
	.string "This move can be learned only\n"
	.string "once. Is that okay?$"

OI_RouteT_Text_AKickOfBrutalFerocity:: @ 0x88df785
	.string "A kick of brutal ferocity!\p"
	.string "Packed with destructive power!\p"
	.string "When you get right down to it,\n"
	.string "MEGA KICK is the ultimate attack!\l"
	.string "Don’t you agree?\p"
	.string "Okay!\n"
	.string "I’ll teach it to your POKéMON!$"

OI_RouteT_Text_AllRightWhichPokemonWants:: @ 0x88df838
	.string "All right!\n"
	.string "Which POKéMON wants to learn it?$"

OI_RouteT_Text_NowWeAreSoulMates:: @ 0x88df866
	.string "Now, we are soul mates in the way\n"
	.string "of kicking!\p"
	.string "You should run before you’re seen\n"
	.string "by the deluded nitwit who trains\l"
	.string "only simple punching over there.$"

OI_RouteT_Text_YoullComeCrawlingBackWhen:: @ 0x88df8fa
	.string "You’ll come crawling back when you\n"
	.string "realize the value of MEGA KICK.$"

OI_RouteT_Text_ThisMoveCanBeLearned2:: @ 0x88df93f
	.string "This move can be learned only\n"
	.string "once. Is that okay?$"

OI_RouteT_Text_DoYouThinkYouCan:: @ 0x88df9b2
	.string "Do you think you can beat a\n"
	.string "regular fisherman?$"

OI_RouteT_Text_YesYouCan:: @ 0x88df9e3
	.string "Yes, you can.$"

OI_RouteT_Text_YouBeatLuanaNoWonder:: @ 0x88df9f3
	.string "You beat LUANA?\p"
	.string "No wonder you’re stronger than a\n"
	.string "regular fisherman like me!$"

OI_RouteT_Text_ForASecondIThought:: @ 0x88dfa81
	.string "For a second I thought something\n"
	.string "would happen around here.\p"
	.string "Unfortunately, that was not the\n"
	.string "case at all…$"

OI_RouteT_Text_SirWhatAreYouLooking:: @ 0x88dfaeb
	.string "Sir, what are you looking for?\p"
	.string "...\n"
	.string "...\p"
	.string "Please tell us!$"

OI_RouteT_Text_TheBeachIsUsuallyA:: @ 0x88dfb95
	.string "The beach is usually a great place\n"
	.string "to find fossilized material that\l"
	.string "got washed ashore.\p"
	.string "Usually, since that doesn’t seem\n"
	.string "to be the case around here.\p"
	.string "They probably want to keep the\n"
	.string "beaches cleaned up for tourists.$"

OI_RouteT_Text_ThereMustBeSomethingSignificant:: @ 0x88dfc6d
	.string "There must be something\n"
	.string "significant…$"

OI_RouteT_Text_Here:: @ 0x88dfc94
	.string "Here?$"

OI_RouteT_Text_OrMaybeHere:: @ 0x88dfc9c
	.string "Or maybe here?$"

OI_RouteT_Text_OrProbablyBackHere:: @ 0x88dfcad
	.string "Or probably back here?$"

OI_RouteT_Text_HmmBetterKeepLooking:: @ 0x88dfcc6
	.string "Hmm…\p"
	.string "Better keep looking.$"

OI_RouteT_Text_RouteTKumquatIslandRoute:: @ 0x88dfcf4
	.string " ROUTE T\n"
	.string " ワ KUMQUAT ISLAND\l"
	.string " レ ROUTE U$"

OI_RouteT_Text_AreYouOnYourWay:: @ 0x88dfd5b
	.string "Are you on your way to PUMMELO\n"
	.string "ISLAND?$"

OI_RouteT_Text_TheresALongWayTo:: @ 0x88dfd84
	.string "There’s a long way to go…$"

OI_RouteT_Text_ThereAreThreeRoutesBetween:: @ 0x88dfda0
	.string "There are three routes between\n"
	.string "KUMQUAT ISLAND and PUMMELO ISLAND.\p"
	.string "Those routes are also home of two\n"
	.string "deserted islands!$"

OI_RouteT_Text_IBetYoureNotExpecting:: @ 0x88dfe57
	.string "I bet you’re not expecting what I\n"
	.string "will come up with!$"

OI_RouteT_Text_WasISoPredictable:: @ 0x88dfe8e
	.string "Was I so predictable?$"

OI_RouteT_Text_YouveAlreadyExploredMostOf:: @ 0x88dfea6
	.string "You’ve already explored most of\n"
	.string "the ORANGE ARCHIPELAGO?\p"
	.string "No wonder you were expecting water\n"
	.string "POKéMON.\p"
	.string "You’ve probably battled plenty of\n"
	.string "swimmers before me.$"

OI_RouteT_Text_TrainerTipsSomeRarePokemon:: @ 0x88dff4b
	.string "TRAINER TIPS\p"
	.string "Some rare POKéMON can be caught\n"
	.string "around ROUTE T.$"

OI_RouteT_Text_NotSoLongAgoA:: @ 0x88dffa8
	.string "Not so long ago a man was looking\n"
	.string "for fossils on this route.\p"
	.string "In the end he didn’t find\n"
	.string "anything.\p"
	.string "A lot of hassle for nothing!$"

OI_RouteT_Text_ComeOnLetUsKnow:: @ 0x88e0080
	.string "Come on, let us know what you’re\n"
	.string "looking for!\p"
	.string "Maybe we can even help with your\n"
	.string "investigation!$"
