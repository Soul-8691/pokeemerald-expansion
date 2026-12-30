OI_ValenciaIsland_House1_MapScripts::
	.byte 0

OI_ValenciaIsland_House1_EventScript_Lass:: @ 0x88dbebe
	msgbox OI_ValenciaIsland_House1_Text_ImUsedToLivingOn, MSGBOX_NPC
	end

OI_ValenciaIsland_House1_EventScript_Sign:: @ 0x88dbf21
	msgbox OI_ValenciaIsland_House1_Text_YouCanGiveYourPokemon, MSGBOX_SIGN
	end

OI_ValenciaIsland_House1_Text_ImUsedToLivingOn:: @ 0x88dbec8
	.string "I’m used to living on an island.\p"
	.string "I would never want to live in the\n"
	.string "crowdness of a city.$"

OI_ValenciaIsland_House1_Text_YouCanGiveYourPokemon:: @ 0x88dbf2b
	.string "You can give your POKéMON a\n"
	.string "nickname to give it uniqueness.$"
