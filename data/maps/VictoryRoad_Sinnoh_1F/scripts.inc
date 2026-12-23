VictoryRoad_Sinnoh_1F_MapScripts::
	.byte 0

VictoryRoad_Sinnoh_1F_EventScript_Bryce::
	trainerbattle_single TRAINER_PSYCHIC_BRYCE, VictoryRoad_Sinnoh_1F_Text_Bryce_Intro, VictoryRoad_Sinnoh_1F_Text_Bryce_Defeat
	msgbox VictoryRoad_Sinnoh_1F_Text_Bryce_After, MSGBOX_AUTOCLOSE
	end

VictoryRoad_Sinnoh_1F_Text_Bryce_Intro:
	.string "I already saw the end of this cave\nin my mind. Did you?$"

VictoryRoad_Sinnoh_1F_Text_Bryce_Defeat:
	.string "My vision skipped a step.$"

VictoryRoad_Sinnoh_1F_Text_Bryce_After:
	.string "The back door opens onto the League\ncourt. Earn it.$"

VictoryRoad_Sinnoh_1F_EventScript_Miles::
	trainerbattle_single TRAINER_BLACK_BELT_MILES, VictoryRoad_Sinnoh_1F_Text_Miles_Intro, VictoryRoad_Sinnoh_1F_Text_Miles_Defeat
	msgbox VictoryRoad_Sinnoh_1F_Text_Miles_After, MSGBOX_AUTOCLOSE
	end

VictoryRoad_Sinnoh_1F_Text_Miles_Intro:
	.string "These walls trained my fists. Your\nteam can try the same!$"

VictoryRoad_Sinnoh_1F_Text_Miles_Defeat:
	.string "The wall stood. I did not.$"

VictoryRoad_Sinnoh_1F_Text_Miles_After:
	.string "Strength helps deeper in. I left the\nboulders for trainers with patience.$"

VictoryRoad_Sinnoh_1F_EventScript_Hana::
	trainerbattle_single TRAINER_BIRD_KEEPER_HANA, VictoryRoad_Sinnoh_1F_Text_Hana_Intro, VictoryRoad_Sinnoh_1F_Text_Hana_Defeat
	msgbox VictoryRoad_Sinnoh_1F_Text_Hana_After, MSGBOX_AUTOCLOSE
	end

VictoryRoad_Sinnoh_1F_Text_Hana_Intro:
	.string "My birds hate the ceiling, so they fly\nstraight at you!$"

VictoryRoad_Sinnoh_1F_Text_Hana_Defeat:
	.string "Clipped wings...$"

VictoryRoad_Sinnoh_1F_Text_Hana_After:
	.string "There is more sky once you leave by\nthe north mouth.$"

VictoryRoad_Sinnoh_1F_EventScript_Mariah::
	trainerbattle_single TRAINER_ACE_TRAINER_MARIAH, VictoryRoad_Sinnoh_1F_Text_Mariah_Intro, VictoryRoad_Sinnoh_1F_Text_Mariah_Defeat
	msgbox VictoryRoad_Sinnoh_1F_Text_Mariah_After, MSGBOX_AUTOCLOSE
	end

VictoryRoad_Sinnoh_1F_Text_Mariah_Intro:
	.string "Ace Trainers hold this road. Show me\na finished team!$"

VictoryRoad_Sinnoh_1F_Text_Mariah_Defeat:
	.string "Finished, indeed.$"

VictoryRoad_Sinnoh_1F_Text_Mariah_After:
	.string "A Razor Claw sits on a ledge near here\nif you have not claimed it.$"

VictoryRoad_Sinnoh_1F_EventScript_Edgar::
	trainerbattle_single TRAINER_VETERAN_EDGAR, VictoryRoad_Sinnoh_1F_Text_Edgar_Intro, VictoryRoad_Sinnoh_1F_Text_Edgar_Defeat
	msgbox VictoryRoad_Sinnoh_1F_Text_Edgar_After, MSGBOX_AUTOCLOSE
	end

VictoryRoad_Sinnoh_1F_Text_Edgar_Intro:
	.string "I have walked this cave since before\nSunyshore had lights. En garde!$"

VictoryRoad_Sinnoh_1F_Text_Edgar_Defeat:
	.string "The years have a student.$"

VictoryRoad_Sinnoh_1F_Text_Edgar_After:
	.string "Do not skip the basement. The items\nthere are not rumors.$"

VictoryRoad_Sinnoh_1F_EventScript_Clinton::
	trainerbattle_single TRAINER_DRAGON_TAMER_CLINTON, VictoryRoad_Sinnoh_1F_Text_Clinton_Intro, VictoryRoad_Sinnoh_1F_Text_Clinton_Defeat
	msgbox VictoryRoad_Sinnoh_1F_Text_Clinton_After, MSGBOX_AUTOCLOSE
	end

VictoryRoad_Sinnoh_1F_Text_Clinton_Intro:
	.string "Dragons love a last trial. So do I!$"

VictoryRoad_Sinnoh_1F_Text_Clinton_Defeat:
	.string "Tempered.$"

VictoryRoad_Sinnoh_1F_Text_Clinton_After:
	.string "The collector by the side passage hoards\nstories more than stones.$"

VictoryRoad_Sinnoh_1F_EventScript_Collector::
	msgbox VictoryRoad_Sinnoh_1F_Text_Collector, MSGBOX_NPC
	end

VictoryRoad_Sinnoh_1F_Text_Collector:
	.string "That side cave is a dead end now.\nThe trail toward Route 224 is still shut.\pI stay anyway. Treasure has a way of\nsettling in abandoned rooms.$"
