OI_Trovitopolis_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_Trovitopolis_OnTransition
	.byte 0

OI_Trovitopolis_EventScript_Beauty:: @ 0x88005c0
	msgbox OI_Trovitopolis_Text_YouWantToGoTo, MSGBOX_NPC
	end

OI_Trovitopolis_EventScript_FatMan:: @ 0x886e343
	goto_if_ge VAR_OI_TROVITOPOLIS, 3, OI_Trovitopolis_EventScript_FatMan_1
	msgbox OI_Trovitopolis_Text_TheCurrentMayorSeemsLike, MSGBOX_NPC
	end

OI_Trovitopolis_EventScript_FatMan_1:: @ 0x886e358
	msgbox OI_Trovitopolis_Text_IDontTrustOurCurrent, MSGBOX_NPC
	end

OI_Trovitopolis_EventScript_LittleGirl:: @ 0x886e41e
	goto_if_ge VAR_OI_TROVITOPOLIS, 2, OI_Trovitopolis_EventScript_LittleGirl_1
	msgbox OI_Trovitopolis_Text_IWantedToCheckOut, MSGBOX_NPC
	end

OI_Trovitopolis_EventScript_LittleGirl_1:: @ 0x886e433
	msgbox OI_Trovitopolis_Text_ILoveItWhenMy, MSGBOX_NPC
	end

OI_Trovitopolis_EventScript_Sign2:: @ 0x886e4e9
	msgbox OI_Trovitopolis_Text_TrovitopolisMayorsOffice, MSGBOX_SIGN
	end

OI_Trovitopolis_EventScript_OldMan1:: @ 0x886e67e
	msgbox OI_Trovitopolis_Text_IHaventDecidedWhoIm, MSGBOX_NPC
	end

OI_Trovitopolis_EventScript_Archeologist:: @ 0x886e6f9
	msgbox OI_Trovitopolis_Text_PfewIFinallyReachedTrovitopolis, MSGBOX_NPC
	end

OI_Trovitopolis_EventScript_Sign:: @ 0x886e756
	msgbox OI_Trovitopolis_Text_TrovitopolisTheBigCity, MSGBOX_SIGN
	end

OI_Trovitopolis_EventScript_Woman2:: @ 0x886e77c
	msgbox OI_Trovitopolis_Text_TrovitopolisIsOneOfThe, MSGBOX_NPC
	end

OI_Trovitopolis_EventScript_Sign3:: @ 0x886e8c4
	msgbox OI_Trovitopolis_Text_ItsANoticeLookOut, MSGBOX_SIGN
	end

OI_Trovitopolis_EventScript_Trigger:: @ 0x8994978
	lockall
	applymovement 7, OI_Trovitopolis_Movement_Object7_1
	waitmovement 0
	msgbox OI_Trovitopolis_Text_HelloThereKid
	playse SE_LEDGE
	applymovement LOCALID_PLAYER, OI_Trovitopolis_Movement_Player_1
	waitmovement 0
	delay 64
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_1, 37, OI_Trovitopolis_EventScript_Trigger_1
	msgbox OI_Trovitopolis_Text_ImAfraidICantLet, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PLAYER, OI_Trovitopolis_Movement_Player_2
	waitmovement 0
	releaseall
	end

OI_Trovitopolis_EventScript_Trigger_1:: @ 0x89949c0
	applymovement LOCALID_PLAYER, OI_Trovitopolis_Movement_Player_3
	waitmovement 0
	return

OI_Trovitopolis_EventScript_Policeman:: @ 0x8997294
	goto_if_eq VAR_OI_TROVITOPOLIS, 1, OI_Trovitopolis_EventScript_Policeman_1
	goto_if_eq VAR_OI_TROVITOPOLIS, 2, OI_Trovitopolis_EventScript_Policeman_1
	goto_if_ge VAR_OI_TROVITOPOLIS, 3, OI_Trovitopolis_EventScript_Policeman_2
	msgbox OI_Trovitopolis_Text_ImNotAllowedToLet, MSGBOX_NPC
	end

OI_Trovitopolis_EventScript_Policeman_1:: @ 0x89972bf
	msgbox OI_Trovitopolis_Text_SnoreLooksLikeHesTaking, MSGBOX_NPC
	end

