OI_SunburstIsland_House2_MapScripts::
	.byte 0

OI_SunburstIsland_House2_EventScript_Lass:: @ 0x889df0f
	lock
	faceplayer
	goto_if_set FLAG_OI_GIVEN_TM_SUNBURST_ISLAND, OI_SunburstIsland_House2_EventScript_Lass_1
	msgbox OI_SunburstIsland_House2_Text_YouLookLikeADecent
	checkitemspace ITEM_TM31
	goto_if_eq VAR_RESULT, 0, OI_SunburstIsland_House2_EventScript_Lass_2
	additem ITEM_TM31
	msgreceiveditem OI_SunburstIsland_House2_Text_ReceivedTm31, ITEM_TM31, 1, MUS_LEVEL_UP
	msgbox OI_SunburstIsland_House2_Text_BrickBreakIsADecent
	setflag FLAG_OI_GIVEN_TM_SUNBURST_ISLAND
	release
	end

OI_SunburstIsland_House2_EventScript_Lass_1:: @ 0x889df5c
	msgbox OI_SunburstIsland_House2_Text_BrickBreakIsADecent
	release
	end

OI_SunburstIsland_House2_EventScript_Lass_2:: @ 0x889df67
	msgbox OI_SunburstIsland_House2_Text_WhereDoYouPlanTo
	release
	end

OI_SunburstIsland_House2_Text_YouLookLikeADecent:: @ 0x889df72
	.string "...\n"
	.string "...\p"
	.string "You look like a decent POKéMON\n"
	.string "trainer.\p"
	.string "Maybe you can use something like\n"
	.string "this.$"

OI_SunburstIsland_House2_Text_ReceivedTm31:: @ 0x889dfcb
	.string "{PLAYER} received TM31.$"

OI_SunburstIsland_House2_Text_BrickBreakIsADecent:: @ 0x889dfdf
	.string "BRICK BREAK is a decent fighting\n"
	.string "type attack that can break through\l"
	.string "REFLECT and LIGHT SCREEN attacks.$"

OI_SunburstIsland_House2_Text_WhereDoYouPlanTo:: @ 0x889e047
	.string "Where do you plan to put this?\n"
	.string "You’ve no room.$"
