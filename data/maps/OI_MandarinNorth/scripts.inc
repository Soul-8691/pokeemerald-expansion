OI_MandarinNorth_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_MandarinNorth_OnTransition
	.byte 0

OI_MandarinNorth_EventScript_Sign:: @ 0x894894e
	msgbox OI_MandarinNorth_Text_MandarinIslandNorthTheBig, MSGBOX_SIGN
	end

OI_MandarinNorth_EventScript_Sign2:: @ 0x894897f
	msgbox OI_MandarinNorth_Text_MandarinNorthPoliceStation, MSGBOX_SIGN
	end

OI_MandarinNorth_EventScript_Policeman:: @ 0x89489a8
	goto_if_eq VAR_OI_STORYLINE, 20, OI_MandarinNorth_EventScript_Policeman_1
	goto_if_ge VAR_OI_STORYLINE, 21, OI_MandarinNorth_EventScript_Policeman_2
	msgbox OI_MandarinNorth_Text_HiThereWereCurrentlyInvestigating, MSGBOX_NPC
	end

OI_MandarinNorth_EventScript_Policeman_1:: @ 0x89489c8
	msgbox OI_MandarinNorth_Text_IfYouFindAnythingThat, MSGBOX_NPC
	end

OI_MandarinNorth_EventScript_Policeman_2:: @ 0x89489d2
	msgbox OI_MandarinNorth_Text_ThankYouForDisbandingTeam, MSGBOX_NPC
	end

OI_MandarinNorth_EventScript_Boy:: @ 0x8948b20
	msgbox OI_MandarinNorth_Text_ILoveTheConvenienceOf, MSGBOX_NPC
	end

OI_MandarinNorth_EventScript_Woman1:: @ 0x8948b65
	msgbox OI_MandarinNorth_Text_MandarinNorthIsAPlace, MSGBOX_NPC
	end

OI_MandarinNorth_EventScript_OldWoman:: @ 0x8948c0a
	goto_if_le VAR_OI_STORYLINE, 20, OI_MandarinNorth_EventScript_OldWoman_1
	msgbox OI_MandarinNorth_Text_OurCitySeemsToAttract, MSGBOX_NPC
	end

OI_MandarinNorth_EventScript_OldWoman_1:: @ 0x8948c1f
	msgbox OI_MandarinNorth_Text_ThePastFewWeeksThere, MSGBOX_NPC
	end

OI_MandarinNorth_EventScript_FatMan:: @ 0x8948caf
	goto_if_le VAR_OI_STORYLINE, 20, OI_MandarinNorth_EventScript_FatMan_1
	msgbox OI_MandarinNorth_Text_ReallyTeamRocketWasHere, MSGBOX_NPC
	end

OI_MandarinNorth_EventScript_FatMan_1:: @ 0x8948cc4
	msgbox OI_MandarinNorth_Text_IHeardSomeRumorsThat, MSGBOX_NPC
	end

OI_MandarinNorth_EventScript_LittleBoy:: @ 0x8948dd1
	msgbox OI_MandarinNorth_Text_TheOnlyPokemonYouCan, MSGBOX_NPC
	end

OI_MandarinNorth_EventScript_Sign3:: @ 0x894971c
	msgbox OI_MandarinNorth_Text_WarningHighVoltage, MSGBOX_SIGN
	end

OI_MandarinNorth_EventScript_TeamRocketGrunt:: @ 0x89497af
	trainerbattle_single TRAINER_OI_TEAM_ROCKET_GRUNT, OI_MandarinNorth_Text_PleaseWalkOnThereIs, OI_MandarinNorth_Text_AuchYouBeatMe, OI_MandarinNorth_EventScript_TeamRocketGrunt_1, NO_MUSIC
	end

OI_MandarinNorth_EventScript_TeamRocketGrunt_1:: @ 0x89497c3
	msgbox OI_MandarinNorth_Text_PerhapsIHaveToInform, MSGBOX_AUTOCLOSE
	applymovement 7, OI_MandarinNorth_Movement_Object7_1
	waitmovement 0
	delay 16
	opendoor 25, 12
	waitdooranim
	applymovement 7, OI_MandarinNorth_Movement_Object7_1
	waitmovement 0
	setflag FLAG_OI_USED_TO_USE_TO_BLIMP_AGAIN_TEAM_ROCKET_GUY
	removeobject 7
	delay 32
	closedoor 25, 12
	waitdooranim
	end

