OI_KumquatIsland_House3_MapScripts::
	.byte 0

OI_KumquatIsland_House3_EventScript_OldMan2:: @ 0x888dd96
	lock
	faceplayer
	goto_if_set FLAG_OI_KUMQUAT_ISLAND_GIVEN_TM_1, OI_KumquatIsland_House3_EventScript_OldMan2_1
	msgbox OI_KumquatIsland_House3_Text_MyPokemonAndIAre
	checkitemspace ITEM_TM21
	goto_if_eq VAR_RESULT, 0, OI_KumquatIsland_House3_EventScript_OldMan2_2
	additem ITEM_TM21
	msgreceiveditem OI_KumquatIsland_House3_Text_ReceivedTm21, ITEM_TM21, 1, MUS_LEVEL_UP
	msgbox OI_KumquatIsland_House3_Text_ThatTmContainsFrustrationAn
	setflag FLAG_OI_KUMQUAT_ISLAND_GIVEN_TM_1
	release
	end

OI_KumquatIsland_House3_EventScript_OldMan2_1:: @ 0x888dde3
	msgbox OI_KumquatIsland_House3_Text_TheresNoFrustrationToBe
	release
	end

OI_KumquatIsland_House3_EventScript_OldMan2_2:: @ 0x888ddee
	msgbox OI_KumquatIsland_House3_Text_WhereDoYouPlanTo2
	release
	end

OI_KumquatIsland_House3_EventScript_Youngster:: @ 0x888df6d
	lock
	faceplayer
	goto_if_set FLAG_OI_KUMQUAT_ISLAND_GIVEN_TM_2, OI_KumquatIsland_House3_EventScript_Youngster_1
	msgbox OI_KumquatIsland_House3_Text_YouLookLikeAnExperienced
	checkitemspace ITEM_TM27
	goto_if_eq VAR_RESULT, 0, OI_KumquatIsland_House3_EventScript_Youngster_2
	additem ITEM_TM27
	msgreceiveditem OI_KumquatIsland_House3_Text_ReceivedTm27, ITEM_TM27, 1, MUS_LEVEL_UP
	msgbox OI_KumquatIsland_House3_Text_ReturnIsAnAttackThat
	setflag FLAG_OI_KUMQUAT_ISLAND_GIVEN_TM_2
	release
	end

OI_KumquatIsland_House3_EventScript_Youngster_1:: @ 0x888dfba
	msgbox OI_KumquatIsland_House3_Text_ImJustABeginningPokemon
	release
	end

OI_KumquatIsland_House3_EventScript_Youngster_2:: @ 0x888dfc5
	msgbox OI_KumquatIsland_House3_Text_WhereDoYouPlanTo
	release
	end

OI_KumquatIsland_House3_Text_MyPokemonAndIAre:: @ 0x888ddf9
	.string "My POKéMON and I are the greatest\n"
	.string "friends in the world.\p"
	.string "Therefore, this move doesn’t have\n"
	.string "the slightest use for us.\p"
	.string "You can have it! Here you go!$"

OI_KumquatIsland_House3_Text_ReceivedTm21:: @ 0x888de8d
	.string "{PLAYER} received TM21.$"

OI_KumquatIsland_House3_Text_ThatTmContainsFrustrationAn:: @ 0x888dea1
	.string "That TM contains FRUSTRATION.\p"
	.string "An attack that grows in power the\n"
	.string "more its trainer is disliked.$"

OI_KumquatIsland_House3_Text_TheresNoFrustrationToBe:: @ 0x888df01
	.string "There’s no FRUSTRATION to be found\n"
	.string "around KUMQUAT ISLAND.$"

OI_KumquatIsland_House3_Text_WhereDoYouPlanTo2:: @ 0x888df3d
	.string "Where do you plan to put this?\n"
	.string "You’ve no room.$"

OI_KumquatIsland_House3_Text_YouLookLikeAnExperienced:: @ 0x888dfd0
	.string "You look like an experienced\n"
	.string "POKéMON trainer!\p"
	.string "You could use something like this!$"

OI_KumquatIsland_House3_Text_ReceivedTm27:: @ 0x888e023
	.string "{PLAYER} received TM27.$"

OI_KumquatIsland_House3_Text_ReturnIsAnAttackThat:: @ 0x888e037
	.string "RETURN is an attack that grows in\n"
	.string "power when a POKéMON likes its\l"
	.string "trainer.$"

OI_KumquatIsland_House3_Text_ImJustABeginningPokemon:: @ 0x888e083
	.string "I’m just a beginning POKéMON\n"
	.string "trainer.\p"
	.string "It will take some time before I\n"
	.string "can take on the ORANGE CREW.$"

OI_KumquatIsland_House3_Text_WhereDoYouPlanTo:: @ 0x888e0e8
	.string "Where do you plan to put this?\n"
	.string "You’ve no room.$"
