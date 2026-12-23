OldChateau_Bedroom4_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OldChateau_Bedroom4_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, OldChateau_Bedroom4_OnFrameTable
	.byte 0

OldChateau_Bedroom4_OnFrameTable:
	map_script_2 VAR_TEMP_0, 1, OldChateau_Bedroom4_EventScript_GhostTwinLeaves
	.2byte 0

@ The ghost twin: now and then a little girl stands in the next bedroom (behind the shelves),
@ turns toward the player, then drifts off toward the room's exit and is gone
@ (Platinum: old_chateau back room 4, object at (20,5), random apparition).
OldChateau_Bedroom4_OnTransition::
	setflag FLAG_HIDE_OLD_CHATEAU_BEDROOM_4_GHOST_TWIN
	setvar VAR_TEMP_0, 0
	random 4
	goto_if_ne VAR_RESULT, 0, OldChateau_Bedroom4_OnTransition_End
	clearflag FLAG_HIDE_OLD_CHATEAU_BEDROOM_4_GHOST_TWIN
	setvar VAR_TEMP_0, 1
OldChateau_Bedroom4_OnTransition_End::
	end

OldChateau_Bedroom4_EventScript_GhostTwinLeaves::
	lockall
	delay 30
	applymovement LOCALID_OLD_CHATEAU_BEDROOM_4_GHOST_TWIN, OldChateau_Bedroom4_Movement_GhostTwinLeave
	waitmovement 0
	setflag FLAG_HIDE_OLD_CHATEAU_BEDROOM_4_GHOST_TWIN
	removeobject LOCALID_OLD_CHATEAU_BEDROOM_4_GHOST_TWIN
	setvar VAR_TEMP_0, 0
	releaseall
	end

OldChateau_Bedroom4_Movement_GhostTwinLeave:
	face_left
	delay_16
	delay_16
	walk_slow_down
	walk_slow_down
	step_end
