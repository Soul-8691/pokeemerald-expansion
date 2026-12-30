OI_RouteL_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, OI_RouteL_OnLoad
	.byte 0

OI_RouteL_EventScript_Sign:: @ 0x8838f02
	msgbox OI_RouteL_Text_RouteLMurcottIslandMandarin, MSGBOX_SIGN
	end

OI_RouteL_EventScript_Misty:: @ 0x897bf17
	msgbox OI_RouteL_Text_MistyHiThisIslandAppears, MSGBOX_NPC
	end

OI_RouteL_EventScript_BirdKeeperBarry:: @ 0x897d8a0
	trainerbattle_single TRAINER_OI_BIRD_KEEPER_BARRY, OI_RouteL_Text_CheckOutThePokemonI, OI_RouteL_Text_ItsProbablyNotSoStrong
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteL_EventScript_BirdKeeperBarry_1
	msgbox OI_RouteL_Text_CoolFarfetchdRight, MSGBOX_AUTOCLOSE
	end

OI_RouteL_EventScript_BirdKeeperBarry_1:: @ 0x897d8c8
	trainerbattle_rematch TRAINER_OI_BIRD_KEEPER_BARRY, OI_RouteL_Text_CheckOutThePokemonI, OI_RouteL_Text_ItsProbablyNotSoStrong
	msgbox OI_RouteL_Text_CoolFarfetchdRight, MSGBOX_AUTOCLOSE
	end

OI_RouteL_EventScript_FishermanNolan:: @ 0x897d93f
	trainerbattle_single TRAINER_OI_FISHERMAN_NOLAN, OI_RouteL_Text_YeahIGotABite, OI_RouteL_Text_TchJustASmallFry
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteL_EventScript_FishermanNolan_1
	msgbox OI_RouteL_Text_HangOnMyLinesSnagged, MSGBOX_AUTOCLOSE
	end

OI_RouteL_EventScript_FishermanNolan_1:: @ 0x897d967
	trainerbattle_rematch TRAINER_OI_FISHERMAN_NOLAN, OI_RouteL_Text_YeahIGotABite, OI_RouteL_Text_TchJustASmallFry
	msgbox OI_RouteL_Text_HangOnMyLinesSnagged, MSGBOX_AUTOCLOSE
	end

OI_RouteL_EventScript_SwimmerFTina:: @ 0x897da05
	trainerbattle_single TRAINER_OI_SWIMMER_F_TINA, OI_RouteL_Text_HaveYouCheckedOutThe, OI_RouteL_Text_MaybeINeedSomeMore
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteL_EventScript_SwimmerFTina_1
	msgbox OI_RouteL_Text_TheIslandOnRouteL, MSGBOX_AUTOCLOSE
	end

OI_RouteL_EventScript_SwimmerFTina_1:: @ 0x897da2d
	trainerbattle_rematch TRAINER_OI_SWIMMER_F_TINA, OI_RouteL_Text_HaveYouCheckedOutThe, OI_RouteL_Text_MaybeINeedSomeMore
	msgbox OI_RouteL_Text_TheIslandOnRouteL, MSGBOX_AUTOCLOSE
	end

OI_RouteL_EventScript_SwimmerMCorey:: @ 0x897db42
	trainerbattle_single TRAINER_OI_SWIMMER_M_COREY, OI_RouteL_Text_CompetitionICantGetEnough, OI_RouteL_Text_IHadAChance
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteL_EventScript_SwimmerMCorey_1
	msgbox OI_RouteL_Text_YouCantBeACoward, MSGBOX_AUTOCLOSE
	end

OI_RouteL_EventScript_SwimmerMCorey_1:: @ 0x897db6a
	trainerbattle_rematch TRAINER_OI_SWIMMER_M_COREY, OI_RouteL_Text_CompetitionICantGetEnough, OI_RouteL_Text_IHadAChance
	msgbox OI_RouteL_Text_YouCantBeACoward, MSGBOX_AUTOCLOSE
	end

OI_RouteL_EventScript_TuberBrenda:: @ 0x897dbe7
	trainerbattle_single TRAINER_OI_TUBER_BRENDA, OI_RouteL_Text_IfYouBeatMeIll, OI_RouteL_Text_OkayOkay
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteL_EventScript_TuberBrenda_1
	msgbox OI_RouteL_Text_YoureCloseToTheBiggest, MSGBOX_AUTOCLOSE
	end

OI_RouteL_EventScript_TuberBrenda_1:: @ 0x897dc0f
	trainerbattle_rematch TRAINER_OI_TUBER_BRENDA, OI_RouteL_Text_IfYouBeatMeIll, OI_RouteL_Text_OkayOkay
	msgbox OI_RouteL_Text_YoureCloseToTheBiggest, MSGBOX_AUTOCLOSE
	end

