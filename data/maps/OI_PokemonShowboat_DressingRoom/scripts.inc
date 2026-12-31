OI_PokemonShowboat_DressingRoom_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_PokemonShowboat_DressingRoom_OnTransition
	.byte 0

OI_PokemonShowboat_DressingRoom_EventScript_Kay:: @ 0x8961968
	lock
	faceplayer
	goto_if_ge VAR_OI_POKEMON_SHOWBOAT_PERFORMANCE, 2, OI_PokemonShowboat_DressingRoom_EventScript_Kay_1
	msgbox OI_PokemonShowboat_DressingRoom_Text_SsssshYouShouldBeQuiet, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 4, OI_PokemonShowboat_DressingRoom_Movement_Object4_1
	waitmovement 0
	delay 64
	msgbox OI_PokemonShowboat_DressingRoom_Text_KayWowYourPokemonLook, MSGBOX_AUTOCLOSE
	applymovement 4, OI_PokemonShowboat_DressingRoom_Movement_Object4_2
	waitmovement 0
	delay 48
	msgbox OI_PokemonShowboat_DressingRoom_Text_KayHowCanIMake, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 4, OI_PokemonShowboat_DressingRoom_Movement_Object4_3
	waitmovement 0
	delay 64
	msgbox OI_PokemonShowboat_DressingRoom_Text_KayIKnowWhyDont, MSGBOX_AUTOCLOSE
	delay 16
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_1, 4, OI_PokemonShowboat_DressingRoom_EventScript_Kay_2
	applymovement 4, OI_PokemonShowboat_DressingRoom_Movement_Object4_4
	applymovement 5, OI_PokemonShowboat_DressingRoom_Movement_Object5_1
	waitmovement 0
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 3, OI_PokemonShowboat_DressingRoom_EventScript_Kay_3
	call_if_eq VAR_TEMP_0, 5, OI_PokemonShowboat_DressingRoom_EventScript_Kay_4
	call_if_eq VAR_TEMP_1, 6, OI_PokemonShowboat_DressingRoom_EventScript_Kay_5
	delay 16
	trainerbattle_no_intro TRAINER_OI_KAY, OI_PokemonShowboat_DressingRoom_Text_ThatWorkedLikeACharm
	delay 16
	playse SE_PIN
	applymovement 4, OI_PokemonShowboat_DressingRoom_Movement_Object4_5
	applymovement 5, OI_PokemonShowboat_DressingRoom_Movement_Object5_2
	waitmovement 0
	delay 80
	applymovement 4, OI_PokemonShowboat_DressingRoom_Movement_Object4_6
	applymovement 5, OI_PokemonShowboat_DressingRoom_Movement_Object5_3
	waitmovement 4
	msgbox OI_PokemonShowboat_DressingRoom_Text_KayThankYouRaichuAnd
	giveitem ITEM_TM24
	msgbox OI_PokemonShowboat_DressingRoom_Text_KayNowRaichuAndI, MSGBOX_AUTOCLOSE
	setflag FLAG_OI_POKEMON_SHOWBOAT_THEATER_NPC
	setvar VAR_OI_POKEMON_SHOWBOAT_PERFORMANCE, 2
	release
	end

OI_PokemonShowboat_DressingRoom_EventScript_Kay_1:: @ 0x8961a6b
	msgbox OI_PokemonShowboat_DressingRoom_Text_KayNowRaichuAndI, MSGBOX_AUTOCLOSE
	release
	end

OI_PokemonShowboat_DressingRoom_EventScript_Kay_2:: @ 0x8961a76
	applymovement LOCALID_PLAYER, OI_PokemonShowboat_DressingRoom_Movement_Player_1
	waitmovement 0
	return

OI_PokemonShowboat_DressingRoom_EventScript_Kay_3:: @ 0x8961a82
	applymovement LOCALID_PLAYER, OI_PokemonShowboat_DressingRoom_Movement_Player_2
	waitmovement 0
	return

OI_PokemonShowboat_DressingRoom_EventScript_Kay_4:: @ 0x8961a8e
	applymovement LOCALID_PLAYER, OI_PokemonShowboat_DressingRoom_Movement_Player_3
	waitmovement 0
	return

OI_PokemonShowboat_DressingRoom_EventScript_Kay_5:: @ 0x8961a9a
	applymovement LOCALID_PLAYER, OI_PokemonShowboat_DressingRoom_Movement_Player_4
	waitmovement 0
	return

OI_PokemonShowboat_DressingRoom_EventScript_Woman2:: @ 0x8961f4e
	msgbox OI_PokemonShowboat_DressingRoom_Text_Blank2, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 2, OI_PokemonShowboat_DressingRoom_Movement_Object2_1
	waitmovement 0
	delay 64
	msgbox OI_PokemonShowboat_DressingRoom_Text_WillYouPleaseStopBothering2, MSGBOX_AUTOCLOSE
	applymovement 2, OI_PokemonShowboat_DressingRoom_Movement_Object2_2
	waitmovement 0
	end

