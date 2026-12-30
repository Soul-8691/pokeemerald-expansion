OI_KinnowIsland_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_KinnowIsland_OnTransition
	.byte 0

OI_KinnowIsland_EventScript_Trigger2:: @ 0x8932d14
	setvar VAR_OI_POKEMON_SHOWBOAT_ENTRANCE, 0
	end

OI_KinnowIsland_EventScript_Trigger3:: @ 0x894457b
	setflag FLAG_OI_LARGE_MAGIKARP_ROUTE_H
	setflag FLAG_OI_NURSE_JOY_ROUTE_H_INSIDE
	setvar VAR_OI_ROUTE_H_NURSE_JOY, 1
	end

OI_KinnowIsland_EventScript_MgDeliveryman:: @ 0x8956d26
	checkitem ITEM_OI_SHOWBOAT_PASS
	goto_if_eq VAR_RESULT, 1, OI_KinnowIsland_EventScript_MgDeliveryman_1
	msgbox OI_KinnowIsland_Text_WelcomeToThePokemonShowboat, MSGBOX_NPC
	end

OI_KinnowIsland_EventScript_MgDeliveryman_1:: @ 0x895ab46
	msgbox OI_KinnowIsland_Text_WelcomeToThePokemonShowboat3, MSGBOX_NPC
	end

OI_KinnowIsland_EventScript_OldWoman:: @ 0x895caf6
	msgbox OI_KinnowIsland_Text_GettingOlderIsNotSo, MSGBOX_NPC
	end

OI_KinnowIsland_EventScript_Sailor:: @ 0x895cbbd
	msgbox OI_KinnowIsland_Text_ThePokemonShowboatIsA, MSGBOX_NPC
	end

OI_KinnowIsland_EventScript_Sign:: @ 0x895cc81
	msgbox OI_KinnowIsland_Text_TrainerTipsFullHealCures, MSGBOX_SIGN
	end

OI_KinnowIsland_EventScript_Woman3:: @ 0x895cd34
	msgbox OI_KinnowIsland_Text_ILoveTheDiversityOn, MSGBOX_NPC
	end

OI_KinnowIsland_EventScript_WorkerF:: @ 0x895cdc0
	msgbox OI_KinnowIsland_Text_ToEnterThePokemonShowboat, MSGBOX_NPC
	end

OI_KinnowIsland_EventScript_Trigger:: @ 0x899e5a2
	lockall
	applymovement 9, OI_KinnowIsland_Movement_Object9_1
	waitmovement 0
	msgbox OI_KinnowIsland_Text_WelcomeToThePokemonShowboat2, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement LOCALID_PLAYER, OI_KinnowIsland_Movement_Player_1
	waitmovement 0
	delay 64
	checkitem ITEM_OI_SHOWBOAT_PASS
	goto_if_eq VAR_RESULT, 1, OI_KinnowIsland_EventScript_Trigger_1
	msgbox OI_KinnowIsland_Text_IfYouWantToEnter, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PLAYER, OI_KinnowIsland_Movement_Player_2
	waitmovement 0
	releaseall
	end

OI_KinnowIsland_EventScript_Trigger_1:: @ 0x899e5ea
	msgbox OI_KinnowIsland_Text_ShowedHisShowboatPass
	msgbox OI_KinnowIsland_Text_ISeeYouHaveThe, MSGBOX_AUTOCLOSE
	setvar VAR_OI_POKEMON_SHOWBOAT_ENTRANCE, 1
	end

OI_KinnowIsland_EventScript_FatMan:: @ 0x89b01d3
	msgbox OI_KinnowIsland_Text_SomeIslandsOnRouteG, MSGBOX_NPC
	end

OI_KinnowIsland_EventScript_BaldingMan:: @ 0x89b029e
	msgbox OI_KinnowIsland_Text_IHeardTheyCurrentlyHave, MSGBOX_NPC
	end

OI_KinnowIsland_EventScript_Sign2:: @ 0x89b02f1
	msgbox OI_KinnowIsland_Text_KinnowIslandACulturalCenter, MSGBOX_SIGN
	end

OI_KinnowIsland_EventScript_Lass:: @ 0x89b031d
	msgbox OI_KinnowIsland_Text_ClefableIsMyFavoritePokemon, MSGBOX_NPC
	end

OI_KinnowIsland_EventScript_LittleGirl:: @ 0x89b037c
	msgbox OI_KinnowIsland_Text_ICantWaitToSee, MSGBOX_NPC
	end

OI_KinnowIsland_OnTransition:: @ 0x8a3f3b1
	callnative OI_ClearNextWildMonShiny
	setworldmapflag FLAG_WORLD_MAP_OI_KINNOW_ISLAND
	end

