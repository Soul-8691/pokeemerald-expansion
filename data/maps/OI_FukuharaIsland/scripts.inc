OI_FukuharaIsland_MapScripts::
	.byte 0

OI_FukuharaIsland_EventScript_ItemHpUp:: @ 0x8955c27
	finditem ITEM_HP_UP
	end

OI_FukuharaIsland_EventScript_Machoke:: @ 0x8955c34
	lock
	faceplayer
	playmoncry SPECIES_MACHOKE, CRY_MODE_NORMAL
	msgbox OI_FukuharaIsland_Text_Maaacho
	waitmoncry
	closemessage
	release
	end

OI_FukuharaIsland_EventScript_Rhydon:: @ 0x8955c52
	lock
	playmoncry SPECIES_RHYDON, CRY_MODE_NORMAL
	msgbox OI_FukuharaIsland_Text_GugoohGugogooh
	waitmoncry
	closemessage
	release
	end

OI_FukuharaIsland_EventScript_ArcheologistRoger:: @ 0x8955c78
	trainerbattle_single TRAINER_OI_ARCHEOLOGIST_ROGER, OI_FukuharaIsland_Text_INeedASmallBreak, OI_FukuharaIsland_Text_ThatWasRefreshing
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_FukuharaIsland_EventScript_ArcheologistRoger_1
	msgbox OI_FukuharaIsland_Text_WereDoingArcheologicalResearchIn, MSGBOX_AUTOCLOSE
	end

OI_FukuharaIsland_EventScript_ArcheologistRoger_1:: @ 0x8955ca0
	trainerbattle_rematch TRAINER_OI_ARCHEOLOGIST_ROGER, OI_FukuharaIsland_Text_INeedASmallBreak, OI_FukuharaIsland_Text_ThatWasRefreshing
	msgbox OI_FukuharaIsland_Text_WereDoingArcheologicalResearchIn, MSGBOX_AUTOCLOSE
	end

OI_FukuharaIsland_EventScript_ArcheologistReed:: @ 0x8955d88
	trainerbattle_single TRAINER_OI_ARCHEOLOGIST_REED, OI_FukuharaIsland_Text_HaveYouNoticedAnyPeople, OI_FukuharaIsland_Text_YouHavent
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, 1, OI_FukuharaIsland_EventScript_ArcheologistReed_1
	msgbox OI_FukuharaIsland_Text_FukuharaIslandIsAnUninhabited, MSGBOX_AUTOCLOSE
	end

OI_FukuharaIsland_EventScript_ArcheologistReed_1:: @ 0x8955db0
	trainerbattle_rematch TRAINER_OI_ARCHEOLOGIST_REED, OI_FukuharaIsland_Text_HaveYouNoticedAnyPeople, OI_FukuharaIsland_Text_YouHavent
	msgbox OI_FukuharaIsland_Text_FukuharaIslandIsAnUninhabited, MSGBOX_AUTOCLOSE
	end

OI_FukuharaIsland_EventScript_Sign:: @ 0x89678df
	msgbox OI_FukuharaIsland_Text_FukuharaIslandInPeaceWith, MSGBOX_SIGN
	end

OI_FukuharaIsland_EventScript_Sign2:: @ 0x8967910
	msgbox OI_FukuharaIsland_Text_BayCaveTheCaveIs, MSGBOX_SIGN
	end

OI_FukuharaIsland_EventScript_Archeologist2:: @ 0x8967919
	msgbox OI_FukuharaIsland_Text_WeAreInvestigatingTheWhole, MSGBOX_NPC
	end

OI_FukuharaIsland_EventScript_Archeologist:: @ 0x8967922
	msgbox OI_FukuharaIsland_Text_RhydonAndMachokeAreA, MSGBOX_NPC
	end

OI_FukuharaIsland_EventScript_ItemSuperPotion:: @ 0x896c83f
	finditem ITEM_SUPER_POTION
	end

