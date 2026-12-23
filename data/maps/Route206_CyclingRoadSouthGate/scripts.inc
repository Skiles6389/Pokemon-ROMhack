Route206_CyclingRoadSouthGate_MapScripts::
	.byte 0

Route206_CyclingRoadSouthGate_EventScript_Clerk::
	msgbox Route206_CyclingRoadSouthGate_Text_Clerk, MSGBOX_NPC
	end

Route206_CyclingRoadSouthGate_EventScript_BattleGirl::
	msgbox Route206_CyclingRoadSouthGate_Text_BattleGirl, MSGBOX_NPC
	end

Route206_CyclingRoadSouthGate_EventScript_BikeCheck::
	lockall
	checkitem ITEM_BICYCLE
	goto_if_eq VAR_RESULT, FALSE, Route206_CyclingRoadSouthGate_EventScript_NoBike
	specialvar VAR_RESULT, GetPlayerAvatarBike
	goto_if_eq VAR_RESULT, 0, Route206_CyclingRoadSouthGate_EventScript_NotRiding
	setflag FLAG_SYS_CYCLING_ROAD
	setvar VAR_TEMP_1, 1
	releaseall
	end

Route206_CyclingRoadSouthGate_EventScript_NoBike::
	msgbox Route206_CyclingRoadSouthGate_Text_NoBike, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, Route206_CyclingRoadSouthGate_Movement_PushEast
	waitmovement 0
	releaseall
	end

Route206_CyclingRoadSouthGate_EventScript_NotRiding::
	msgbox Route206_CyclingRoadSouthGate_Text_GetOnBike, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, Route206_CyclingRoadSouthGate_Movement_PushEast
	waitmovement 0
	releaseall
	end

Route206_CyclingRoadSouthGate_Movement_PushEast:
	walk_right
	step_end

Route206_CyclingRoadSouthGate_Text_Clerk:
	.string "This gate links the bike lane to the\n"
	.string "lower footpath. Oreburgh's trail is\l"
	.string "still shut, so don't expect a through\l"
	.string "route yet.$"

Route206_CyclingRoadSouthGate_Text_BattleGirl:
	.string "I walked the shoulder the whole way.\n"
	.string "My calves disagree with that choice.$"

Route206_CyclingRoadSouthGate_Text_NoBike:
	.string "The upper road is for bikes only.\n"
	.string "You'll need one to go back up.$"

Route206_CyclingRoadSouthGate_Text_GetOnBike:
	.string "Mount your BIKE before you head\n"
	.string "back onto the slope.$"
