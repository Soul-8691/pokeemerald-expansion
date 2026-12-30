OI_ValenciaIsland_School_MapScripts::
	.byte 0

OI_ValenciaIsland_School_EventScript_Woman2:: @ 0x816a094
	lock
	faceplayer
	msgbox OI_ValenciaIsland_School_Text_OkayBeSureToRead
	closemessage
	applymovement 1, OI_ValenciaIsland_School_Movement_Object1_1
	waitmovement 0
	release
	end

OI_ValenciaIsland_School_EventScript_Sign:: @ 0x816a11d
	lockall
	msgbox OI_ValenciaIsland_School_Text_TheBlackboardListsPokemonStatus
	goto OI_ValenciaIsland_School_EventScript_Sign_1

OI_ValenciaIsland_School_EventScript_Sign_1:: @ 0x816a12c
	message OI_ValenciaIsland_School_Text_WhichTopicDoYouWant
	waitmessage
	multichoicegrid 7, 1, MULTI_STATUS_INFO, 3, FALSE
	switch VAR_RESULT
	case 0, OI_ValenciaIsland_School_EventScript_Sign_2
	case 1, OI_ValenciaIsland_School_EventScript_Sign_3
	case 2, OI_ValenciaIsland_School_EventScript_Sign_4
	case 3, OI_ValenciaIsland_School_EventScript_Sign_5
	case 4, OI_ValenciaIsland_School_EventScript_Sign_6
	case 5, OI_ValenciaIsland_School_EventScript_Sign_7
	case MULTI_B_PRESSED, OI_ValenciaIsland_School_EventScript_Sign_7
	end

OI_ValenciaIsland_School_EventScript_Sign_2:: @ 0x816a18b
	msgbox OI_ValenciaIsland_School_Text_APokemonCantAttackIf
	goto OI_ValenciaIsland_School_EventScript_Sign_1

OI_ValenciaIsland_School_EventScript_Sign_5:: @ 0x816a199
	msgbox OI_ValenciaIsland_School_Text_ABurnReducesAttackPower
	goto OI_ValenciaIsland_School_EventScript_Sign_1

OI_ValenciaIsland_School_EventScript_Sign_3:: @ 0x816a1a7
	msgbox OI_ValenciaIsland_School_Text_WhenPoisonedAPokemonsHealth
	goto OI_ValenciaIsland_School_EventScript_Sign_1

OI_ValenciaIsland_School_EventScript_Sign_6:: @ 0x816a1b5
	msgbox OI_ValenciaIsland_School_Text_AFrozenPokemonBecomesHelplessly
	goto OI_ValenciaIsland_School_EventScript_Sign_1

OI_ValenciaIsland_School_EventScript_Sign_4:: @ 0x816a1c3
	msgbox OI_ValenciaIsland_School_Text_ParalysisReducesSpeedAndMay
	goto OI_ValenciaIsland_School_EventScript_Sign_1

OI_ValenciaIsland_School_EventScript_Sign_7:: @ 0x816a1d1
	releaseall
	end

OI_ValenciaIsland_School_EventScript_LittleBoy:: @ 0x88dbe90
	msgbox OI_ValenciaIsland_School_Text_ImLearningALotAt, MSGBOX_NPC
	end

OI_ValenciaIsland_School_Movement_Object1_1:: @ 0x81a75e5
	face_original_direction
	step_end

OI_ValenciaIsland_School_Text_OkayBeSureToRead:: @ 0x818fc2b
	.string "Okay!\p"
	.string "Be sure to read what’s on the\n"
	.string "blackboard carefully!$"

OI_ValenciaIsland_School_Text_TheBlackboardListsPokemonStatus:: @ 0x818ff4b
	.string "The blackboard lists POKéMON\n"
	.string "STATUS problems during battles.$"

OI_ValenciaIsland_School_Text_WhichTopicDoYouWant:: @ 0x818ff88
	.string "Which topic do you want to read?$"

OI_ValenciaIsland_School_Text_APokemonCantAttackIf:: @ 0x818ffa9
	.string "A POKéMON can’t attack if it’s\n"
	.string "asleep.\p"
	.string "POKéMON will stay asleep even\n"
	.string "after battles.\p"
	.string "Use AWAKENING to awaken one\n"
	.string "from sleep.$"

OI_ValenciaIsland_School_Text_ABurnReducesAttackPower:: @ 0x8190025
	.string "A burn reduces ATTACK power.\n"
	.string "It also causes ongoing HP loss.\p"
	.string "A burn remains after a battle.\n"
	.string "Use BURN HEAL to cure a burn.$"

OI_ValenciaIsland_School_Text_WhenPoisonedAPokemonsHealth:: @ 0x819009f
	.string "When poisoned, a POKéMON’s health\n"
	.string "steadily drops.\p"
	.string "Poison lingers after battles.\n"
	.string "Use an ANTIDOTE to cure poison!$"

OI_ValenciaIsland_School_Text_AFrozenPokemonBecomesHelplessly:: @ 0x819010f
	.string "A frozen POKéMON becomes\n"
	.string "helplessly immobile.\p"
	.string "It stays frozen even after the\n"
	.string "battle ends.\p"
	.string "Use ICE HEAL to thaw out the\n"
	.string "suffering POKéMON.$"

OI_ValenciaIsland_School_Text_ParalysisReducesSpeedAndMay:: @ 0x8190199
	.string "Paralysis reduces SPEED and may\n"
	.string "prevent the POKéMON from moving.\p"
	.string "Paralysis remains after battles.\n"
	.string "Use PARLYZ HEAL for treatment.$"

OI_ValenciaIsland_School_Text_ImLearningALotAt:: @ 0x88dbe9a
	.string "I’m learning a lot at this school!$"