OI_FukuharaIsland_EventScript_NurseJoyExplorer:: @ 0x896fb34
	lock
	faceplayer
	checkitem ITEM_OI_PICKAXE
	goto_if_eq VAR_RESULT, 0, OI_FukuharaIsland_EventScript_NurseJoyExplorer_1
	goto_if_eq VAR_OI_FOSSIL, 1, OI_FukuharaIsland_EventScript_NurseJoyExplorer_2
	checkitem ITEM_HELIX_FOSSIL
	goto_if_eq VAR_RESULT, 1, OI_FukuharaIsland_EventScript_NurseJoyExplorer_3
	checkitem ITEM_DOME_FOSSIL
	goto_if_eq VAR_RESULT, 1, OI_FukuharaIsland_EventScript_NurseJoyExplorer_3
	msgbox OI_FukuharaIsland_Text_NurseJoyHeyThereThank, MSGBOX_AUTOCLOSE
	release
	end

OI_FukuharaIsland_EventScript_NurseJoyExplorer_1:: @ 0x896fb7c
	msgbox OI_FukuharaIsland_Text_NurseJoyHiThereWe, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 7, OI_FukuharaIsland_Movement_Object7_1
	waitmovement 0
	delay 48
	msgbox OI_FukuharaIsland_Text_NurseJoyYouWantTo
	giveitem ITEM_OI_PICKAXE
	msgbox OI_FukuharaIsland_Text_WithThatPickaxeYouWill, MSGBOX_AUTOCLOSE
	release
	end

OI_FukuharaIsland_EventScript_NurseJoyExplorer_2:: @ 0x896fbb3
	msgbox OI_FukuharaIsland_Text_NurseJoyGoodToSee, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, OI_FukuharaIsland_EventScript_NurseJoyExplorer_4
	msgbox OI_FukuharaIsland_Text_NurseJoyLetMeKnow, MSGBOX_AUTOCLOSE
	release
	end

OI_FukuharaIsland_EventScript_NurseJoyExplorer_4:: @ 0x896fbd1
	giveitem ITEM_OLD_AMBER
	msgbox OI_FukuharaIsland_Text_ThanksInAdvance, MSGBOX_AUTOCLOSE
	setvar VAR_OI_FOSSIL, 2
	release
	end

OI_FukuharaIsland_EventScript_NurseJoyExplorer_3:: @ 0x896fbed
	msgbox OI_FukuharaIsland_Text_Blank, MSGBOX_AUTOCLOSE
	playse SE_PIN
	applymovement 7, OI_FukuharaIsland_Movement_Object7_1
	waitmovement 0
	delay 48
	msgbox OI_FukuharaIsland_Text_NurseJoyYouFoundA, MSGBOX_AUTOCLOSE
	release
	end

OI_FukuharaIsland_Movement_Object7_1:: @ 0x8970100
	emote_exclamation_mark
	step_end

OI_FukuharaIsland_Text_Maaacho:: @ 0x8955c48
	.string "Maaacho!$"

OI_FukuharaIsland_Text_GugoohGugogooh:: @ 0x8955c65
	.string "Gugooh, gugogooh!$"

OI_FukuharaIsland_Text_INeedASmallBreak:: @ 0x8955cb8
	.string "{COLOR BLUE}I need a small break from doing\n"
	.string "archeological research.$"

OI_FukuharaIsland_Text_ThatWasRefreshing:: @ 0x8955cf5
	.string "That was refreshing.$"

OI_FukuharaIsland_Text_WereDoingArcheologicalResearchIn:: @ 0x8955d0c
	.string "{COLOR BLUE}We’re doing archeological\n"
	.string "research in the bay.\p"
	.string "We received clues that prehistoric\n"
	.string "POKéMON might have lived here.$"

OI_FukuharaIsland_Text_HaveYouNoticedAnyPeople:: @ 0x8955dc8
	.string "{COLOR BLUE}Have you noticed any people around\n"
	.string "this island?$"

OI_FukuharaIsland_Text_YouHavent:: @ 0x8955dfd
	.string "You haven’t?$"

OI_FukuharaIsland_Text_FukuharaIslandIsAnUninhabited:: @ 0x8955e0c
	.string "{COLOR BLUE}FUKUHARA ISLAND is an uninhabited\n"
	.string "island.\p"
	.string "There is a high chance that\n"
	.string "potential fossils around here are\l"
	.string "still untouched.$"

