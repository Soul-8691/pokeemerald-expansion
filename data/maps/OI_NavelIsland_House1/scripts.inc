OI_NavelIsland_House1_MapScripts::
	.byte 0

OI_NavelIsland_House1_EventScript_Camper:: @ 0x896717f
	msgbox OI_NavelIsland_House1_Text_SomePokemonAreHardTo, MSGBOX_NPC
	end

OI_NavelIsland_House1_EventScript_Picnicker:: @ 0x896723a
	msgbox OI_NavelIsland_House1_Text_PokemonLearnNewTechniquesAs, MSGBOX_NPC
	end

OI_NavelIsland_House1_Text_SomePokemonAreHardTo:: @ 0x8967189
	.string "Some POKéMON are hard to obtain\n"
	.string "around the ORANGE ARCHIPELAGO.\p"
	.string "Different POKéMON are hard to\n"
	.string "obtain in other regions.\p"
	.string "Trading POKéMON could be a\n"
	.string "solution to fill your POKéDEX.$"

OI_NavelIsland_House1_Text_PokemonLearnNewTechniquesAs:: @ 0x8967244
	.string "POKéMON learn new techniques as\n"
	.string "they grow.\p"
	.string "But some moves must be taught to\n"
	.string "them by people.$"
