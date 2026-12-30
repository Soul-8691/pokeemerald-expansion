OI_MoroIsland_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_MoroIsland_OnTransition
	.byte 0

OI_MoroIsland_EventScript_Sign3:: @ 0x88002b0
	msgbox OI_MoroIsland_Text_MoroIslandMuseum, MSGBOX_SIGN
	end

OI_MoroIsland_EventScript_Sign:: @ 0x88002ce
	msgbox OI_MoroIsland_Text_MoroIslandTheHistoricalOasis, MSGBOX_SIGN
	end

OI_MoroIsland_EventScript_Sign2:: @ 0x88002d7
	msgbox OI_MoroIsland_Text_TrainerTipsUseSelectTo, MSGBOX_SIGN
	end

OI_MoroIsland_EventScript_Man:: @ 0x8943eb4
	msgbox OI_MoroIsland_Text_IHeardThatSomeResearchers, MSGBOX_NPC
	end

OI_MoroIsland_EventScript_Woman3:: @ 0x8944568
	msgbox OI_MoroIsland_Text_ThoseKidsAroundTownAre, MSGBOX_NPC
	end

OI_MoroIsland_EventScript_LittleBoy:: @ 0x8955b48
	lock
	faceplayer
	goto_if_ge VAR_OI_STORYLINE, 27, OI_MoroIsland_EventScript_LittleBoy_1
	msgbox OI_MoroIsland_Text_WerePlayingAVeryFunny, MSGBOX_AUTOCLOSE
	release
	end

OI_MoroIsland_EventScript_Woman1:: @ 0x8955b88
	lock
	faceplayer
	msgbox OI_MoroIsland_Text_HaveYouVisitedTheMuseum, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, OI_MoroIsland_EventScript_Woman1_1
	msgbox OI_MoroIsland_Text_WellWhyDontYouVisit, MSGBOX_AUTOCLOSE
	release
	end

OI_MoroIsland_EventScript_Woman1_1:: @ 0x8956b1a
	msgbox OI_MoroIsland_Text_NiceToHearYoureTaking, MSGBOX_AUTOCLOSE
	release
	end

OI_MoroIsland_EventScript_ItemPpUp:: @ 0x8967ee6
	finditem ITEM_PP_UP
	end

OI_MoroIsland_EventScript_LittleBoy_1:: @ 0x897036e
	msgbox OI_MoroIsland_Text_WerePlayingOurLastMade, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement VAR_LAST_TALKED, OI_MoroIsland_Movement_Object32783_1
	waitmovement 0
	delay 64
	msgbox OI_MoroIsland_Text_AawhIGotDistractedAgain, MSGBOX_AUTOCLOSE
	applymovement VAR_LAST_TALKED, OI_MoroIsland_Movement_Object32783_2
	waitmovement 0
	release
	end

OI_MoroIsland_OnTransition:: @ 0x8a3f3c5
	call_if_eq VAR_OI_MORO_MUSEUM_FOSSIL_1, 1, OI_MoroIsland_EventScript_OI_MoroIsland_OnTransition_1
	setvar VAR_OI_MORO_MUSEUM_ENTRANCE, 0
	callnative OI_ClearNextWildMonShiny
	setworldmapflag FLAG_WORLD_MAP_OI_MORO_ISLAND
	goto_if_ge VAR_OI_STORYLINE, 27, OI_MoroIsland_EventScript_OI_MoroIsland_OnTransition_2
	end

OI_MoroIsland_EventScript_OI_MoroIsland_OnTransition_1:: @ 0x8a3f3eb
	setvar VAR_OI_MORO_MUSEUM_FOSSIL_1, 2
	return

OI_MoroIsland_EventScript_OI_MoroIsland_OnTransition_2:: @ 0x8a3f3f2
	setobjectxyperm 1, 42, 24
	setobjectxyperm 2, 42, 25
	setobjectxyperm 3, 41, 28
	setobjectmovementtype 1, MOVEMENT_TYPE_FACE_RIGHT
	setobjectmovementtype 2, MOVEMENT_TYPE_FACE_RIGHT
	setobjectmovementtype 3, MOVEMENT_TYPE_FACE_RIGHT
	end

OI_MoroIsland_Movement_Object32783_1:: @ 0x8971db2
	emote_exclamation_mark
	step_end

OI_MoroIsland_Movement_Object32783_2:: @ 0x8971db5
	face_right
	step_end

OI_MoroIsland_Text_MoroIslandMuseum:: @ 0x88002ba
	.string "MORO ISLAND MUSEUM$"

OI_MoroIsland_Text_MoroIslandTheHistoricalOasis:: @ 0x8825af4
	.string "MORO ISLAND \n"
	.string "The Historical Oasis$"

OI_MoroIsland_Text_HaveYouVisitedTheMuseum:: @ 0x897180c
	.string "Have you visited the museum on\n"
	.string "MORO ISLAND?$"

OI_MoroIsland_Text_WerePlayingAVeryFunny:: @ 0x8971c94
	.string "We’re playing a very funny game at\n"
	.string "the moment.\p"
	.string "It’s the challenge to sit still on\n"
	.string "these stairs for as long as\l"
	.string "possible.$"

OI_MoroIsland_Text_WerePlayingOurLastMade:: @ 0x8971d0e
	.string "We’re playing our last made-up\n"
	.string "game at the moment.\p"
	.string "It’s the challenge to keep looking\n"
	.string "at the sea for as long as\l"
	.string "possible.\p"
	.string "...\n"
	.string "...$"

OI_MoroIsland_Text_AawhIGotDistractedAgain:: @ 0x8971d92
	.string "Aawh, I got distracted again.$"

OI_MoroIsland_Text_WellWhyDontYouVisit:: @ 0x8971db7
	.string "Well, why don’t you visit?\p"
	.string "Their artifacts about prehistoric\n"
	.string "POKéMON are very interesting!$"

OI_MoroIsland_Text_NiceToHearYoureTaking:: @ 0x8971e14
	.string "Nice to hear you’re taking\n"
	.string "interest in prehistoric POKéMON.\p"
	.string "I heard one of the researchers\n"
	.string "recently developed something very\l"
	.string "important.$"

OI_MoroIsland_Text_IHeardThatSomeResearchers:: @ 0x8971e9d
	.string "I heard that some researchers from\n"
	.string "MORO ISLAND MUSEUM are currently\l"
	.string "on expedition to FUKUHARA ISLAND.$"

OI_MoroIsland_Text_ThoseKidsAroundTownAre:: @ 0x8971f04
	.string "Those kids around town are playing\n"
	.string "the weirdest games ever.\p"
	.string "But as long as they are having fun\n"
	.string "I’m fine with it.$"

OI_MoroIsland_Text_TrainerTipsUseSelectTo:: @ 0x897263a
	.string "TRAINER TIPS\p"
	.string "Use SELECT to switch items in the\n"
	.string "ITEMS window.$"
