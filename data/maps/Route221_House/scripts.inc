Route221_House_MapScripts::
	.byte 0

Route221_House_EventScript_ExpertM::
	msgbox Route221_House_Text_ExpertM, MSGBOX_NPC
	end

Route221_House_Text_ExpertM:
	.string "I used to train on the beach at dawn\n"
	.string "and nap under those Pal Park trees.\n"
	.string "If your team's tired, rest here first.$"

Route221_House_EventScript_Poster::
	msgbox Route221_House_Text_Poster, MSGBOX_SIGN
	end

Route221_House_Text_Poster:
	.string "A faded tide chart and a sketch of\n"
	.string "the Pal Park gate. Someone likes lists.$"
