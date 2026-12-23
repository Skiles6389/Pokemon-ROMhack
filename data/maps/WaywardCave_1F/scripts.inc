WaywardCave_1F_MapScripts::
	.byte 0

WaywardCave_1F_EventScript_Mira::
	msgbox WaywardCave_1F_Text_Mira, MSGBOX_NPC
	end

WaywardCave_1F_EventScript_Diego::
	trainerbattle_single TRAINER_CAMPER_DIEGO_WAYWARD, WaywardCave_1F_Text_DiegoIntro, WaywardCave_1F_Text_DiegoDefeat
	msgbox WaywardCave_1F_Text_DiegoAfter, MSGBOX_AUTOCLOSE
	end

WaywardCave_1F_EventScript_Tori::
	trainerbattle_single TRAINER_PICNICKER_TORI_WAYWARD, WaywardCave_1F_Text_ToriIntro, WaywardCave_1F_Text_ToriDefeat
	msgbox WaywardCave_1F_Text_ToriAfter, MSGBOX_AUTOCLOSE
	end

WaywardCave_1F_EventScript_Cassidy::
	trainerbattle_single TRAINER_LASS_CASSIDY_WAYWARD, WaywardCave_1F_Text_CassidyIntro, WaywardCave_1F_Text_CassidyDefeat
	msgbox WaywardCave_1F_Text_CassidyAfter, MSGBOX_AUTOCLOSE
	end

WaywardCave_1F_EventScript_Wayne::
	trainerbattle_single TRAINER_YOUNGSTER_WAYNE_WAYWARD, WaywardCave_1F_Text_WayneIntro, WaywardCave_1F_Text_WayneDefeat
	msgbox WaywardCave_1F_Text_WayneAfter, MSGBOX_AUTOCLOSE
	end

WaywardCave_1F_EventScript_Reginald::
	trainerbattle_single TRAINER_HIKER_REGINALD_WAYWARD, WaywardCave_1F_Text_ReginaldIntro, WaywardCave_1F_Text_ReginaldDefeat
	msgbox WaywardCave_1F_Text_ReginaldAfter, MSGBOX_AUTOCLOSE
	end

WaywardCave_1F_EventScript_Terry::
	trainerbattle_single TRAINER_COLLECTOR_TERRY_WAYWARD, WaywardCave_1F_Text_TerryIntro, WaywardCave_1F_Text_TerryDefeat
	msgbox WaywardCave_1F_Text_TerryAfter, MSGBOX_AUTOCLOSE
	end

WaywardCave_1F_EventScript_Ana::
	trainerbattle_single TRAINER_PICNICKER_ANA_WAYWARD, WaywardCave_1F_Text_AnaIntro, WaywardCave_1F_Text_AnaDefeat
	msgbox WaywardCave_1F_Text_AnaAfter, MSGBOX_AUTOCLOSE
	end

WaywardCave_1F_EventScript_Parker::
	trainerbattle_single TRAINER_CAMPER_PARKER_WAYWARD, WaywardCave_1F_Text_ParkerIntro, WaywardCave_1F_Text_ParkerDefeat
	msgbox WaywardCave_1F_Text_ParkerAfter, MSGBOX_AUTOCLOSE
	end

WaywardCave_1F_EventScript_Gerald::
	trainerbattle_single TRAINER_RUIN_MANIAC_GERALD_WAYWARD, WaywardCave_1F_Text_GeraldIntro, WaywardCave_1F_Text_GeraldDefeat
	msgbox WaywardCave_1F_Text_GeraldAfter, MSGBOX_AUTOCLOSE
	end

WaywardCave_1F_EventScript_Lorenzo::
	trainerbattle_single TRAINER_HIKER_LORENZO_WAYWARD, WaywardCave_1F_Text_LorenzoIntro, WaywardCave_1F_Text_LorenzoDefeat
	msgbox WaywardCave_1F_Text_LorenzoAfter, MSGBOX_AUTOCLOSE
	end

