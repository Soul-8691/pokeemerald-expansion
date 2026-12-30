OI_SunburstIsland_House1_MapScripts::
	.byte 0

OI_SunburstIsland_House1_EventScript_WorkerF:: @ 0x894e06a
	goto_if_le VAR_OI_MANDARIN_ISLAND_NORTH_ANTENNA_TRACEY_STORYLINE, 4, OI_SunburstIsland_House1_EventScript_WorkerF_1
	msgbox OI_SunburstIsland_House1_Text_MarissaSaysHerBrotherMateo, MSGBOX_NPC
	end

OI_SunburstIsland_House1_EventScript_WorkerF_1:: @ 0x894e07f
	msgbox OI_SunburstIsland_House1_Text_MarissaSaysHerBrotherMateo2, MSGBOX_NPC
	end

OI_SunburstIsland_House1_EventScript_OldMan1:: @ 0x894e153
	goto_if_le VAR_OI_MANDARIN_ISLAND_NORTH_ANTENNA_TRACEY_STORYLINE, 4, OI_SunburstIsland_House1_EventScript_OldMan1_1
	msgbox OI_SunburstIsland_House1_Text_MateoIsOneOfThe, MSGBOX_NPC
	end

OI_SunburstIsland_House1_EventScript_OldMan1_1:: @ 0x894e168
	msgbox OI_SunburstIsland_House1_Text_ThatMateoFromUpThe, MSGBOX_NPC
	end

OI_SunburstIsland_House1_Text_MarissaSaysHerBrotherMateo:: @ 0x894e089
	.string "MARISSA says her brother MATEO is\n"
	.string "really good at making glass\l"
	.string "sculptures.\p"
	.string "She is totally right!$"

OI_SunburstIsland_House1_Text_MarissaSaysHerBrotherMateo2:: @ 0x894e0eb
	.string "MARISSA says her brother MATEO is\n"
	.string "really good at making glass\l"
	.string "sculptures.\p"
	.string "I have never seen it though.$"

OI_SunburstIsland_House1_Text_MateoIsOneOfThe:: @ 0x894e172
	.string "MATEO is one of the best\n"
	.string "glassblowers around SUNBURST\l"
	.string "ISLAND.$"

OI_SunburstIsland_House1_Text_ThatMateoFromUpThe:: @ 0x894e1b2
	.string "That MATEO from up the hill is not\n"
	.string "so good at making glass\l"
	.string "sculptures.$"