OI_FukuharaIsland_Text_FukuharaIslandInPeaceWith:: @ 0x89678e9
	.string "FUKUHARA ISLAND \n"
	.string "In Peace with Nature$"

OI_FukuharaIsland_Text_WeAreInvestigatingTheWhole:: @ 0x8967eaa
	.string "We are investigating the whole\n"
	.string "island for POKéMON fossils.$"

OI_FukuharaIsland_Text_BayCaveTheCaveIs:: @ 0x896c70c
	.string "BAY CAVE \n"
	.string "The cave is currently under\l"
	.string "investigation by our team.\p"
	.string "Sincerely, NURSE JOY.$"

OI_FukuharaIsland_Text_RhydonAndMachokeAreA:: @ 0x896c764
	.string "RHYDON and MACHOKE are a great\n"
	.string "addition to our team.\p"
	.string "Thanks to them, we can dig into\n"
	.string "the rocks much faster.$"

OI_FukuharaIsland_Text_NurseJoyHiThereWe:: @ 0x896fc10
	.string "NURSE JOY: Hi there,\p"
	.string "We are doing an archeological\n"
	.string "investigation for the MORO MUSEUM.\p"
	.string "A local fisherman hooked something\n"
	.string "that appeared to be a small part\l"
	.string "of a DOME FOSSIL.\p"
	.string "That is a conserved piece of stone\n"
	.string "that contains a fossilized KABUTO.\p"
	.string "When we heard about the discovery\n"
	.string "we directly organized an\l"
	.string "expedition to investigate the area\l"
	.string "around FUKUHARA ISLAND.\p"
	.string "When one fossil is found, there is\n"
	.string "a chance for more fossils!\p"
	.string "{COLOR DARK_GRAY}...\n"
	.string "...$"

OI_FukuharaIsland_Text_Blank:: @ 0x896fdc3
	.string "{COLOR DARK_GRAY}...\n"
	.string "...$"

OI_FukuharaIsland_Text_NurseJoyYouWantTo:: @ 0x896fdd0
	.string "NURSE JOY: You want to help?\p"
	.string "That’s great! In that case you\n"
	.string "will need this.$"

OI_FukuharaIsland_Text_WithThatPickaxeYouWill:: @ 0x896fe1e
	.string "With that PICKAXE you will be able\n"
	.string "to smash small rocks.\p"
	.string "There are a lot of those rocks\n"
	.string "available in the cave behind us.\p"
	.string "Why don’t you try it out in there?\p"
	.string "Who knows, you might find a\n"
	.string "fossil.$"

OI_FukuharaIsland_Text_NurseJoyYouFoundA:: @ 0x896fee0
	.string "NURSE JOY: You found a fossil!?\p"
	.string "That’s great, can you bring it to\n"
	.string "the MUSEUM on MORO ISLAND?\p"
	.string "They have better equipment to\n"
	.string "examine it than we have here.$"

OI_FukuharaIsland_Text_NurseJoyGoodToSee:: @ 0x896ff7b
	.string "NURSE JOY: Good to see you’re\n"
	.string "back!\p"
	.string "While you were away we found some\n"
	.string "chunk of AMBER.\p"
	.string "It’s very likely to contain some\n"
	.string "POKéMON DNA.\p"
	.string "While we do some more research\n"
	.string "around here, could you bring this\l"
	.string "OLD AMBER to the MUSEUM as well?$"

OI_FukuharaIsland_Text_ThanksInAdvance:: @ 0x8970063
	.string "Thanks in advance!$"

OI_FukuharaIsland_Text_NurseJoyHeyThereThank:: @ 0x8970078
	.string "NURSE JOY: Hey there,\p"
	.string "Thank you very much for helping us\n"
	.string "with our investigation!$"

OI_FukuharaIsland_Text_NurseJoyLetMeKnow:: @ 0x89700cb
	.string "NURSE JOY: Let me know when you\n"
	.string "changed your mind.$"
