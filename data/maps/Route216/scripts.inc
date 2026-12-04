Route216_MapScripts::
	.byte 0

Route216_EventScript_AceBlake::
	trainerbattle_single TRAINER_ACE_TRAINER_BLAKE, Route216_EventScript_AceBlake_Intro, Route216_EventScript_AceBlake_Defeat
	msgbox Route216_EventScript_AceBlake_After, MSGBOX_AUTOCLOSE
	end

Route216_EventScript_AceBlake_Intro:
	.string "The wind up here cuts right through a weak team!$"

Route216_EventScript_AceBlake_Defeat:
	.string "You held your ground in this gale.$"

Route216_EventScript_AceBlake_After:
	.string "I train on this ridge so the cold does the talking.$"

Route216_EventScript_AceLaura::
	trainerbattle_single TRAINER_ACE_TRAINER_LAURA, Route216_EventScript_AceLaura_Intro, Route216_EventScript_AceLaura_Defeat
	msgbox Route216_EventScript_AceLaura_After, MSGBOX_AUTOCLOSE
	end

Route216_EventScript_AceLaura_Intro:
	.string "One slip on this slope and the match is mine!$"

Route216_EventScript_AceLaura_Defeat:
	.string "You didn't slip once.$"

Route216_EventScript_AceLaura_After:
	.string "Steady feet matter more than a flashy move up here.$"

Route216_EventScript_BlackBeltPhilip::
	trainerbattle_single TRAINER_BLACK_BELT_PHILIP, Route216_EventScript_BlackBeltPhilip_Intro, Route216_EventScript_BlackBeltPhilip_Defeat
	msgbox Route216_EventScript_BlackBeltPhilip_After, MSGBOX_AUTOCLOSE
	end

Route216_EventScript_BlackBeltPhilip_Intro:
	.string "Ha! A climb like this warms every muscle I have!$"

Route216_EventScript_BlackBeltPhilip_Defeat:
	.string "Your timing beat my stride.$"

Route216_EventScript_BlackBeltPhilip_After:
	.string "I'll keep marching these ledges until dusk.$"

Route216_EventScript_SkierBradley::
	trainerbattle_single TRAINER_SKIER_BRADLEY, Route216_EventScript_SkierBradley_Intro, Route216_EventScript_SkierBradley_Defeat
	msgbox Route216_EventScript_SkierBradley_After, MSGBOX_AUTOCLOSE
	end

Route216_EventScript_SkierBradley_Intro:
	.string "Out of the way! I'm carving a line down this trail!$"

Route216_EventScript_SkierBradley_Defeat:
	.string "Wrestled my skis straight off the packed snow.$"

Route216_EventScript_SkierBradley_After:
	.string "Next run, I'm taking the steep drop by the cliffs.$"

Route216_EventScript_AceGarrett::
	trainerbattle_single TRAINER_ACE_TRAINER_GARRETT, Route216_EventScript_AceGarrett_Intro, Route216_EventScript_AceGarrett_Defeat
	msgbox Route216_EventScript_AceGarrett_After, MSGBOX_AUTOCLOSE
	end

Route216_EventScript_AceGarrett_Intro:
	.string "This lodge is my checkpoint. You'll have to earn the next one!$"

Route216_EventScript_AceGarrett_Defeat:
	.string "Fine. You earned the trail ahead.$"

Route216_EventScript_AceGarrett_After:
	.string "Warm up inside if the wind starts to bite.$"

Route216_EventScript_AceMaria::
	trainerbattle_single TRAINER_ACE_TRAINER_MARIA, Route216_EventScript_AceMaria_Intro, Route216_EventScript_AceMaria_Defeat
	msgbox Route216_EventScript_AceMaria_After, MSGBOX_AUTOCLOSE
	end

Route216_EventScript_AceMaria_Intro:
	.string "Don't let the quiet fool you. My team loves this chill!$"

Route216_EventScript_AceMaria_Defeat:
	.string "So much for a quiet practice.$"

Route216_EventScript_AceMaria_After:
	.string "The hush after a storm is my favorite part of the climb.$"

Route216_EventScript_SkierKaitlyn::
	trainerbattle_single TRAINER_SKIER_KAITLYN, Route216_EventScript_SkierKaitlyn_Intro, Route216_EventScript_SkierKaitlyn_Defeat
	msgbox Route216_EventScript_SkierKaitlyn_After, MSGBOX_AUTOCLOSE
	end

Route216_EventScript_SkierKaitlyn_Intro:
	.string "I was waiting for someone fast enough to keep up!$"

Route216_EventScript_SkierKaitlyn_Defeat:
	.string "You're quicker than my last descent.$"

Route216_EventScript_SkierKaitlyn_After:
	.string "The packed trail is faster if you stay in the groove.$"

Route216_EventScript_SkierEdward::
	trainerbattle_single TRAINER_SKIER_EDWARD, Route216_EventScript_SkierEdward_Intro, Route216_EventScript_SkierEdward_Defeat
	msgbox Route216_EventScript_SkierEdward_After, MSGBOX_AUTOCLOSE
	end

Route216_EventScript_SkierEdward_Intro:
	.string "Watch the drifts! I'll bury you in a flurry of moves!$"

Route216_EventScript_SkierEdward_Defeat:
	.string "Dug out of that one, huh?$"

Route216_EventScript_SkierEdward_After:
	.string "Deep snow will swallow a careless step. Keep to the trail.$"

Route216_EventScript_SkierAndrea::
	trainerbattle_single TRAINER_SKIER_ANDREA, Route216_EventScript_SkierAndrea_Intro, Route216_EventScript_SkierAndrea_Defeat
	msgbox Route216_EventScript_SkierAndrea_After, MSGBOX_AUTOCLOSE
	end

Route216_EventScript_SkierAndrea_Intro:
	.string "The cave mouth is close. Beat me and I'll wish you luck!$"

Route216_EventScript_SkierAndrea_Defeat:
	.string "Go on, then. That tunnel won't wait.$"

Route216_EventScript_SkierAndrea_After:
	.string "Mt. Coronet's upper path is through that cave in the east wall.$"

Route216_EventScript_ItemTM13::
	finditem ITEM_TM13
	end

Route216_EventScript_ItemFullHeal::
	finditem ITEM_FULL_HEAL
	end

Route216_EventScript_ItemMentalHerb::
	finditem ITEM_MENTAL_HERB
	end

Route216_EventScript_ItemHPUp::
	finditem ITEM_HP_UP
	end

Route216_EventScript_ItemMaxPotion::
	finditem ITEM_MAX_POTION
	end

Route216_EventScript_ItemRevive::
	finditem ITEM_REVIVE
	end

Route216_EventScript_CoronetSign::
	msgbox Route216_Text_CoronetSign, MSGBOX_SIGN
	end

Route216_Text_CoronetSign:
	.string "Mt. Coronet - Upper Path\nA bitter climb toward Snowpoint.$"

Route216_EventScript_LodgeSign::
	msgbox Route216_Text_LodgeSign, MSGBOX_SIGN
	end

Route216_Text_LodgeSign:
	.string "Snowbound Lodge\nA hiker's cabin. Come in and thaw out.$"