OI_PokemonShowboat_DressingRoom_EventScript_Rocker:: @ 0x8961fd2
	msgbox OI_PokemonShowboat_DressingRoom_Text_Blank3, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 3, OI_PokemonShowboat_DressingRoom_Movement_Object3_1
	waitmovement 0
	delay 64
	msgbox OI_PokemonShowboat_DressingRoom_Text_WillYouPleaseStopBothering3, MSGBOX_AUTOCLOSE
	applymovement 3, OI_PokemonShowboat_DressingRoom_Movement_Object3_2
	waitmovement 0
	end

OI_PokemonShowboat_DressingRoom_EventScript_Raichu:: @ 0x8962056
	lock
	faceplayer
	goto_if_ge VAR_OI_POKEMON_SHOWBOAT_PERFORMANCE, 2, OI_PokemonShowboat_DressingRoom_EventScript_Raichu_1
	msgbox OI_PokemonShowboat_DressingRoom_Text_Blank4, MSGBOX_AUTOCLOSE
	waitse
	playmoncry SPECIES_RAICHU, CRY_MODE_NORMAL
	waitmoncry
	fadescreenswapbuffers FADE_FROM_WHITE
	msgbox OI_PokemonShowboat_DressingRoom_Text_AuchRaichuShockedYou, MSGBOX_AUTOCLOSE
	release
	end

OI_PokemonShowboat_DressingRoom_EventScript_Raichu_1:: @ 0x896207f
	waitse
	playmoncry SPECIES_RAICHU, CRY_MODE_NORMAL
	msgbox OI_PokemonShowboat_DressingRoom_Text_Raichu
	waitmoncry
	closemessage
	playse SE_PIN
	applymovement 5, OI_PokemonShowboat_DressingRoom_Movement_Object5_4
	waitmovement 0
	delay 64
	release
	end

OI_PokemonShowboat_DressingRoom_OnTransition:: @ 0x89620d4
	goto_if_ge VAR_OI_POKEMON_SHOWBOAT_PERFORMANCE, 2, OI_PokemonShowboat_DressingRoom_EventScript_OI_PokemonShowboat_DressingRoom_OnTransition_1
	end

OI_PokemonShowboat_DressingRoom_EventScript_OI_PokemonShowboat_DressingRoom_OnTransition_1:: @ 0x89620e1
	setobjectxyperm 5, 3, 5
	setobjectmovementtype 4, MOVEMENT_TYPE_FACE_DOWN
	end

OI_PokemonShowboat_DressingRoom_EventScript_WorkerM:: @ 0x896211a
	msgbox OI_PokemonShowboat_DressingRoom_Text_Blank, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 1, OI_PokemonShowboat_DressingRoom_Movement_Object1_1
	waitmovement 0
	delay 64
	msgbox OI_PokemonShowboat_DressingRoom_Text_WillYouPleaseStopBothering, MSGBOX_AUTOCLOSE
	applymovement 1, OI_PokemonShowboat_DressingRoom_Movement_Object1_2
	waitmovement 0
	end

OI_PokemonShowboat_DressingRoom_Movement_Object4_1:: @ 0x8961e87
	emote_exclamation_mark
	step_end

OI_PokemonShowboat_DressingRoom_Movement_Object4_2:: @ 0x8961e8a
	face_up
	step_end

OI_PokemonShowboat_DressingRoom_Movement_Object4_3:: @ 0x8961e8d
	face_player
	emote_exclamation_mark
	step_end

OI_PokemonShowboat_DressingRoom_Movement_Object4_4:: @ 0x8961e91
	walk_up
	walk_up
	walk_right
	face_left
	step_end

OI_PokemonShowboat_DressingRoom_Movement_Object5_1:: @ 0x8961e97
	delay_16
	delay_16
	delay_16
	walk_down
	face_left
	step_end

OI_PokemonShowboat_DressingRoom_Movement_Object4_5:: @ 0x8961e9e
	emote_heart
	step_end

OI_PokemonShowboat_DressingRoom_Movement_Object5_2:: @ 0x8961ea1
	emote_heart
	face_right
	step_end

OI_PokemonShowboat_DressingRoom_Movement_Object4_6:: @ 0x8961ea5
	walk_down
	walk_left
	walk_left
	walk_up
	face_left
	step_end

OI_PokemonShowboat_DressingRoom_Movement_Object5_3:: @ 0x8961eac
	delay_16
	delay_16
	delay_16
	face_left
	step_end

OI_PokemonShowboat_DressingRoom_Movement_Player_1:: @ 0x8961eb2
	walk_up
	walk_left
	walk_left
	face_right
	step_end

OI_PokemonShowboat_DressingRoom_Movement_Player_2:: @ 0x8961eb8
	walk_up
	walk_up
	walk_left
	face_right
	step_end

OI_PokemonShowboat_DressingRoom_Movement_Player_3:: @ 0x8961ebe
	walk_left
	walk_left
	walk_up
	walk_up
	walk_left
	face_right
	step_end

OI_PokemonShowboat_DressingRoom_Movement_Player_4:: @ 0x8961ec6
	walk_left
	walk_up
	walk_up
	walk_up
	walk_left
	face_right
	step_end

