DistortionWorld_B7F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, DistortionWorld_B7F_OnLoad
	.byte 0

DistortionWorld_B7F_OnLoad:
	call_if_set FLAG_DEFEATED_CYRUS_DISTORTION, DistortionWorld_B7F_EventScript_OpenPad
	end

DistortionWorld_B7F_EventScript_OpenPad::
	setmetatile 21, 23, 0x3A8, FALSE
	return

DistortionWorld_B7F_EventScript_Scene::
	lockall
	goto_if_set FLAG_DEFEATED_CYRUS_DISTORTION, DistortionWorld_B7F_EventScript_End
	msgbox DistortionWorld_B7F_Text_Stop, MSGBOX_DEFAULT
	closemessage
	goto DistortionWorld_B7F_EventScript_Battle

DistortionWorld_B7F_EventScript_Cyrus::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_CYRUS_DISTORTION, DistortionWorld_B7F_EventScript_After
DistortionWorld_B7F_EventScript_Battle::
	trainerbattle_single TRAINER_LEADER_CYRUS_DISTORTED, DistortionWorld_B7F_Text_Intro, DistortionWorld_B7F_Text_Defeat, DistortionWorld_B7F_EventScript_Won
	goto DistortionWorld_B7F_EventScript_Won

DistortionWorld_B7F_EventScript_Won::
	setflag FLAG_DEFEATED_CYRUS_DISTORTION
	msgbox DistortionWorld_B7F_Text_After, MSGBOX_DEFAULT
	call DistortionWorld_B7F_EventScript_OpenPad
	special DrawWholeMapView
	playse SE_M_TELEPORT
	msgbox DistortionWorld_B7F_Text_Pad, MSGBOX_DEFAULT
	releaseall
	end

DistortionWorld_B7F_EventScript_After::
	msgbox DistortionWorld_B7F_Text_After, MSGBOX_DEFAULT
	release
	end

DistortionWorld_B7F_EventScript_End::
	releaseall
	end

DistortionWorld_B7F_Text_Stop:
	.string "CYRUS: That's far enough.$"

DistortionWorld_B7F_Text_Intro:
	.string "CYRUS: Giratina is close. I can\n"
	.string "feel this world bending around it.\p"
	.string "I won't be dragged back to that\n"
	.string "broken surface by a child.\n"
	.string "Show me what holds you up!$"

DistortionWorld_B7F_Text_Defeat:
	.string "...So that is the weight\n"
	.string "you carry.$"

DistortionWorld_B7F_Text_After:
	.string "CYRUS: Go, then. Face it yourself.\n"
	.string "I want to see what you find.$"

DistortionWorld_B7F_Text_Pad:
	.string "A new grate settled into place\n"
	.string "at the island's edge.$"

DistortionWorld_B7F_EventScript_Cynthia::
	lock
	faceplayer
	msgbox DistortionWorld_B7F_Text_Cynthia, MSGBOX_DEFAULT
	release
	end

DistortionWorld_B7F_Text_Cynthia:
	.string "CYNTHIA: He's strong, but so are\n"
	.string "you. I'll guard your back.$"

