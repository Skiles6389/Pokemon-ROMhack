DistortionWorld_B4F_MapScripts::
	.byte 0

DistortionWorld_B4F_EventScript_Cyrus::
DistortionWorld_B4F_EventScript_Scene::
	lockall
	goto_if_set FLAG_DW_CYRUS_B4F_SCENE, DistortionWorld_B4F_EventScript_End
	msgbox DistortionWorld_B4F_Text_Cyrus, MSGBOX_DEFAULT
	closemessage
	playse SE_M_TELEPORT
	removeobject LOCALID_DW_B4F_CYRUS
	setflag FLAG_DW_CYRUS_B4F_SCENE
	msgbox DistortionWorld_B4F_Text_Gone, MSGBOX_DEFAULT
DistortionWorld_B4F_EventScript_End::
	releaseall
	end

DistortionWorld_B4F_Text_Cyrus:
	.string "CYRUS: The lake spirits are down\n"
	.string "here too. They keep blocking my\l"
	.string "way with stone.\p"
	.string "No matter. I'll find the path\n"
	.string "around them.$"

DistortionWorld_B4F_Text_Gone:
	.string "Cyrus drifted off the island's\n"
	.string "edge and vanished below.$"