OI_Trovitopolis_EventScript_Policeman_2:: @ 0x89972c9
	msgbox OI_Trovitopolis_Text_WhoWouldveThoughtThatThe, MSGBOX_NPC
	end

OI_Trovitopolis_EventScript_OfficerJenny:: @ 0x8998c65
	lock
	faceplayer
	goto_if_eq VAR_OI_TROVITOPOLIS, 3, OI_Trovitopolis_EventScript_OfficerJenny_1
	goto_if_ge VAR_OI_TROVITOPOLIS, 4, OI_Trovitopolis_EventScript_OfficerJenny_2
	msgbox OI_Trovitopolis_Text_OfficerJennyTheMayorDoesnt, MSGBOX_AUTOCLOSE
	release
	end

OI_Trovitopolis_EventScript_OfficerJenny_1:: @ 0x8998c88
	msgbox OI_Trovitopolis_Text_OfficerJennyHelloThereThank
	checkitemspace ITEM_TM22
	goto_if_eq VAR_RESULT, 0, OI_Trovitopolis_EventScript_OfficerJenny_3
	additem ITEM_TM22
	msgreceiveditem OI_Trovitopolis_Text_ReceivedATm22FromOfficer, ITEM_TM22, 1, MUS_LEVEL_UP
	msgbox OI_Trovitopolis_Text_Tm22ContainsSolarBeamThat
	setvar VAR_OI_TROVITOPOLIS, 4
	release
	end

OI_Trovitopolis_EventScript_OfficerJenny_2:: @ 0x8998ccc
	msgbox OI_Trovitopolis_Text_OfficerJennyAGoodAppearance, MSGBOX_AUTOCLOSE
	release
	end

OI_Trovitopolis_EventScript_OfficerJenny_3:: @ 0x8998cd7
	msgbox OI_Trovitopolis_Text_UnfortunatelyYouHaveNoRoom
	release
	end

OI_Trovitopolis_OnTransition:: @ 0x8a3f4e1
	callnative OI_ClearNextWildMonShiny
	setworldmapflag FLAG_WORLD_MAP_OI_TROVITOPOLIS
	end

OI_Trovitopolis_Movement_Object7_1:: @ 0x8994a24
	walk_in_place_down
	step_end

OI_Trovitopolis_Movement_Player_1:: @ 0x8994a27
	emote_question_mark
	face_up
	step_end

OI_Trovitopolis_Movement_Player_2:: @ 0x8994a2b
	walk_right
	step_end

OI_Trovitopolis_Movement_Player_3:: @ 0x8994a2e
	walk_up
	step_end

OI_Trovitopolis_Text_YouWantToGoTo:: @ 0x886e2b0
	.string "You want to go to TROVITA ISLAND?\p"
	.string "You should go west from here and\n"
	.string "you’ll reach ROUTE O.\p"
	.string "From there it’s just a small\n"
	.string "distance to TROVITA ISLAND.$"

OI_Trovitopolis_Text_TheCurrentMayorSeemsLike:: @ 0x886e362
	.string "The current MAYOR seems like a\n"
	.string "reasonable man.\p"
	.string "I think I’ll vote for him in the\n"
	.string "next elections.$"

OI_Trovitopolis_Text_IDontTrustOurCurrent:: @ 0x886e3c4
	.string "I don’t trust our current MAYOR.\p"
	.string "I hope someone else gets elected\n"
	.string "in the next elections.$"

OI_Trovitopolis_Text_IWantedToCheckOut:: @ 0x886e43d
	.string "I wanted to check out the SEWERS\n"
	.string "in southeast TROVITOPOLIS.\p"
	.string "Sadly the POLICE OFFICER wouldn’t\n"
	.string "let me past him.$"

OI_Trovitopolis_Text_ILoveItWhenMy:: @ 0x886e4ae
	.string "I love it when my parents take me\n"
	.string "to TROVITO DEPT. STORE.$"

OI_Trovitopolis_Text_TrovitopolisMayorsOffice:: @ 0x886e4f3
	.string "TROVITOPOLIS MAYOR’s OFFICE$"

OI_Trovitopolis_Text_IHaventDecidedWhoIm:: @ 0x886e688
	.string "I haven’t decided who I’m going to\n"
	.string "vote for yet.\p"
	.string "Our current MAYOR has some weird\n"
	.string "policies on sewer management.$"

