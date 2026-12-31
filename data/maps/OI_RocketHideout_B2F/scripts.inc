OI_RocketHideout_B2F_MapScripts::
	.byte 0

OI_RocketHideout_B2F_EventScript_ItemProtein:: @ 0x894a8c1
	finditem ITEM_PROTEIN
	end

OI_RocketHideout_B2F_EventScript_ItemIron:: @ 0x894a8ce
	finditem ITEM_IRON
	end

OI_RocketHideout_B2F_EventScript_BurglarPeter:: @ 0x894a91c
	trainerbattle_single TRAINER_OI_BURGLAR_PETER, OI_RocketHideout_B2F_Text_Woah, OI_RocketHideout_B2F_Text_ItsAShame
	msgbox OI_RocketHideout_B2F_Text_IUsedToHaveMy, MSGBOX_AUTOCLOSE
	end

OI_RocketHideout_B2F_EventScript_TeamRocketGrunt16:: @ 0x894ab3c
	trainerbattle_single TRAINER_OI_TEAM_ROCKET_GRUNT_16, OI_RocketHideout_B2F_Text_IHeardThereWasA, OI_RocketHideout_B2F_Text_WowYoureStrong
	msgbox OI_RocketHideout_B2F_Text_ThatLoiteringKidMustBe, MSGBOX_AUTOCLOSE
	end

OI_RocketHideout_B2F_EventScript_TeamRocketGrunt17:: @ 0x894abbc
	trainerbattle_single TRAINER_OI_TEAM_ROCKET_GRUNT_17, OI_RocketHideout_B2F_Text_YoureNotAMemberOf, OI_RocketHideout_B2F_Text_ISee
	msgbox OI_RocketHideout_B2F_Text_MyQuietPlaceHereIs, MSGBOX_AUTOCLOSE
	end

OI_RocketHideout_B2F_EventScript_TeamRocketGrunt5:: @ 0x894b11c
	trainerbattle_single TRAINER_OI_TEAM_ROCKET_GRUNT_5, OI_RocketHideout_B2F_Text_Halt, OI_RocketHideout_B2F_Text_Dang
	msgbox OI_RocketHideout_B2F_Text_OurLeadersAreDoingAn, MSGBOX_AUTOCLOSE
	end

OI_RocketHideout_B2F_EventScript_TeamRocketGrunt6:: @ 0x894b1b0
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_6, OI_RocketHideout_B2F_Text_Intruder, OI_RocketHideout_B2F_Text_WhatThe
	msgbox OI_RocketHideout_B2F_Text_DidYouKnowThisOld, MSGBOX_AUTOCLOSE
	end

OI_RocketHideout_B2F_EventScript_ScientistJoshua:: @ 0x894b7fe
	trainerbattle_single TRAINER_OI_SCIENTIST_JOSHUA, OI_RocketHideout_B2F_Text_TeamRocketProvidesMeNo, OI_RocketHideout_B2F_Text_INeedToReviseMy
	msgbox OI_RocketHideout_B2F_Text_IUsedToWorkFor, MSGBOX_AUTOCLOSE
	end

OI_RocketHideout_B2F_EventScript_ScientistParker:: @ 0x894b8d6
	trainerbattle_single TRAINER_OI_SCIENTIST_PARKER, OI_RocketHideout_B2F_Text_WhatAreYouTryingTo, OI_RocketHideout_B2F_Text_LackOfStrategy
	msgbox OI_RocketHideout_B2F_Text_ImAnExpertInAmplifying, MSGBOX_AUTOCLOSE
	end

OI_RocketHideout_B2F_EventScript_Trigger:: @ 0x899d050
	lockall
	msgbox OI_RocketHideout_B2F_Text_StopRightThereTwerpStop, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_RocketHideout_B2F_Movement_Player_1
	waitmovement 0
	delay 32
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 17, OI_RocketHideout_B2F_EventScript_Trigger_1
	call_if_eq VAR_TEMP_0, 19, OI_RocketHideout_B2F_EventScript_Trigger_2
	addobject 10
	addobject 11
	addobject 12
	applymovement 10, OI_RocketHideout_B2F_Movement_Object10_1
	applymovement 11, OI_RocketHideout_B2F_Movement_Object10_1
	applymovement 12, OI_RocketHideout_B2F_Movement_Object10_1
	waitmovement 0
	trainerbattle_single TRAINER_OI_TEAM_ROCKET_TRIO_2, OI_RocketHideout_B2F_Text_JessieWereNotDoingOur, OI_RocketHideout_B2F_Text_HowIsItPossibleThat, OI_RocketHideout_B2F_EventScript_Trigger_3, NO_MUSIC
	releaseall
	end

