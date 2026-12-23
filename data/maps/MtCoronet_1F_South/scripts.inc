MtCoronet_1F_South_MapScripts::
	.byte 0

MtCoronet_1F_South_EventScript_CyrusIdle::
	msgbox MtCoronet_1F_South_Text_CyrusIdle, MSGBOX_NPC
	end

MtCoronet_1F_South_EventScript_BlockedNorth::
	lockall
	msgbox MtCoronet_1F_South_Text_BlockedNorth, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkDown
	waitmovement 0
	releaseall
	end

MtCoronet_1F_South_Text_CyrusIdle:
	.string "The peak still waits. I have no time\n"
	.string "for chatter in this hall.$"

MtCoronet_1F_South_Text_BlockedNorth:
	.string "A cold draft pours from the upper\n"
	.string "shaft. The way is closed for now.$"