OI_KinnowIsland_Movement_Object9_1:: @ 0x899e6d3
	walk_in_place_left
	step_end

OI_KinnowIsland_Movement_Player_1:: @ 0x899e6d6
	emote_exclamation_mark
	face_right
	step_end

OI_KinnowIsland_Movement_Player_2:: @ 0x899e6da
	walk_left
	step_end

OI_KinnowIsland_Text_WelcomeToThePokemonShowboat:: @ 0x895ab50
	.string "Welcome to the POKéMON SHOWBOAT.\p"
	.string "If you want to enter the ship\n"
	.string "you’ll need a SHOWBOAT PASS.$"

OI_KinnowIsland_Text_WelcomeToThePokemonShowboat3:: @ 0x895abae
	.string "Welcome to the POKéMON SHOWBOAT.\p"
	.string "If you want to enter the ship you\n"
	.string "should go to the passenger’s\l"
	.string "entrance left of me.$"

OI_KinnowIsland_Text_GettingOlderIsNotSo:: @ 0x895cb00
	.string "Getting older is not so bad as\n"
	.string "long as you stay healthy.$"

OI_KinnowIsland_Text_ThePokemonShowboatIsA:: @ 0x895cbc7
	.string "The POKéMON SHOWBOAT is a great\n"
	.string "place to work for me and my\l"
	.string "colleagues.\p"
	.string "When we’re docked there is not a\n"
	.string "lot of work to do.\p"
	.string "Therefore most of my colleagues\n"
	.string "are resting in their cabins.$"

OI_KinnowIsland_Text_TrainerTipsFullHealCures:: @ 0x895cc8b
	.string "TRAINER TIPS\p"
	.string "FULL HEAL cures all ailments like\n"
	.string "burns, paralysis, poisoning,\l"
	.string "freezing, and sleep.\p"
	.string "It costs a bit more, but it’s more\n"
	.string "convenient than buying other items.$"

OI_KinnowIsland_Text_ILoveTheDiversityOn:: @ 0x895cd3e
	.string "I love the diversity on the KINNOW\n"
	.string "ISLANDS.\p"
	.string "There is a small city on this\n"
	.string "island, but there is also a lot of\l"
	.string "nature to be found.$"

OI_KinnowIsland_Text_ToEnterThePokemonShowboat:: @ 0x895cdca
	.string "To enter the POKéMON SHOWBOAT\n"
	.string "you’ll need a SHOWBOAT PASS.$"

OI_KinnowIsland_Text_WelcomeToThePokemonShowboat2:: @ 0x899e601
	.string "{COLOR BLUE}Welcome to the POKéMON SHOWBOAT.$"

OI_KinnowIsland_Text_IfYouWantToEnter:: @ 0x899e627
	.string "{COLOR BLUE}If you want to enter this ship\n"
	.string "you’ll need an SHOWBOAT PASS.$"

OI_KinnowIsland_Text_ShowedHisShowboatPass:: @ 0x899e669
	.string "...\p"
	.string "{PLAYER} showed his SHOWBOAT PASS.$"

OI_KinnowIsland_Text_ISeeYouHaveThe:: @ 0x899e68c
	.string "{COLOR BLUE}I see you have the right to access\n"
	.string "this ship.\p"
	.string "Feel free to enter.$"

OI_KinnowIsland_Text_SomeIslandsOnRouteG:: @ 0x89b01dd
	.string "Some islands on ROUTE G and H are\n"
	.string "also part of the KINNOW ISLANDS.\p"
	.string "Most people live around here, that\n"
	.string "is why people often refer to this\l"
	.string "island when they talk about KINNOW\l"
	.string "ISLAND.$"

OI_KinnowIsland_Text_IHeardTheyCurrentlyHave:: @ 0x89b02a8
	.string "I heard they currently have a\n"
	.string "voice-actor show on the POKéMON\l"
	.string "SHOWBOAT.$"

OI_KinnowIsland_Text_KinnowIslandACulturalCenter:: @ 0x89b02fb
	.string "KINNOW ISLAND \n"
	.string "A Cultural Center$"

OI_KinnowIsland_Text_ClefableIsMyFavoritePokemon:: @ 0x89b0327
	.string "CLEFABLE is my favorite POKéMON!\p"
	.string "I heard one is performing on the\n"
	.string "POKéMON SHOWBOAT.$"

OI_KinnowIsland_Text_ICantWaitToSee:: @ 0x89b0386
	.string "I can’t wait to see the\n"
	.string "voice-acting show!$"
