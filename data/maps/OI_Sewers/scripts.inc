OI_Sewers_MapScripts::
	.byte 0

OI_Sewers_EventScript_ItemTm46:: @ 0x8984106
	finditem ITEM_TM46
	end

OI_Sewers_EventScript_BurglarSylvester:: @ 0x89968ec
	trainerbattle_single TRAINER_OI_BURGLAR_SYLVESTER, OI_Sewers_Text_WhoaYouStartledMe, OI_Sewers_Text_OkayOkayThatWasNot
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_Sewers_EventScript_BurglarSylvester_1
	msgbox OI_Sewers_Text_ImCurrentlyResidingHereIn, MSGBOX_AUTOCLOSE
	end

OI_Sewers_EventScript_BurglarSylvester_1:: @ 0x8996914
	trainerbattle_rematch TRAINER_OI_BURGLAR_SYLVESTER, OI_Sewers_Text_WhoaYouStartledMe, OI_Sewers_Text_OkayOkayThatWasNot
	msgbox OI_Sewers_Text_ImCurrentlyResidingHereIn, MSGBOX_AUTOCLOSE
	end

OI_Sewers_Text_WhoaYouStartledMe:: @ 0x899692c
	.string "Whoa!\n"
	.string "You startled me.$"

OI_Sewers_Text_OkayOkayThatWasNot:: @ 0x8996945
	.string "Okay, okay.\n"
	.string "That was not what I expected.$"

OI_Sewers_Text_ImCurrentlyResidingHereIn:: @ 0x8996971
	.string "I’m currently residing here in\n"
	.string "TROVITOPOLIS SEWERS.\p"
	.string "Please don’t tell anyone I’m here,\n"
	.string "okay?$"
