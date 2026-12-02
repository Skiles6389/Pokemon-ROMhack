HearthomeCity_ForeignBuilding_MapScripts::
	.byte 0

HearthomeCity_ForeignBuilding_EventScript_Elder::
	msgbox HearthomeCity_ForeignBuilding_Text_Elder, MSGBOX_NPC
	end

HearthomeCity_ForeignBuilding_EventScript_Woman::
	msgbox HearthomeCity_ForeignBuilding_Text_Woman, MSGBOX_NPC
	end

HearthomeCity_ForeignBuilding_Text_Elder:
	.string "This chapel keeps a quiet hour for\n"
	.string "anyone who needs a still room.\p"
	.string "Light through the glass is enough of\n"
	.string "a sermon most days.$"

HearthomeCity_ForeignBuilding_Text_Woman:
	.string "I come here when the streets get\n"
	.string "too loud. The benches never rush you.$"
