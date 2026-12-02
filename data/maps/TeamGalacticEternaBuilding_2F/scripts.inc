TeamGalacticEternaBuilding_2F_MapScripts::
	.byte 0

TeamGalacticEternaBuilding_2F_EventScript_GruntM::
	msgbox TeamGalacticEternaBuilding_2F_Text_GruntM, MSGBOX_NPC
	end

TeamGalacticEternaBuilding_2F_EventScript_GruntF::
	msgbox TeamGalacticEternaBuilding_2F_Text_GruntF, MSGBOX_NPC
	end

TeamGalacticEternaBuilding_2F_EventScript_Grunt1::
	trainerbattle_single TRAINER_GALACTIC_GRUNT_ETERNA_2F_1, TeamGalacticEternaBuilding_2F_Text_Grunt1Intro, TeamGalacticEternaBuilding_2F_Text_Grunt1Defeat
	msgbox TeamGalacticEternaBuilding_2F_Text_Grunt1After, MSGBOX_AUTOCLOSE
	end

TeamGalacticEternaBuilding_2F_EventScript_Grunt2::
	trainerbattle_single TRAINER_GALACTIC_GRUNT_ETERNA_2F_2, TeamGalacticEternaBuilding_2F_Text_Grunt2Intro, TeamGalacticEternaBuilding_2F_Text_Grunt2Defeat
	msgbox TeamGalacticEternaBuilding_2F_Text_Grunt2After, MSGBOX_AUTOCLOSE
	end

TeamGalacticEternaBuilding_2F_EventScript_Sign::
	msgbox TeamGalacticEternaBuilding_2F_Text_Sign, MSGBOX_SIGN
	end

TeamGalacticEternaBuilding_2F_Text_GruntM:
	.string "I was told to watch the stairs.\n"
	.string "Watching is harder than it sounds.$"

TeamGalacticEternaBuilding_2F_Text_GruntF:
	.string "Don't touch the monitors.\n"
	.string "I just got them to stop beeping.$"

TeamGalacticEternaBuilding_2F_Text_Grunt1Intro:
	.string "Lost already? Good. Stay lost.$"

TeamGalacticEternaBuilding_2F_Text_Grunt1Defeat:
	.string "I lost the fight, not the floor.$"

TeamGalacticEternaBuilding_2F_Text_Grunt1After:
	.string "Upstairs is louder. That's your clue.$"

TeamGalacticEternaBuilding_2F_Text_Grunt2Intro:
	.string "We didn't occupy this place to chat.$"

TeamGalacticEternaBuilding_2F_Text_Grunt2Defeat:
	.string "Chat's over, I guess.$"

TeamGalacticEternaBuilding_2F_Text_Grunt2After:
	.string "The scientists on the next floor\n"
	.string "hate being interrupted. Please do.$"

TeamGalacticEternaBuilding_2F_Text_Sign:
	.string "Energy readings: statue vicinity.\n"
	.string "The rest is a mess of numbers.$"
