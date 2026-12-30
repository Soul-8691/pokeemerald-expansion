OI_KinnowIsland_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_KinnowIsland_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, OI_Common_OnResume2
	.byte 0

OI_KinnowIsland_PokemonCenter_1F_EventScript_CooltrainerF:: @ 0x895ac25
	lock
	faceplayer
	checkitem ITEM_VS_SEEKER
	goto_if_eq VAR_RESULT, 1, OI_KinnowIsland_PokemonCenter_1F_EventScript_CooltrainerF_1
	msgbox OI_KinnowIsland_PokemonCenter_1F_Text_TheUrgeToBattleWith
	giveitem ITEM_VS_SEEKER
	msgbox OI_KinnowIsland_PokemonCenter_1F_Text_UseThatDeviceAndYoull, MSGBOX_AUTOCLOSE
	release
	end

OI_KinnowIsland_PokemonCenter_1F_EventScript_CooltrainerF_1:: @ 0x895ac56
	msgbox OI_KinnowIsland_PokemonCenter_1F_Text_HowDoYouUseThe, MSGBOX_AUTOCLOSE
	release
	end

OI_KinnowIsland_PokemonCenter_1F_EventScript_Man:: @ 0x895cb3a
	msgbox OI_KinnowIsland_PokemonCenter_1F_Text_IHeardThereAreSome, MSGBOX_NPC
	end

OI_KinnowIsland_PokemonCenter_1F_OnTransition:: @ 0x895ce06
	setrespawn HEAL_LOCATION_OI_KINNOW_ISLAND
	end

OI_KinnowIsland_PokemonCenter_1F_Text_TheUrgeToBattleWith:: @ 0x895c578
	.string "The urge to battle with someone\n"
	.string "you’ve tangled with before…\p"
	.string "Have you ever had that urge?\n"
	.string "I’m sure you have.\p"
	.string "I wanted to battle certain people\n"
	.string "again over and over, too.\p"
	.string "So, I’ve been giving these away.\n"
	.string "Please, take one!$"

OI_KinnowIsland_PokemonCenter_1F_Text_UseThatDeviceAndYoull:: @ 0x895c655
	.string "Use that device and you’ll find\n"
	.string "TRAINERS looking for a rematch.\p"
	.string "You have to charge its battery to\n"
	.string "use it, though.$"

OI_KinnowIsland_PokemonCenter_1F_Text_HowDoYouUseThe:: @ 0x895c6c9
	.string "How do you use the VS SEEKER?\n"
	.string "There’s nothing to it.\p"
	.string "Use it like beep-beep-beep, and\n"
	.string "TRAINERS around you will notice.\p"
	.string "If any TRAINER wants a rematch,\n"
	.string "it will let you know immediately.\p"
	.string "Charge its battery and use it\n"
	.string "while you’re on a road.$"

OI_KinnowIsland_PokemonCenter_1F_Text_IHeardThereAreSome:: @ 0x895cb44
	.string "I heard there are some areas on\n"
	.string "ROUTE H with nice diving spots.\p"
	.string "You will need the right gear to be\n"
	.string "able to dive though.$"
