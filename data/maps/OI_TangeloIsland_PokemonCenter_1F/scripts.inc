OI_TangeloIsland_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_TangeloIsland_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, OI_Common_OnResume2
	map_script MAP_SCRIPT_ON_FRAME_TABLE, OI_TangeloIsland_PokemonCenter_1F_OnFrame
	.byte 0

OI_TangeloIsland_PokemonCenter_1F_OnFrame::
	map_script_2 VAR_OI_STORYLINE, 15, OI_TangeloIsland_PokemonCenter_1F_EventScript_Frame
	.2byte 0

OI_TangeloIsland_PokemonCenter_1F_EventScript_Misty:: @ 0x889c304
	goto_if_ge VAR_OI_STORYLINE, 18, OI_TangeloIsland_PokemonCenter_1F_EventScript_Misty_1
	msgbox OI_TangeloIsland_PokemonCenter_1F_Text_MistyIHopeLaprasIs, MSGBOX_NPC
	end

OI_TangeloIsland_PokemonCenter_1F_EventScript_Misty_1:: @ 0x893fd06
	msgbox OI_TangeloIsland_PokemonCenter_1F_Text_TakingLaprasWithYouTo, MSGBOX_NPC
	end

OI_TangeloIsland_PokemonCenter_1F_EventScript_Man:: @ 0x893fff0
	msgbox OI_TangeloIsland_PokemonCenter_1F_Text_ImReadingAboutTheOrange, MSGBOX_NPC
	end

OI_TangeloIsland_PokemonCenter_1F_EventScript_LittleGirl:: @ 0x8940410
	msgbox OI_TangeloIsland_PokemonCenter_1F_Text_ICameHereToHeal, MSGBOX_NPC
	end

OI_TangeloIsland_PokemonCenter_1F_OnTransition:: @ 0x8945242
	setrespawn HEAL_LOCATION_OI_TANGELO_ISLAND
	clearflag FLAG_OI_PROFESSOR_IVY_BROCK
	goto_if_eq VAR_OI_STORYLINE, 13, OI_TangeloIsland_PokemonCenter_1F_EventScript_OI_TangeloIsland_PokemonCenter_1F_OnTransition_1
	end

OI_TangeloIsland_PokemonCenter_1F_EventScript_OI_TangeloIsland_PokemonCenter_1F_OnTransition_1:: @ 0x8945264
	setvar VAR_OI_STORYLINE, 14
	end

OI_TangeloIsland_PokemonCenter_1F_EventScript_Frame:: @ 0x894526a
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_TangeloIsland_PokemonCenter_1F_Movement_Player_1
	waitmovement 0
	applymovement 5, OI_TangeloIsland_PokemonCenter_1F_Movement_Object5_1
	applymovement 6, OI_TangeloIsland_PokemonCenter_1F_Movement_Object5_1
	waitmovement 0
	msgbox OI_TangeloIsland_PokemonCenter_1F_Text_OhHiAgainThanksFor
	closemessage
	setvar VAR_OI_STORYLINE, 16
	clearflag FLAG_OI_LAPRAS_IN_THE_POOL
	end

OI_TangeloIsland_PokemonCenter_1F_EventScript_Tracey:: @ 0x8a5f4ef
	goto_if_eq VAR_OI_STORYLINE, 18, OI_TangeloIsland_PokemonCenter_1F_EventScript_Tracey_1
	goto_if_eq VAR_OI_STORYLINE, 19, OI_TangeloIsland_PokemonCenter_1F_EventScript_Tracey_2
	msgbox OI_TangeloIsland_PokemonCenter_1F_Text_TraceyLaprasIsInThe, MSGBOX_NPC
	end

OI_TangeloIsland_PokemonCenter_1F_EventScript_Tracey_1:: @ 0x8a66cfc
	msgbox OI_TangeloIsland_PokemonCenter_1F_Text_SoYouGainedLaprassTrust, MSGBOX_NPC
	end

OI_TangeloIsland_PokemonCenter_1F_EventScript_Tracey_2:: @ 0x8a66d06
	msgbox OI_TangeloIsland_PokemonCenter_1F_Text_OneOfTheOrangeIsland, MSGBOX_NPC
	end

OI_TangeloIsland_PokemonCenter_1F_Movement_Player_1:: @ 0x89455e8
	face_right
	emote_exclamation_mark
	delay_16
	delay_16
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_up
	walk_up
	face_right
	step_end

OI_TangeloIsland_PokemonCenter_1F_Movement_Object5_1:: @ 0x89455f7
	face_left
	step_end

OI_TangeloIsland_PokemonCenter_1F_Text_MistyIHopeLaprasIs:: @ 0x8944cf9
	.string "MISTY: I hope LAPRAS is doing\n"
	.string "alright.$"

