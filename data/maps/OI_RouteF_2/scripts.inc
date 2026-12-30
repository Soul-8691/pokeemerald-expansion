OI_RouteF_2_MapScripts::
	.byte 0

OI_RouteF_2_EventScript_FishermanElliot:: @ 0x8954e00
	trainerbattle_single TRAINER_OI_FISHERMAN_ELLIOT, OI_RouteF_2_Text_HaveYouHeardTheRumour, OI_RouteF_2_Text_OkayYouWinIllTell
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteF_2_EventScript_FishermanElliot_1
	msgbox OI_RouteF_2_Text_AFishermanHookedSomeKind, MSGBOX_AUTOCLOSE
	end

OI_RouteF_2_EventScript_FishermanElliot_1:: @ 0x8954e28
	trainerbattle_rematch TRAINER_OI_FISHERMAN_ELLIOT, OI_RouteF_2_Text_HaveYouHeardTheRumour, OI_RouteF_2_Text_OkayYouWinIllTell
	msgbox OI_RouteF_2_Text_AFishermanHookedSomeKind, MSGBOX_AUTOCLOSE
	end

OI_RouteF_2_EventScript_SwimmerMHenry:: @ 0x8954ed9
	trainerbattle_single TRAINER_OI_SWIMMER_M_HENRY, OI_RouteF_2_Text_HaveYouSeenTheBoat, OI_RouteF_2_Text_IWasALittleToo
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteF_2_EventScript_SwimmerMHenry_1
	msgbox OI_RouteF_2_Text_ApparentlyNurseJoyAndA, MSGBOX_AUTOCLOSE
	end

OI_RouteF_2_EventScript_SwimmerMHenry_1:: @ 0x8954f01
	trainerbattle_rematch TRAINER_OI_SWIMMER_M_HENRY, OI_RouteF_2_Text_HaveYouSeenTheBoat, OI_RouteF_2_Text_IWasALittleToo
	msgbox OI_RouteF_2_Text_ApparentlyNurseJoyAndA, MSGBOX_AUTOCLOSE
	end

OI_RouteF_2_EventScript_TamerRodger:: @ 0x8954fdf
	trainerbattle_single TRAINER_OI_TAMER_RODGER, OI_RouteF_2_Text_AFriendDroppedMeOff, OI_RouteF_2_Text_ThanksForKeepingMeBusy
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteF_2_EventScript_TamerRodger_1
	msgbox OI_RouteF_2_Text_IHaveNoIdeaWhen, MSGBOX_AUTOCLOSE
	end

OI_RouteF_2_EventScript_TamerRodger_1:: @ 0x8955007
	trainerbattle_rematch TRAINER_OI_TAMER_RODGER, OI_RouteF_2_Text_AFriendDroppedMeOff, OI_RouteF_2_Text_ThanksForKeepingMeBusy
	msgbox OI_RouteF_2_Text_IHaveNoIdeaWhen, MSGBOX_AUTOCLOSE
	end

OI_RouteF_2_Text_HaveYouHeardTheRumour:: @ 0x8954e40
	.string "Have you heard the rumour about\n"
	.string "FUKUHARA ISLAND?$"

OI_RouteF_2_Text_OkayYouWinIllTell:: @ 0x8954e73
	.string "Okay, you win.\n"
	.string "I’ll tell you the rumour.$"

OI_RouteF_2_Text_AFishermanHookedSomeKind:: @ 0x8954e9e
	.string "A fisherman hooked some kind of\n"
	.string "rocky fossil around here.$"

OI_RouteF_2_Text_HaveYouSeenTheBoat:: @ 0x8954f19
	.string "Have you seen the boat that just\n"
	.string "passed by here?$"

OI_RouteF_2_Text_IWasALittleToo:: @ 0x8954f4c
	.string "I was a little too absent to\n"
	.string "perform in a POKéMON battle.$"

OI_RouteF_2_Text_ApparentlyNurseJoyAndA:: @ 0x8954f88
	.string "Apparently NURSE JOY and a group\n"
	.string "of archeologists were on a boat\l"
	.string "that just passed by.$"

OI_RouteF_2_Text_AFriendDroppedMeOff:: @ 0x895501f
	.string "A friend dropped me off here, I’m\n"
	.string "bored now.$"

OI_RouteF_2_Text_ThanksForKeepingMeBusy:: @ 0x895504e
	.string "Thanks for keeping me busy for\n"
	.string "some time.$"

OI_RouteF_2_Text_IHaveNoIdeaWhen:: @ 0x895507a
	.string "I have no idea when he will pick\n"
	.string "me up again…\p"
	.string "But hey, the weather is nice and I\n"
	.string "have my POKéMON with me.$"
