OI_SunburstIsland_NameRatersHouse_MapScripts::
	.byte 0

OI_SunburstIsland_NameRatersHouse_EventScript_Gentleman:: @ 0x889e077
	lock
	faceplayer
	msgbox OI_SunburstIsland_NameRatersHouse_Text_HelloHelloIAmThe, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, OI_SunburstIsland_NameRatersHouse_EventScript_Gentleman_1
	goto_if_eq VAR_RESULT, NO, OI_SunburstIsland_NameRatersHouse_EventScript_Gentleman_2
	end

OI_SunburstIsland_NameRatersHouse_EventScript_Gentleman_1:: @ 0x889e099
	msgbox OI_SunburstIsland_NameRatersHouse_Text_WhichPokemonsNicknameShouldI
	special ChoosePartyMon
	goto_if_lt VAR_0x8004, 6, OI_SunburstIsland_NameRatersHouse_EventScript_Gentleman_3
	goto_if_ge VAR_0x8004, 6, OI_SunburstIsland_NameRatersHouse_EventScript_Gentleman_2
	end

OI_SunburstIsland_NameRatersHouse_EventScript_Gentleman_2:: @ 0x889e0bd
	msgbox OI_SunburstIsland_NameRatersHouse_Text_ISeeDoComeVisit
	release
	end

OI_SunburstIsland_NameRatersHouse_EventScript_Gentleman_3:: @ 0x889e0c8
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
	goto_if_eq VAR_RESULT, 412, OI_SunburstIsland_NameRatersHouse_EventScript_Gentleman_4
	special BufferMonNickname
	special IsMonOTIDNotPlayers
	goto_if_eq VAR_RESULT, 1, OI_SunburstIsland_NameRatersHouse_EventScript_Gentleman_5
	specialvar VAR_RESULT, MonOTNameNotPlayer
	special BufferMonNickname
	goto_if_eq VAR_RESULT, 1, OI_SunburstIsland_NameRatersHouse_EventScript_Gentleman_5
	msgbox OI_SunburstIsland_NameRatersHouse_Text_IsItThatIsA, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, OI_SunburstIsland_NameRatersHouse_EventScript_Gentleman_6
	goto_if_eq VAR_RESULT, NO, OI_SunburstIsland_NameRatersHouse_EventScript_Gentleman_2
	end

OI_SunburstIsland_NameRatersHouse_EventScript_Gentleman_4:: @ 0x894db7c
	msgbox OI_SunburstIsland_NameRatersHouse_Text_NowNowThatIsMerely
	release
	end

OI_SunburstIsland_NameRatersHouse_EventScript_Gentleman_5:: @ 0x894db87
	msgbox OI_SunburstIsland_NameRatersHouse_Text_IsItThatIsA2
	release
	end

OI_SunburstIsland_NameRatersHouse_EventScript_Gentleman_6:: @ 0x894db92
	msgbox OI_SunburstIsland_NameRatersHouse_Text_AhGoodThenWhatShall
	call OI_SunburstIsland_NameRatersHouse_EventScript_Gentleman_7
	specialvar VAR_RESULT, TryPutNameRaterShowOnTheAir
	special BufferMonNickname
	goto_if_eq VAR_RESULT, 1, OI_SunburstIsland_NameRatersHouse_EventScript_Gentleman_7
	msgbox OI_SunburstIsland_NameRatersHouse_Text_DoneFromNowOnThis
	release
	end

OI_SunburstIsland_NameRatersHouse_EventScript_Gentleman_7:: @ 0x894dbbd
	fadescreenswapbuffers FADE_TO_BLACK
	special ChangePokemonNickname
	return

OI_SunburstIsland_NameRatersHouse_Text_HelloHelloIAmThe:: @ 0x894dbd0
	.string "Hello, hello!\n"
	.string "I am the official NAME RATER!\p"
	.string "Want me to rate the nicknames of\n"
	.string "your POKéMON?$"

OI_SunburstIsland_NameRatersHouse_Text_WhichPokemonsNicknameShouldI:: @ 0x894dc2d
	.string "Which POKéMON’s nickname should\n"
	.string "I critique?$"

OI_SunburstIsland_NameRatersHouse_Text_ISeeDoComeVisit:: @ 0x894dc5b
	.string "I see.\n"
	.string "Do come visit again.$"

OI_SunburstIsland_NameRatersHouse_Text_IsItThatIsA:: @ 0x894dc79
	.string "{STR_VAR_1}, is it?\n"
	.string "That is a decent nickname!\p"
	.string "But, would you like me to give it\n"
	.string "a nicer name?\p"
	.string "How about it?$"

OI_SunburstIsland_NameRatersHouse_Text_NowNowThatIsMerely:: @ 0x894dcdf
	.string "Now, now.\n"
	.string "That is merely an EGG!$"

OI_SunburstIsland_NameRatersHouse_Text_IsItThatIsA2:: @ 0x894dd02
	.string "{STR_VAR_1}, is it?\n"
	.string "That is a truly impeccable name!\p"
	.string "Take good care of {STR_VAR_1}!$"

OI_SunburstIsland_NameRatersHouse_Text_AhGoodThenWhatShall:: @ 0x894dd46
	.string "Ah, good. Then, what shall the new\n"
	.string "nickname be?$"

OI_SunburstIsland_NameRatersHouse_Text_DoneFromNowOnThis:: @ 0x894dd78
	.string "Done! From now on, this POKéMON\n"
	.string "shall be known as {STR_VAR_1}!\p"
	.string "It looks no different from before,\n"
	.string "and yet, this is vastly superior!\p"
	.string "How fortunate for you!$"
