DistortionWorld_B5F_MapScripts::
	.byte 0

DistortionWorld_B5F_EventScript_MESPRIT::
	lock
	faceplayer
	msgbox DistortionWorld_B5F_Text_Guard, MSGBOX_DEFAULT
	release
DistortionWorld_B5F_EventScript_CheckMESPRIT::
	lockall
	goto_if_set FLAG_DW_BOULDER_MESPRIT, DistortionWorld_B5F_EventScript_Done
	getobjectxy LOCALID_DW_B5F_BOULDER_W, CURRENT_POSITION, VAR_0x8004, VAR_0x8005
	goto_if_ne VAR_0x8004, 6, DistortionWorld_B5F_EventScript_NotMESPRIT
	goto_if_ne VAR_0x8005, 9, DistortionWorld_B5F_EventScript_NotMESPRIT
	playse SE_FALL
	removeobject LOCALID_DW_B5F_BOULDER_W
	waitse
	playmoncry SPECIES_MESPRIT, CRY_MODE_NORMAL
	msgbox DistortionWorld_B5F_Text_Fall, MSGBOX_DEFAULT
	waitmoncry
	closemessage
	playse SE_M_TELEPORT
	removeobject LOCALID_DW_B5F_MESPRIT
	setflag FLAG_DW_BOULDER_MESPRIT
	releaseall
	end

DistortionWorld_B5F_EventScript_NotMESPRIT::
	releaseall
	end

DistortionWorld_B5F_EventScript_AZELF::
	lock
	faceplayer
	msgbox DistortionWorld_B5F_Text_Guard, MSGBOX_DEFAULT
	release
DistortionWorld_B5F_EventScript_CheckAZELF::
	lockall
	goto_if_set FLAG_DW_BOULDER_AZELF, DistortionWorld_B5F_EventScript_Done
	getobjectxy LOCALID_DW_B5F_BOULDER_E, CURRENT_POSITION, VAR_0x8004, VAR_0x8005
	goto_if_ne VAR_0x8004, 42, DistortionWorld_B5F_EventScript_NotAZELF
	goto_if_ne VAR_0x8005, 9, DistortionWorld_B5F_EventScript_NotAZELF
	playse SE_FALL
	removeobject LOCALID_DW_B5F_BOULDER_E
	waitse
	playmoncry SPECIES_AZELF, CRY_MODE_NORMAL
	msgbox DistortionWorld_B5F_Text_Fall, MSGBOX_DEFAULT
	waitmoncry
	closemessage
	playse SE_M_TELEPORT
	removeobject LOCALID_DW_B5F_AZELF
	setflag FLAG_DW_BOULDER_AZELF
	releaseall
	end

DistortionWorld_B5F_EventScript_NotAZELF::
	releaseall
	end

DistortionWorld_B5F_EventScript_UXIE::
	lock
	faceplayer
	msgbox DistortionWorld_B5F_Text_Guard, MSGBOX_DEFAULT
	release
DistortionWorld_B5F_EventScript_CheckUXIE::
	lockall
	goto_if_set FLAG_DW_BOULDER_UXIE, DistortionWorld_B5F_EventScript_Done
	getobjectxy LOCALID_DW_B5F_BOULDER_S, CURRENT_POSITION, VAR_0x8004, VAR_0x8005
	goto_if_ne VAR_0x8004, 20, DistortionWorld_B5F_EventScript_NotUXIE
	goto_if_ne VAR_0x8005, 29, DistortionWorld_B5F_EventScript_NotUXIE
	playse SE_FALL
	removeobject LOCALID_DW_B5F_BOULDER_S
	waitse
	playmoncry SPECIES_UXIE, CRY_MODE_NORMAL
	msgbox DistortionWorld_B5F_Text_Fall, MSGBOX_DEFAULT
	waitmoncry
	closemessage
	playse SE_M_TELEPORT
	removeobject LOCALID_DW_B5F_UXIE
	setflag FLAG_DW_BOULDER_UXIE
	releaseall
	end

DistortionWorld_B5F_EventScript_NotUXIE::
	releaseall
	end

DistortionWorld_B5F_EventScript_Done::
	releaseall
	end

DistortionWorld_B5F_EventScript_Cynthia::
	lock
	faceplayer
	msgbox DistortionWorld_B5F_Text_Cynthia, MSGBOX_DEFAULT
	release
	end

DistortionWorld_B5F_Text_Cynthia:
	.string "CYNTHIA: Each lake spirit guards a\n"
	.string "hole with a boulder beside it.\p"
	.string "Shove the stones in with Strength.\n"
	.string "Whatever falls here lands below.$"

DistortionWorld_B5F_Text_Guard:
	.string "It's hovering over the hole, as if\n"
	.string "it wants something dropped in.$"

DistortionWorld_B5F_Text_Fall:
	.string "The boulder tumbled through the hole!\p"
	.string "The spirit gave a cry and flew\n"
	.string "downward after it.$"

