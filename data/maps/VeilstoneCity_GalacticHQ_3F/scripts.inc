VeilstoneCity_GalacticHQ_3F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, VeilstoneCity_GalacticHQ_3F_OnLoad
	.byte 0

@ GALACTIC KEY STUB: the power-room shutter (27,19)/(28,19) guards the generator room (TM21 ball).
@ It opens when FLAG_GOT_GALACTIC_KEY is set (flag-only pickup in the warehouse underpass, no key item yet).
@ TODO: swap for a real key item (checkitem) once one exists.
VeilstoneCity_GalacticHQ_3F_OnLoad::
	call_if_set FLAG_GOT_GALACTIC_KEY, VeilstoneCity_GalacticHQ_3F_EventScript_OpenShutter
	end

VeilstoneCity_GalacticHQ_3F_EventScript_OpenShutter::
	setmetatile 27, 19, 0x2f0, 0
	setmetatile 28, 19, 0x2f1, 0
	return

VeilstoneCity_GalacticHQ_3F_EventScript_PowerShutter::
	msgbox VeilstoneCity_GalacticHQ_3F_Text_PowerShutter, MSGBOX_SIGN
	end

VeilstoneCity_GalacticHQ_3F_EventScript_Terminal::
	msgbox VeilstoneCity_GalacticHQ_3F_Text_Terminal, MSGBOX_SIGN
	end

VeilstoneCity_GalacticHQ_3F_EventScript_StairGuard::
	msgbox VeilstoneCity_GalacticHQ_3F_Text_StairGuard, MSGBOX_NPC
	end

VeilstoneCity_GalacticHQ_3F_EventScript_LostGrunt::
	msgbox VeilstoneCity_GalacticHQ_3F_Text_LostGrunt, MSGBOX_NPC
	end

VeilstoneCity_GalacticHQ_3F_EventScript_Grunt1::
	trainerbattle_single TRAINER_GALACTIC_HQ_3F_GRUNT_1, VeilstoneCity_GalacticHQ_3F_Text_Grunt1Intro, VeilstoneCity_GalacticHQ_3F_Text_Grunt1Defeat
	msgbox VeilstoneCity_GalacticHQ_3F_Text_Grunt1After, MSGBOX_AUTOCLOSE
	end

@ Platinum pairs this grunt with the one at (42,7) as a double battle; simplified to two single battles.
VeilstoneCity_GalacticHQ_3F_EventScript_Grunt2::
	trainerbattle_single TRAINER_GALACTIC_HQ_3F_GRUNT_2, VeilstoneCity_GalacticHQ_3F_Text_Grunt2Intro, VeilstoneCity_GalacticHQ_3F_Text_Grunt2Defeat
	msgbox VeilstoneCity_GalacticHQ_3F_Text_Grunt2After, MSGBOX_AUTOCLOSE
	end

VeilstoneCity_GalacticHQ_3F_EventScript_Grunt3::
	trainerbattle_single TRAINER_GALACTIC_HQ_3F_GRUNT_3, VeilstoneCity_GalacticHQ_3F_Text_Grunt3Intro, VeilstoneCity_GalacticHQ_3F_Text_Grunt3Defeat
	msgbox VeilstoneCity_GalacticHQ_3F_Text_Grunt3After, MSGBOX_AUTOCLOSE
	end

VeilstoneCity_GalacticHQ_3F_Text_PowerShutter:
	.string "A steel shutter marked POWER ROOM.\n"
	.string "A brass key slot is cut into the\l"
	.string "frame.$"

VeilstoneCity_GalacticHQ_3F_Text_Terminal:
	.string "A humming terminal.\n"
	.string "The screen shows one word:\l"
	.string "STANDBY.$"

VeilstoneCity_GalacticHQ_3F_Text_StairGuard:
	.string "I am the stair guard. Do not look so\n"
	.string "surprised, someone has to be.\p"
	.string "Mostly I watch the stairs and think\n"
	.string "about lunch.$"

VeilstoneCity_GalacticHQ_3F_Text_LostGrunt:
	.string "These pads are a pain. Yesterday I\n"
	.string "stepped on the wrong one and spent\l"
	.string "an hour looking for the cafeteria.$"

VeilstoneCity_GalacticHQ_3F_Text_Grunt1Intro:
	.string "Halt! This hallway is on the boss's\n"
	.string "own security list!$"

VeilstoneCity_GalacticHQ_3F_Text_Grunt1Defeat:
	.string "How did I miss you on the cameras?$"

VeilstoneCity_GalacticHQ_3F_Text_Grunt1After:
	.string "My partner is just up the hall.\n"
	.string "Fair warning, she bites.$"

VeilstoneCity_GalacticHQ_3F_Text_Grunt2Intro:
	.string "So you beat my partner. Congrats.\n"
	.string "He was never the brains of us.$"

VeilstoneCity_GalacticHQ_3F_Text_Grunt2Defeat:
	.string "Ugh, he was right about you.$"

VeilstoneCity_GalacticHQ_3F_Text_Grunt2After:
	.string "The boss's stairs are on the west\n"
	.string "side. Do not touch the pillars,\l"
	.string "they are hot.$"

VeilstoneCity_GalacticHQ_3F_Text_Grunt3Intro:
	.string "Nobody gets past me to the boss's\n"
	.string "stairs. Nobody!$"

VeilstoneCity_GalacticHQ_3F_Text_Grunt3Defeat:
	.string "Somebody did.$"

VeilstoneCity_GalacticHQ_3F_Text_Grunt3After:
	.string "Go on up, then. Do not say I\n"
	.string "told you the way.$"
