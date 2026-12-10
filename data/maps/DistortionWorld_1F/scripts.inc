DistortionWorld_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, DistortionWorld_1F_OnTransition
	.byte 0

DistortionWorld_1F_OnTransition:
	setflag FLAG_ENTERED_DISTORTION_WORLD
	end

DistortionWorld_1F_EventScript_Cynthia::
	lock
	faceplayer
	msgbox DistortionWorld_1F_Text_Cynthia, MSGBOX_DEFAULT
	release
	end

DistortionWorld_1F_Text_Cynthia:
	.string "CYNTHIA: Up and down don't mean much\n"
	.string "here. The ground just floats.\p"
	.string "The grates are the only footing that\n"
	.string "leads anywhere. Step on one to sink\l"
	.string "further in. I'll stay close behind.$"

