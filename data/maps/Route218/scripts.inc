Route218_MapScripts::
	.byte 0

Route218_EventScript_GuitaristTony_0::
	trainerbattle_single TRAINER_GUITARIST_TONY, Route218_Text_TonyIntro, Route218_Text_TonyDefeat
	msgbox Route218_Text_TonyAfter, MSGBOX_AUTOCLOSE
	end

Route218_Text_TonyIntro:
	.string "The tide keeps time better than any\n"
	.string "metronome I've owned.$"

Route218_Text_TonyDefeat:
	.string "Offbeat and overplayed.$"

Route218_Text_TonyAfter:
	.string "If my strings rust, I'll blame the spray\n"
	.string "and keep playing anyway.$"

Route218_EventScript_SailorSkyler_1::
	trainerbattle_single TRAINER_SAILOR_SKYLER, Route218_Text_SkylerIntro, Route218_Text_SkylerDefeat
	msgbox Route218_Text_SkylerAfter, MSGBOX_AUTOCLOSE
	end

Route218_Text_SkylerIntro:
	.string "Shore leave means a scrap on the bank\n"
	.string "before I report back to the pier.$"

Route218_Text_SkylerDefeat:
	.string "That knocked the sea legs out of me.$"

Route218_Text_SkylerAfter:
	.string "Canalave's crews swap stories faster\n"
	.string "than they swap shifts.$"

Route218_EventScript_FishermanMiguel_2::
	trainerbattle_single TRAINER_FISHERMAN_MIGUEL, Route218_Text_MiguelIntro, Route218_Text_MiguelDefeat
	msgbox Route218_Text_MiguelAfter, MSGBOX_AUTOCLOSE
	end

Route218_Text_MiguelIntro:
	.string "I've been waiting on a bite since dawn.\n"
	.string "A battle will do until the line twitches.$"

Route218_Text_MiguelDefeat:
	.string "Reeled in and released.$"

Route218_Text_MiguelAfter:
	.string "West water gets deep in a hurry.\n"
	.string "Mind your footing if you swim it.$"

Route218_EventScript_FishermanLuc_3::
	trainerbattle_single TRAINER_FISHERMAN_LUC, Route218_Text_LucIntro, Route218_Text_LucDefeat
	msgbox Route218_Text_LucAfter, MSGBOX_AUTOCLOSE
	end

Route218_Text_LucIntro:
	.string "My rival across the channel says he\n"
	.string "hooks bigger catches. Prove me wrong.$"

Route218_Text_LucDefeat:
	.string "Fine. Yours hit harder.$"

Route218_Text_LucAfter:
	.string "I'll move down the bank and try again.\n"
	.string "Luck likes restless feet.$"

Route218_EventScript_FishWatcher::
	msgbox Route218_Text_FishWatcher, MSGBOX_NPC
	end

Route218_Text_FishWatcher:
	.string "Two rods, one argument, zero fish.\n"
	.string "I'm staying out of it.$"

Route218_EventScript_WestSign::
	msgbox Route218_Text_WestSign, MSGBOX_SIGN
	end

Route218_Text_WestSign:
	.string "ROUTE 218\n"
	.string "West to Canalave City$"

Route218_EventScript_EastSign::
	msgbox Route218_Text_EastSign, MSGBOX_SIGN
	end

Route218_Text_EastSign:
	.string "ROUTE 218\n"
	.string "East to Jubilife City$"
