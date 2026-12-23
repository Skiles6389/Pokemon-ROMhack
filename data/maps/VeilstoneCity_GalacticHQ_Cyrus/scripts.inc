VeilstoneCity_GalacticHQ_Cyrus_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, VeilstoneCity_GalacticHQ_Cyrus_OnLoad
	.byte 0

@ GALACTIC KEY STUB: the west shutters (8,14)/(9,14) guard Cyrus's rooms and open once FLAG_GOT_GALACTIC_KEY is set
@ (flag-only pickup in the warehouse underpass; no key item exists yet).  TODO: swap for checkitem later.
@ STORY FLAG STUB: FLAG_DEFEATED_CYRUS_GALACTIC_HQ is set when Cyrus is beaten; it opens the east shutters (18,14)/(19,14),
@ the exit pad back to the lobby and the lobby-side office door.  Nothing else reads it yet.
VeilstoneCity_GalacticHQ_Cyrus_OnLoad::
	call_if_set FLAG_GOT_GALACTIC_KEY, VeilstoneCity_GalacticHQ_Cyrus_EventScript_OpenWest
	call_if_set FLAG_DEFEATED_CYRUS_GALACTIC_HQ, VeilstoneCity_GalacticHQ_Cyrus_EventScript_OpenEast
	end

VeilstoneCity_GalacticHQ_Cyrus_EventScript_OpenWest::
	setmetatile 8, 14, 0x2f0, 0
	setmetatile 9, 14, 0x2f1, 0
	return

VeilstoneCity_GalacticHQ_Cyrus_EventScript_OpenEast::
	setmetatile 18, 14, 0x2f0, 0
	setmetatile 19, 14, 0x2f1, 0
	return

VeilstoneCity_GalacticHQ_Cyrus_EventScript_WestShutter::
	msgbox VeilstoneCity_GalacticHQ_Cyrus_Text_WestShutter, MSGBOX_SIGN
	end

VeilstoneCity_GalacticHQ_Cyrus_EventScript_EastShutter::
	msgbox VeilstoneCity_GalacticHQ_Cyrus_Text_EastShutter, MSGBOX_SIGN
	end

VeilstoneCity_GalacticHQ_Cyrus_EventScript_EastPanel::
	msgbox VeilstoneCity_GalacticHQ_Cyrus_Text_EastPanel, MSGBOX_SIGN
	end

VeilstoneCity_GalacticHQ_Cyrus_EventScript_Console::
	msgbox VeilstoneCity_GalacticHQ_Cyrus_Text_Console, MSGBOX_SIGN
	end

@ Walking up the aisle to the desk starts the confrontation; talking to him does the same.
VeilstoneCity_GalacticHQ_Cyrus_EventScript_CyrusTrigger::
	lockall
	goto VeilstoneCity_GalacticHQ_Cyrus_EventScript_Meeting
	end

VeilstoneCity_GalacticHQ_Cyrus_EventScript_Cyrus::
	lockall
	faceplayer
	goto VeilstoneCity_GalacticHQ_Cyrus_EventScript_Meeting
	end

VeilstoneCity_GalacticHQ_Cyrus_EventScript_Meeting::
	goto_if_set FLAG_DEFEATED_CYRUS_GALACTIC_HQ, VeilstoneCity_GalacticHQ_Cyrus_EventScript_Gone
	msgbox VeilstoneCity_GalacticHQ_Cyrus_Text_Intro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_LEADER_CYRUS_HQ, VeilstoneCity_GalacticHQ_Cyrus_Text_Defeat
	msgbox VeilstoneCity_GalacticHQ_Cyrus_Text_AfterBall, MSGBOX_DEFAULT
	giveitem ITEM_MASTER_BALL
	goto_if_eq VAR_RESULT, FALSE, VeilstoneCity_GalacticHQ_Cyrus_EventScript_BagFull
	msgbox VeilstoneCity_GalacticHQ_Cyrus_Text_Leaves, MSGBOX_DEFAULT
	goto VeilstoneCity_GalacticHQ_Cyrus_EventScript_Finish
	end

@ Bag full: he drops the ball on the desk; the flag is set anyway so the story can continue.
@ (Platinum keeps the ball for later; here it is simply lost to keep the stub simple.)
VeilstoneCity_GalacticHQ_Cyrus_EventScript_BagFull::
	msgbox gText_TooBadBagIsFull, MSGBOX_DEFAULT
	goto VeilstoneCity_GalacticHQ_Cyrus_EventScript_Finish
	end

VeilstoneCity_GalacticHQ_Cyrus_EventScript_Finish::
	setflag FLAG_DEFEATED_CYRUS_GALACTIC_HQ
	fadescreen FADE_TO_BLACK
	removeobject VAR_LAST_TALKED
	call VeilstoneCity_GalacticHQ_Cyrus_EventScript_OpenEast
	fadescreen FADE_FROM_BLACK
	releaseall
	end

VeilstoneCity_GalacticHQ_Cyrus_EventScript_Gone::
	releaseall
	end

VeilstoneCity_GalacticHQ_Cyrus_Text_WestShutter:
	.string "A heavy steel shutter. A brass key\n"
	.string "slot is cut into the frame.\l"
	.string "It does not budge.$"

VeilstoneCity_GalacticHQ_Cyrus_Text_EastShutter:
	.string "This shutter answers to the boss\n"
	.string "alone. It stays shut for now.$"

VeilstoneCity_GalacticHQ_Cyrus_Text_EastPanel:
	.string "An access panel: EAST SHUTTER.\n"
	.string "STATUS: LOCKED BY OFFICE.$"

VeilstoneCity_GalacticHQ_Cyrus_Text_Console:
	.string "A dark console. A single line\n"
	.string "scrolls past, over and over:\l"
	.string "SPEAR PILLAR - ALIGNMENT PENDING.$"

VeilstoneCity_GalacticHQ_Cyrus_Text_Intro:
	.string "CYRUS: ...\p"
	.string "So you are the one who has been\n"
	.string "cutting through my building.\p"
	.string "You do not understand what you are\n"
	.string "standing in. This place is a lens.\p"
	.string "The world is crowded with wanting\n"
	.string "and fear. I intend to wipe that\l"
	.string "slate clean and write a quiet one.\p"
	.string "Stand aside, or show me you are\n"
	.string "worth a moment of my time.$"

VeilstoneCity_GalacticHQ_Cyrus_Text_Defeat:
	.string "...Hmph.\n"
	.string "So that is the measure of you.$"

VeilstoneCity_GalacticHQ_Cyrus_Text_AfterBall:
	.string "CYRUS: Take this. A tool that never\n"
	.string "misses. Consider it the fee for the\l"
	.string "trouble you have caused me.$"

VeilstoneCity_GalacticHQ_Cyrus_Text_Leaves:
	.string "CYRUS: My work lies elsewhere.\n"
	.string "My subordinate will see to your\l"
	.string "curiosity in the rooms to the east.\p"
	.string "Do not follow me to the mountain.$"