OI_RocketHideout_B2F_EventScript_Trigger_3:: @ 0x899d0ba
	msgbox OI_RocketHideout_B2F_Text_JessieTheresNoGloryFor, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 10, OI_RocketHideout_B2F_Movement_Object10_2
	applymovement 11, OI_RocketHideout_B2F_Movement_Object11_1
	waitmovement 0
	msgbox OI_RocketHideout_B2F_Text_JessieDumbCatJamesDumb, MSGBOX_AUTOCLOSE
	playse SE_LEDGE
	applymovement 12, OI_RocketHideout_B2F_Movement_Object12_1
	waitmovement 0
	msgbox OI_RocketHideout_B2F_Text_MeowthDidIChatterToo, MSGBOX_AUTOCLOSE
	delay 16
	applymovement 10, OI_RocketHideout_B2F_Movement_Object10_3
	applymovement 11, OI_RocketHideout_B2F_Movement_Object10_3
	applymovement 12, OI_RocketHideout_B2F_Movement_Object10_3
	waitmovement 0
	msgbox OI_RocketHideout_B2F_Text_JamesWellBeGoingNow, MSGBOX_AUTOCLOSE
	fadescreenswapbuffers FADE_TO_WHITE
	removeobject 10
	removeobject 11
	removeobject 12
	fadescreenswapbuffers FADE_FROM_WHITE
	setvar VAR_OI_MANDARIN_ISLAND_NORTH_ANTENNA_TRACEY_STORYLINE, 2
	releaseall
	end

OI_RocketHideout_B2F_EventScript_Trigger_1:: @ 0x899d12b
	applymovement LOCALID_PLAYER, OI_RocketHideout_B2F_Movement_Player_2
	waitmovement 0
	return

OI_RocketHideout_B2F_EventScript_Trigger_2:: @ 0x899d137
	applymovement LOCALID_PLAYER, OI_RocketHideout_B2F_Movement_Player_3
	waitmovement 0
	return

OI_RocketHideout_B2F_Movement_Player_1:: @ 0x899d527
	face_down
	emote_exclamation_mark
	step_end

OI_RocketHideout_B2F_Movement_Player_2:: @ 0x899d52b
	walk_right
	face_down
	step_end

OI_RocketHideout_B2F_Movement_Player_3:: @ 0x899d52f
	walk_left
	face_down
	step_end

OI_RocketHideout_B2F_Movement_Object10_1:: @ 0x899d533
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

OI_RocketHideout_B2F_Movement_Object10_2:: @ 0x899d53a
	emote_exclamation_mark
	jump_in_place_right
	step_end

OI_RocketHideout_B2F_Movement_Object11_1:: @ 0x899d53e
	emote_exclamation_mark
	jump_in_place_left
	step_end

OI_RocketHideout_B2F_Movement_Object12_1:: @ 0x899d542
	emote_question_mark
	face_left
	delay_16
	delay_16
	face_right
	delay_16
	delay_16
	step_end

OI_RocketHideout_B2F_Movement_Object10_3:: @ 0x899d54b
	face_up
	step_end

OI_RocketHideout_B2F_Text_Woah:: @ 0x894a934
	.string "Woah!$"

OI_RocketHideout_B2F_Text_ItsAShame:: @ 0x894a93c
	.string "It’s a shame.$"

OI_RocketHideout_B2F_Text_IUsedToHaveMy:: @ 0x894a94c
	.string "I used to have my basis in this old\n"
	.string "power plant.\p"
	.string "Now TEAM ROCKET took this place\n"
	.string "over for their plans.\p"
	.string "I’m okay with that, I can steal\n"
	.string "all their stuff now.$"

OI_RocketHideout_B2F_Text_IHeardThereWasA:: @ 0x894ab54
	.string "I heard there was a kid loitering\n"
	.string "around here.$"

OI_RocketHideout_B2F_Text_WowYoureStrong:: @ 0x894ab85
	.string "Wow, you’re strong.$"

OI_RocketHideout_B2F_Text_ThatLoiteringKidMustBe:: @ 0x894ab9b
	.string "That loitering kid must be you.$"

OI_RocketHideout_B2F_Text_YoureNotAMemberOf:: @ 0x894abd4
	.string "You’re not a member of TEAM\n"
	.string "ROCKET!$"

OI_RocketHideout_B2F_Text_ISee:: @ 0x894abfa
	.string "I see.$"

OI_RocketHideout_B2F_Text_MyQuietPlaceHereIs:: @ 0x894ac03
	.string "My quiet place here is not so\n"
	.string "quiet anymore.$"

