OI_RocketHideout_B3F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_Common_OnTransition
	.byte 0

OI_RocketHideout_B3F_EventScript_ItemHpUp:: @ 0x894a8b4
	finditem ITEM_HP_UP
	end

OI_RocketHideout_B3F_EventScript_TeamRocketGrunt14:: @ 0x894a9e9
	trainerbattle_single TRAINER_OI_TEAM_ROCKET_GRUNT_14, OI_RocketHideout_B3F_Text_WhyAreYouBotheringMe, OI_RocketHideout_B3F_Text_Aargh
	msgbox OI_RocketHideout_B3F_Text_ImARookieWhoJust, MSGBOX_AUTOCLOSE
	end

OI_RocketHideout_B3F_EventScript_TeamRocketGrunt15:: @ 0x894aa98
	trainerbattle_single TRAINER_OI_TEAM_ROCKET_GRUNT_15, OI_RocketHideout_B3F_Text_WhereDoYouThinkYoure, OI_RocketHideout_B3F_Text_Auch
	msgbox OI_RocketHideout_B3F_Text_WhyAreYouMessingWith, MSGBOX_AUTOCLOSE
	end

OI_RocketHideout_B3F_EventScript_TeamRocketGrunt2:: @ 0x894af33
	trainerbattle_single TRAINER_OI_TEAM_ROCKET_GRUNT_2, OI_RocketHideout_B3F_Text_HeyWhatAreYouDoing, OI_RocketHideout_B3F_Text_TooStrong
	msgbox OI_RocketHideout_B3F_Text_ItsMyJobToGuard, MSGBOX_AUTOCLOSE
	end

OI_RocketHideout_B3F_EventScript_TeamRocketGrunt3:: @ 0x894afe1
	trainerbattle_single TRAINER_OI_TEAM_ROCKET_GRUNT_3, OI_RocketHideout_B3F_Text_DoYouLikeThisOld, OI_RocketHideout_B3F_Text_ISee
	msgbox OI_RocketHideout_B3F_Text_WeCleanedThisOldPower, MSGBOX_AUTOCLOSE
	end

OI_RocketHideout_B3F_EventScript_TeamRocketGrunt4:: @ 0x894b05c
	trainerbattle_single TRAINER_OI_TEAM_ROCKET_GRUNT_4, OI_RocketHideout_B3F_Text_DoYouWantToEnter, OI_RocketHideout_B3F_Text_TooBad
	msgbox OI_RocketHideout_B3F_Text_EveryoneCanEnterTheElevator, MSGBOX_AUTOCLOSE
	end

OI_RocketHideout_B3F_EventScript_ScientistTaylor:: @ 0x894b74e
	trainerbattle_single TRAINER_OI_SCIENTIST_TAYLOR, OI_RocketHideout_B3F_Text_WouldYouMindYourOwn, OI_RocketHideout_B3F_Text_WrongStrategy
	msgbox OI_RocketHideout_B3F_Text_TeamRocketIsAGood, MSGBOX_AUTOCLOSE
	end

OI_RocketHideout_B3F_Text_WhyAreYouBotheringMe:: @ 0x894aa01
	.string "Why are you bothering me, kid?$"

OI_RocketHideout_B3F_Text_Aargh:: @ 0x894aa22
	.string "Aargh.$"

OI_RocketHideout_B3F_Text_ImARookieWhoJust:: @ 0x894aa2b
	.string "I’m a rookie who just joined the\n"
	.string "great TEAM ROCKET.\p"
	.string "I’m confident that the other\n"
	.string "GRUNTS will kick your ass.$"

OI_RocketHideout_B3F_Text_WhereDoYouThinkYoure:: @ 0x894aab0
	.string "Where do you think you’re going?$"

OI_RocketHideout_B3F_Text_Auch:: @ 0x894aad3
	.string "Auch.$"

OI_RocketHideout_B3F_Text_WhyAreYouMessingWith:: @ 0x894aadb
	.string "Why are you messing with us here?\p"
	.string "People are not supposed to know us\n"
	.string "yet on the ORANGE ISLANDS.$"

OI_RocketHideout_B3F_Text_HeyWhatAreYouDoing:: @ 0x894af4b
	.string "Hey!\n"
	.string "What are you doing here!?$"

OI_RocketHideout_B3F_Text_TooStrong:: @ 0x894af6c
	.string "Too strong.$"

OI_RocketHideout_B3F_Text_ItsMyJobToGuard:: @ 0x894af7a
	.string "It’s my job to guard this storage\n"
	.string "room.\p"
	.string "I guess I didn’t do a great job,\n"
	.string "since I got beaten by a kid.$"

OI_RocketHideout_B3F_Text_DoYouLikeThisOld:: @ 0x894aff9
	.string "Do you like this old power plant?$"

OI_RocketHideout_B3F_Text_ISee:: @ 0x894b01d
	.string "I see.$"

OI_RocketHideout_B3F_Text_WeCleanedThisOldPower:: @ 0x894b026
	.string "We cleaned this old power plant in\n"
	.string "just a few weeks.$"

OI_RocketHideout_B3F_Text_DoYouWantToEnter:: @ 0x894b074
	.string "Do you want to enter the elevator?\n"
	.string "You’ll have to beat me first!$"

OI_RocketHideout_B3F_Text_TooBad:: @ 0x894b0b7
	.string "Too bad.$"

OI_RocketHideout_B3F_Text_EveryoneCanEnterTheElevator:: @ 0x894b0c2
	.string "Everyone can enter the elevator.\p"
	.string "You’ll need a LIFT KEY to be able\n"
	.string "to operate it though.$"

OI_RocketHideout_B3F_Text_WouldYouMindYourOwn:: @ 0x894b766
	.string "Would you mind your own business\n"
	.string "please?$"

OI_RocketHideout_B3F_Text_WrongStrategy:: @ 0x894b791
	.string "Wrong strategy.$"

OI_RocketHideout_B3F_Text_TeamRocketIsAGood:: @ 0x894b7a3
	.string "TEAM ROCKET is a good employer,\n"
	.string "you know.\p"
	.string "They pay good money if you’re as\n"
	.string "smart as I am.$"