OI_RouteL_EventScript_TuberTrent:: @ 0x897dce6
	trainerbattle_single TRAINER_OI_TUBER_TRENT, OI_RouteL_Text_IRaisedMyPokemonCarefully, OI_RouteL_Text_ByeByeThankYouAnd
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteL_EventScript_TuberTrent_1
	msgbox OI_RouteL_Text_TchIBetterGoFind, MSGBOX_AUTOCLOSE
	end

OI_RouteL_EventScript_TuberTrent_1:: @ 0x897dd0e
	trainerbattle_rematch TRAINER_OI_TUBER_TRENT, OI_RouteL_Text_IRaisedMyPokemonCarefully, OI_RouteL_Text_ByeByeThankYouAnd
	msgbox OI_RouteL_Text_TchIBetterGoFind, MSGBOX_AUTOCLOSE
	end

OI_RouteL_EventScript_Tracey:: @ 0x897de6f
	msgbox OI_RouteL_Text_TraceyHiThereWereCurrently, MSGBOX_NPC
	end

OI_RouteL_OnLoad:: @ 0x897defe
	goto_if_ge VAR_OI_STORYLINE, 29, OI_RouteL_EventScript_OI_RouteL_OnLoad_1
	end

OI_RouteL_EventScript_OI_RouteL_OnLoad_1:: @ 0x897df0b
	setmetatile 63, 35, 0x1, FALSE
	setmetatile 63, 36, 0x1, FALSE
	end

OI_RouteL_EventScript_SwimmerMWater:: @ 0x8a5831c
	lock
	faceplayer
	goto_if_set FLAG_OI_ROUTE_L_MOVE_TUTOR, OI_RouteL_EventScript_SwimmerMWater_1
	msgbox OI_RouteL_Text_ThisIslandsSerenityAlwaysPuts, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OI_RouteL_EventScript_SwimmerMWater_2
	call OI_RouteL_EventScript_SwimmerMWater_3
	goto_if_eq VAR_RESULT, NO, OI_RouteL_EventScript_SwimmerMWater_2
	msgbox OI_RouteL_Text_WhichPokemonWouldYouLike
	setvar VAR_0x8005, MOVE_WATERFALL
	call EventScript_ChooseMoveTutorMon
	goto_if_eq VAR_RESULT, 0, OI_RouteL_EventScript_SwimmerMWater_2
	setflag FLAG_OI_ROUTE_L_MOVE_TUTOR
	goto OI_RouteL_EventScript_SwimmerMWater_1

OI_RouteL_EventScript_SwimmerMWater_1:: @ 0x8a58370
	msgbox OI_RouteL_Text_WhetherAPokemonWouldBe
	release
	end

OI_RouteL_EventScript_SwimmerMWater_2:: @ 0x8a5837b
	msgbox OI_RouteL_Text_AreYouSatisfiedByOnly
	release
	end

OI_RouteL_EventScript_SwimmerMWater_3:: @ 0x8a58386
	textcolor NPC_TEXT_COLOR_NEUTRAL
	special DisableMsgBoxWalkaway
	signmsg
	msgbox OI_RouteL_Text_ThisMoveCanBeLearned, MSGBOX_YESNO
	normalmsg
	call OI_RouteL_EventScript_SwimmerMWater_4
	return

OI_RouteL_EventScript_SwimmerMWater_4:: @ 0x8a583a4
	@ copyvar VAR_TEXT_COLOR, VAR_PREV_TEXT_COLOR
	return

OI_RouteL_Text_CheckOutThePokemonI:: @ 0x897d8e0
	.string "Check out the POKéMON I just\n"
	.string "caught!$"

OI_RouteL_Text_ItsProbablyNotSoStrong:: @ 0x897d907
	.string "It’s probably not so strong…$"

OI_RouteL_Text_CoolFarfetchdRight:: @ 0x897d926
	.string "Cool FARFETCH’D, right?$"

OI_RouteL_Text_YeahIGotABite:: @ 0x897d97f
	.string "Yeah!\n"
	.string "I got a bite here!$"

OI_RouteL_Text_TchJustASmallFry:: @ 0x897d99a
	.string "Tch!\n"
	.string "Just a small fry…$"

OI_RouteL_Text_HangOnMyLinesSnagged:: @ 0x897d9b3
	.string "Hang on!\n"
	.string "My line’s snagged!$"