OI_MandarinNorth_EventScript_Trigger2:: @ 0x894a370
	applymovement LOCALID_PLAYER, OI_MandarinNorth_Movement_Player_3
	waitmovement 0
	msgbox OI_MandarinNorth_Text_WhatIsThatAntennaDoing, MSGBOX_AUTOCLOSE
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, OI_MandarinNorth_Movement_Camera_1
	waitmovement 0
	delay 48
	applymovement LOCALID_CAMERA, OI_MandarinNorth_Movement_Camera_2
	waitmovement 0
	special RemoveCameraObject
	setvar VAR_OI_MANDARIN_ISLAND_NORTH_ANTENNA_TRACEY_STORYLINE, 1
	end

OI_MandarinNorth_EventScript_Trigger:: @ 0x899c6ca
	lockall
	goto_if_set FLAG_BADGE01_GET, OI_MandarinNorth_EventScript_Trigger_1
	applymovement 3, OI_MandarinNorth_Movement_Object3_1
	waitmovement 0
	msgbox OI_MandarinNorth_Text_HiThereKid
	playse SE_LEDGE
	applymovement LOCALID_PLAYER, OI_MandarinNorth_Movement_Player_1
	waitmovement 0
	delay 64
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 9, OI_MandarinNorth_EventScript_Trigger_2
	msgbox OI_MandarinNorth_Text_WereCurrentlyInvestigatingWeirdIncidents, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PLAYER, OI_MandarinNorth_Movement_Player_2
	waitmovement 0
	releaseall
	end

OI_MandarinNorth_EventScript_Trigger_2:: @ 0x899c71b
	applymovement LOCALID_PLAYER, OI_MandarinNorth_Movement_Player_10
	waitmovement 0
	return

OI_MandarinNorth_EventScript_Trigger_3:: @ 0x899c727
	applymovement LOCALID_PLAYER, OI_MandarinNorth_Movement_Object11_2
	waitmovement 0
	return

