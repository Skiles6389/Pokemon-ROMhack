VeilstoneCity_GalacticHQ_Lab_MapScripts::
	.byte 0

@ STORY FLAG STUB: FLAG_DEFEATED_SATURN_GALACTIC_HQ hides Saturn and quiets the capsule text; the lake trio
@ stay "sealed" here for now (TODO: real Red Chain / lake-guardian cutscene later).  The capsule sprites are stand-ins
@ (Latias / Latios / Mew) because no Uxie / Mesprit / Azelf overworld graphics exist yet.
VeilstoneCity_GalacticHQ_Lab_EventScript_SaturnTrigger::
	lockall
	goto_if_set FLAG_DEFEATED_SATURN_GALACTIC_HQ, VeilstoneCity_GalacticHQ_Lab_EventScript_Done
	@ Saturn is object local id 1 (first object event)
	applymovement 1, Common_Movement_ExclamationMark
	waitmovement 0
	msgbox VeilstoneCity_GalacticHQ_Lab_Text_Intro, MSGBOX_DEFAULT
	goto VeilstoneCity_GalacticHQ_Lab_EventScript_Fight
	end

VeilstoneCity_GalacticHQ_Lab_EventScript_Done::
	releaseall
	end

VeilstoneCity_GalacticHQ_Lab_EventScript_Saturn::
	lockall
	goto_if_set FLAG_DEFEATED_SATURN_GALACTIC_HQ, VeilstoneCity_GalacticHQ_Lab_EventScript_Done
	faceplayer
	msgbox VeilstoneCity_GalacticHQ_Lab_Text_Intro, MSGBOX_DEFAULT
	goto VeilstoneCity_GalacticHQ_Lab_EventScript_Fight
	end

VeilstoneCity_GalacticHQ_Lab_EventScript_Fight::
	trainerbattle_no_intro TRAINER_COMMANDER_SATURN_HQ, VeilstoneCity_GalacticHQ_Lab_Text_Defeat
	msgbox VeilstoneCity_GalacticHQ_Lab_Text_After, MSGBOX_DEFAULT
	setflag FLAG_DEFEATED_SATURN_GALACTIC_HQ
	fadescreen FADE_TO_BLACK
	removeobject 1
	fadescreen FADE_FROM_BLACK
	releaseall
	end

VeilstoneCity_GalacticHQ_Lab_EventScript_Charon::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_SATURN_GALACTIC_HQ, VeilstoneCity_GalacticHQ_Lab_EventScript_CharonAfter
	msgbox VeilstoneCity_GalacticHQ_Lab_Text_Charon, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_GalacticHQ_Lab_EventScript_CharonAfter::
	msgbox VeilstoneCity_GalacticHQ_Lab_Text_CharonAfter, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_GalacticHQ_Lab_EventScript_CapsuleLeft::
	msgbox VeilstoneCity_GalacticHQ_Lab_Text_CapsuleLeft, MSGBOX_NPC
	end

VeilstoneCity_GalacticHQ_Lab_EventScript_CapsuleRight::
	msgbox VeilstoneCity_GalacticHQ_Lab_Text_CapsuleRight, MSGBOX_NPC
	end

VeilstoneCity_GalacticHQ_Lab_EventScript_CapsuleMid::
	msgbox VeilstoneCity_GalacticHQ_Lab_Text_CapsuleMid, MSGBOX_NPC
	end

VeilstoneCity_GalacticHQ_Lab_EventScript_Bank::
	msgbox VeilstoneCity_GalacticHQ_Lab_Text_Bank, MSGBOX_SIGN
	end

VeilstoneCity_GalacticHQ_Lab_Text_Intro:
	.string "SATURN: Footsteps. Steady ones, at\n"
	.string "that. You walked through the whole\l"
	.string "building to stand in my lab.\p"
	.string "Admirable. Pointless, but admirable.\p"
	.string "Those three sleeping in glass are the\n"
	.string "reason this place exists. I cannot\l"
	.string "have a child wandering off with them.\p"
	.string "Stay where you are. I will sort you\n"
	.string "out the quick way.$"

VeilstoneCity_GalacticHQ_Lab_Text_Defeat:
	.string "Hm. So the stories were not\n"
	.string "exaggerated.$"

VeilstoneCity_GalacticHQ_Lab_Text_After:
	.string "SATURN: Fine. Keep your small victory.\n"
	.string "The Commander has other duties.\p"
	.string "The three stay sealed. Neither of us\n"
	.string "is the one who decides what happens\l"
	.string "to them now.\p"
	.string "Do not mistake a won battle for a\n"
	.string "won war.$"

VeilstoneCity_GalacticHQ_Lab_Text_Charon:
	.string "I am only the one who checks the\n"
	.string "gauges. Nobody asked what I think of\l"
	.string "the rest. Please do not shout.$"

VeilstoneCity_GalacticHQ_Lab_Text_CharonAfter:
	.string "He left without even saying thank you\n"
	.string "for the coffee. Typical.$"

VeilstoneCity_GalacticHQ_Lab_Text_CapsuleLeft:
	.string "A small spirit drifts inside the\n"
	.string "glass, eyes shut. The capsule hums\l"
	.string "and will not open.$"

VeilstoneCity_GalacticHQ_Lab_Text_CapsuleRight:
	.string "A second spirit floats in the glass,\n"
	.string "faintly glowing. The seal is locked\l"
	.string "from somewhere else.$"

VeilstoneCity_GalacticHQ_Lab_Text_CapsuleMid:
	.string "The third capsule stands on its own\n"
	.string "pedestal. Cables as thick as arms run\l"
	.string "from its base into the floor.$"

VeilstoneCity_GalacticHQ_Lab_Text_Bank:
	.string "The panel logs three steady signals,\n"
	.string "all labelled LAKE. The readouts are\l"
	.string "not meant for visitors.$"
