TeamGalacticEternaBuilding_4F_MapScripts::
	.byte 0

TeamGalacticEternaBuilding_4F_EventScript_Jupiter::
	lock
	faceplayer
	goto_if_set FLAG_ETERNA_BUILDING_CLEARED, TeamGalacticEternaBuilding_4F_EventScript_JupiterGone
	msgbox TeamGalacticEternaBuilding_4F_Text_JupiterIntro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_COMMANDER_JUPITER, TeamGalacticEternaBuilding_4F_Text_JupiterDefeat
	goto TeamGalacticEternaBuilding_4F_EventScript_JupiterAfter
	end

TeamGalacticEternaBuilding_4F_EventScript_JupiterAfter::
	msgbox TeamGalacticEternaBuilding_4F_Text_JupiterLeaves, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_GALACTIC_JUPITER, TeamGalacticEternaBuilding_4F_Movement_JupiterLeave
	waitmovement 0
	removeobject LOCALID_GALACTIC_JUPITER
	applymovement LOCALID_ETERNA_RICKSHAW, Common_Movement_FacePlayer
	waitmovement 0
	msgbox TeamGalacticEternaBuilding_4F_Text_RickshawThanks, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_ETERNA_BUILDING_CLEARED
	setflag FLAG_HIDE_ETERNA_CITY_GALACTIC
	setflag FLAG_HIDE_GALACTIC_4F_HOSTAGES
	clearflag FLAG_HIDE_BIKE_SHOP_OWNER
	clearflag FLAG_HIDE_CYCLE_SHOP_CLEFAIRY
	clearflag FLAG_HIDE_ETERNA_LOOKER
	clearflag FLAG_HIDE_ETERNA_CITY_CYNTHIA
	clearflag FLAG_HIDE_ETERNA_CITY_GALACTIC_CUT_1
	clearflag FLAG_HIDE_ETERNA_CITY_GALACTIC_CUT_2
	clearflag FLAG_HIDE_ETERNA_CITY_GALACTIC_CUT_3
	setvar VAR_ETERNA_CITY_STATE, 1
	fadescreen FADE_TO_BLACK
	removeobject LOCALID_ETERNA_RICKSHAW
	removeobject LOCALID_ETERNA_CLEFAIRY
	removeobject LOCALID_ETERNA_BUNEARY
	fadescreen FADE_FROM_BLACK
	release
	end

TeamGalacticEternaBuilding_4F_Movement_JupiterLeave:
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

TeamGalacticEternaBuilding_4F_EventScript_JupiterGone::
	msgbox TeamGalacticEternaBuilding_4F_Text_Empty, MSGBOX_DEFAULT
	release
	end

TeamGalacticEternaBuilding_4F_EventScript_Clefairy::
	msgbox TeamGalacticEternaBuilding_4F_Text_Clefairy, MSGBOX_NPC
	end

TeamGalacticEternaBuilding_4F_EventScript_Buneary::
	msgbox TeamGalacticEternaBuilding_4F_Text_Buneary, MSGBOX_NPC
	end

TeamGalacticEternaBuilding_4F_EventScript_Rickshaw::
	msgbox TeamGalacticEternaBuilding_4F_Text_RickshawHeld, MSGBOX_NPC
	end

TeamGalacticEternaBuilding_4F_EventScript_Sign::
	msgbox TeamGalacticEternaBuilding_4F_Text_Sign, MSGBOX_SIGN
	end

TeamGalacticEternaBuilding_4F_Text_JupiterIntro:
	.string "JUPITER: You climbed all this way\n"
	.string "for a shopkeeper and a pair of pets?\p"
	.string "Our interest is the statue, not this\n"
	.string "town. Still, I won't let a child undo\l"
	.string "a commander's work.$"

TeamGalacticEternaBuilding_4F_Text_JupiterDefeat:
	.string "Hmph. A lucky garden tour.$"

TeamGalacticEternaBuilding_4F_Text_JupiterLeaves:
	.string "Enjoy your little rescue.\n"
	.string "The statue's secret isn't going\l"
	.string "anywhere, and neither are we.\p"
	.string "We'll meet when the timing is mine.$"

TeamGalacticEternaBuilding_4F_Text_RickshawThanks:
	.string "I thought I'd rust in this office!\n"
	.string "I'm RAD RICKSHAW. Come by the Cycle\l"
	.string "Shop later-I owe you a proper gift.$"

TeamGalacticEternaBuilding_4F_Text_Empty:
	.string "Only quiet desks remain.$"

TeamGalacticEternaBuilding_4F_Text_Clefairy:
	.string "CLEFAIRY: Pii…$"

TeamGalacticEternaBuilding_4F_Text_Buneary:
	.string "The rabbit POKéMON looks tense,\n"
	.string "but it doesn't run.$"

TeamGalacticEternaBuilding_4F_Text_RickshawHeld:
	.string "They grabbed me on my lunch walk.\n"
	.string "If you can get us out, my shop is\l"
	.string "yours to visit.$"

TeamGalacticEternaBuilding_4F_Text_Sign:
	.string "A commander's desk, still cluttered\n"
	.string "with photos of the garden statue.$"
