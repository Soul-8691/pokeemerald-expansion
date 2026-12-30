OI_Route1_BlimpHangar_MapScripts::
	.byte 0

OI_Route1_BlimpHangar_EventScript_BlimpWorker:: @ 0x8839569
	msgbox OI_Route1_BlimpHangar_Text_ImAMaintenanceWorkerHere, MSGBOX_NPC
	end

OI_Route1_BlimpHangar_EventScript_OldMan1:: @ 0x8839614
	msgbox OI_Route1_BlimpHangar_Text_TheyDecoratedThisSmallPart, MSGBOX_NPC
	end

OI_Route1_BlimpHangar_Text_ImAMaintenanceWorkerHere:: @ 0x885db32
	.string "I’m a maintenance worker here.\p"
	.string "I indirectly ensure that everyone\n"
	.string "can travel from here.$"

OI_Route1_BlimpHangar_Text_TheyDecoratedThisSmallPart:: @ 0x885db8a
	.string "They decorated this small part\n"
	.string "of the hangar to serve some needs\l"
	.string "of trainers.\p"
	.string "Unfortunately you can’t heal your\n"
	.string "POKéMON here.$"
