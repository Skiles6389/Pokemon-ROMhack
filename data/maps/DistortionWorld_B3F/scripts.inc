DistortionWorld_B3F_MapScripts::
	.byte 0

DistortionWorld_B3F_EventScript_Cyrus::
DistortionWorld_B3F_EventScript_Scene::
	lockall
	goto_if_set FLAG_DW_CYRUS_B3F_SCENE, DistortionWorld_B3F_EventScript_End
	msgbox DistortionWorld_B3F_Text_Cyrus, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DW_B3F_CYRUS, DistortionWorld_B3F_Movement_Leave
	waitmovement 0
	removeobject LOCALID_DW_B3F_CYRUS
	setflag FLAG_DW_CYRUS_B3F_SCENE
DistortionWorld_B3F_EventScript_End::
	releaseall
	end

DistortionWorld_B3F_Movement_Leave:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

DistortionWorld_B3F_Text_Cyrus:
	.string "CYRUS: You followed me into the\n"
	.string "rift? Persistent.\p"
	.string "This place has no rules worth\n"
	.string "keeping. That suits me.\p"
	.string "If you want to stop me, keep\n"
	.string "falling. I'll be waiting below.$"