OI_MandarinNorth_EventScript_Trigger_1:: @ 0x899c733
	applymovement LOCALID_PLAYER, OI_MandarinNorth_Movement_Player_5
	waitmovement 0
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 8, OI_MandarinNorth_EventScript_Trigger_3
	applymovement LOCALID_PLAYER, OI_MandarinNorth_Movement_Player_6
	waitmovement 0
	addobject 8
	addobject 9
	applymovement 8, OI_MandarinNorth_Movement_Object8_1
	applymovement 9, OI_MandarinNorth_Movement_Object9_1
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_MandarinNorth_Movement_Player_7
	waitmovement 0
	msgbox OI_MandarinNorth_Text_WhoahWhyDoThesePokemon, MSGBOX_AUTOCLOSE
	delay 32
	msgbox OI_MandarinNorth_Text_GrimerVoltorb, MSGBOX_AUTOCLOSE
	addobject 10
	addobject 11
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_MandarinNorth_Movement_Player_8
	applymovement 10, OI_MandarinNorth_Movement_Object10_1
	applymovement 11, OI_MandarinNorth_Movement_Object11_1
	waitmovement 0
	msgbox OI_MandarinNorth_Text_GrimerWhyAreYouActing
	applymovement LOCALID_PLAYER, OI_MandarinNorth_Movement_Player_9
	waitmovement 0
	msgbox OI_MandarinNorth_Text_VoltorbWhatHasGottenInto
	msgbox OI_MandarinNorth_Text_OfficerJennnyWhatsGoingOn, MSGBOX_AUTOCLOSE
	addobject 12
	addobject 13
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_MandarinNorth_Movement_Player_8
	applymovement 8, OI_MandarinNorth_Movement_Player_8
	applymovement 9, OI_MandarinNorth_Movement_Player_8
	applymovement 10, OI_MandarinNorth_Movement_Player_8
	applymovement 11, OI_MandarinNorth_Movement_Player_8
	applymovement 12, OI_MandarinNorth_Movement_Object12_1
	applymovement 13, OI_MandarinNorth_Movement_Object12_1
	waitmovement 0
	delay 32
	msgbox OI_MandarinNorth_Text_GreatMoreDisobeyingPokemonGastly, MSGBOX_AUTOCLOSE
	playmoncry SPECIES_GASTLY, CRY_MODE_NORMAL
	applymovement 13, OI_MandarinNorth_Movement_Object13_1
	waitmovement 0
	applymovement 10, OI_MandarinNorth_Movement_Object10_2
	applymovement 11, OI_MandarinNorth_Movement_Object10_2
	waitmovement 0
	applymovement 8, OI_MandarinNorth_Movement_Object8_2
	applymovement 9, OI_MandarinNorth_Movement_Object9_2
	waitmovement 0
	applymovement 10, OI_MandarinNorth_Movement_Object10_3
	delay 32
	msgbox OI_MandarinNorth_Text_GrimerItsGoodToSee
	applymovement 11, OI_MandarinNorth_Movement_Object10_3
	msgbox OI_MandarinNorth_Text_VoltorbImHappyToSee
	msgbox OI_MandarinNorth_Text_OfficerJennyQuicklyPutYour
	msgbox OI_MandarinNorth_Text_GrimerVoltorbReturn, MSGBOX_AUTOCLOSE
	fadescreenswapbuffers FADE_TO_WHITE
	removeobject 8
	removeobject 9
	fadescreenswapbuffers FADE_FROM_WHITE
	applymovement 10, OI_MandarinNorth_Movement_Object10_4
	applymovement 11, OI_MandarinNorth_Movement_Object11_2
	waitmovement 0
	msgbox OI_MandarinNorth_Text_ThankYouForYourHelp, MSGBOX_AUTOCLOSE
	applymovement 10, OI_MandarinNorth_Movement_Object10_5
	applymovement 11, OI_MandarinNorth_Movement_Object11_3
	waitmovement 0
	removeobject 10
	removeobject 11
	applymovement 12, OI_MandarinNorth_Movement_Object12_2
	applymovement 13, OI_MandarinNorth_Movement_Object12_2
	waitmovement 0
	msgbox OI_MandarinNorth_Text_OfficerJennyHelloThereWere, MSGBOX_AUTOCLOSE
	applymovement 12, OI_MandarinNorth_Movement_Object12_3
	applymovement 13, OI_MandarinNorth_Movement_Object13_2
	waitmovement 0
	removeobject 12
	removeobject 13
	setflag FLAG_OI_PROFESSOR_IVY_BROCK
	clearflag FLAG_OI_GS_BALL
	setvar VAR_OI_STORYLINE, 20
	releaseall
	end

OI_MandarinNorth_EventScript_Trigger3:: @ 0x899cfc5
	lockall
	msgbox OI_MandarinNorth_Text_MaybeIShouldHelpOfficer, MSGBOX_AUTOCLOSE
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	goto_if_eq VAR_TEMP_0, 6, OI_MandarinNorth_EventScript_Trigger3_1
	applymovement LOCALID_PLAYER, OI_MandarinNorth_Movement_Player_4
	waitmovement 0
	releaseall
	end

OI_MandarinNorth_EventScript_Trigger3_1:: @ 0x899cfeb
	applymovement LOCALID_PLAYER, OI_MandarinNorth_Movement_Player_11
	waitmovement 0
	releaseall
	end

OI_MandarinNorth_OnTransition:: @ 0x8a2eccb
	callnative OI_ClearNextWildMonShiny
	setworldmapflag FLAG_WORLD_MAP_OI_MANDARIN_NORTH
	goto_if_le VAR_OI_STORYLINE, 19, OI_MandarinNorth_EventScript_OI_MandarinNorth_OnTransition_1
	end

OI_MandarinNorth_EventScript_OI_MandarinNorth_OnTransition_1:: @ 0x8a3f33b
	setobjectxyperm 3, 7, 27
	setobjectmovementtype 3, MOVEMENT_TYPE_FACE_DOWN
	end

OI_MandarinNorth_Movement_Object7_1:: @ 0x8949a03
	walk_up
	step_end

OI_MandarinNorth_Movement_Player_3:: @ 0x894a3dc
	face_up
	step_end

OI_MandarinNorth_Movement_Camera_1:: @ 0x894a3df
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

OI_MandarinNorth_Movement_Camera_2:: @ 0x894a3ea
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

