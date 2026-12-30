OI_MikanIsland_Gym_MapScripts::
	.byte 0

OI_MikanIsland_Gym_EventScript_TuberMarcos:: @ 0x89477e6
	trainerbattle_single TRAINER_OI_TUBER_MARCOS, OI_MikanIsland_Gym_Text_IfYouWantToBattle, OI_MikanIsland_Gym_Text_YoureGood
	msgbox OI_MikanIsland_Gym_Text_IDontStandAChance, MSGBOX_AUTOCLOSE
	end

OI_MikanIsland_Gym_EventScript_TuberCheryl:: @ 0x8947881
	trainerbattle_single TRAINER_OI_TUBER_CHERYL, OI_MikanIsland_Gym_Text_WaterPokemonAreMyFavorite, OI_MikanIsland_Gym_Text_Auch
	msgbox OI_MikanIsland_Gym_Text_DespiteOurBattleWaterPokemon, MSGBOX_AUTOCLOSE
	end

OI_MikanIsland_Gym_EventScript_SwimmerMEd:: @ 0x8947911
	trainerbattle_single TRAINER_OI_SWIMMER_M_ED, OI_MikanIsland_Gym_Text_ImPartOfAChange, OI_MikanIsland_Gym_Text_TooBad
	msgbox OI_MikanIsland_Gym_Text_CissyUsedToRunThis, MSGBOX_AUTOCLOSE
	end

OI_MikanIsland_Gym_EventScript_SwimmerFIsabelle:: @ 0x89479b8
	trainerbattle_single TRAINER_OI_SWIMMER_F_ISABELLE, OI_MikanIsland_Gym_Text_IFeelLikeAFish, OI_MikanIsland_Gym_Text_BlubBlub
	msgbox OI_MikanIsland_Gym_Text_NowIFeelLikeCanned, MSGBOX_AUTOCLOSE
	end

OI_MikanIsland_Gym_EventScript_Cissy:: @ 0x8947a39
	trainerbattle_single TRAINER_OI_CISSY, OI_MikanIsland_Gym_Text_HiThereImCissyThe, OI_MikanIsland_Gym_Text_OutstandingYouDidVeryWell, OI_MikanIsland_Gym_EventScript_Cissy_1, NO_MUSIC
	msgbox OI_MikanIsland_Gym_Text_ThereAreThreeMoreBadges, MSGBOX_AUTOCLOSE
	end

OI_MikanIsland_Gym_EventScript_Cissy_1:: @ 0x8947a55
	setflag FLAG_BADGE01_GET
	msgbox OI_MikanIsland_Gym_Text_TheCoralEyeBadgeSlightly
	giveitem ITEM_TM03
	msgbox OI_MikanIsland_Gym_Text_Tm03TeachesWaterPulseUse, MSGBOX_AUTOCLOSE
	end

OI_MikanIsland_Gym_Text_IfYouWantToBattle:: @ 0x89477fe
	.string "If you want to battle CISSY you\n"
	.string "have to battle me first!$"

OI_MikanIsland_Gym_Text_YoureGood:: @ 0x8947839
	.string "You’re good.$"

OI_MikanIsland_Gym_Text_IDontStandAChance:: @ 0x8947848
	.string "I don’t stand a chance against\n"
	.string "CISSY, but maybe you do.$"

OI_MikanIsland_Gym_Text_WaterPokemonAreMyFavorite:: @ 0x8947899
	.string "Water POKéMON are my favorite type\n"
	.string "of POKéMON.$"

OI_MikanIsland_Gym_Text_Auch:: @ 0x89478ca
	.string "Auch!$"

OI_MikanIsland_Gym_Text_DespiteOurBattleWaterPokemon:: @ 0x89478d2
	.string "Despite our battle, water POKéMON\n"
	.string "are still my favorite type.$"

OI_MikanIsland_Gym_Text_ImPartOfAChange:: @ 0x8947929
	.string "I’m part of a change.$"

OI_MikanIsland_Gym_Text_TooBad:: @ 0x8947941
	.string "Too bad.$"

OI_MikanIsland_Gym_Text_CissyUsedToRunThis:: @ 0x894794c
	.string "CISSY used to run this GYM solely\n"
	.string "on her own.\p"
	.string "She now uses a different set-up\n"
	.string "with other trainers as well.$"

OI_MikanIsland_Gym_Text_IFeelLikeAFish:: @ 0x89479d0
	.string "I feel like a fish in the sea.$"

OI_MikanIsland_Gym_Text_BlubBlub:: @ 0x89479f1
	.string "Blub blub.$"

OI_MikanIsland_Gym_Text_NowIFeelLikeCanned:: @ 0x89479fe
	.string "Now I feel like canned sardines\n"
	.string "that started to dissolve.$"

OI_MikanIsland_Gym_Text_HiThereImCissyThe:: @ 0x8947a76
	.string "Hi there!\p"
	.string "I’m CISSY, the ORANGE CREW member\n"
	.string "of MIKAN ISLAND.\p"
	.string "If you want to win the CORAL EYE\n"
	.string "BADGE you’ll have to beat me in a\l"
	.string "POKéMON battle!\p"
	.string "...\n"
	.string "...\p"
	.string "WATER GUN challenge?\p"
	.string "Wave race?\p"
	.string "Don’t be ridiculous.\p"
	.string "What would those challenges tell\n"
	.string "me about your qualities as a\l"
	.string "POKéMON trainer?\p"
	.string "I think we did enough talking,\n"
	.string "let’s battle!$"

OI_MikanIsland_Gym_Text_OutstandingYouDidVeryWell:: @ 0x8947bc1
	.string "Outstanding!\n"
	.string "You did very well.\p"
	.string "All right, you can have the CORAL\n"
	.string "EYE BADGE to show you beat me.$"

OI_MikanIsland_Gym_Text_ThereAreThreeMoreBadges:: @ 0x8947c24
	.string "There are three more badges to\n"
	.string "earn in the ORANGE ARCHIPELAGO.\p"
	.string "I think one of them is on NAVEL\n"
	.string "ISLAND.$"

OI_MikanIsland_Gym_Text_TheCoralEyeBadgeSlightly:: @ 0x8947c8d
	.string "The CORAL EYE BADGE slightly\n"
	.string "increases your POKéMON’s attack.\p"
	.string "I also want you to have this.$"

OI_MikanIsland_Gym_Text_Tm03TeachesWaterPulseUse:: @ 0x8947ceb
	.string "TM03 teaches WATER PULSE.\p"
	.string "Use it on an aquatic POKéMON!$"
