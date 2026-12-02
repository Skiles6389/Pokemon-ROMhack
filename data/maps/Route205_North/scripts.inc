Route205_North_MapScripts::
	.byte 0

Route205_North_EventScript_Andrew::
	trainerbattle_single TRAINER_FISHER_ANDREW_R205N, Route205_North_Text_AndrewIntro, Route205_North_Text_AndrewDefeat
	msgbox Route205_North_Text_AndrewAfter, MSGBOX_AUTOCLOSE
	end

Route205_North_EventScript_Joseph::
	trainerbattle_single TRAINER_FISHERMAN_JOSEPH, Route205_North_Text_JosephIntro, Route205_North_Text_JosephDefeat
	msgbox Route205_North_Text_JosephAfter, MSGBOX_AUTOCLOSE
	end

Route205_North_EventScript_Zachary::
	trainerbattle_single TRAINER_FISHERMAN_ZACHARY, Route205_North_Text_ZacharyIntro, Route205_North_Text_ZacharyDefeat
	msgbox Route205_North_Text_ZacharyAfter, MSGBOX_AUTOCLOSE
	end

Route205_North_EventScript_Fisherman::
	msgbox Route205_North_Text_Fisherman, MSGBOX_NPC
	end

Route205_North_EventScript_ForestSign::
	msgbox Route205_North_Text_ForestSign, MSGBOX_SIGN
	end

Route205_North_EventScript_EternaSign::
	msgbox Route205_North_Text_EternaSign, MSGBOX_SIGN
	end

Route205_North_Text_AndrewIntro:
	.string "Nothing's biting, so I'll pick a fight\n"
	.string "with you instead!$"

Route205_North_Text_AndrewDefeat:
	.string "Line snapped...$"

Route205_North_Text_AndrewAfter:
	.string "Good anglers share tips on the\n"
	.string "riverbank, not on the battlefield.$"

Route205_North_Text_JosephIntro:
	.string "Cast your line, cast your best\n"
	.string "Pokémon!$"

Route205_North_Text_JosephDefeat:
	.string "Tangled tackle...$"

Route205_North_Text_JosephAfter:
	.string "Patience pays off, in fishing and in\n"
	.string "raising Pokémon.$"

Route205_North_Text_ZacharyIntro:
	.string "Reel 'em in! Trainer style!$"

Route205_North_Text_ZacharyDefeat:
	.string "The big one got away...$"

Route205_North_Text_ZacharyAfter:
	.string "My lucky spot is right here. Do not\n"
	.string "tell the others.$"

Route205_North_Text_Fisherman:
	.string "Sitting by the water with a rod is a\n"
	.string "pastime for those with patience.$"

Route205_North_Text_ForestSign:
	.string "ROUTE 205\n"
	.string "Eterna Forest, straight ahead$"

Route205_North_Text_EternaSign:
	.string "ROUTE 205\n"
	.string "Eterna City lies just east$"
