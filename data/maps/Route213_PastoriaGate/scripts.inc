Route213_PastoriaGate_MapScripts::
	.byte 0

Route213_PastoriaGate_EventScript_Attendant::
	msgbox Route213_PastoriaGate_Text_Attendant, MSGBOX_NPC
	end

Route213_PastoriaGate_Text_Attendant:
	.string "Pastoria's marshland lies west of here,\nwhile Route 213 opens onto the shore.$"

Route213_PastoriaGate_EventScript_Traveler::
	msgbox Route213_PastoriaGate_Text_Traveler, MSGBOX_NPC
	end

Route213_PastoriaGate_Text_Traveler:
	.string "Pack an umbrella for Pastoria City,\nand sandals once you hit the beach!$"
