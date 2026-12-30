OI_RouteD_MapScripts::
	.byte 0

OI_RouteD_EventScript_Sign:: @ 0x894cbfc
	msgbox OI_RouteD_Text_RouteDMandarinIslandNorth, MSGBOX_SIGN
	end

OI_RouteD_EventScript_FishermanChip:: @ 0x894cc3c
	trainerbattle_single TRAINER_OI_FISHERMAN_CHIP, OI_RouteD_Text_ImFishingAllDayEvery, OI_RouteD_Text_YouveGotMeHooked
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteD_EventScript_FishermanChip_1
	msgbox OI_RouteD_Text_ImFishingAllDayEvery2, MSGBOX_AUTOCLOSE
	end

OI_RouteD_EventScript_FishermanChip_1:: @ 0x894cc64
	trainerbattle_rematch TRAINER_OI_FISHERMAN_CHIP, OI_RouteD_Text_ImFishingAllDayEvery, OI_RouteD_Text_YouveGotMeHooked
	msgbox OI_RouteD_Text_ImFishingAllDayEvery2, MSGBOX_AUTOCLOSE
	end

OI_RouteD_EventScript_SwimmerFAlicia:: @ 0x894cd09
	trainerbattle_single TRAINER_OI_SWIMMER_F_ALICIA, OI_RouteD_Text_HelloThereCutieFancyA, OI_RouteD_Text_YouMeanie
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteD_EventScript_SwimmerFAlicia_1
	msgbox OI_RouteD_Text_IThoughtACuteBoy, MSGBOX_AUTOCLOSE
	end

OI_RouteD_EventScript_SwimmerFAlicia_1:: @ 0x894cd31
	trainerbattle_rematch TRAINER_OI_SWIMMER_F_ALICIA, OI_RouteD_Text_HelloThereCutieFancyA, OI_RouteD_Text_YouMeanie
	msgbox OI_RouteD_Text_IThoughtACuteBoy, MSGBOX_AUTOCLOSE
	end

OI_RouteD_EventScript_SwimmerMJamie:: @ 0x894cdcd
	trainerbattle_single TRAINER_OI_SWIMMER_M_JAMIE, OI_RouteD_Text_YouLookLikeYouCan, OI_RouteD_Text_GoodTraining
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteD_EventScript_SwimmerMJamie_1
	msgbox OI_RouteD_Text_ImTrainingForATriathlon, MSGBOX_AUTOCLOSE
	end

OI_RouteD_EventScript_SwimmerMJamie_1:: @ 0x894cdf5
	trainerbattle_rematch TRAINER_OI_SWIMMER_M_JAMIE, OI_RouteD_Text_YouLookLikeYouCan, OI_RouteD_Text_GoodTraining
	msgbox OI_RouteD_Text_ImTrainingForATriathlon, MSGBOX_AUTOCLOSE
	end

OI_RouteD_EventScript_TuberNob:: @ 0x894ce6f
	trainerbattle_single TRAINER_OI_TUBER_NOB, OI_RouteD_Text_HaveYouEverHeardOf, OI_RouteD_Text_WhoahYoureReallyStrong
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteD_EventScript_TuberNob_1
	msgbox OI_RouteD_Text_SunburstIslandIsTheIsland, MSGBOX_AUTOCLOSE
	end

OI_RouteD_EventScript_TuberNob_1:: @ 0x894ce97
	trainerbattle_rematch TRAINER_OI_TUBER_NOB, OI_RouteD_Text_HaveYouEverHeardOf, OI_RouteD_Text_WhoahYoureReallyStrong
	msgbox OI_RouteD_Text_SunburstIslandIsTheIsland, MSGBOX_AUTOCLOSE
	end

OI_RouteD_EventScript_PokemaniacMarlon:: @ 0x894cf54
	trainerbattle_single TRAINER_OI_POKEMANIAC_MARLON, OI_RouteD_Text_DoYouHaveAnyRare, OI_RouteD_Text_InterestingInteresting
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteD_EventScript_PokemaniacMarlon_1
	msgbox OI_RouteD_Text_IPreferTheRarityOf, MSGBOX_AUTOCLOSE
	end

OI_RouteD_EventScript_PokemaniacMarlon_1:: @ 0x894cf7c
	trainerbattle_rematch TRAINER_OI_POKEMANIAC_MARLON, OI_RouteD_Text_DoYouHaveAnyRare, OI_RouteD_Text_InterestingInteresting
	msgbox OI_RouteD_Text_IPreferTheRarityOf, MSGBOX_AUTOCLOSE
	end

OI_RouteD_Text_RouteDMandarinIslandNorth:: @ 0x894cc06
	.string " ROUTE D\n"
	.string " ル MANDARIN ISLAND NORTH\l"
	.string " レ SUNBURST ISLAND$"

OI_RouteD_Text_ImFishingAllDayEvery:: @ 0x894cc7c
	.string "I’m fishing all day, every day.$"

OI_RouteD_Text_YouveGotMeHooked:: @ 0x894cc9e
	.string "You’ve got me hooked.$"

OI_RouteD_Text_ImFishingAllDayEvery2:: @ 0x894ccb6
	.string "I’m fishing all day, every day.\p"
	.string "That’s why I don’t have time to\n"
	.string "train my POKéMON.$"

OI_RouteD_Text_HelloThereCutieFancyA:: @ 0x894cd49
	.string "Hello there, cutie.\n"
	.string "Fancy a battle?$"

OI_RouteD_Text_YouMeanie:: @ 0x894cd6f
	.string "You meanie.$"

OI_RouteD_Text_IThoughtACuteBoy:: @ 0x894cd7d
	.string "I thought a cute boy like you\n"
	.string "couldn’t be a good trainer.\p"
	.string "I guess I was wrong.$"

OI_RouteD_Text_YouLookLikeYouCan:: @ 0x894ce0d
	.string "You look like you can help me with\n"
	.string "my training.$"

OI_RouteD_Text_GoodTraining:: @ 0x894ce3f
	.string "Good training.$"

OI_RouteD_Text_ImTrainingForATriathlon:: @ 0x894ce50
	.string "I’m training for a triathlon.$"

OI_RouteD_Text_HaveYouEverHeardOf:: @ 0x894ceaf
	.string "Have you ever heard of SUNBURST\n"
	.string "ISLAND?$"

OI_RouteD_Text_WhoahYoureReallyStrong:: @ 0x894ced9
	.string "Whoah! You’re really strong.$"

OI_RouteD_Text_SunburstIslandIsTheIsland:: @ 0x894cef8
	.string "SUNBURST ISLAND is the island\n"
	.string "south of here.\p"
	.string "There are a lot of glassblowers\n"
	.string "around there.$"

OI_RouteD_Text_DoYouHaveAnyRare:: @ 0x894cf94
	.string "Do you have any rare POKéMON?$"

OI_RouteD_Text_InterestingInteresting:: @ 0x894cfb4
	.string "Interesting, interesting.$"

OI_RouteD_Text_IPreferTheRarityOf:: @ 0x894cfd0
	.string "I prefer the rarity of a POKéMON\n"
	.string "over their battle performance.$"
