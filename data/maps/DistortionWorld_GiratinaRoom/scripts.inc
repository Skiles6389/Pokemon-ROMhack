DistortionWorld_GiratinaRoom_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, DistortionWorld_GiratinaRoom_OnLoad
	.byte 0

DistortionWorld_GiratinaRoom_OnLoad:
	call_if_set FLAG_DEFEATED_GIRATINA_DISTORTION, DistortionWorld_GiratinaRoom_EventScript_OpenPad
	end

DistortionWorld_GiratinaRoom_EventScript_OpenPad::
	setmetatile 21, 9, 0x3A8, FALSE
	return

DistortionWorld_GiratinaRoom_EventScript_Giratina::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_GIRATINA_DISTORTION, DistortionWorld_GiratinaRoom_EventScript_End
	playmoncry SPECIES_GIRATINA_ORIGIN, CRY_MODE_ENCOUNTER
	msgbox DistortionWorld_GiratinaRoom_Text_Appear, MSGBOX_DEFAULT
	waitmoncry
	setwildbattle SPECIES_GIRATINA_ORIGIN, 47
	dowildbattle
	setflag FLAG_DEFEATED_GIRATINA_DISTORTION
	setflag FLAG_DISTORTION_WORLD_CLEAR
	removeobject LOCALID_DW_GIRATINA
	call DistortionWorld_GiratinaRoom_EventScript_OpenPad
	special DrawWholeMapView
	msgbox DistortionWorld_GiratinaRoom_Text_After, MSGBOX_DEFAULT
DistortionWorld_GiratinaRoom_EventScript_End::
	release
	end

DistortionWorld_GiratinaRoom_Text_Appear:
	.string "The shadow unfurls its wings.\n"
	.string "Giratina lunges!$"

DistortionWorld_GiratinaRoom_Text_After:
	.string "The pressure in the air eased.\p"
	.string "A grate surfaced on the upper\n"
	.string "island, leading out of the rift.$"

DistortionWorld_GiratinaRoom_EventScript_Cynthia::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_GIRATINA_DISTORTION, DistortionWorld_GiratinaRoom_EventScript_CynAfter
	msgbox DistortionWorld_GiratinaRoom_Text_CynBefore, MSGBOX_DEFAULT
	release
	end

DistortionWorld_GiratinaRoom_EventScript_CynAfter::
	msgbox DistortionWorld_GiratinaRoom_Text_CynAfter, MSGBOX_DEFAULT
	release
	end

DistortionWorld_GiratinaRoom_Text_CynBefore:
	.string "CYNTHIA: That's it, at the top. Its\n"
	.string "shape is different here... longer,\l"
	.string "with no legs at all.$"

DistortionWorld_GiratinaRoom_Text_CynAfter:
	.string "CYNTHIA: The rift is calming. Let's\n"
	.string "use that grate before it closes.$"

