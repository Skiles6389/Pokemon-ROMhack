Route206_CyclingRoadNorthGate_MapScripts::
	.byte 0

Route206_CyclingRoadNorthGate_EventScript_Clerk::
	msgbox Route206_CyclingRoadNorthGate_Text_Clerk, MSGBOX_NPC
	end

Route206_CyclingRoadNorthGate_EventScript_BikeCheck::
	lockall
	checkitem ITEM_BICYCLE
	goto_if_eq VAR_RESULT, FALSE, Route206_CyclingRoadNorthGate_EventScript_NoBikeOwned
	specialvar VAR_RESULT, GetPlayerAvatarBike
	goto_if_eq VAR_RESULT, 0, Route206_CyclingRoadNorthGate_EventScript_NotRiding
	setflag FLAG_SYS_CYCLING_ROAD
	setvar VAR_TEMP_1, 1
	releaseall
	end

Route206_CyclingRoadNorthGate_EventScript_NoBikeOwned::
	msgbox Route206_CyclingRoadNorthGate_Text_NoBike, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, Route206_CyclingRoadNorthGate_Movement_PushWest
	waitmovement 0
	releaseall
	end

Route206_CyclingRoadNorthGate_EventScript_NotRiding::
	msgbox Route206_CyclingRoadNorthGate_Text_GetOnBike, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, Route206_CyclingRoadNorthGate_Movement_PushWest
	waitmovement 0
	releaseall
	end

Route206_CyclingRoadNorthGate_EventScript_ClearCyclingRoad::
	lockall
	clearflag FLAG_SYS_CYCLING_ROAD
	setvar VAR_TEMP_1, 0
	releaseall
	end

Route206_CyclingRoadNorthGate_Movement_PushWest:
	walk_left
	step_end

Route206_CyclingRoadNorthGate_Text_Clerk:
	.string "Cycling Road is a long yellow drop.\n"
	.string "Stay on the bike and watch the rails.$"

Route206_CyclingRoadNorthGate_Text_NoBike:
	.string "Sorry-foot traffic isn't allowed on\n"
	.string "that slope. Come back with a BIKE.\p"
	.string "The Cycle Shop in Eterna can help.$"

Route206_CyclingRoadNorthGate_Text_GetOnBike:
	.string "Please hop on your BIKE before you\n"
	.string "roll onto Cycling Road.$"
