TurnbackCave_Entrance_MapScripts::
	.byte 0

TurnbackCave_Entrance_EventScript_Inscription::
	msgbox TurnbackCave_Entrance_Text_Inscription, MSGBOX_SIGN
	end

TurnbackCave_Entrance_Text_Inscription:
	.string "A worn carving on the stone:\n"
	.string "Three pillars. One path. Do not wander.\p"
	.string "(The full maze remains a TODO.)$"
