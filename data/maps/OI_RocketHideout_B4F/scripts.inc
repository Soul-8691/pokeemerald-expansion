OI_RocketHideout_B4F_MapScripts::
	.byte 0

OI_RocketHideout_B4F_EventScript_Trigger:: @ 0x8906cf4
	cleartrainerflag TRAINER_OI_BUTCH
	cleartrainerflag TRAINER_OI_CASSIDY
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 5, OI_RocketHideout_B4F_EventScript_Trigger_1
	call_if_eq VAR_TEMP_0, 6, OI_RocketHideout_B4F_EventScript_Trigger_2
	call_if_eq VAR_TEMP_0, 8, OI_RocketHideout_B4F_EventScript_Trigger_3
	applymovement LOCALID_PLAYER, OI_RocketHideout_B4F_Movement_Player_1
	waitmovement 0
	msgbox OI_RocketHideout_B4F_Text_ItWasSuchANice, MSGBOX_AUTOCLOSE
	applymovement 4, OI_RocketHideout_B4F_Movement_Object4_1
	applymovement 5, OI_RocketHideout_B4F_Movement_Object5_1
	waitmovement 0
	msgbox OI_RocketHideout_B4F_Text_JustALittleMoreTime, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 4, OI_RocketHideout_B4F_Movement_Object4_2
	applymovement 5, OI_RocketHideout_B4F_Movement_Object4_2
	waitmovement 0
	delay 32
	trainerbattle_single TRAINER_OI_BUTCH, OI_RocketHideout_B4F_Text_ButchWhoAreYouAnd, OI_RocketHideout_B4F_Text_ArghHowCouldILose, OI_RocketHideout_B4F_EventScript_Trigger_4, NO_MUSIC
	end

OI_RocketHideout_B4F_EventScript_TeamRocketGrunt21:: @ 0x894aeaf
	trainerbattle_single TRAINER_OI_TEAM_ROCKET_GRUNT_21, OI_RocketHideout_B4F_Text_IWontLetYouGet, OI_RocketHideout_B4F_Text_WellWellWell
	msgbox OI_RocketHideout_B4F_Text_YouDontHaveAChance, MSGBOX_AUTOCLOSE
	end

OI_RocketHideout_B4F_EventScript_TeamRocketGrunt10:: @ 0x894b5b6
	trainerbattle_single TRAINER_OI_TEAM_ROCKET_GRUNT_10, OI_RocketHideout_B4F_Text_ImTheLastHurdleYoull, OI_RocketHideout_B4F_Text_ThisIsUnbelievable
	msgbox OI_RocketHideout_B4F_Text_WeGruntsAreWeakIf, MSGBOX_AUTOCLOSE
	end

OI_RocketHideout_B4F_EventScript_TeamRocketGrunt22:: @ 0x894b64b
	trainerbattle_single TRAINER_OI_TEAM_ROCKET_GRUNT_22, OI_RocketHideout_B4F_Text_YoureNotAllowedToCome, OI_RocketHideout_B4F_Text_TooBadILost
	msgbox OI_RocketHideout_B4F_Text_SoYouGotIntoOur, MSGBOX_AUTOCLOSE
	end

OI_RocketHideout_B4F_EventScript_Trigger_4:: @ 0x8950340
	applymovement 4, OI_RocketHideout_B4F_Movement_Object4_3
	applymovement LOCALID_PLAYER, OI_RocketHideout_B4F_Movement_Player_5
	waitmovement 0
	trainerbattle_single TRAINER_OI_CASSIDY, OI_RocketHideout_B4F_Text_CassidyNowItsMyTurn, OI_RocketHideout_B4F_Text_ArghHowCouldILose, OI_RocketHideout_B4F_EventScript_Trigger_5, NO_MUSIC
	end