OI_MandarinNorth_Movement_Object10_2:: @ 0x899cf16
	face_left
	step_end

OI_MandarinNorth_Movement_Player_10:: @ 0x899cf1c
	walk_left
	step_end

OI_MandarinNorth_Movement_Player_2:: @ 0x899cf1f
	walk_down
	step_end

OI_MandarinNorth_Movement_Player_5:: @ 0x899cf22
	walk_up
	step_end

OI_MandarinNorth_Movement_Object11_2:: @ 0x899cf25
	walk_right
	step_end

OI_MandarinNorth_Movement_Player_6:: @ 0x899cf28
	face_right
	step_end

OI_MandarinNorth_Movement_Object8_1:: @ 0x899cf2b
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	step_end

OI_MandarinNorth_Movement_Object9_1:: @ 0x899cf34
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	face_down
	step_end

OI_MandarinNorth_Movement_Player_7:: @ 0x899cf3f
	emote_question_mark
	jump_in_place_up
	step_end

OI_MandarinNorth_Movement_Player_8:: @ 0x899cf43
	face_right
	emote_exclamation_mark
	step_end

OI_MandarinNorth_Movement_Object10_1:: @ 0x899cf47
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

OI_MandarinNorth_Movement_Object11_1:: @ 0x899cf4f
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

OI_MandarinNorth_Movement_Player_9:: @ 0x899cf58
	face_up
	step_end

OI_MandarinNorth_Movement_Object12_1:: @ 0x899cf5b
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

OI_MandarinNorth_Movement_Object13_1:: @ 0x899cf62
	walk_slow_down
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_up
	walk_slow_up
	walk_slow_up
	walk_slow_right
	walk_slow_right
	walk_slow_right
	walk_slow_right
	face_left
	step_end

OI_MandarinNorth_Movement_Object8_2:: @ 0x899cf71
	face_up
	delay_16
	delay_16
	face_down
	delay_16
	delay_16
	face_left
	delay_16
	delay_16
	face_right
	delay_16
	delay_16
	emote_question_mark
	delay_16
	delay_16
	step_end

OI_MandarinNorth_Movement_Object9_2:: @ 0x899cf82
	face_left
	delay_16
	delay_16
	face_up
	delay_16
	delay_16
	face_down
	delay_16
	delay_16
	face_right
	delay_16
	delay_16
	emote_question_mark
	delay_16
	delay_16
	step_end

OI_MandarinNorth_Movement_Object10_3:: @ 0x899cf93
	emote_heart
	step_end

OI_MandarinNorth_Movement_Object10_4:: @ 0x899cf96
	walk_right
	face_up
	step_end

OI_MandarinNorth_Movement_Object10_5:: @ 0x899cf9a
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

OI_MandarinNorth_Movement_Object11_3:: @ 0x899cfa1
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

OI_MandarinNorth_Movement_Object12_2:: @ 0x899cfaa
	walk_down
	walk_left
	walk_left
	step_end

OI_MandarinNorth_Movement_Object12_3:: @ 0x899cfaf
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

OI_MandarinNorth_Movement_Object13_2:: @ 0x899cfb7
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

OI_MandarinNorth_Movement_Object3_1:: @ 0x899cfbf
	walk_in_place_right
	step_end

OI_MandarinNorth_Movement_Player_1:: @ 0x899cfc2
	emote_question_mark
	face_left
	step_end

OI_MandarinNorth_Movement_Player_4:: @ 0x899d04b
	walk_up
	step_end

OI_MandarinNorth_Movement_Player_11:: @ 0x899d04e
	walk_right
	step_end

OI_MandarinNorth_Text_MandarinIslandNorthTheBig:: @ 0x8948958
	.string "MANDARIN ISLAND NORTH \n"
	.string "The Big Orange$"

OI_MandarinNorth_Text_MandarinNorthPoliceStation:: @ 0x8948989
	.string "MANDARIN NORTH POLICE STATION$"

OI_MandarinNorth_Text_HiThereWereCurrentlyInvestigating:: @ 0x89489dc
	.string "Hi there,\p"
	.string "We’re currently investigating\n"
	.string "weird incidents around the island.\p"
	.string "For your own safety, rookie\n"
	.string "trainers are not allowed to enter\l"
	.string "the island right now.$"

