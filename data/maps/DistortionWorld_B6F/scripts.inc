DistortionWorld_B6F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, DistortionWorld_B6F_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, DistortionWorld_B6F_OnTransition
	.byte 0

DistortionWorld_B6F_OnLoad:
	call_if_set FLAG_DW_BOULDER_MESPRIT, DistortionWorld_B6F_EventScript_Check2
	end

DistortionWorld_B6F_EventScript_Check2:
	goto_if_unset FLAG_DW_BOULDER_AZELF, DistortionWorld_B6F_EventScript_Ret
	goto_if_unset FLAG_DW_BOULDER_UXIE, DistortionWorld_B6F_EventScript_Ret
	setmetatile 15, 9, 0x321, FALSE
	setmetatile 15, 10, 0x321, FALSE
	setmetatile 16, 10, 0x321, FALSE
	setmetatile 17, 10, 0x321, FALSE
	setmetatile 18, 10, 0x321, FALSE
	setmetatile 19, 10, 0x321, FALSE
	setmetatile 20, 10, 0x321, FALSE
	setmetatile 21, 10, 0x321, FALSE
	setmetatile 22, 10, 0x321, FALSE
	setmetatile 15, 11, 0x321, FALSE
	setmetatile 16, 11, 0x321, FALSE
	setmetatile 17, 11, 0x321, FALSE
	setmetatile 18, 11, 0x321, FALSE
	setmetatile 19, 11, 0x321, FALSE
	setmetatile 20, 11, 0x321, FALSE
	setmetatile 21, 11, 0x321, FALSE
	setmetatile 22, 11, 0x321, FALSE
	setmetatile 14, 12, 0x31C, TRUE
	setmetatile 15, 12, 0x329, TRUE
	setmetatile 16, 12, 0x329, TRUE
	setmetatile 17, 12, 0x329, TRUE
	setmetatile 18, 12, 0x329, TRUE
	setmetatile 19, 12, 0x329, TRUE
	setmetatile 20, 12, 0x329, TRUE
	setmetatile 21, 12, 0x329, TRUE
	setmetatile 22, 12, 0x31D, TRUE
	setmetatile 14, 13, 0x329, TRUE
	setmetatile 15, 13, 0x329, TRUE
	setmetatile 16, 13, 0x329, TRUE
	setmetatile 17, 13, 0x329, TRUE
	setmetatile 18, 13, 0x329, TRUE
	setmetatile 19, 13, 0x329, TRUE
	setmetatile 20, 13, 0x329, TRUE
	setmetatile 21, 13, 0x329, TRUE
	setmetatile 22, 13, 0x31D, TRUE
	return

DistortionWorld_B6F_EventScript_Ret:
	return

DistortionWorld_B6F_OnTransition:
	goto_if_set FLAG_DW_BOULDER_MESPRIT, DistortionWorld_B6F_EventScript_HasMESPRIT
	setflag FLAG_TEMP_1
DistortionWorld_B6F_EventScript_HasMESPRIT:
	goto_if_set FLAG_DW_BOULDER_AZELF, DistortionWorld_B6F_EventScript_HasAZELF
	setflag FLAG_TEMP_2
DistortionWorld_B6F_EventScript_HasAZELF:
	goto_if_set FLAG_DW_BOULDER_UXIE, DistortionWorld_B6F_EventScript_HasUXIE
	setflag FLAG_TEMP_3
DistortionWorld_B6F_EventScript_HasUXIE:
	end

DistortionWorld_B6F_EventScript_Stone::
	lock
	msgbox DistortionWorld_B6F_Text_Stone, MSGBOX_DEFAULT
	release
	end

DistortionWorld_B6F_Text_Stone:
	.string "A boulder from the floor above,\n"
	.string "wedged firmly into the ground.$"

DistortionWorld_B6F_EventScript_Cynthia::
	lock
	faceplayer
	goto_if_unset FLAG_DW_BOULDER_MESPRIT, DistortionWorld_B6F_EventScript_CynWait
	goto_if_unset FLAG_DW_BOULDER_AZELF, DistortionWorld_B6F_EventScript_CynWait
	goto_if_unset FLAG_DW_BOULDER_UXIE, DistortionWorld_B6F_EventScript_CynWait
	msgbox DistortionWorld_B6F_Text_CynOpen, MSGBOX_DEFAULT
	release
	end

DistortionWorld_B6F_EventScript_CynWait::
	msgbox DistortionWorld_B6F_Text_CynWait, MSGBOX_DEFAULT
	release
	end

DistortionWorld_B6F_Text_CynWait:
	.string "CYNTHIA: There's no way across that\n"
	.string "gap yet.\p"
	.string "The stones from above might change\n"
	.string "that. Drop all three, then come back.$"

DistortionWorld_B6F_Text_CynOpen:
	.string "CYNTHIA: The three stones knocked a\n"
	.string "landbridge loose. The way ahead\l"
	.string "is open now.$"

