TeamGalacticEternaBuilding_3F_MapScripts::
	.byte 0

TeamGalacticEternaBuilding_3F_EventScript_GruntM::
	msgbox TeamGalacticEternaBuilding_3F_Text_GruntM, MSGBOX_NPC
	end

TeamGalacticEternaBuilding_3F_EventScript_Grunt::
	trainerbattle_single TRAINER_GALACTIC_GRUNT_ETERNA_3F, TeamGalacticEternaBuilding_3F_Text_GruntIntro, TeamGalacticEternaBuilding_3F_Text_GruntDefeat
	msgbox TeamGalacticEternaBuilding_3F_Text_GruntAfter, MSGBOX_AUTOCLOSE
	end

TeamGalacticEternaBuilding_3F_EventScript_Travon::
	trainerbattle_single TRAINER_SCIENTIST_TRAVON, TeamGalacticEternaBuilding_3F_Text_TravonIntro, TeamGalacticEternaBuilding_3F_Text_TravonDefeat
	msgbox TeamGalacticEternaBuilding_3F_Text_TravonAfter, MSGBOX_AUTOCLOSE
	end

TeamGalacticEternaBuilding_3F_EventScript_Sign::
	msgbox TeamGalacticEternaBuilding_3F_Text_Sign, MSGBOX_SIGN
	end

TeamGalacticEternaBuilding_3F_Text_GruntM:
	.string "The commander told us not to fail.\n"
	.string "I am considering a long lunch.$"

TeamGalacticEternaBuilding_3F_Text_GruntIntro:
	.string "Top floor is off limits.\n"
	.string "This floor is also off limits.$"

TeamGalacticEternaBuilding_3F_Text_GruntDefeat:
	.string "Limits didn't help.$"

TeamGalacticEternaBuilding_3F_Text_GruntAfter:
	.string "JUPITER is up there with the shop\n"
	.string "owner. I wouldn't keep her waiting.$"

TeamGalacticEternaBuilding_3F_Text_TravonIntro:
	.string "TRAVON: My work is delicate.\n"
	.string "A trainer stomping through is not.$"

TeamGalacticEternaBuilding_3F_Text_TravonDefeat:
	.string "Data… compromised.$"

TeamGalacticEternaBuilding_3F_Text_TravonAfter:
	.string "The statue's readings jumped when\n"
	.string "we arrived. That is all I will say.$"

TeamGalacticEternaBuilding_3F_Text_Sign:
	.string "Lab notes, mostly arrows pointing at\n"
	.string "a sketch of the garden statue.$"