OI_RocketHideout_B2F_Text_Halt:: @ 0x894b134
	.string "Halt!$"

OI_RocketHideout_B2F_Text_Dang:: @ 0x894b13c
	.string "Dang.$"

OI_RocketHideout_B2F_Text_OurLeadersAreDoingAn:: @ 0x894b144
	.string "Our leaders are doing an\n"
	.string "experiment here on MANDARIN NORTH.\p"
	.string "I have no idea what kind of\n"
	.string "experiment though.$"

OI_RocketHideout_B2F_Text_Intruder:: @ 0x894b1c8
	.string "Intruder!$"

OI_RocketHideout_B2F_Text_WhatThe:: @ 0x894b1d4
	.string "What the...$"

OI_RocketHideout_B2F_Text_DidYouKnowThisOld:: @ 0x894b1e2
	.string "Did you know this old power plant\n"
	.string "also has a floor B1F?$"

OI_RocketHideout_B2F_Text_TeamRocketProvidesMeNo:: @ 0x894b816
	.string "TEAM ROCKET provides me no\n"
	.string "boundaries while doing my job!$"

OI_RocketHideout_B2F_Text_INeedToReviseMy:: @ 0x894b852
	.string "I need to revise my strategy.$"

OI_RocketHideout_B2F_Text_IUsedToWorkFor:: @ 0x894b872
	.string "I used to work for SILPH. CO in\n"
	.string "KANTO.\p"
	.string "But I prefer the freedom in budget\n"
	.string "that TEAM ROCKET offers.$"

OI_RocketHideout_B2F_Text_WhatAreYouTryingTo:: @ 0x894b8ee
	.string "What are you trying to accomplish\n"
	.string "here?$"

OI_RocketHideout_B2F_Text_LackOfStrategy:: @ 0x894b918
	.string "Lack of strategy.$"

OI_RocketHideout_B2F_Text_ImAnExpertInAmplifying:: @ 0x894b92c
	.string "I’m an expert in amplifying\n"
	.string "signals.$"

OI_RocketHideout_B2F_Text_StopRightThereTwerpStop:: @ 0x899d143
	.string "{COLOR RED}???: Stop right there, twerp!\n"
	.string "{COLOR BLUE}???: Stop right there, twerp!$"

OI_RocketHideout_B2F_Text_JessieTheresNoGloryFor:: @ 0x899d187
	.string "{COLOR RED}JESSIE: There’s no glory for us in\n"
	.string "this operation anymore.\p"
	.string "{COLOR BLUE}JAMES: And even though we like to\n"
	.string "see CASSIDY and BUTCH fail, we\l"
	.string "won’t give you any information.\p"
	.string "MEOWTH: You won’t be able to harm\n"
	.string "them, since you’ll need a LIFT KEY\l"
	.string "to reach them on floor B1F.$"

OI_RocketHideout_B2F_Text_JessieDumbCatJamesDumb:: @ 0x899d28c
	.string "{COLOR RED}JESSIE: Dumb cat!\n"
	.string "{COLOR BLUE}JAMES: Dumb Cat!$"

OI_RocketHideout_B2F_Text_MeowthDidIChatterToo:: @ 0x899d2b7
	.string "{COLOR BLUE}MEOWTH: Did I chatter too much\n"
	.string "again?\p"
	.string "{COLOR RED}JESSIE: Yes you did!$"

OI_RocketHideout_B2F_Text_JamesWellBeGoingNow:: @ 0x899d2fa
	.string "{COLOR BLUE}JAMES: We’ll be going now, before\n"
	.string "someone tells you too much\l"
	.string "important information.\p"
	.string "{COLOR RED}JESSIE: But we aren’t done with\n"
	.string "you, we’ll see you in the future!\p"
	.string "{COLOR BLUE}MEOWTH: That’s right!$"

OI_RocketHideout_B2F_Text_JessieWereNotDoingOur:: @ 0x899d3b1
	.string "{COLOR RED}JESSIE: We’re not doing our\n"
	.string "introduction anthem this time.\p"
	.string "{COLOR BLUE}JAMES: We’re still kind of grumpy\n"
	.string "that we were initially not\l"
	.string "involved in this operation.\p"
	.string "MEOWTH: But now we’re engaged in\n"
	.string "this operation we will do anything\l"
	.string "to stop you from intervening.\p"
	.string "{COLOR RED}JESSIE: Prepare to battle!\n"
	.string "{COLOR BLUE}JAMES: Prepare to battle!$"

OI_RocketHideout_B2F_Text_HowIsItPossibleThat:: @ 0x899d4ea
	.string "How is it possible that we lose to\n"
	.string "you every single time!?$"
