Route211_East_MapScripts::
	.byte 0

Route211_East_EventScript_BirdKeeperKatherine_0::
	trainerbattle_single TRAINER_BIRD_KEEPER_KATHERINE, Route211_East_Text_KatherineIntro, Route211_East_Text_KatherineDefeat
	msgbox Route211_East_Text_KatherineAfter, MSGBOX_AUTOCLOSE
	end

Route211_East_EventScript_NinjaBoyNick_1::
	trainerbattle_single TRAINER_NINJA_BOY_NICK, Route211_East_Text_NickIntro, Route211_East_Text_NickDefeat
	msgbox Route211_East_Text_NickAfter, MSGBOX_AUTOCLOSE
	end

Route211_East_EventScript_BlackBeltSean_2::
	trainerbattle_single TRAINER_BLACK_BELT_SEAN, Route211_East_Text_SeanIntro, Route211_East_Text_SeanDefeat
	msgbox Route211_East_Text_SeanAfter, MSGBOX_AUTOCLOSE
	end

Route211_East_EventScript_RuinManiacHarry_19::
	trainerbattle_single TRAINER_RUIN_MANIAC_HARRY, Route211_East_Text_HarryIntro, Route211_East_Text_HarryDefeat
	msgbox Route211_East_Text_HarryAfter, MSGBOX_AUTOCLOSE
	end

Route211_East_EventScript_TrainerTips::
	msgbox Route211_East_Text_TrainerTips, MSGBOX_SIGN
	end

Route211_East_EventScript_CoronetSign::
	msgbox Route211_East_Text_CoronetSign, MSGBOX_SIGN
	end

Route211_East_EventScript_CelesticSign::
	msgbox Route211_East_Text_CelesticSign, MSGBOX_SIGN
	end

Route211_East_Text_KatherineIntro:
	.string "The mountain wind is perfect for a\n"
	.string "quick aerial drill. Join in!$"

Route211_East_Text_KatherineDefeat:
	.string "Grounded. I'll give you that.$"

Route211_East_Text_KatherineAfter:
	.string "West of here the trail burrows into\n"
	.string "Mt. Coronet. Pack a lunch.$"

Route211_East_Text_NickIntro:
	.string "I was going to drop from that ledge.\n"
	.string "You spoiled the surprise.$"

Route211_East_Text_NickDefeat:
	.string "The surprise was yours.$"

Route211_East_Text_NickAfter:
	.string "Rocks on this slope break if you\n"
	.string "know the right kind of punch.$"

Route211_East_Text_SeanIntro:
	.string "Grass up to the knees, then a test\n"
	.string "of stance. Ready?$"

Route211_East_Text_SeanDefeat:
	.string "Your stance was lower than mine.$"

Route211_East_Text_SeanAfter:
	.string "I run laps around this tall grass\n"
	.string "until my legs stop complaining.$"

Route211_East_Text_HarryIntro:
	.string "Celestic's shrine is only the start.\n"
	.string "The mountain holds older masonry.$"

Route211_East_Text_HarryDefeat:
	.string "My notes did not cover you.$"

Route211_East_Text_HarryAfter:
	.string "If you can shove that boulder, a\n"
	.string "shelf of relics opens above.$"

Route211_East_Text_TrainerTips:
	.string "TRAINER TIPS\n"
	.string "Strength moves boulders. Rock Smash\l"
	.string "clears cracked stones from a trail.$"

Route211_East_Text_CoronetSign:
	.string "MT. CORONET\n"
	.string "East trail--watch your step.$"

Route211_East_Text_CelesticSign:
	.string "EAST: Celestic Town\n"
	.string "WEST: Mt. Coronet$"
