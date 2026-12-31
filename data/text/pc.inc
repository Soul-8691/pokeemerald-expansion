Text_BootUpPC:
	.string "{PLAYER} booted up the PC.$"

gText_WhichPCShouldBeAccessed::
#if IS_FRLG
	.string "What would you like to use?$"
#else
	.string "Which PC should be accessed?$"
#endif

gText_AccessedSomeonesPC::
#if IS_FRLG
	.string "Accessed [Oak]'s Lab.$"
#else
	.string "Accessed [Someone's PC].$"
#endif

gText_StorageSystemOpened::
	.string "[Pokémon] Storage System opened.$"

gText_AccessedPlayersPC::
#if IS_FRLG
	.string "Selected {PLAYER}'s PC.$"
#else
	.string "Accessed {PLAYER}'s PC.$"
#endif

gText_AccessedLanettesPC::
	.string "Accessed [Lanette]'s PC.$"

gText_AccessedBillsPC::
	.string "Accessed [Oak]'s Lab.$"