OI_PokemonShowboat_DressingRoom_Movement_Object2_1:: @ 0x8961fcc
	emote_exclamation_mark
	face_player
	step_end

OI_PokemonShowboat_DressingRoom_Movement_Object2_2:: @ 0x8961fd0
	face_left
	step_end

OI_PokemonShowboat_DressingRoom_Movement_Object3_1:: @ 0x8962050
	emote_exclamation_mark
	face_player
	step_end

OI_PokemonShowboat_DressingRoom_Movement_Object3_2:: @ 0x8962054
	face_left
	step_end

OI_PokemonShowboat_DressingRoom_Movement_Object5_4:: @ 0x89620d2
	emote_heart
	step_end

OI_PokemonShowboat_DressingRoom_Movement_Object1_1:: @ 0x8962198
	emote_exclamation_mark
	face_player
	step_end

OI_PokemonShowboat_DressingRoom_Movement_Object1_2:: @ 0x896219c
	face_left
	step_end

OI_PokemonShowboat_DressingRoom_Text_SsssshYouShouldBeQuiet:: @ 0x8961aa6
	.string "???: Sssssh, you should be quiet\n"
	.string "backstage when they’re performing!\p"
	.string "...\n"
	.string "...\p"
	.string "Forgive me, I didn’t even mention\n"
	.string "my name yet.\p"
	.string "My name is KAY, I’m one of the\n"
	.string "voice actors of this show.$"

OI_PokemonShowboat_DressingRoom_Text_KayWowYourPokemonLook:: @ 0x8961b5d
	.string "KAY: Wow, your POKéMON look so\n"
	.string "confident around you!\p"
	.string "My RAICHU is not confident around\n"
	.string "me at all...\p"
	.string "That’s why she’s not able to\n"
	.string "perform in the theater.\p"
	.string "She is afraid of me.\p"
	.string "It might be because I’m afraid of\n"
	.string "her, because she electrocuted me\l"
	.string "the first time we met.\p"
	.string "Since that moment I’m always\n"
	.string "afraid to get shocked again.$"

OI_PokemonShowboat_DressingRoom_Text_KayHowCanIMake:: @ 0x8961ca1
	.string "KAY: How can I make her trust me\n"
	.string "again...$"

OI_PokemonShowboat_DressingRoom_Text_KayIKnowWhyDont:: @ 0x8961ccd
	.string "KAY: I know!\p"
	.string "Why don’t we have a POKéMON\n"
	.string "battle?\p"
	.string "That will show RAICHU I’m not\n"
	.string "afraid of her.\p"
	.string "Plus a POKéMON battle is great way\n"
	.string "to create a bonding between a\l"
	.string "trainer and a POKéMON.$"

OI_PokemonShowboat_DressingRoom_Text_KayThankYouRaichuAnd:: @ 0x8961d85
	.string "KAY: Thank you, {PLAYER}!\p"
	.string "RAICHU and I are closer than we\n"
	.string "ever were.\p"
	.string "Let me give you a small present\n"
	.string "for helping us.\p"
	.string "Here you go.$"

OI_PokemonShowboat_DressingRoom_Text_KayNowRaichuAndI:: @ 0x8961e03
	.string "KAY: Now RAICHU and I trust each\n"
	.string "other, it’s a matter of time until\l"
	.string "RAICHU will star in our new show!$"

OI_PokemonShowboat_DressingRoom_Text_ThatWorkedLikeACharm:: @ 0x8961e6b
	.string "That worked like a charm!$"

OI_PokemonShowboat_DressingRoom_Text_Blank2:: @ 0x8961f7a
	.string "...\n"
	.string "...$"

OI_PokemonShowboat_DressingRoom_Text_WillYouPleaseStopBothering2:: @ 0x8961f84
	.string "Will you please stop bothering me?\p"
	.string "I’m busy performing at the moment.$"

OI_PokemonShowboat_DressingRoom_Text_Blank3:: @ 0x8961ffe
	.string "...\n"
	.string "...$"

OI_PokemonShowboat_DressingRoom_Text_WillYouPleaseStopBothering3:: @ 0x8962008
	.string "Will you please stop bothering me?\p"
	.string "I’m busy performing at the moment.$"

OI_PokemonShowboat_DressingRoom_Text_Blank4:: @ 0x89620a2
	.string "...\n"
	.string "...$"

OI_PokemonShowboat_DressingRoom_Text_AuchRaichuShockedYou:: @ 0x89620ac
	.string "Auch! RAICHU shocked you.$"

OI_PokemonShowboat_DressingRoom_Text_Raichu:: @ 0x89620c8
	.string "Raichu!$"

OI_PokemonShowboat_DressingRoom_Text_Blank:: @ 0x8962146
	.string "...\n"
	.string "...$"

OI_PokemonShowboat_DressingRoom_Text_WillYouPleaseStopBothering:: @ 0x8962150
	.string "Will you please stop bothering me?\p"
	.string "I’m busy performing at the moment.$"
