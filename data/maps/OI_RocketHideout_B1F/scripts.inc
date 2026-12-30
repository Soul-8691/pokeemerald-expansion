OI_RocketHideout_B1F_MapScripts::
	.byte 0

OI_RocketHideout_B1F_EventScript_ItemCarbos:: @ 0x894a8db
	finditem ITEM_CARBOS
	end

OI_RocketHideout_B1F_EventScript_ItemCalcium:: @ 0x894a8e8
	finditem ITEM_CALCIUM
	end

OI_RocketHideout_B1F_EventScript_ItemRareCandy:: @ 0x894a8f5
	finditem ITEM_RARE_CANDY
	end

OI_RocketHideout_B1F_EventScript_ItemZinc:: @ 0x894a902
	finditem ITEM_ZINC
	end

OI_RocketHideout_B1F_EventScript_ItemLiftKey:: @ 0x894a90f
	finditem ITEM_LIFT_KEY
	end

OI_RocketHideout_B1F_EventScript_TeamRocketGrunt18:: @ 0x894ac31
	trainerbattle_single TRAINER_OI_TEAM_ROCKET_GRUNT_18, OI_RocketHideout_B1F_Text_StopRightThere, OI_RocketHideout_B1F_Text_IHopeMySuperiorsWont
	msgbox OI_RocketHideout_B1F_Text_IWontSayAnotherWord, MSGBOX_AUTOCLOSE
	end

OI_RocketHideout_B1F_EventScript_TeamRocketGrunt19:: @ 0x894acb3
	trainerbattle_single TRAINER_OI_TEAM_ROCKET_GRUNT_19, OI_RocketHideout_B1F_Text_WhyAreYouHere, OI_RocketHideout_B1F_Text_TooBad
	msgbox OI_RocketHideout_B1F_Text_WeOftenUseFloorPanels, MSGBOX_AUTOCLOSE
	end

OI_RocketHideout_B1F_EventScript_TeamRocketGrunt20:: @ 0x894adca
	trainerbattle_single TRAINER_OI_TEAM_ROCKET_GRUNT_20, OI_RocketHideout_B1F_Text_YoureMessingWithTheWrong, OI_RocketHideout_B1F_Text_HowIsThisPossible
	msgbox OI_RocketHideout_B1F_Text_ALiftKeyItIs, MSGBOX_AUTOCLOSE
	end

OI_RocketHideout_B1F_EventScript_TeamRocketGrunt6:: @ 0x894b21b
	trainerbattle_single TRAINER_OI_TEAM_ROCKET_GRUNT_6, OI_RocketHideout_B1F_Text_YoureNotOneOfUs, OI_RocketHideout_B1F_Text_WhatAShame
	msgbox OI_RocketHideout_B1F_Text_YoureLookingForALift, MSGBOX_AUTOCLOSE
	end

OI_RocketHideout_B1F_EventScript_TeamRocketGrunt7:: @ 0x894b2d8
	trainerbattle_single TRAINER_OI_TEAM_ROCKET_GRUNT_7, OI_RocketHideout_B1F_Text_WoahYouStartledMe, OI_RocketHideout_B1F_Text_IShouldntBeSoImpulsive
	msgbox OI_RocketHideout_B1F_Text_WereBusyAdjustingTheElectronics, MSGBOX_AUTOCLOSE
	end

OI_RocketHideout_B1F_EventScript_TeamRocketGrunt8:: @ 0x894b3c8
	trainerbattle_single TRAINER_OI_TEAM_ROCKET_GRUNT_8, OI_RocketHideout_B1F_Text_TheHigherInTheBuilding, OI_RocketHideout_B1F_Text_NoWonderYoureAlreadyAt
	msgbox OI_RocketHideout_B1F_Text_GruntsThatAreLocatedHigher, MSGBOX_AUTOCLOSE
	end

OI_RocketHideout_B1F_EventScript_TeamRocketGrunt9:: @ 0x894b4c5
	trainerbattle_single TRAINER_OI_TEAM_ROCKET_GRUNT_9, OI_RocketHideout_B1F_Text_WhoDoYouThinkYoure, OI_RocketHideout_B1F_Text_HowCouldILose
	msgbox OI_RocketHideout_B1F_Text_ALiftKeyItIs2, MSGBOX_AUTOCLOSE
	end

OI_RocketHideout_B1F_EventScript_ScientistEd:: @ 0x894b952
	trainerbattle_single TRAINER_OI_SCIENTIST_ED, OI_RocketHideout_B1F_Text_ItsOffLimitsHereGo, OI_RocketHideout_B1F_Text_ItsSuchAShameI
	msgbox OI_RocketHideout_B1F_Text_TheLiftInThisBuilding, MSGBOX_AUTOCLOSE
	end

OI_RocketHideout_B1F_Text_StopRightThere:: @ 0x894ac49
	.string "Stop right there!$"

