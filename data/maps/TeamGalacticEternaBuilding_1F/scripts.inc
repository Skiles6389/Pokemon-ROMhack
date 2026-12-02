TeamGalacticEternaBuilding_1F_MapScripts::
	.byte 0

TeamGalacticEternaBuilding_1F_EventScript_GruntM1::
	msgbox TeamGalacticEternaBuilding_1F_Text_GruntM1, MSGBOX_NPC
	end

TeamGalacticEternaBuilding_1F_EventScript_GruntM2::
	msgbox TeamGalacticEternaBuilding_1F_Text_GruntM2, MSGBOX_NPC
	end

TeamGalacticEternaBuilding_1F_EventScript_Grunt1::
	trainerbattle_single TRAINER_GALACTIC_GRUNT_ETERNA_1F_1, TeamGalacticEternaBuilding_1F_Text_Grunt1Intro, TeamGalacticEternaBuilding_1F_Text_Grunt1Defeat
	msgbox TeamGalacticEternaBuilding_1F_Text_Grunt1After, MSGBOX_AUTOCLOSE
	end

TeamGalacticEternaBuilding_1F_EventScript_Grunt2::
	trainerbattle_single TRAINER_GALACTIC_GRUNT_ETERNA_1F_2, TeamGalacticEternaBuilding_1F_Text_Grunt2Intro, TeamGalacticEternaBuilding_1F_Text_Grunt2Defeat
	msgbox TeamGalacticEternaBuilding_1F_Text_Grunt2After, MSGBOX_AUTOCLOSE
	end

TeamGalacticEternaBuilding_1F_EventScript_Looker::
	msgbox TeamGalacticEternaBuilding_1F_Text_Looker, MSGBOX_NPC
	end

TeamGalacticEternaBuilding_1F_EventScript_Sign::
	msgbox TeamGalacticEternaBuilding_1F_Text_Sign, MSGBOX_SIGN
	end

TeamGalacticEternaBuilding_1F_Text_GruntM1:
	.string "This is a private office now.\n"
	.string "Tourists can see themselves out.$"

TeamGalacticEternaBuilding_1F_Text_GruntM2:
	.string "Stairs are for staff. Staff means us.$"

TeamGalacticEternaBuilding_1F_Text_Grunt1Intro:
	.string "A kid wandered in?\n"
	.string "I'll send you right back to the door.$"

TeamGalacticEternaBuilding_1F_Text_Grunt1Defeat:
	.string "The door can wait…$"

TeamGalacticEternaBuilding_1F_Text_Grunt1After:
	.string "Fine. Go bother someone upstairs.$"

TeamGalacticEternaBuilding_1F_Text_Grunt2Intro:
	.string "We have hostages and a schedule.\n"
	.string "You're not on either list.$"

TeamGalacticEternaBuilding_1F_Text_Grunt2Defeat:
	.string "Schedule's a mess now.$"

TeamGalacticEternaBuilding_1F_Text_Grunt2After:
	.string "The commander is on the top floor.\n"
	.string "Don't say I pointed the way.$"

TeamGalacticEternaBuilding_1F_Text_Looker:
	.string "LOOKER, international police, at\n"
	.string "your service. You emptied this den\l"
	.string "before I even flashed a badge.\p"
	.string "I'll tidy the paperwork. You keep\n"
	.string "walking. We may meet again.$"

TeamGalacticEternaBuilding_1F_Text_Sign:
	.string "A directory of labs and meeting\n"
	.string "rooms. Most names are blacked out.$"
