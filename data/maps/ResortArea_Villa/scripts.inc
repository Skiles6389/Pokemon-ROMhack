@ VILLA-TODO(m82): placeholder room - the furnished Villa (and its visitors) come in a later milestone.
ResortArea_Villa_MapScripts::
	.byte 0

ResortArea_Villa_EventScript_Npc::
	msgbox ResortArea_Villa_Text, MSGBOX_NPC
	end

ResortArea_Villa_Text:
	.string "The villa is not ready for guests yet.\n"
	.string "Please come back another time.$"

