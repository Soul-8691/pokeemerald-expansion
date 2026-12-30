OI_RouteI_1_MapScripts::
	.byte 0

OI_RouteI_1_EventScript_Sign:: @ 0x896da00
	msgbox OI_RouteI_1_Text_RouteINavelIslandGrapefruit, MSGBOX_SIGN
	end

OI_RouteI_1_EventScript_SwimmerMAndy:: @ 0x896db7e
	trainerbattle_single TRAINER_OI_SWIMMER_M_ANDY, OI_RouteI_1_Text_DidYouSeeItToo, OI_RouteI_1_Text_YouHaventIllTellYou
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_RouteI_1_EventScript_SwimmerMAndy_1
	msgbox OI_RouteI_1_Text_SomeFatBlueAndWhite, MSGBOX_AUTOCLOSE
	end

OI_RouteI_1_EventScript_SwimmerMAndy_1:: @ 0x896dba6
	trainerbattle_rematch TRAINER_OI_SWIMMER_M_ANDY, OI_RouteI_1_Text_DidYouSeeItToo, OI_RouteI_1_Text_YouHaventIllTellYou
	msgbox OI_RouteI_1_Text_SomeFatBlueAndWhite, MSGBOX_AUTOCLOSE
	end

OI_RouteI_1_Text_RouteINavelIslandGrapefruit:: @ 0x896da0a
	.string " ROUTE I\n"
	.string " ル NAVEL ISLAND\l"
	.string " レ GRAPEFRUIT ISLANDS$"

OI_RouteI_1_Text_DidYouSeeItToo:: @ 0x896dbbe
	.string "Did you see it too?$"

OI_RouteI_1_Text_YouHaventIllTellYou:: @ 0x896dbd4
	.string "You haven’t? I’ll tell you all\n"
	.string "about it.$"

OI_RouteI_1_Text_SomeFatBlueAndWhite:: @ 0x896dbff
	.string "Some fat blue and white POKéMON\n"
	.string "came by here.\p"
	.string "I have never seen such a POKéMON\n"
	.string "around the sea before.$"