WaywardCave_1F_Text_Mira:
	.string "The tunnels below twist every\n"
	.string "which way.\p"
	.string "Stick close to the ladders if you\n"
	.string "want to find the far exit.$"

WaywardCave_1F_Text_DiegoIntro:
	.string "I came in to camp, but I keep\n"
	.string "ending up in the same room!$"

WaywardCave_1F_Text_DiegoDefeat:
	.string "Well, at least the battle was\n"
	.string "somewhere new.$"

WaywardCave_1F_Text_DiegoAfter:
	.string "Tori says the lower floor is the\n"
	.string "shortcut. I'm not so sure.$"

WaywardCave_1F_Text_ToriIntro:
	.string "Diego swears this cave moves.\n"
	.string "Let's see if you can keep up!$"

WaywardCave_1F_Text_ToriDefeat:
	.string "Okay, you kept up.$"

WaywardCave_1F_Text_ToriAfter:
	.string "Count the ladders on your way.\n"
	.string "It helps a little.$"

WaywardCave_1F_Text_CassidyIntro:
	.string "My BUNEARY heard you coming long\n"
	.string "before I saw you!$"

WaywardCave_1F_Text_CassidyDefeat:
	.string "Its ears are sharper than my\n"
	.string "battling.$"

WaywardCave_1F_Text_CassidyAfter:
	.string "Listen for dripping water. The\n"
	.string "quiet halls go nowhere.$"

WaywardCave_1F_Text_WayneIntro:
	.string "Bet you can't tell which way is\n"
	.string "out. Bet I can beat you, too!$"

WaywardCave_1F_Text_WayneDefeat:
	.string "Guess I lost both bets.$"

WaywardCave_1F_Text_WayneAfter:
	.string "The lower floor has ledges. Jump\n"
	.string "down, never back up.$"

WaywardCave_1F_Text_ReginaldIntro:
	.string "These rocks have been here longer\n"
	.string "than either of us. Let's battle!$"

WaywardCave_1F_Text_ReginaldDefeat:
	.string "Solid as stone, you are.$"

WaywardCave_1F_Text_ReginaldAfter:
	.string "Tap the walls. Some hide things.$"

WaywardCave_1F_Text_TerryIntro:
	.string "I collect odd stones from caves.\n"
	.string "Show me a battle worth keeping!$"

WaywardCave_1F_Text_TerryDefeat:
	.string "That one I'll remember.$"

WaywardCave_1F_Text_TerryAfter:
	.string "Gerald and I trade finds from\n"
	.string "opposite ends of this hall.$"

WaywardCave_1F_Text_AnaIntro:
	.string "It's so dark in here that every\n"
	.string "sound makes me jump!$"

WaywardCave_1F_Text_AnaDefeat:
	.string "You startled me, and you won!$"

WaywardCave_1F_Text_AnaAfter:
	.string "Parker promised to walk me out.\n"
	.string "He's still looking for the exit.$"

WaywardCave_1F_Text_ParkerIntro:
	.string "I've circled this chamber twice.\n"
	.string "A battle will clear my head!$"

WaywardCave_1F_Text_ParkerDefeat:
	.string "My head is clear. Still lost.$"

WaywardCave_1F_Text_ParkerAfter:
	.string "Try the ladder down. The paths\n"
	.string "below link the entrances.$"

WaywardCave_1F_Text_GeraldIntro:
	.string "Old markings cover these walls.\n"
	.string "Care for a battle while I study?$"

WaywardCave_1F_Text_GeraldDefeat:
	.string "A fine battle. Back to my notes.$"

WaywardCave_1F_Text_GeraldAfter:
	.string "The scratches point toward the\n"
	.string "ladders. Or maybe they don't.$"

WaywardCave_1F_Text_LorenzoIntro:
	.string "I hike caves for the quiet.\n"
	.string "You look ready to break it!$"

WaywardCave_1F_Text_LorenzoDefeat:
	.string "Loud and strong. Well fought.$"

WaywardCave_1F_Text_LorenzoAfter:
	.string "Reginald and I block this passage\n"
	.string "just to meet new challengers.$"
