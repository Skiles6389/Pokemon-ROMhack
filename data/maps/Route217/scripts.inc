Route217_MapScripts::
	.byte 0

Route217_EventScript_NinjaBoyShawn::
	trainerbattle_single TRAINER_SKIER_SHAWN, Route217_EventScript_NinjaBoyShawn_Intro, Route217_EventScript_NinjaBoyShawn_Defeat
	msgbox Route217_EventScript_NinjaBoyShawn_After, MSGBOX_AUTOCLOSE
	end

Route217_EventScript_NinjaBoyShawn_Intro:
	.string "You never saw me in this whiteout!$"

Route217_EventScript_NinjaBoyShawn_Defeat:
	.string "Seen and beaten.$"

Route217_EventScript_NinjaBoyShawn_After:
	.string "White drifts make great cover… until someone looks twice.$"

Route217_EventScript_SkierLexie::
	trainerbattle_single TRAINER_SKIER_LEXIE, Route217_EventScript_SkierLexie_Intro, Route217_EventScript_SkierLexie_Defeat
	msgbox Route217_EventScript_SkierLexie_After, MSGBOX_AUTOCLOSE
	end

Route217_EventScript_SkierLexie_Intro:
	.string "The long run from the cabin is mine today!$"

Route217_EventScript_SkierLexie_Defeat:
	.string "You stole my best line.$"

Route217_EventScript_SkierLexie_After:
	.string "I start at the north cabin and don't stop until my legs say so.$"

Route217_EventScript_HikerBjorn::
	trainerbattle_single TRAINER_SKIER_BJORN, Route217_EventScript_HikerBjorn_Intro, Route217_EventScript_HikerBjorn_Defeat
	msgbox Route217_EventScript_HikerBjorn_After, MSGBOX_AUTOCLOSE
	end

Route217_EventScript_HikerBjorn_Intro:
	.string "A real trek starts when the trees thin out!$"

Route217_EventScript_HikerBjorn_Defeat:
	.string "You've got trail legs.$"

Route217_EventScript_HikerBjorn_After:
	.string "Pack an extra layer. The wind only gets meaner from here.$"

Route217_EventScript_SkierMadison::
	trainerbattle_single TRAINER_SKIER_MADISON, Route217_EventScript_SkierMadison_Intro, Route217_EventScript_SkierMadison_Defeat
	msgbox Route217_EventScript_SkierMadison_After, MSGBOX_AUTOCLOSE
	end

Route217_EventScript_SkierMadison_Intro:
	.string "Left side of the path is faster. I'll prove it!$"

Route217_EventScript_SkierMadison_Defeat:
	.string "Maybe the middle is faster after all.$"

Route217_EventScript_SkierMadison_After:
	.string "I still like the left rut. It's packed down from my runs.$"

Route217_EventScript_AceMatthew::
	trainerbattle_single TRAINER_NINJA_BOY_MATTHEW, Route217_EventScript_AceMatthew_Intro, Route217_EventScript_AceMatthew_Defeat
	msgbox Route217_EventScript_AceMatthew_After, MSGBOX_AUTOCLOSE
	end

Route217_EventScript_AceMatthew_Intro:
	.string "If you can't handle this stretch, turn back now!$"

Route217_EventScript_AceMatthew_Defeat:
	.string "All right. You're fit for the rest of the climb.$"

Route217_EventScript_AceMatthew_After:
	.string "Snowpoint is still a long way north. Don't waste your strength.$"

Route217_EventScript_SkierEthan::
	trainerbattle_single TRAINER_NINJA_BOY_ETHAN, Route217_EventScript_SkierEthan_Intro, Route217_EventScript_SkierEthan_Defeat
	msgbox Route217_EventScript_SkierEthan_After, MSGBOX_AUTOCLOSE
	end

Route217_EventScript_SkierEthan_Intro:
	.string "I practice slaloms between those trees!$"

Route217_EventScript_SkierEthan_Defeat:
	.string "You cut inside my line.$"

Route217_EventScript_SkierEthan_After:
	.string "Stay out of the deep powder unless you want a slow afternoon.$"

Route217_EventScript_NinjaBoyLuke::
	trainerbattle_single TRAINER_BLACK_BELT_LUKE, Route217_EventScript_NinjaBoyLuke_Intro, Route217_EventScript_NinjaBoyLuke_Defeat
	msgbox Route217_EventScript_NinjaBoyLuke_After, MSGBOX_AUTOCLOSE
	end

Route217_EventScript_NinjaBoyLuke_Intro:
	.string "A challenge, right here in the flurries!$"

Route217_EventScript_NinjaBoyLuke_Defeat:
	.string "The flurries didn't hide me well enough.$"

Route217_EventScript_NinjaBoyLuke_After:
	.string "I was hoping you'd walk right past. Next time I'll pick a denser drift.$"

Route217_EventScript_HikerDalton::
	trainerbattle_single TRAINER_ACE_TRAINER_DALTON, Route217_EventScript_HikerDalton_Intro, Route217_EventScript_HikerDalton_Defeat
	msgbox Route217_EventScript_HikerDalton_After, MSGBOX_AUTOCLOSE
	end

Route217_EventScript_HikerDalton_Intro:
	.string "This last rise always takes the breath out of me!$"

Route217_EventScript_HikerDalton_Defeat:
	.string "You still had breath to spare.$"

Route217_EventScript_HikerDalton_After:
	.string "Once you clear this rise, the lake wind hits you in the face.$"

Route217_EventScript_SkierOlivia::
	trainerbattle_single TRAINER_ACE_TRAINER_OLIVIA, Route217_EventScript_SkierOlivia_Intro, Route217_EventScript_SkierOlivia_Defeat
	msgbox Route217_EventScript_SkierOlivia_After, MSGBOX_AUTOCLOSE
	end

Route217_EventScript_SkierOlivia_Intro:
	.string "Last stop before the lakefront. Let's have a match!$"

Route217_EventScript_SkierOlivia_Defeat:
	.string "Then the lakefront is yours to see.$"

Route217_EventScript_SkierOlivia_After:
	.string "Lake Acuity sits just over that north ridge. Clear and freezing.$"

Route217_EventScript_ItemNeverMeltIce::
	finditem ITEM_NEVER_MELT_ICE
	end

Route217_EventScript_ItemIron::
	finditem ITEM_IRON
	end

Route217_EventScript_ItemTM07::
	finditem ITEM_TM07
	end

Route217_EventScript_ItemBlueShard::
	finditem ITEM_BLUE_SHARD
	end

Route217_EventScript_ItemUltraBall::
	finditem ITEM_ULTRA_BALL
	end

Route217_EventScript_ItemRareCandy::
	finditem ITEM_RARE_CANDY
	end

Route217_EventScript_RouteSign::
	msgbox Route217_Text_RouteSign, MSGBOX_SIGN
	end

Route217_Text_RouteSign:
	.string "Route 217\nNorth to Lake Acuity and Snowpoint.$"

Route217_EventScript_IceRock::
	msgbox Route217_Text_IceRock, MSGBOX_SIGN
	end

Route217_Text_IceRock:
	.string "A boulder sheathed in old ice.\nThe chill coming off it never fades.$"

Route217_EventScript_SnowpointVisitor::
	msgbox Route217_Text_SnowpointVisitor, MSGBOX_NPC
	end

Route217_Text_SnowpointVisitor:
	.string "I walked down from Snowpoint to feel\n"
	.string "the lake wind. Dress warmer than I did.$"

