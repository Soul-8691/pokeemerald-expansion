OI_Sewers_Room1_MapScripts::
	.byte 0

OI_Sewers_Room1_EventScript_BurglarToby:: @ 0x89969cf
	trainerbattle_single TRAINER_OI_BURGLAR_TOBY, OI_Sewers_Room1_Text_WhatAreYouDoingDown, OI_Sewers_Room1_Text_ApparentlyYouTrainedYourPokemon
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_Sewers_Room1_EventScript_BurglarToby_1
	msgbox OI_Sewers_Room1_Text_SomePeopleSayTheyWere, MSGBOX_AUTOCLOSE
	end

OI_Sewers_Room1_EventScript_BurglarToby_1:: @ 0x89969f7
	trainerbattle_rematch TRAINER_OI_BURGLAR_TOBY, OI_Sewers_Room1_Text_WhatAreYouDoingDown, OI_Sewers_Room1_Text_ApparentlyYouTrainedYourPokemon
	msgbox OI_Sewers_Room1_Text_SomePeopleSayTheyWere, MSGBOX_AUTOCLOSE
	end

OI_Sewers_Room1_Text_WhatAreYouDoingDown:: @ 0x8996a0f
	.string "What are you doing down here?$"

OI_Sewers_Room1_Text_ApparentlyYouTrainedYourPokemon:: @ 0x8996a2f
	.string "Apparently you trained your\n"
	.string "POKéMON well.$"

OI_Sewers_Room1_Text_SomePeopleSayTheyWere:: @ 0x8996a5b
	.string "Some people say they were touched\n"
	.string "by something that looked like a\l"
	.string "VINE WHIP here in the SEWERS.\p"
	.string "There are no POKéMON in the SEWERS\n"
	.string "that can learn VINE WHIP, though.\p"
	.string "That’s why I think those people\n"
	.string "are imagining things.$"