OI_MandarinNorth_Text_IfYouFindAnythingThat:: @ 0x8948a7d
	.string "If you find anything that might\n"
	.string "help us in our research, please\l"
	.string "tell us!$"

OI_MandarinNorth_Text_ThankYouForDisbandingTeam:: @ 0x8948ac8
	.string "Thank you for disbanding TEAM\n"
	.string "ROCKET here.\p"
	.string "We couldn’t have done it without\n"
	.string "your help!$"

OI_MandarinNorth_Text_ILoveTheConvenienceOf:: @ 0x8948b2a
	.string "I love the convenience of a big\n"
	.string "city like MANDARIN NORTH.$"

OI_MandarinNorth_Text_MandarinNorthIsAPlace:: @ 0x8948b6f
	.string "MANDARIN NORTH is a place for\n"
	.string "business.\p"
	.string "There is not a lot to do around\n"
	.string "here for POKéMON trainers.\p"
	.string "Although there is a POKéMON CENTER\n"
	.string "and a POKéMON MART.$"

OI_MandarinNorth_Text_OurCitySeemsToAttract:: @ 0x8948c29
	.string "Our city seems to attract fewer\n"
	.string "shady people lately.$"

OI_MandarinNorth_Text_ThePastFewWeeksThere:: @ 0x8948c60
	.string "The past few weeks there appears\n"
	.string "to be a lot of shady people around\l"
	.string "the city.$"

OI_MandarinNorth_Text_ReallyTeamRocketWasHere:: @ 0x8948cce
	.string "Really? TEAM ROCKET was here on\n"
	.string "MANDARIN NORTH?\p"
	.string "Now you mention it, the shady\n"
	.string "people of the past few months\l"
	.string "start to make more sense to me.$"

OI_MandarinNorth_Text_IHeardSomeRumorsThat:: @ 0x8948d5c
	.string "I heard some rumors that TEAM\n"
	.string "ROCKET from KANTO also tries to\l"
	.string "get feet on the ground around the\l"
	.string "ORANGE ARCHIPELAGO.$"

OI_MandarinNorth_Text_TheOnlyPokemonYouCan:: @ 0x8948ddb
	.string "The only POKéMON you can obtain\n"
	.string "around here are the water POKéMON\l"
	.string "close to the shore of the island.$"

OI_MandarinNorth_Text_WarningHighVoltage:: @ 0x8949726
	.string "WARNING!\n"
	.string "High Voltage.$"

OI_MandarinNorth_Text_PleaseWalkOnThereIs:: @ 0x89497f9
	.string "Please walk on, there is nothing\n"
	.string "to see here.\p"
	.string "It’s also dangerous in here,\n"
	.string "didn’t you see the sign?\p"
	.string "...\n"
	.string "...\p"
	.string "Disobeying POKéMON?\n"
	.string "...\p"
	.string "No idea, but the source is\n"
	.string "certainly not in here.\p"
	.string "...\n"
	.string "...\p"
	.string "You want to check it out yourself?\p"
	.string "Come on man, can’t you just\n"
	.string "believe a guy who is blocking the\l"
	.string "way to an abandoned power plant?\p"
	.string "...\n"
	.string "...\p"
	.string "You won’t?\p"
	.string "Well in that case I have no other\n"
	.string "choice than forbidding you to\l"
	.string "enter.\p"
	.string "Prepare to battle!$"

OI_MandarinNorth_Text_AuchYouBeatMe:: @ 0x89499a8
	.string "Auch, you beat me.$"

OI_MandarinNorth_Text_PerhapsIHaveToInform:: @ 0x89499bd
	.string "Perhaps I have to inform my\n"
	.string "superiors about what happened just\l"
	.string "now.$"

OI_MandarinNorth_Text_WhatIsThatAntennaDoing:: @ 0x894a3a6
	.string "What is that antenna doing on top\n"
	.string "of this building?$"

OI_MandarinNorth_Text_HiThereKid:: @ 0x899c8f3
	.string "{COLOR BLUE}Hi there, kid.$"

OI_MandarinNorth_Text_WereCurrentlyInvestigatingWeirdIncidents:: @ 0x899c907
	.string "{COLOR BLUE}We’re currently investigating\n"
	.string "weird incidents around the island.\p"
	.string "For your own safety, rookie\n"
	.string "trainers are not allowed to enter\l"
	.string "the island right now.$"

