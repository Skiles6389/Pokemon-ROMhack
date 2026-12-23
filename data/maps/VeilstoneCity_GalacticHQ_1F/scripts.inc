VeilstoneCity_GalacticHQ_1F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, VeilstoneCity_GalacticHQ_1F_OnLoad
	.byte 0

@ Gating stubs (both are flag checks only):
@  - Reception shutter (22,18)/(23,18) hides the 2F stairs.  It opens when FLAG_GOT_GALACTIC_KEY is set.
@    STUB: FLAG_GOT_GALACTIC_KEY is set by the flag-only key pickup in the warehouse underpass (B1F).
@    TODO: replace with a real GALACTIC KEY item plus checkitem when one exists.
@  - Cyrus office door (41,13) is sealed from the lobby side until FLAG_DEFEATED_CYRUS_GALACTIC_HQ.
@    STUB: that flag is set at the end of the Cyrus fight in the office; the story flag is otherwise unused.
VeilstoneCity_GalacticHQ_1F_OnLoad::
	call_if_set FLAG_GOT_GALACTIC_KEY, VeilstoneCity_GalacticHQ_1F_EventScript_OpenShutter
	call_if_unset FLAG_DEFEATED_CYRUS_GALACTIC_HQ, VeilstoneCity_GalacticHQ_1F_EventScript_SealOffice
	end

VeilstoneCity_GalacticHQ_1F_EventScript_OpenShutter::
	setmetatile 22, 18, 0x2f0, 0
	setmetatile 23, 18, 0x2f1, 0
	return

VeilstoneCity_GalacticHQ_1F_EventScript_SealOffice::
	setmetatile 41, 13, 0x31d, 1
	return

VeilstoneCity_GalacticHQ_1F_EventScript_ReceptionShutter::
	msgbox VeilstoneCity_GalacticHQ_1F_Text_ReceptionShutter, MSGBOX_SIGN
	end

VeilstoneCity_GalacticHQ_1F_EventScript_OfficeDoor::
	msgbox VeilstoneCity_GalacticHQ_1F_Text_OfficeDoor, MSGBOX_SIGN
	end

VeilstoneCity_GalacticHQ_1F_EventScript_Receptionist::
	msgbox VeilstoneCity_GalacticHQ_1F_Text_Receptionist, MSGBOX_NPC
	end

VeilstoneCity_GalacticHQ_1F_EventScript_Clerk::
	msgbox VeilstoneCity_GalacticHQ_1F_Text_Clerk, MSGBOX_NPC
	end

VeilstoneCity_GalacticHQ_1F_EventScript_Grunt::
	trainerbattle_single TRAINER_GALACTIC_HQ_1F_GRUNT_1, VeilstoneCity_GalacticHQ_1F_Text_GruntIntro, VeilstoneCity_GalacticHQ_1F_Text_GruntDefeat
	msgbox VeilstoneCity_GalacticHQ_1F_Text_GruntAfter, MSGBOX_AUTOCLOSE
	end

VeilstoneCity_GalacticHQ_1F_EventScript_Fredrick::
	trainerbattle_single TRAINER_SCIENTIST_FREDRICK_HQ, VeilstoneCity_GalacticHQ_1F_Text_FredrickIntro, VeilstoneCity_GalacticHQ_1F_Text_FredrickDefeat
	msgbox VeilstoneCity_GalacticHQ_1F_Text_FredrickAfter, MSGBOX_AUTOCLOSE
	end

VeilstoneCity_GalacticHQ_1F_Text_ReceptionShutter:
	.string "A steel shutter, locked tight.\n"
	.string "There is a brass key slot cut into\l"
	.string "the frame beside it.$"

VeilstoneCity_GalacticHQ_1F_Text_OfficeDoor:
	.string "The door is sealed from this side.\n"
	.string "A small plate reads: PRIVATE\l"
	.string "QUARTERS.$"

VeilstoneCity_GalacticHQ_1F_Text_Receptionist:
	.string "Welcome to the Galactic Veilstone\n"
	.string "Building! Please do not touch the\l"
	.string "plants, the stairs or the shutters.\p"
	.string "Are you here on business?$"

VeilstoneCity_GalacticHQ_1F_Text_Clerk:
	.string "Visitor log... visitor log...\n"
	.string "Odd, you are not written down\l"
	.string "anywhere in this book.$"

VeilstoneCity_GalacticHQ_1F_Text_GruntIntro:
	.string "This is the service hallway.\n"
	.string "Visitors are not supposed to be\l"
	.string "able to find it!$"

VeilstoneCity_GalacticHQ_1F_Text_GruntDefeat:
	.string "Now my Stunky smells\n"
	.string "of failure.$"

VeilstoneCity_GalacticHQ_1F_Text_GruntAfter:
	.string "The pads on the floor will whisk\n"
	.string "you around the building. Pick your\l"
	.string "poison.$"

VeilstoneCity_GalacticHQ_1F_Text_FredrickIntro:
	.string "My research is on how fast\n"
	.string "intruders get lost in this place.\p"
	.string "Congratulations, you are my best\n"
	.string "result yet!$"

VeilstoneCity_GalacticHQ_1F_Text_FredrickDefeat:
	.string "My data was wrong...$"

VeilstoneCity_GalacticHQ_1F_Text_FredrickAfter:
	.string "I will have to revise my charts.\n"
	.string "Take the disc off the table, I do\l"
	.string "not need it anymore.$"
