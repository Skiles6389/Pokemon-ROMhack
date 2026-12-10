Route229_MapScripts::
	.byte 0

Route229_EventScript_SignResort::
	msgbox Route229_Text_SignResort, MSGBOX_SIGN
	end

Route229_Text_SignResort:
	.string "ROUTE 229\n"
	.string "South: RESORT AREA.\n"
	.string "West: ROUTE 230, the sea route.$"

Route229_EventScript_Pokefan::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_ROUTE_229_NUGGET, Route229_EventScript_PokefanDone
	msgbox Route229_Text_PokefanGift, MSGBOX_DEFAULT
	giveitem ITEM_NUGGET
	goto_if_eq VAR_RESULT, FALSE, Route229_EventScript_PokefanEnd
	setflag FLAG_RECEIVED_ROUTE_229_NUGGET
	msgbox Route229_Text_PokefanAnother, MSGBOX_DEFAULT
	giveitem ITEM_NUGGET
Route229_EventScript_PokefanDone::
	msgbox Route229_Text_PokefanBye, MSGBOX_DEFAULT
Route229_EventScript_PokefanEnd::
	release
	end

Route229_Text_PokefanGift:
	.string "Whoa, did you see a pack of wild\n"
	.string "Pokemon stampede past here?\p"
	.string "They trampled my stash of NUGGETS!\n"
	.string "Please, take this to make up for it.$"

Route229_Text_PokefanAnother:
	.string "Hold on, take another one!\n"
	.string "I insist!$"

Route229_Text_PokefanBye:
	.string "Those NUGGETS were worth a fortune.\n"
	.string "But honest battles are worth more!$"

Route229_EventScript_Deshawn::
	trainerbattle_single TRAINER_RANGER_DESHAWN_PG, Route229_Text_DeshawnIntro, Route229_Text_DeshawnDefeat
	msgbox Route229_Text_DeshawnAfter, MSGBOX_AUTOCLOSE
	end

Route229_Text_DeshawnIntro:
	.string "DESHAWN: I patrol this stretch of trail. Let\n"
	.string "me test whoever walks through!$"

Route229_Text_DeshawnDefeat:
	.string "DESHAWN: You cleared my trail!$"

Route229_Text_DeshawnAfter:
	.string "DESHAWN: The trail ahead bends toward the\n"
	.string "sea. Watch your footing.$"

Route229_EventScript_Felix::
	trainerbattle_single TRAINER_ACE_TRAINER_FELIX_PG, Route229_Text_FelixIntro, Route229_Text_FelixDefeat
	msgbox Route229_Text_FelixAfter, MSGBOX_AUTOCLOSE
	end

Route229_Text_FelixIntro:
	.string "FELIX: A strong trainer wanders into every\n"
	.string "route. Today that is you!$"

Route229_Text_FelixDefeat:
	.string "FELIX: I lost, but I learned something.$"

Route229_Text_FelixAfter:
	.string "FELIX: Keep on training. This road leads to\n"
	.string "places few trainers ever reach.$"

Route229_EventScript_Dana::
	trainerbattle_single TRAINER_ACE_TRAINER_DANA_PG, Route229_Text_DanaIntro, Route229_Text_DanaDefeat
	msgbox Route229_Text_DanaAfter, MSGBOX_AUTOCLOSE
	end

Route229_Text_DanaIntro:
	.string "DANA: Felix and I are warming up. Stand\n"
	.string "in line and I'll take you on!$"

Route229_Text_DanaDefeat:
	.string "DANA: Oh, you're something else.$"

Route229_Text_DanaAfter:
	.string "DANA: Even a long trek is a pleasure when\n"
	.string "the battles are this good.$"

Route229_EventScript_Sandra::
	trainerbattle_single TRAINER_ACE_TRAINER_SANDRA_PG, Route229_Text_SandraIntro, Route229_Text_SandraDefeat
	msgbox Route229_Text_SandraAfter, MSGBOX_AUTOCLOSE
	end

Route229_Text_SandraIntro:
	.string "SANDRA: Up here nobody bothers me. I train\n"
	.string "in peace, unless a challenger appears!$"

Route229_Text_SandraDefeat:
	.string "SANDRA: Well! That was fiercely fought.$"

Route229_Text_SandraAfter:
	.string "SANDRA: I'll keep my corner of the forest.\n"
	.string "Come back anytime to spar.$"