OI_RocketHideout_B4F_EventScript_Trigger_5:: @ 0x8950365
	msgbox OI_RocketHideout_B4F_Text_ButchItsNotAllLost, MSGBOX_AUTOCLOSE
	applymovement 4, OI_RocketHideout_B4F_Movement_Object4_4
	applymovement 5, OI_RocketHideout_B4F_Movement_Object5_2
	applymovement LOCALID_PLAYER, OI_RocketHideout_B4F_Movement_Player_6
	waitmovement 0
	applymovement 6, OI_RocketHideout_B4F_Movement_Object6_1
	waitmovement 0
	setwildbattle SPECIES_DROWZEE, 20
	dowildbattle
	fadescreenswapbuffers FADE_TO_BLACK
	setflag FLAG_OI_GS_BALL
	removeobject 6
	fadescreenswapbuffers FADE_FROM_BLACK
	msgbox OI_RocketHideout_B4F_Text_ButchBeatenByAKid, MSGBOX_AUTOCLOSE
	fadescreenswapbuffers FADE_TO_WHITE
	removeobject 1
	removeobject 2
	removeobject 3
	removeobject 4
	removeobject 5
	removeobject 6
	fadescreenswapbuffers FADE_FROM_WHITE
	addobject 7
	addobject 8
	applymovement 7, OI_RocketHideout_B4F_Movement_Object7_1
	applymovement 8, OI_RocketHideout_B4F_Movement_Object7_1
	applymovement LOCALID_PLAYER, OI_RocketHideout_B4F_Movement_Player_7
	waitmovement 0
	msgbox OI_RocketHideout_B4F_Text_OfficerJennyWellHelloThere, MSGBOX_AUTOCLOSE
	applymovement 7, OI_RocketHideout_B4F_Movement_Object7_2
	applymovement 8, OI_RocketHideout_B4F_Movement_Object7_2
	waitmovement 0
	removeobject 7
	removeobject 8
	clearflag FLAG_OI_PROFESSOR_IVY_BROCK
	setvar VAR_OI_STORYLINE, 21
	setvar VAR_OI_MANDARIN_ISLAND_NORTH_ANTENNA_TRACEY_STORYLINE, 3
	end

OI_RocketHideout_B4F_EventScript_Trigger_1:: @ 0x8950818
	applymovement LOCALID_PLAYER, OI_RocketHideout_B4F_Movement_Player_2
	waitmovement 0
	return

OI_RocketHideout_B4F_EventScript_Trigger_2:: @ 0x8950824
	applymovement LOCALID_PLAYER, OI_RocketHideout_B4F_Movement_Player_3
	waitmovement 0
	return

OI_RocketHideout_B4F_EventScript_Trigger_3:: @ 0x8950830
	applymovement LOCALID_PLAYER, OI_RocketHideout_B4F_Movement_Player_4
	waitmovement 0
	return

OI_RocketHideout_B4F_Movement_Player_2:: @ 0x8950e64
	walk_right
	walk_right
	step_end

OI_RocketHideout_B4F_Movement_Player_3:: @ 0x8950e68
	walk_right
	step_end

OI_RocketHideout_B4F_Movement_Player_4:: @ 0x8950e6b
	walk_left
	step_end

OI_RocketHideout_B4F_Movement_Player_1:: @ 0x8950e6e
	walk_up
	step_end

OI_RocketHideout_B4F_Movement_Object4_1:: @ 0x8950e71
	face_right
	step_end

OI_RocketHideout_B4F_Movement_Object5_1:: @ 0x8950e74
	face_left
	step_end

OI_RocketHideout_B4F_Movement_Object4_2:: @ 0x8950e77
	emote_exclamation_mark
	jump_in_place_down
	step_end

OI_RocketHideout_B4F_Movement_Object4_3:: @ 0x8950e7b
	walk_down
	face_right
	step_end

OI_RocketHideout_B4F_Movement_Player_5:: @ 0x8950e7f
	delay_16
	face_left
	step_end

OI_RocketHideout_B4F_Movement_Object4_4:: @ 0x8950e83
	walk_up
	face_down
	step_end

OI_RocketHideout_B4F_Movement_Object5_2:: @ 0x8950e87
	walk_right
	face_down
	step_end

OI_RocketHideout_B4F_Movement_Player_6:: @ 0x8950e8b
	delay_16
	face_up
	step_end

OI_RocketHideout_B4F_Movement_Object6_1:: @ 0x8950e8f
	jump_2_down
	delay_16
	step_end

OI_RocketHideout_B4F_Movement_Object7_1:: @ 0x8950e93
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

OI_RocketHideout_B4F_Movement_Player_7:: @ 0x8950e9a
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	face_down
	step_end

OI_RocketHideout_B4F_Movement_Object7_2:: @ 0x8950ea2
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_RocketHideout_B4F_Text_IWontLetYouGet:: @ 0x894aec7
	.string "I won’t let you get to our\n"
	.string "superiors!$"

OI_RocketHideout_B4F_Text_WellWellWell:: @ 0x894aeef
	.string "Well, well, well.$"

OI_RocketHideout_B4F_Text_YouDontHaveAChance:: @ 0x894af03
	.string "You don’t have a chance against\n"
	.string "our superiors!$"

OI_RocketHideout_B4F_Text_ImTheLastHurdleYoull:: @ 0x894b5ce
	.string "I’m the last hurdle you’ll have to\n"
	.string "take!$"

OI_RocketHideout_B4F_Text_ThisIsUnbelievable:: @ 0x894b5f9
	.string "This is unbelievable.$"

