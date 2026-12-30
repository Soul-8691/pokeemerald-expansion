OI_RouteR_2_MapScripts::
	.byte 0

OI_RouteR_2_EventScript_Sign:: @ 0x8a18834
	msgbox OI_RouteR_2_Text_RouteRCleopatraIslandAscorbia, MSGBOX_SIGN
	end

OI_RouteR_2_EventScript_SwimmerFMaggie:: @ 0x8a18eaa
	trainerbattle_single TRAINER_OI_SWIMMER_F_MAGGIE, OI_RouteR_2_Text_InNeedToStockUp, OI_RouteR_2_Text_WellYoureInLuck
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteR_2_EventScript_SwimmerFMaggie_1
	msgbox OI_RouteR_2_Text_AscorbiaIslandIsJustA, MSGBOX_AUTOCLOSE
	end

OI_RouteR_2_EventScript_SwimmerFMaggie_1:: @ 0x8a18ed2
	trainerbattle_rematch TRAINER_OI_SWIMMER_F_MAGGIE, OI_RouteR_2_Text_InNeedToStockUp, OI_RouteR_2_Text_WellYoureInLuck
	msgbox OI_RouteR_2_Text_AscorbiaIslandIsJustA, MSGBOX_AUTOCLOSE
	end

OI_RouteR_2_EventScript_SwimmerMEdmond:: @ 0x8a18f99
	trainerbattle_single TRAINER_OI_SWIMMER_M_EDMOND, OI_RouteR_2_Text_WaterPokemonAreStrongAgainst, OI_RouteR_2_Text_WeWereNotStrongEnough
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteR_2_EventScript_SwimmerMEdmond_1
	msgbox OI_RouteR_2_Text_SpeakingOfWaterPokemonI, MSGBOX_AUTOCLOSE
	end

OI_RouteR_2_EventScript_SwimmerMEdmond_1:: @ 0x8a18fc1
	trainerbattle_rematch TRAINER_OI_SWIMMER_M_EDMOND, OI_RouteR_2_Text_WaterPokemonAreStrongAgainst, OI_RouteR_2_Text_WeWereNotStrongEnough
	msgbox OI_RouteR_2_Text_SpeakingOfWaterPokemonI, MSGBOX_AUTOCLOSE
	end

OI_RouteR_2_Text_RouteRCleopatraIslandAscorbia:: @ 0x8a1883e
	.string " ROUTE R\n"
	.string " ロ CLEOPATRA ISLAND\l"
	.string " ル ASCORBIA ISLAND$"

OI_RouteR_2_Text_InNeedToStockUp:: @ 0x8a18eea
	.string "In need to stock up on supplies?$"

OI_RouteR_2_Text_WellYoureInLuck:: @ 0x8a18f0d
	.string "Well, you’re in luck.$"

OI_RouteR_2_Text_AscorbiaIslandIsJustA:: @ 0x8a18f25
	.string "ASCORBIA ISLAND is just a small\n"
	.string "distance north of here.\p"
	.string "The island is known for their\n"
	.string "firefighting TEAM WARTORTLE.$"

OI_RouteR_2_Text_WaterPokemonAreStrongAgainst:: @ 0x8a18fd9
	.string "Water POKéMON are strong against\n"
	.string "various other types.$"

OI_RouteR_2_Text_WeWereNotStrongEnough:: @ 0x8a19011
	.string "We were not strong enough against\n"
	.string "you.$"

OI_RouteR_2_Text_SpeakingOfWaterPokemonI:: @ 0x8a1903a
	.string "Speaking of water POKéMON, I heard\n"
	.string "SQUIRTLE is catchable nearby.$"
