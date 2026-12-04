OldChateau_DiningArea_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OldChateau_DiningArea_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, OldChateau_DiningArea_OnFrameTable
	.byte 0

OldChateau_DiningArea_OnFrameTable:
	map_script_2 VAR_TEMP_0, 1, OldChateau_DiningArea_EventScript_OldManLeaves
	.2byte 0

@ The old man is a ghostly apparition: now and then he stands by the long table,
@ then drifts off to the west and vanishes (Platinum: CheckShouldShowGhost).
OldChateau_DiningArea_OnTransition::
	setflag FLAG_HIDE_OLD_CHATEAU_DINING_AREA_OLD_MAN
	setvar VAR_TEMP_0, 0
	random 4
	goto_if_ne VAR_RESULT, 0, OldChateau_DiningArea_OnTransition_End
	clearflag FLAG_HIDE_OLD_CHATEAU_DINING_AREA_OLD_MAN
	setvar VAR_TEMP_0, 1
OldChateau_DiningArea_OnTransition_End::
	end

OldChateau_DiningArea_EventScript_OldManLeaves::
	lockall
	delay 30
	applymovement LOCALID_OLD_CHATEAU_DINING_AREA_OLD_MAN, OldChateau_DiningArea_Movement_OldManLeave
	waitmovement 0
	setflag FLAG_HIDE_OLD_CHATEAU_DINING_AREA_OLD_MAN
	removeobject LOCALID_OLD_CHATEAU_DINING_AREA_OLD_MAN
	setvar VAR_TEMP_0, 0
	releaseall
	end

OldChateau_DiningArea_Movement_OldManLeave:
	face_left
	delay_16
	walk_slow_left
	walk_slow_left
	walk_slow_left
	walk_slow_left
	step_end