OI_RouteL_Text_RouteLMurcottIslandMandarin:: @ 0x897d9d0
	.string " ROUTE L\n"
	.string " ル MURCOTT ISLAND\l"
	.string " ロ MANDARIN ISLAND SOUTH$"

OI_RouteL_Text_HaveYouCheckedOutThe:: @ 0x897da45
	.string "Have you checked out the large\n"
	.string "island on ROUTE L?$"

OI_RouteL_Text_MaybeINeedSomeMore:: @ 0x897da79
	.string "Maybe I need some more training\n"
	.string "there…$"

OI_RouteL_Text_TheIslandOnRouteL:: @ 0x897daa2
	.string "The island on ROUTE L is\n"
	.string "uninhabited by humans.\p"
	.string "A population of a fairly rare\n"
	.string "POKéMON lives there, however.\p"
	.string "It’s said to migrate from that\n"
	.string "island once a year.$"

OI_RouteL_Text_CompetitionICantGetEnough:: @ 0x897db82
	.string "Competition!\n"
	.string "I can’t get enough!$"

OI_RouteL_Text_IHadAChance:: @ 0x897dba5
	.string "I had a chance!$"

OI_RouteL_Text_YouCantBeACoward:: @ 0x897dbb7
	.string "You can’t be a coward in the world\n"
	.string "of POKéMON!$"

OI_RouteL_Text_IfYouBeatMeIll:: @ 0x897dc27
	.string "If you beat me, I’ll tell you\n"
	.string "something cool.$"

OI_RouteL_Text_OkayOkay:: @ 0x897dc57
	.string "Okay, okay.$"

OI_RouteL_Text_YoureCloseToTheBiggest:: @ 0x897dc65
	.string "You’re close to the biggest island\n"
	.string "of the ORANGE ARCHIPELAGO.\p"
	.string "MANDARIN ISLAND SOUTH is the only\n"
	.string "island with more than one town.$"

OI_RouteL_Text_IRaisedMyPokemonCarefully:: @ 0x897dd26
	.string "I raised my POKéMON carefully.\n"
	.string "They should be ready by now!$"

OI_RouteL_Text_ByeByeThankYouAnd:: @ 0x897dd64
	.string "Bye-bye!\n"
	.string "Thank you, and good-bye!$"

OI_RouteL_Text_TchIBetterGoFind:: @ 0x897dd88
	.string "Tch…\n"
	.string "I better go find stronger ones!$"

OI_RouteL_Text_MistyHiThisIslandAppears:: @ 0x897ddae
	.string "MISTY: Hi, {PLAYER}.\p"
	.string "This island appears to be the\n"
	.string "breeding nest of FARFETCH’D.\p"
	.string "That’s probably because of the\n"
	.string "diversity in berry trees around.\p"
	.string "That means there’s plenty of food\n"
	.string "available for them.$"

OI_RouteL_Text_TraceyHiThereWereCurrently:: @ 0x897de79
	.string "TRACEY: Hi there, {PLAYER}.\p"
	.string "We’re currently taking a rest on\n"
	.string "this deserted island.\p"
	.string "We did quite a lot of traveling in\n"
	.string "the past few weeks.$"

OI_RouteL_Text_ThisIslandsSerenityAlwaysPuts:: @ 0x8a583ab
	.string "This islands’ serenity always puts\n"
	.string "me in a very good mood.\p"
	.string "When in a good mood I also tend to\n"
	.string "get pretty generous.\p"
	.string "Speaking of which, would you like\n"
	.string "me to teach your POKéMON a move?\p"
	.string "...\n"
	.string "...\p"
	.string "Which move?\p"
	.string "Just look around you!\p"
	.string "So, would you like me to teach\n"
	.string "your POKéMON WATERFALL?$"

OI_RouteL_Text_WhichPokemonWouldYouLike:: @ 0x8a584c4
	.string "Which POKéMON would you like to\n"
	.string "teach WATERFALL?$"

OI_RouteL_Text_WhetherAPokemonWouldBe:: @ 0x8a584f7
	.string "Whether a POKéMON would be able to\n"
	.string "swim you atop of a WATERFALL?\p"
	.string "Though WATERFALL is a strong move\n"
	.string "I think that’s very unlikely.\p"
	.string "Where do you get such idiomatic\n"
	.string "ideas?$"

OI_RouteL_Text_AreYouSatisfiedByOnly:: @ 0x8a585a1
	.string "Are you satisfied by only the\n"
	.string "sight of a beautiful WATERFALL?$"

OI_RouteL_Text_ThisMoveCanBeLearned:: @ 0x8a585e1
	.string "This move can be learned only\n"
	.string "once. Is that okay?$"
