Route221_MapScripts::
	.byte 0

Route221_EventScript_Dillon::
	trainerbattle_single TRAINER_SWIMMER_DILLON, Route221_Text_DillonIntro, Route221_Text_DillonDefeat
	msgbox Route221_Text_DillonAfter, MSGBOX_AUTOCLOSE
	end

Route221_Text_DillonIntro:
	.string "The west water is my stretch of the\n"
	.string "route. Toll's a battle. Fair?$"

Route221_Text_DillonDefeat:
	.string "Pass, then. You've earned it.$"

Route221_Text_DillonAfter:
	.string "Once you dry off, the grass gets tall\n"
	.string "in a hurry. Stick to the open cuts.$"

Route221_EventScript_Vanessa::
	trainerbattle_single TRAINER_SWIMMER_VANESSA, Route221_Text_VanessaIntro, Route221_Text_VanessaDefeat
	msgbox Route221_Text_VanessaAfter, MSGBOX_AUTOCLOSE
	end

Route221_Text_VanessaIntro:
	.string "I swam all the way from the islands\n"
	.string "of Route 220. One more fight!$"

Route221_Text_VanessaDefeat:
	.string "That ended the crossing on a low note.$"

Route221_Text_VanessaAfter:
	.string "There's a fisher on the sand who keeps\n"
	.string "offering me advice I didn't ask for.$"

Route221_EventScript_Cory::
	trainerbattle_single TRAINER_FISHERMAN_CORY, Route221_Text_CoryIntro, Route221_Text_CoryDefeat
	msgbox Route221_Text_CoryAfter, MSGBOX_AUTOCLOSE
	end

Route221_Text_CoryIntro:
	.string "The surf is loud, the bites are shy,\n"
	.string "and you look like a better contest.$"

Route221_Text_CoryDefeat:
	.string "Snapped my line, in a manner of speaking.$"

Route221_Text_CoryAfter:
	.string "There's a little house up the path.\n"
	.string "The fellow there talks training all day.$"

Route221_EventScript_Ivan::
	trainerbattle_single TRAINER_COLLECTOR_IVAN, Route221_Text_IvanIntro, Route221_Text_IvanDefeat
	msgbox Route221_Text_IvanAfter, MSGBOX_AUTOCLOSE
	end

Route221_Text_IvanIntro:
	.string "I catalog every species that rustles\n"
	.string "in this grass. Add yours to the list!$"

Route221_Text_IvanDefeat:
	.string "Noted. Formidable.$"

Route221_Text_IvanAfter:
	.string "Berry soil just west of here stays\n"
	.string "strangely rich. I still can't say why.$"

Route221_EventScript_Jake::
	trainerbattle_single TRAINER_ACE_TRAINER_JAKE, Route221_Text_JakeIntro, Route221_Text_JakeDefeat
	msgbox Route221_Text_JakeAfter, MSGBOX_AUTOCLOSE
	end

Route221_Text_JakeIntro:
	.string "Pal Park's gate is right behind me.\n"
	.string "If you're headed in, battle first.$"

Route221_Text_JakeDefeat:
	.string "You're ready for whatever's inside.$"

Route221_Text_JakeAfter:
	.string "The workers keep oiling that gate like\n"
	.string "it might open to something bigger later.$"

Route221_EventScript_Shannon::
	trainerbattle_single TRAINER_ACE_TRAINER_SHANNON, Route221_Text_ShannonIntro, Route221_Text_ShannonDefeat
	msgbox Route221_Text_ShannonAfter, MSGBOX_AUTOCLOSE
	end

Route221_Text_ShannonIntro:
	.string "Long grass, a sea wind, and a trained\n"
	.string "team. This stretch is my favorite gym.$"

Route221_Text_ShannonDefeat:
	.string "You borrowed the wind, I think.$"

Route221_Text_ShannonAfter:
	.string "Take the path east to Pal Park, or\n"
	.string "wander. The hidden corners hide gifts.$"

Route221_EventScript_WorkerWest::
	msgbox Route221_Text_WorkerWest, MSGBOX_NPC
	end

Route221_Text_WorkerWest:
	.string "We're only keeping the gate tidy today.\n"
	.string "The park itself is open for a stroll.$"

Route221_EventScript_WorkerEast::
	msgbox Route221_Text_WorkerEast, MSGBOX_NPC
	end

Route221_Text_WorkerEast:
	.string "Don't expect the fancy transfer desks\n"
	.string "to work. The walking paths are finished.$"

Route221_EventScript_PalParkSign::
	msgbox Route221_Text_PalParkSign, MSGBOX_SIGN
	end

Route221_Text_PalParkSign:
	.string "PAL PARK\n"
	.string "A quiet garden east of Route 221$"
