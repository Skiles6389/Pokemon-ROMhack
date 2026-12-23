Route210_North_MapScripts::
	.byte 0

Route210_North_EventScript_AceErnest_0::
	trainerbattle_single TRAINER_ACE_TRAINER_ERNEST, Route210_North_Text_ErnestIntro, Route210_North_Text_ErnestDefeat
	msgbox Route210_North_Text_ErnestAfter, MSGBOX_AUTOCLOSE
	end

Route210_North_EventScript_AceAlyssa_1::
	trainerbattle_single TRAINER_ACE_TRAINER_ALYSSA, Route210_North_Text_AlyssaIntro, Route210_North_Text_AlyssaDefeat
	msgbox Route210_North_Text_AlyssaAfter, MSGBOX_AUTOCLOSE
	end

Route210_North_EventScript_NinjaBoyJoel_2::
	trainerbattle_single TRAINER_NINJA_BOY_JOEL, Route210_North_Text_JoelIntro, Route210_North_Text_JoelDefeat
	msgbox Route210_North_Text_JoelAfter, MSGBOX_AUTOCLOSE
	end

Route210_North_EventScript_NinjaBoyNathan_3::
	trainerbattle_single TRAINER_NINJA_BOY_NATHAN, Route210_North_Text_NathanIntro, Route210_North_Text_NathanDefeat
	msgbox Route210_North_Text_NathanAfter, MSGBOX_AUTOCLOSE
	end

Route210_North_EventScript_NinjaBoyDavido_4::
	trainerbattle_single TRAINER_NINJA_BOY_DAVIDO, Route210_North_Text_DavidoIntro, Route210_North_Text_DavidoDefeat
	msgbox Route210_North_Text_DavidoAfter, MSGBOX_AUTOCLOSE
	end

Route210_North_EventScript_DragonTamerPatrick_5::
	trainerbattle_single TRAINER_DRAGON_TAMER_PATRICK, Route210_North_Text_PatrickIntro, Route210_North_Text_PatrickDefeat
	msgbox Route210_North_Text_PatrickAfter, MSGBOX_AUTOCLOSE
	end

Route210_North_EventScript_BirdKeeperBrianna_6::
	trainerbattle_single TRAINER_BIRD_KEEPER_BRIANNA, Route210_North_Text_BriannaIntro, Route210_North_Text_BriannaDefeat
	msgbox Route210_North_Text_BriannaAfter, MSGBOX_AUTOCLOSE
	end

Route210_North_EventScript_DoubleTeamZacAndJen::
	trainerbattle_double TRAINER_DOUBLE_TEAM_ZAC_AND_JEN, Route210_North_Text_ZacJenIntro, Route210_North_Text_ZacJenDefeat, Route210_North_Text_ZacJenNotEnough
	msgbox Route210_North_Text_ZacJenAfter, MSGBOX_AUTOCLOSE
	end

Route210_North_EventScript_VeteranBrian_9::
	trainerbattle_single TRAINER_VETERAN_BRIAN, Route210_North_Text_BrianIntro, Route210_North_Text_BrianDefeat
	msgbox Route210_North_Text_BrianAfter, MSGBOX_AUTOCLOSE
	end

Route210_North_EventScript_BlackBeltAdam_10::
	trainerbattle_single TRAINER_BLACK_BELT_ADAM, Route210_North_Text_AdamIntro, Route210_North_Text_AdamDefeat
	msgbox Route210_North_Text_AdamAfter, MSGBOX_AUTOCLOSE
	end

Route210_North_EventScript_FogOldMan::
	msgbox Route210_North_Text_FogOldMan, MSGBOX_NPC
	end

Route210_North_EventScript_ArrowSign::
	msgbox Route210_North_Text_ArrowSign, MSGBOX_SIGN
	end

Route210_North_EventScript_WilmaSign::
	msgbox Route210_North_Text_WilmaSign, MSGBOX_SIGN
	end

Route210_North_Text_ErnestIntro:
	.string "Fog is a poor excuse to let your\n"
	.string "guard down. Show me your timing.$"

Route210_North_Text_ErnestDefeat:
	.string "Clean hits, even in this haze.$"

