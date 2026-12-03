Route208_HearthomeGate_MapScripts::
	.byte 0

Route208_HearthomeGate_EventScript_Guard::
	msgbox Route208_HearthomeGate_Text_Guard, MSGBOX_NPC
	end

Route208_HearthomeGate_EventScript_Woman::
	msgbox Route208_HearthomeGate_Text_Woman, MSGBOX_NPC
	end

Route208_HearthomeGate_EventScript_Azurill::
	playmoncry SPECIES_AZURILL, CRY_MODE_NORMAL
	msgbox Route208_HearthomeGate_Text_Azurill, MSGBOX_NPC
	waitmoncry
	end

Route208_HearthomeGate_Text_Guard:
	.string "HEARTHOME is a city of stages.\n"
	.string "Keep your team tidy on the streets.$"

Route208_HearthomeGate_Text_Woman:
	.string "My pal wanted to peek at the lights\n"
	.string "before we walked any farther.$"

Route208_HearthomeGate_Text_Azurill:
	.string "The little one bounces in place.$"
