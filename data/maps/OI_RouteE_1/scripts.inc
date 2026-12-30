OI_RouteE_1_MapScripts::
	.byte 0

OI_RouteE_1_EventScript_Trigger:: @ 0x89467f8
	setweather WEATHER_DOWNPOUR
	doweather
	delay 48
	msgbox OI_RouteE_1_Text_HmmmABigStormSeems
	closemessage
	applymovement LOCALID_PLAYER, OI_RouteE_1_Movement_Player_1
	waitmovement 0
	end

OI_RouteE_1_EventScript_Sign:: @ 0x894e30c
	msgbox OI_RouteE_1_Text_RouteESunburstIslandValencia, MSGBOX_SIGN
	end

OI_RouteE_1_EventScript_FishermanHank:: @ 0x894e357
	trainerbattle_single TRAINER_OI_FISHERMAN_HANK, OI_RouteE_1_Text_IFinallyCaughtSomethingElse, OI_RouteE_1_Text_StillNotGoodEnough
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteE_1_EventScript_FishermanHank_1
	msgbox OI_RouteE_1_Text_IGotABetterType, MSGBOX_AUTOCLOSE
	end

OI_RouteE_1_EventScript_FishermanHank_1:: @ 0x894e37f
	trainerbattle_rematch TRAINER_OI_FISHERMAN_HANK, OI_RouteE_1_Text_IFinallyCaughtSomethingElse, OI_RouteE_1_Text_StillNotGoodEnough
	msgbox OI_RouteE_1_Text_IGotABetterType, MSGBOX_AUTOCLOSE
	end

OI_RouteE_1_EventScript_SwimmerFCaitlin:: @ 0x894e422
	trainerbattle_single TRAINER_OI_SWIMMER_F_CAITLIN, OI_RouteE_1_Text_TheWeatherIsSoNice, OI_RouteE_1_Text_Touche
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteE_1_EventScript_SwimmerFCaitlin_1
	msgbox OI_RouteE_1_Text_ItsVeryDangerousToBe, MSGBOX_AUTOCLOSE
	end

OI_RouteE_1_EventScript_SwimmerFCaitlin_1:: @ 0x894e44a
	trainerbattle_rematch TRAINER_OI_SWIMMER_F_CAITLIN, OI_RouteE_1_Text_TheWeatherIsSoNice, OI_RouteE_1_Text_Touche
	msgbox OI_RouteE_1_Text_ItsVeryDangerousToBe, MSGBOX_AUTOCLOSE
	end

OI_RouteE_1_EventScript_TuberFrancie:: @ 0x894e4cf
	trainerbattle_single TRAINER_OI_TUBER_FRANCIE, OI_RouteE_1_Text_WaterPokemonAreVeryCommon, OI_RouteE_1_Text_YouHaveOtherTypesAs
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteE_1_EventScript_TuberFrancie_1
	msgbox OI_RouteE_1_Text_ICaughtMyHorseaAt, MSGBOX_AUTOCLOSE
	end

OI_RouteE_1_EventScript_TuberFrancie_1:: @ 0x894e4f7
	trainerbattle_rematch TRAINER_OI_TUBER_FRANCIE, OI_RouteE_1_Text_WaterPokemonAreVeryCommon, OI_RouteE_1_Text_YouHaveOtherTypesAs
	msgbox OI_RouteE_1_Text_ICaughtMyHorseaAt, MSGBOX_AUTOCLOSE
	end

OI_RouteE_1_EventScript_TuberWayne:: @ 0x894e599
	trainerbattle_single TRAINER_OI_TUBER_WAYNE, OI_RouteE_1_Text_AreYouAStrongPokemon, OI_RouteE_1_Text_ApparentlyYouAre
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteE_1_EventScript_TuberWayne_1
	msgbox OI_RouteE_1_Text_FromRouteEYouCan, MSGBOX_AUTOCLOSE
	end

OI_RouteE_1_EventScript_TuberWayne_1:: @ 0x894e5c1
	trainerbattle_rematch TRAINER_OI_TUBER_WAYNE, OI_RouteE_1_Text_AreYouAStrongPokemon, OI_RouteE_1_Text_ApparentlyYouAre
	msgbox OI_RouteE_1_Text_FromRouteEYouCan, MSGBOX_AUTOCLOSE
	end

OI_RouteE_1_Movement_Player_1:: @ 0x89468c7
	walk_down
	step_end

OI_RouteE_1_Text_HmmmABigStormSeems:: @ 0x8946814
	.string "Hmmm...\p"
	.string "A big storm seems to be raging\n"
	.string "around ROUTE E.\p"
	.string "I think it’s too dangerous to\n"
	.string "travel with these weather\l"
	.string "conditions.\p"
	.string "Perhaps I should go back and wait\n"
	.string "until it clears up.$"

OI_RouteE_1_Text_RouteESunburstIslandValencia:: @ 0x894e316
	.string " ROUTE E\n"
	.string " ル SUNBURST ISLAND\l"
	.string " レ VALENCIA ISLAND\l"
	.string " ワ PINKAN ISLAND$"

OI_RouteE_1_Text_IFinallyCaughtSomethingElse:: @ 0x894e397
	.string "I finally caught something else\n"
	.string "than a MAGIKARP!$"

OI_RouteE_1_Text_StillNotGoodEnough:: @ 0x894e3ca
	.string "Still not good enough.$"

OI_RouteE_1_Text_IGotABetterType:: @ 0x894e3e3
	.string "I got a better type of ROD from a\n"
	.string "fisherman at KINNOW ISLAND.$"

OI_RouteE_1_Text_TheWeatherIsSoNice:: @ 0x894e462
	.string "The weather is so nice today.$"

OI_RouteE_1_Text_Touche:: @ 0x894e482
	.string "Touché.$"

OI_RouteE_1_Text_ItsVeryDangerousToBe:: @ 0x894e48c
	.string "It’s very dangerous to be in open\n"
	.string "sea when it’s storming outside.$"

OI_RouteE_1_Text_WaterPokemonAreVeryCommon:: @ 0x894e50f
	.string "Water POKéMON are very common\n"
	.string "around the ORANGE ARCHIPELAGO.$"

OI_RouteE_1_Text_YouHaveOtherTypesAs:: @ 0x894e54e
	.string "You have other types as well...$"

OI_RouteE_1_Text_ICaughtMyHorseaAt:: @ 0x894e570
	.string "I caught my HORSEA at the CRYSTAL\n"
	.string "CAVE.$"

OI_RouteE_1_Text_AreYouAStrongPokemon:: @ 0x894e5d9
	.string "Are you a strong POKéMON trainer?$"

OI_RouteE_1_Text_ApparentlyYouAre:: @ 0x894e5fd
	.string "Apparently you are.$"

OI_RouteE_1_Text_FromRouteEYouCan:: @ 0x894e613
	.string "From ROUTE E you can travel to\n"
	.string "SUNBURST ISLAND and VALENCIA\l"
	.string "ISLAND.\p"
	.string "If you go east you would\n"
	.string "eventually end up at an island\l"
	.string "with very steep cliffs.$"
