DistortionWorld_B2F_MapScripts::
	.byte 0

DistortionWorld_B2F_EventScript_Cynthia::
	lock
	faceplayer
	msgbox DistortionWorld_B2F_Text_Cynthia, MSGBOX_DEFAULT
	release
	end

DistortionWorld_B2F_Text_Cynthia:
	.string "CYNTHIA: The marked grates fling you\n"
	.string "to another marked grate.\p"
	.string "Some only bounce you back. If one\n"
	.string "strands you, ride it home and try\l"
	.string "the next one.$"