OI_RocketHideout_B1F_Text_IHopeMySuperiorsWont:: @ 0x894ac5d
	.string "I hope my superiors won’t find out\n"
	.string "about my loss.$"

OI_RocketHideout_B1F_Text_IWontSayAnotherWord:: @ 0x894ac91
	.string "I won’t say another word to you.$"

OI_RocketHideout_B1F_Text_WhyAreYouHere:: @ 0x894accb
	.string "Why are you here?$"

OI_RocketHideout_B1F_Text_TooBad:: @ 0x894acdf
	.string "Too bad.$"

OI_RocketHideout_B1F_Text_WeOftenUseFloorPanels:: @ 0x894acea
	.string "We often use floor panels to\n"
	.string "confuse intruders in our hideouts.\p"
	.string "Because we were busy installing\n"
	.string "everything else here, we didn’t\l"
	.string "have time to set them up in this\l"
	.string "hideout on MANDARIN NORTH yet.\p"
	.string "That’s why they’re still here.$"

OI_RocketHideout_B1F_Text_YoureMessingWithTheWrong:: @ 0x894ade2
	.string "You’re messing with the wrong\n"
	.string "people!$"

OI_RocketHideout_B1F_Text_HowIsThisPossible:: @ 0x894ae0a
	.string "How is this possible?$"

OI_RocketHideout_B1F_Text_ALiftKeyItIs:: @ 0x894ae22
	.string "A LIFT KEY?\p"
	.string "It is lying around somewhere on\n"
	.string "this floor.\p"
	.string "...\n"
	.string "...\p"
	.string "Where on this floor?\p"
	.string "Hahaha!\p"
	.string "I would never tell you information\n"
	.string "that vital!$"

OI_RocketHideout_B1F_Text_YoureNotOneOfUs:: @ 0x894b233
	.string "You’re not one of us!$"

OI_RocketHideout_B1F_Text_WhatAShame:: @ 0x894b24b
	.string "What a shame.$"

OI_RocketHideout_B1F_Text_YoureLookingForALift:: @ 0x894b25b
	.string "You’re looking for a LIFT KEY?\p"
	.string "I honestly have no idea, that kind\n"
	.string "of information is only available\l"
	.string "for a few ROCKET GRUNTS.$"

OI_RocketHideout_B1F_Text_WoahYouStartledMe:: @ 0x894b2f0
	.string "Woah!\n"
	.string "You startled me.$"

OI_RocketHideout_B1F_Text_IShouldntBeSoImpulsive:: @ 0x894b309
	.string "I shouldn’t be so impulsive.$"

OI_RocketHideout_B1F_Text_WereBusyAdjustingTheElectronics:: @ 0x894b328
	.string "We’re busy adjusting the\n"
	.string "electronics in this building.\p"
	.string "The antenna on top needs more\n"
	.string "power to work properly.\p"
	.string "We can only broadcast a signal a\n"
	.string "few times a day.$"

OI_RocketHideout_B1F_Text_TheHigherInTheBuilding:: @ 0x894b3e0
	.string "The higher in the building you’re\n"
	.string "located, the stronger you are.$"

OI_RocketHideout_B1F_Text_NoWonderYoureAlreadyAt:: @ 0x894b423
	.string "No wonder you’re already at 3F.$"

OI_RocketHideout_B1F_Text_GruntsThatAreLocatedHigher:: @ 0x894b445
	.string "GRUNTS that are located higher in\n"
	.string "a building we infiltrate are the\l"
	.string "most important GRUNTS.\p"
	.string "At least that is what I tell\n"
	.string "myself.$"

OI_RocketHideout_B1F_Text_WhoDoYouThinkYoure:: @ 0x894b4dd
	.string "Who do you think you’re messing\n"
	.string "with right now?$"

OI_RocketHideout_B1F_Text_HowCouldILose:: @ 0x894b50f
	.string "How could I lose?$"

OI_RocketHideout_B1F_Text_ALiftKeyItIs2:: @ 0x894b523
	.string "A LIFT KEY?\p"
	.string "It is in one of the storage rooms\n"
	.string "of this power plant.\p"
	.string "...\n"
	.string "...\p"
	.string "On which floor?\p"
	.string "Hahaha!\p"
	.string "I would never tell you information\n"
	.string "that vital.$"

OI_RocketHideout_B1F_Text_ItsOffLimitsHereGo:: @ 0x894b96a
	.string "It’s off-limits here!\n"
	.string "Go home!$"

OI_RocketHideout_B1F_Text_ItsSuchAShameI:: @ 0x894b98b
	.string "It’s such a shame I lost.$"

OI_RocketHideout_B1F_Text_TheLiftInThisBuilding:: @ 0x894b9a7
	.string "The lift in this building needs a\n"
	.string "LIFT KEY in order to operate it.$"