OI_RocketHideout_B4F_Text_WeGruntsAreWeakIf:: @ 0x894b611
	.string "We, GRUNTS, are weak if you\n"
	.string "compare us to our superiors.$"

OI_RocketHideout_B4F_Text_YoureNotAllowedToCome:: @ 0x894b663
	.string "You’re not allowed to come here!\p"
	.string "...\n"
	.string "...\p"
	.string "And you’re not even part of TEAM\n"
	.string "ROCKET!$"

OI_RocketHideout_B4F_Text_TooBadILost:: @ 0x894b6b7
	.string "Too bad, I lost.$"

OI_RocketHideout_B4F_Text_SoYouGotIntoOur:: @ 0x894b6ca
	.string "So you got into our hideout and\n"
	.string "you also got your hands on a LIFT\l"
	.string "KEY?\p"
	.string "You should join TEAM ROCKET, we\n"
	.string "could use someone like you.$"

OI_RocketHideout_B4F_Text_ItWasSuchANice:: @ 0x895083c
	.string "{COLOR BLUE}???: It was such a nice action of\n"
	.string "our boss to bail us out and put us\l"
	.string "in charge of this operation.\p"
	.string "{COLOR RED}???: The first few tests were very\n"
	.string "promising.\p"
	.string "The amplifying device works\n"
	.string "occasionally, but needs more power\l"
	.string "to keep DROWZEE’s hypnotic waves\l"
	.string "in the air permanently.\p"
	.string "{COLOR BLUE}???: Our scientists did an amazing\n"
	.string "job by broadcasting DROWZEE’s\l"
	.string "waves to the antenna on the roof.\p"
	.string "{COLOR RED}???: Unbelievable that no one\n"
	.string "suspects something in a building\l"
	.string "with such a gigantic antenna.$"

OI_RocketHideout_B4F_Text_JustALittleMoreTime:: @ 0x8950a12
	.string "{COLOR BLUE}???: Just a little more time and\n"
	.string "we will control every POKéMON on\l"
	.string "the island CASSIDY!\p"
	.string "{COLOR RED}???: Indeed BUTCH, just a few more\n"
	.string "weeks!$"

OI_RocketHideout_B4F_Text_ButchItsNotAllLost:: @ 0x8950a9a
	.string "{COLOR BLUE}BUTCH: It’s not all lost yet!\n"
	.string "{COLOR RED}CASSIDY: We still have DROWZEE!$"

OI_RocketHideout_B4F_Text_ButchBeatenByAKid:: @ 0x8950ae0
	.string "{COLOR BLUE}BUTCH: Beaten by a kid!?\n"
	.string "{COLOR RED}CASSIDY: How is that possible!\p"
	.string "{COLOR BLUE}BUTCH: For now, we have no other\n"
	.string "option than to put a halt on this\l"
	.string "operation.\p"
	.string "{COLOR RED}CASSIDY: But don’t think this is\n"
	.string "totally over.\p"
	.string "{COLOR BLUE}BUTCH: We will return!\n"
	.string "{COLOR RED}CASSIDY: We will return!$"

OI_RocketHideout_B4F_Text_OfficerJennyWellHelloThere:: @ 0x8950bd9
	.string "{COLOR RED}OFFICER JENNY: Well, hello there!\p"
	.string "We just saw a lot of people in\n"
	.string "black leaving this building.\p"
	.string "...\n"
	.string "...\p"
	.string "It was TEAM ROCKET?\p"
	.string "...\n"
	.string "...\p"
	.string "They were broadcasting hypnotic\n"
	.string "waves through the antenna on the\l"
	.string "roof of this old power plant?\p"
	.string "So that’s why a lot of POKéMON\n"
	.string "around the island were acting so\l"
	.string "weird lately.\p"
	.string "...\n"
	.string "...\p"
	.string "I’m glad you could help us with\n"
	.string "the disobeying POKéMON problem.\p"
	.string "I will inform all other JENNY’s\n"
	.string "around the ORANGE ARCHIPELAGO that\l"
	.string "TEAM ROCKET is trying to get feet\l"
	.string "on the ground in our region.\p"
	.string "Thank you for all your help!$"

OI_RocketHideout_B4F_Text_ButchWhoAreYouAnd:: @ 0x8950df4
	.string "{COLOR BLUE}BUTCH: Who are you and what are\n"
	.string "you doing here!?$"

OI_RocketHideout_B4F_Text_ArghHowCouldILose:: @ 0x8950e2a
	.string "Argh! How could I lose?$"

OI_RocketHideout_B4F_Text_CassidyNowItsMyTurn:: @ 0x8950e44
	.string "{COLOR RED}CASSIDY: Now it’s my turn!$"
