TurnbackCave_Entrance_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, TurnbackCave_Common_OnTransitionEntrance
	.byte 0

TurnbackCave_Entrance_EventScript_Inscription::
	msgbox TurnbackCave_Entrance_Text_Inscription, MSGBOX_SIGN
	end

TurnbackCave_Entrance_Text_Inscription:
	.string "A worn carving on the stone:\n"
	.string "Three pillars. One path. Do not wander.\p"
	.string "Turn back before the count passes\n"
	.string "thirty, or the cave returns you here.$"
