OI_RouteB_MapScripts::
	.byte 0

OI_RouteB_EventScript_Sign:: @ 0x89420e6
	msgbox OI_RouteB_Text_RouteBTangeloIslandMikan, MSGBOX_SIGN
	end

OI_RouteB_EventScript_KindlerLuke:: @ 0x8946984
	trainerbattle_single TRAINER_OI_KINDLER_LUKE, OI_RouteB_Text_ILoveSettingThingsOn, OI_RouteB_Text_Burned
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteB_EventScript_KindlerLuke_1
	msgbox OI_RouteB_Text_BecauseMostOfTheOrange, MSGBOX_AUTOCLOSE
	end

OI_RouteB_EventScript_KindlerLuke_1:: @ 0x89469ac
	trainerbattle_rematch TRAINER_OI_KINDLER_LUKE, OI_RouteB_Text_ILoveSettingThingsOn, OI_RouteB_Text_Burned
	msgbox OI_RouteB_Text_BecauseMostOfTheOrange, MSGBOX_AUTOCLOSE
	end

OI_RouteB_EventScript_FishermanBarny:: @ 0x8946a8c
	trainerbattle_single TRAINER_OI_FISHERMAN_BARNY, OI_RouteB_Text_IHaveBait, OI_RouteB_Text_NotStrongEnough
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteB_EventScript_FishermanBarny_1
	msgbox OI_RouteB_Text_ThereAreCertainPokemonThat, MSGBOX_AUTOCLOSE
	end

OI_RouteB_EventScript_FishermanBarny_1:: @ 0x8946ab4
	trainerbattle_rematch TRAINER_OI_FISHERMAN_BARNY, OI_RouteB_Text_IHaveBait, OI_RouteB_Text_NotStrongEnough
	msgbox OI_RouteB_Text_ThereAreCertainPokemonThat, MSGBOX_AUTOCLOSE
	end

OI_RouteB_EventScript_SwimmerMEric:: @ 0x8946b2f
	trainerbattle_single TRAINER_OI_SWIMMER_M_ERIC, OI_RouteB_Text_AreYouTired, OI_RouteB_Text_NotTiredEnough
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteB_EventScript_SwimmerMEric_1
	msgbox OI_RouteB_Text_MikanIslandIsASmall, MSGBOX_AUTOCLOSE
	end

OI_RouteB_EventScript_SwimmerMEric_1:: @ 0x8946b57
	trainerbattle_rematch TRAINER_OI_SWIMMER_M_ERIC, OI_RouteB_Text_AreYouTired, OI_RouteB_Text_NotTiredEnough
	msgbox OI_RouteB_Text_MikanIslandIsASmall, MSGBOX_AUTOCLOSE
	end

OI_RouteB_EventScript_SwimmerFNancy:: @ 0x8946bc5
	trainerbattle_single TRAINER_OI_SWIMMER_F_NANCY, OI_RouteB_Text_ImInTheBestShape, OI_RouteB_Text_NotTheBestOfAll
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteB_EventScript_SwimmerFNancy_1
	msgbox OI_RouteB_Text_ImAlsoTrainingToChallenge, MSGBOX_AUTOCLOSE
	end

OI_RouteB_EventScript_SwimmerFNancy_1:: @ 0x8946bed
	trainerbattle_rematch TRAINER_OI_SWIMMER_F_NANCY, OI_RouteB_Text_ImInTheBestShape, OI_RouteB_Text_NotTheBestOfAll
	msgbox OI_RouteB_Text_ImAlsoTrainingToChallenge, MSGBOX_AUTOCLOSE
	end

OI_RouteB_Text_RouteBTangeloIslandMikan:: @ 0x8946958
	.string " ROUTE B\n"
	.string " レ TANGELO ISLAND\l"
	.string " ル MIKAN ISLAND$"

OI_RouteB_Text_ILoveSettingThingsOn:: @ 0x89469c4
	.string "{COLOR BLUE}I love setting things on fire!$"

OI_RouteB_Text_Burned:: @ 0x89469e8
	.string "Burned!$"

OI_RouteB_Text_BecauseMostOfTheOrange:: @ 0x89469f2
	.string "{COLOR BLUE}Because most of the ORANGE ISLANDS\n"
	.string "region consists of water, fire\l"
	.string "type POKéMON are not common.\p"
	.string "That doesn’t mean they are nowhere\n"
	.string "to be found though.$"

OI_RouteB_Text_IHaveBait:: @ 0x8946acc
	.string "I have bait!$"

OI_RouteB_Text_NotStrongEnough:: @ 0x8946adb
	.string "Not strong enough.$"

OI_RouteB_Text_ThereAreCertainPokemonThat:: @ 0x8946af0
	.string "There are certain POKéMON that can\n"
	.string "only be caught by fishing.$"

OI_RouteB_Text_AreYouTired:: @ 0x8946b6f
	.string "Are you tired?$"

OI_RouteB_Text_NotTiredEnough:: @ 0x8946b80
	.string "Not tired enough.$"

OI_RouteB_Text_MikanIslandIsASmall:: @ 0x8946b94
	.string "MIKAN ISLAND is a small distance\n"
	.string "north of here.$"

OI_RouteB_Text_ImInTheBestShape:: @ 0x8946c05
	.string "I’m in the best shape of my life.$"

OI_RouteB_Text_NotTheBestOfAll:: @ 0x8946c29
	.string "Not the best of all though.$"

OI_RouteB_Text_ImAlsoTrainingToChallenge:: @ 0x8946c47
	.string "I’m also training to challenge the\n"
	.string "ORANGE CREW!$"