OI_TangeloIsland_PokemonCenter_1F_Text_TakingLaprasWithYouTo:: @ 0x8944d23
	.string "Taking LAPRAS with you to help it\n"
	.string "gain trust in people again is a\l"
	.string "great idea!$"

OI_TangeloIsland_PokemonCenter_1F_Text_ImReadingAboutTheOrange:: @ 0x8944d72
	.string "I’m reading about the ORANGE CREW.\p"
	.string "It’s a group of GYM LEADERS on\n"
	.string "the ORANGE ISLANDS.\p"
	.string "They call their POKéMON LEAGUE the\n"
	.string "ORANGE LEAGUE.$"

OI_TangeloIsland_PokemonCenter_1F_Text_ICameHereToHeal:: @ 0x8944dfb
	.string "I came here to heal my STARMIE.\p"
	.string "If I want to challenge the ORANGE\n"
	.string "LEAGUE I need healthy POKéMON.$"

OI_TangeloIsland_PokemonCenter_1F_Text_OhHiAgainThanksFor:: @ 0x894529b
	.string "{COLOR BLUE}???: Oh hi again.\p"
	.string "Thanks for saving LAPRAS from that\n"
	.string "scum.\p"
	.string "It is doing better already,\n"
	.string "after treatment from NURSE JOY.\p"
	.string "LAPRAS probably got separated from\n"
	.string "its herd due to a storm.\p"
	.string "It’s currently resting in the\n"
	.string "bassin behind the POKéMON CENTER.\p"
	.string "But after the encounter with that\n"
	.string "scum it is afraid to have contact\l"
	.string "with people.\p"
	.string "{COLOR RED}MISTY: No wonder, after the way\n"
	.string "those guys on the beach would\l"
	.string "treat it.\p"
	.string "{COLOR BLUE}???: I hope there is a way to make\n"
	.string "it trust people again.\p"
	.string "...\n"
	.string "...\p"
	.string "Ooh forgive me, I didn’t even\n"
	.string "mention my name yet.\p"
	.string "My name is TRACEY, I’m a POKéMON\n"
	.string "WATCHER.\p"
	.string "POKéMON WATCHERS travel the world\n"
	.string "to study all kinds of POKéMON to\l"
	.string "study their characteristics and\l"
	.string "abilities.\p"
	.string "But enough about me, let’s promise\n"
	.string "each other one thing.\p"
	.string "To get that LAPRAS back to its\n"
	.string "herd!\p"
	.string "Maybe you should check it outside\n"
	.string "to see if there is something you\l"
	.string "can do.$"

OI_TangeloIsland_PokemonCenter_1F_Text_TraceyLaprasIsInThe:: @ 0x8a75447
	.string "TRACEY: LAPRAS is in the pool\n"
	.string "behind the POKéMON CENTER.$"

OI_TangeloIsland_PokemonCenter_1F_Text_SoYouGainedLaprassTrust:: @ 0x8a75482
	.string "...\n"
	.string "...\p"
	.string "So you gained LAPRAS’s trust,\n"
	.string "that’s great!\p"
	.string "I think that is a good way to let\n"
	.string "it recover.\p"
	.string "...\n"
	.string "...\p"
	.string "That scum was training it to\n"
	.string "compete with the ORANGE CREW.\p"
	.string "You might have already heard of\n"
	.string "it.\p"
	.string "It’s a group of gym leaders around\n"
	.string "the ORANGE ARCHIPELAGO.\p"
	.string "In order to compete in the ORANGE\n"
	.string "LEAGUE, trainers need to defeat\l"
	.string "every member of the ORANGE CREW.\p"
	.string "...\n"
	.string "...\p"
	.string "You want to compete in the ORANGE\n"
	.string "LEAGUE as well?\p"
	.string "Well if there is nothing else you\n"
	.string "should be doing, I don’t see any\l"
	.string "reason not to.\p"
	.string "...\n"
	.string "...\p"
	.string "You’re running an errand for\n"
	.string "PROFESSOR OAK!?\p"
	.string "One of the greatest POKéMON\n"
	.string "experts in the entire world!?\p"
	.string "Well, it’s an honour to meet\n"
	.string "people who know one of my idols.\p"
	.string "I hope one day I get a chance to\n"
	.string "meet him in person.\p"
	.string "If I may give you advice, maybe\n"
	.string "you should phone call PROFESSOR\l"
	.string "OAK.\p"
	.string "Maybe he thinks competing in the\n"
	.string "ORANGE LEAGUE is a good challenge\l"
	.string "for you.$"

OI_TangeloIsland_PokemonCenter_1F_Text_OneOfTheOrangeIsland:: @ 0x8a757ea
	.string "One of the ORANGE ISLAND GYMS is\n"
	.string "on MIKAN ISLAND north of here.$"
