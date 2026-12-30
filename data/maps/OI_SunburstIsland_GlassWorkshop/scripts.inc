OI_SunburstIsland_GlassWorkshop_MapScripts::
	.byte 0

OI_SunburstIsland_GlassWorkshop_EventScript_Mateo:: @ 0x894de7b
	goto_if_le VAR_OI_MANDARIN_ISLAND_NORTH_ANTENNA_TRACEY_STORYLINE, 4, OI_SunburstIsland_GlassWorkshop_EventScript_Mateo_1
	msgbox OI_SunburstIsland_GlassWorkshop_Text_MateoBusinessIsRunningMuch, MSGBOX_NPC
	end

OI_SunburstIsland_GlassWorkshop_EventScript_Mateo_1:: @ 0x894de90
	msgbox OI_SunburstIsland_GlassWorkshop_Text_IJustCantMakeIt, MSGBOX_NPC
	end

OI_SunburstIsland_GlassWorkshop_Text_MateoBusinessIsRunningMuch:: @ 0x894de9a
	.string "{COLOR BLUE}MATEO: Business is running much\n"
	.string "better since I saw the CRYSTAL\l"
	.string "ONIX.\p"
	.string "Thanks for your help, {PLAYER}!$"

OI_SunburstIsland_GlassWorkshop_Text_IJustCantMakeIt:: @ 0x894defe
	.string "{COLOR BLUE}...\n"
	.string "I just can’t make it work.\p"
	.string "I need to find something to give\n"
	.string "myself inspiration again.$"