Route210_North_Text_ErnestAfter:
	.string "Keep your lantern close. The ridge\n"
	.string "path twists without warning.$"

Route210_North_Text_AlyssaIntro:
	.string "I trained on this slope until the\n"
	.string "mist felt like a second coat.$"

Route210_North_Text_AlyssaDefeat:
	.string "You cut through my coverage...$"

Route210_North_Text_AlyssaAfter:
	.string "Celestic sits west, if your compass\n"
	.string "hasn't already given up.$"

Route210_North_Text_JoelIntro:
	.string "A shadow should never announce\n"
	.string "itself. You just did.$"

Route210_North_Text_JoelDefeat:
	.string "Spotted. How embarrassing.$"

Route210_North_Text_JoelAfter:
	.string "We drill by the ponds when the fog\n"
	.string "is thickest. Come back at dusk.$"

Route210_North_Text_NathanIntro:
	.string "Leaf, rock, or traveler--if it moves,\n"
	.string "I am already behind it.$"

Route210_North_Text_NathanDefeat:
	.string "You moved first. Unfair.$"

Route210_North_Text_NathanAfter:
	.string "The old man on the east lawn talks\n"
	.string "to the fog like it answers him.$"

Route210_North_Text_DavidoIntro:
	.string "Quiet feet win in weather like this.\n"
	.string "Yours were a little loud.$"

Route210_North_Text_DavidoDefeat:
	.string "Loud, and stronger than I hoped.$"

Route210_North_Text_DavidoAfter:
	.string "Berries along the north wall grow\n"
	.string "sweet even in this damp air.$"

Route210_North_Text_PatrickIntro:
	.string "Dragons do not fear a little mist.\n"
	.string "Neither do I.$"

Route210_North_Text_PatrickDefeat:
	.string "My pride took the worse bruise.$"

Route210_North_Text_PatrickAfter:
	.string "Wilma lives on the rise ahead.\n"
	.string "She has a sharp eye for technique.$"

Route210_North_Text_BriannaIntro:
	.string "My birds hate flying blind. Let's\n"
	.string "see if you can use that.$"

Route210_North_Text_BriannaDefeat:
	.string "They still found their marks...$"

Route210_North_Text_BriannaAfter:
	.string "Once the haze lifts, this corridor\n"
	.string "is a beautiful place to soar.$"

Route210_North_Text_ZacJenIntro:
	.string "Two trainers, one plan. Try to\n"
	.string "keep up with both of us!$"

Route210_North_Text_ZacJenDefeat:
	.string "We split focus and paid for it.$"

Route210_North_Text_ZacJenNotEnough:
	.string "Bring two partners if you want a\n"
	.string "fair fight against a pair.$"

Route210_North_Text_ZacJenAfter:
	.string "We practice calls so the fog can't\n"
	.string "steal our timing from us.$"

Route210_North_Text_BrianIntro:
	.string "I have walked this fog longer than\n"
	.string "you've been tying your shoes.$"

Route210_North_Text_BrianDefeat:
	.string "Youth has a sharper stride today.$"

Route210_North_Text_BrianAfter:
	.string "Take the west path slowly. The\n"
	.string "town beyond still keeps old rites.$"

Route210_North_Text_AdamIntro:
	.string "A good stance cuts fog better than\n"
	.string "any lamp. Prove yours.$"

Route210_North_Text_AdamDefeat:
	.string "Solid. I felt that in my heels.$"

Route210_North_Text_AdamAfter:
	.string "Train here every dawn. The damp\n"
	.string "makes every step honest.$"

Route210_North_Text_FogOldMan:
	.string "I stepped off the trail for a\n"
	.string "minute and the world went white.\p"
	.string "If you have a partner that can blow\n"
	.string "this haze aside, the walk is kinder.\p"
	.string "Until then, follow the dirt and do\n"
	.string "not chase shapes in the mist.$"

Route210_North_Text_ArrowSign:
	.string "WEST: Celestic Town\n"
	.string "SOUTH: Cafe Cabin, Solaceon$"

Route210_North_Text_WilmaSign:
	.string "WILMA'S HOUSE\n"
	.string "Visitors with sharp form welcome.$"