OI_MandarinNorth_Text_WhoahWhyDoThesePokemon:: @ 0x899c9a1
	.string "{COLOR BLUE}Whoah! Why do these POKéMON look\n"
	.string "so violent?$"

OI_MandarinNorth_Text_GrimerVoltorb:: @ 0x899c9d3
	.string "{COLOR BLUE}GRIMER!\n"
	.string "VOLTORB!$"

OI_MandarinNorth_Text_GrimerWhyAreYouActing:: @ 0x899c9e9
	.string "{COLOR BLUE}GRIMER, why are you acting this\n"
	.string "way?\p"
	.string "I don’t know you like that.$"

OI_MandarinNorth_Text_VoltorbWhatHasGottenInto:: @ 0x899ca2f
	.string "{COLOR BLUE}VOLTORB, what has gotten into you?$"

OI_MandarinNorth_Text_OfficerJennnyWhatsGoingOn:: @ 0x899ca57
	.string "{COLOR RED}OFFICER JENNNY: What’s going on\n"
	.string "around here?$"

OI_MandarinNorth_Text_GreatMoreDisobeyingPokemonGastly:: @ 0x899ca89
	.string "{COLOR RED}Great, more disobeying POKéMON.\p"
	.string "GASTLY use your NIGHT SHADE to get\n"
	.string "these POKéMON back to normal!$"

OI_MandarinNorth_Text_GrimerItsGoodToSee:: @ 0x899caef
	.string "{COLOR BLUE}GRIMER, it’s good to see you’re\n"
	.string "back to normal!$"

OI_MandarinNorth_Text_VoltorbImHappyToSee:: @ 0x899cb24
	.string "{COLOR BLUE}VOLTORB, I’m happy to see your\n"
	.string "sparkling eyes again!$"

OI_MandarinNorth_Text_OfficerJennyQuicklyPutYour:: @ 0x899cb5e
	.string "{COLOR RED}OFFICER JENNY: Quickly put your\n"
	.string "POKéMON back in their POKéBALLS\l"
	.string "please.\p"
	.string "We discovered that POKéMON are not\n"
	.string "vulnerable to disobey when they\l"
	.string "are inside their POKéBALL.$"

OI_MandarinNorth_Text_GrimerVoltorbReturn:: @ 0x899cc09
	.string "{COLOR BLUE}GRIMER!\n"
	.string "VOLTORB!\p"
	.string "Return!$"

OI_MandarinNorth_Text_ThankYouForYourHelp:: @ 0x899cc27
	.string "{COLOR BLUE}Thank you for your help, OFFICER\n"
	.string "JENNY!$"

OI_MandarinNorth_Text_OfficerJennyHelloThereWere:: @ 0x899cc54
	.string "{COLOR RED}OFFICER JENNY: Hello there,\p"
	.string "We’re having a lot of trouble with\n"
	.string "disobeying POKéMON around MANDARIN\l"
	.string "ISLAND NORTH lately.\p"
	.string "We’re not sure what causes this\n"
	.string "behavior of POKéMON, but we\l"
	.string "suspect it has something to do\l"
	.string "with a psychic POKéMON.\p"
	.string "GASTLY here, a ghost POKéMON,\n"
	.string "doesn’t seem to be affected by it.\p"
	.string "And we all know ghost POKéMON have\n"
	.string "an advantage over psychic POKéMON.\p"
	.string "So if I may give you an advice,\n"
	.string "keep your POKéMON in their\l"
	.string "POKéBALLS as much as possible.\p"
	.string "In there they are not vulnerable\n"
	.string "to start disobeying you.\p"
	.string "Well, I’m going back to work.\p"
	.string "If you might happen to find any\n"
	.string "information about the ’disobeying\l"
	.string "POKéMON problem’ please let us\l"
	.string "know.\p"
	.string "The POLICE STATION is just a\n"
	.string "little north of here.$"

OI_MandarinNorth_Text_MaybeIShouldHelpOfficer:: @ 0x899cff8
	.string "Maybe I should help OFFICER JENNY\n"
	.string "on MANDARIN NORTH before doing\l"
	.string "something else.$"