OI_Trovitopolis_Text_PfewIFinallyReachedTrovitopolis:: @ 0x886e703
	.string "Pfew…\n"
	.string "I finally reached TROVITOPOLIS.\p"
	.string "It’s a rough road crossing\n"
	.string "MANDARIN DESERT.$"

OI_Trovitopolis_Text_TrovitopolisTheBigCity:: @ 0x886e760
	.string "TROVITOPOLIS \n"
	.string "The Big City$"

OI_Trovitopolis_Text_TrovitopolisIsOneOfThe:: @ 0x886e786
	.string "TROVITOPOLIS is one of the largest\n"
	.string "cities in the ORANGE ARCHIPELAGO.\p"
	.string "The TROVITO DEPT. STORE is one of\n"
	.string "our main attractions.$"

OI_Trovitopolis_Text_ItsANoticeLookOut:: @ 0x886e8ce
	.string "It’s a notice.\p"
	.string "Look out for wandering POKéMON\n"
	.string "when going into the SEWERS.$"

OI_Trovitopolis_Text_HelloThereKid:: @ 0x89949cc
	.string "{COLOR BLUE}Hello there, kid.$"

OI_Trovitopolis_Text_ImAfraidICantLet:: @ 0x89949e3
	.string "{COLOR BLUE}I’m afraid I can’t let you past\n"
	.string "this point. MAYOR’s orders.$"

OI_Trovitopolis_Text_ImNotAllowedToLet:: @ 0x89972d3
	.string "I’m not allowed to let anyone past\n"
	.string "this point.\p"
	.string "The MAYOR lets me guard these\n"
	.string "SEWERS day and night.\p"
	.string "He really doesn’t want anyone to\n"
	.string "enter them during the elections.$"

OI_Trovitopolis_Text_SnoreLooksLikeHesTaking:: @ 0x899737a
	.string "{COLOR DARK_GRAY}…\n"
	.string "Snore…\p"
	.string "Looks like he’s taking a snooze!$"

OI_Trovitopolis_Text_WhoWouldveThoughtThatThe:: @ 0x89973a9
	.string "Who would’ve thought that the\n"
	.string "MAYOR abandoned his BULBASAUR when\l"
	.string "he was a child.\p"
	.string "I doubt that he will be\n"
	.string "re-elected due to this scandal.$"

OI_Trovitopolis_Text_OfficerJennyTheMayorDoesnt:: @ 0x8998ce2
	.string "OFFICER JENNY: The MAYOR doesn’t\n"
	.string "let anyone near the SEWERS at the\l"
	.string "moment.\p"
	.string "A mysterious creature has been\n"
	.string "rumoured to live in there.\p"
	.string "With elections coming up, the\n"
	.string "MAYOR is not taking any risks.\p"
	.string "Every potential bad news will be\n"
	.string "dealt with.$"

OI_Trovitopolis_Text_OfficerJennyHelloThereThank:: @ 0x8998dd3
	.string "OFFICER JENNY: Hello there.\p"
	.string "Thank you for showing TROVITOPOLIS\n"
	.string "the real face of the MAYOR.\p"
	.string "On behalf of our city, I want to\n"
	.string "give you this!$"

OI_Trovitopolis_Text_ReceivedATm22FromOfficer:: @ 0x8998e60
	.string "{PLAYER} received a TM22 from\n"
	.string "OFFICER JENNY.$"

OI_Trovitopolis_Text_Tm22ContainsSolarBeamThat:: @ 0x8998e89
	.string "TM22 contains SOLAR BEAM.\p"
	.string "That move would be perfect for a\n"
	.string "POKéMON like BULBASAUR.$"

OI_Trovitopolis_Text_OfficerJennyAGoodAppearance:: @ 0x8998ede
	.string "OFFICER JENNY: A good appearance\n"
	.string "is essential for a MAYOR.\p"
	.string "Due to current events I doubt that\n"
	.string "the MAYOR will be re-elected.$"

OI_Trovitopolis_Text_UnfortunatelyYouHaveNoRoom:: @ 0x8998f5c
	.string "Unfortunately you have no room.$"
