OI_ValenciaIsland_Airport_Hangar_MapScripts::
	.byte 0

OI_ValenciaIsland_Airport_Hangar_EventScript_BlimpWorker:: @ 0x88db767
	goto_if_le VAR_OI_STORYLINE, 10, OI_ValenciaIsland_Airport_Hangar_EventScript_BlimpWorker_1
	msgbox OI_ValenciaIsland_Airport_Hangar_Text_ILoveMyJob, MSGBOX_NPC
	end

OI_ValenciaIsland_Airport_Hangar_EventScript_BlimpWorker_1:: @ 0x88db77c
	msgbox OI_ValenciaIsland_Airport_Hangar_Text_MeAndMyColleaguesAre, MSGBOX_NPC
	end

OI_ValenciaIsland_Airport_Hangar_EventScript_Woman3:: @ 0x8967934
	msgbox OI_ValenciaIsland_Airport_Hangar_Text_IHeardSomeoneAroundThe, MSGBOX_NPC
	end

OI_ValenciaIsland_Airport_Hangar_Text_ILoveMyJob:: @ 0x88db786
	.string "I love my job!$"

OI_ValenciaIsland_Airport_Hangar_Text_MeAndMyColleaguesAre:: @ 0x88db797
	.string "Me and my colleagues are very busy\n"
	.string "doing maintenance at the moment.\p"
	.string "The blimp to KANTO unfortunately\n"
	.string "can’t fly due to that.$"

OI_ValenciaIsland_Airport_Hangar_Text_IHeardSomeoneAroundThe:: @ 0x896c7ea
	.string "I heard someone around the airport\n"
	.string "is really into parachuting.$"
