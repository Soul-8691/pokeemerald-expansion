OI_IceIsland_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OI_IceIsland_OnTransition
	.byte 0

OI_IceIsland_EventScript_ItemTm14:: @ 0x8a49d88
	finditem ITEM_TM14
	end

OI_IceIsland_OnTransition:: @ 0x8a49e77
	goto_if_eq VAR_OI_SHAMOUTI_ISLAND, 11, OI_IceIsland_EventScript_OI_IceIsland_OnTransition_1
	goto_if_eq VAR_OI_SHAMOUTI_ISLAND, 12, OI_IceIsland_EventScript_OI_IceIsland_OnTransition_1
	setdynamicwarp MAP_OI_SHAMOUTI_ISLAND, 7, 25, 67
	end

OI_IceIsland_EventScript_OI_IceIsland_OnTransition_1:: @ 0x8a49e97
	setdynamicwarp MAP_OI_SHAMOUTI_ISLAND_SHRINE_EXTERIOR, 2, 25, 47
	setescapewarp MAP_OI_SHAMOUTI_ISLAND_SHRINE_EXTERIOR, 25, 48
	end
