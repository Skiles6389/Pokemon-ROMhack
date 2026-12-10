DistortionWorld_B1F_MapScripts::
	.byte 0

DistortionWorld_B1F_EventScript_Mesprit::
DistortionWorld_B1F_EventScript_Sight::
	lockall
	goto_if_set FLAG_DW_MESPRIT_SIGHTED, DistortionWorld_B1F_EventScript_SightEnd
	playmoncry SPECIES_MESPRIT, CRY_MODE_NORMAL
	msgbox DistortionWorld_B1F_Text_Sight, MSGBOX_DEFAULT
	waitmoncry
	closemessage
	playse SE_M_TELEPORT
	removeobject LOCALID_DW_B1F_MESPRIT
	setflag FLAG_DW_MESPRIT_SIGHTED
	msgbox DistortionWorld_B1F_Text_Gone, MSGBOX_DEFAULT
DistortionWorld_B1F_EventScript_SightEnd::
	releaseall
	end

DistortionWorld_B1F_Text_Sight:
	.string "A pink shape hovers over the far\n"
	.string "island, watching... then it blinks.$"

DistortionWorld_B1F_Text_Gone:
	.string "It slipped away into the dark.\n"
	.string "The marked grate over there might\l"
	.string "follow it.$"

