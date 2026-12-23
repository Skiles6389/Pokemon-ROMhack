FuegoIronworks_Building_MapScripts::
	.byte 0

FuegoIronworks_Building_EventScript_MrFuego::
	msgbox FuegoIronworks_Building_Text_MrFuego, MSGBOX_NPC
	end

FuegoIronworks_Building_Text_MrFuego:
	.string "I'm Fuego. These furnaces are my pride.\p"
	.string "If you're hunting a FIRE STONE, check\n"
	.string "the back storeroom. One turned up in\l"
	.string "the scrap bins last week.$"

FuegoIronworks_Building_EventScript_Dillan::
	trainerbattle_single TRAINER_WORKER_DILLAN, FuegoIronworks_Building_Text_DillanIntro, FuegoIronworks_Building_Text_DillanDefeat
	msgbox FuegoIronworks_Building_Text_DillanAfter, MSGBOX_AUTOCLOSE
	end

FuegoIronworks_Building_Text_DillanIntro:
	.string "Break time's over. You look like a\n"
	.string "better workout than the ore carts.$"

FuegoIronworks_Building_Text_DillanDefeat:
	.string "That's one way to clock out.$"

FuegoIronworks_Building_Text_DillanAfter:
	.string "The west bay is all raw rock and dust.\n"
	.string "Watch your step around the crates.$"

FuegoIronworks_Building_EventScript_Holden::
	trainerbattle_single TRAINER_WORKER_HOLDEN, FuegoIronworks_Building_Text_HoldenIntro, FuegoIronworks_Building_Text_HoldenDefeat
	msgbox FuegoIronworks_Building_Text_HoldenAfter, MSGBOX_AUTOCLOSE
	end

FuegoIronworks_Building_Text_HoldenIntro:
	.string "I keep the magnets honest. Let's see\n"
	.string "if your team can handle a spark.$"

FuegoIronworks_Building_Text_HoldenDefeat:
	.string "Overcharged and outclassed.$"

FuegoIronworks_Building_Text_HoldenAfter:
	.string "Mr. Fuego hates idle chatter, but he\n"
	.string "likes a trainer who walks the floor.$"

FuegoIronworks_Building_EventScript_Conrad::
	trainerbattle_single TRAINER_WORKER_CONRAD, FuegoIronworks_Building_Text_ConradIntro, FuegoIronworks_Building_Text_ConradDefeat
	msgbox FuegoIronworks_Building_Text_ConradAfter, MSGBOX_AUTOCLOSE
	end

FuegoIronworks_Building_Text_ConradIntro:
	.string "This aisle is mine to keep clear.\n"
	.string "You'll have to earn a pass.$"

FuegoIronworks_Building_Text_ConradDefeat:
	.string "Fine, fine. The way is open.$"

FuegoIronworks_Building_Text_ConradAfter:
	.string "Shards turn up in the east rooms if\n"
	.string "you poke through the leftover slag.$"
