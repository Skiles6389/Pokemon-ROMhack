Route227_MapScripts::
	.byte 0

Route227_EventScript_Sign::
	msgbox Route227_Text_Sign, MSGBOX_SIGN
	end

Route227_Text_Sign:
	.string "ROUTE 227\n"
	.string "North: STARK MOUNTAIN.  South: ROUTE 226.$"

Route227_EventScript_Barry::
	msgbox Route227_Text_Barry, MSGBOX_NPC
	end

Route227_Text_Barry:
	.string "BARRY: Mt. Stark is right up ahead! Crasher\n"
	.string "Wake says it spits ash all day long.\p"
	.string "I'm not scared. I'm just... warming up\n"
	.string "my legs!$"

Route227_EventScript_Wake::
	msgbox Route227_Text_Wake, MSGBOX_NPC
	end

Route227_Text_Wake:
	.string "WAKE: Whoa-ho! A fiery mountain! This\n"
	.string "is where a trainer's spirit gets tested.\p"
	.string "Your friend here has plenty of fight.\n"
	.string "Watch the ash and keep your head up!$"

Route227_EventScript_Buck::
	msgbox Route227_Text_Buck, MSGBOX_NPC
	end

Route227_Text_Buck:
	.string "BUCK: The road to Stark Mountain is long\n"
	.string "and the ground is hot. Rest when you\l"
	.string "need to.$"

Route227_EventScript_Saul::
	trainerbattle_single TRAINER_ROUTE_227_SAUL, Route227_Text_SaulIntro, Route227_Text_SaulDefeat
	msgbox Route227_Text_SaulAfter, MSGBOX_AUTOCLOSE
	end

Route227_Text_SaulIntro:
	.string "SAUL: Tauros is all I need. It has never\n"
	.string "lost a charge!$"

Route227_Text_SaulDefeat:
	.string "SAUL: My Tauros... lost the charge!$"

Route227_Text_SaulAfter:
	.string "SAUL: I'll train harder. Tauros will be back\n"
	.string "and stronger.$"

Route227_EventScript_Felicia::
	trainerbattle_single TRAINER_ROUTE_227_FELICIA, Route227_Text_FeliciaIntro, Route227_Text_FeliciaDefeat
	msgbox Route227_Text_FeliciaAfter, MSGBOX_AUTOCLOSE
	end

Route227_Text_FeliciaIntro:
	.string "FELICIA: The ash makes the wild Pokémon\n"
	.string "restless. Let me show you how I keep\l"
	.string "them calm!$"

Route227_Text_FeliciaDefeat:
	.string "FELICIA: You handle partners well!$"

Route227_Text_FeliciaAfter:
	.string "FELICIA: Pokémon trust trainers who stay\n"
	.string "calm in the worst weather.$"

Route227_EventScript_Griffin::
	trainerbattle_single TRAINER_ROUTE_227_GRIFFIN, Route227_Text_GriffinIntro, Route227_Text_GriffinDefeat
	msgbox Route227_Text_GriffinAfter, MSGBOX_AUTOCLOSE
	end

Route227_Text_GriffinIntro:
	.string "GRIFFIN: Mountain air builds a strong\n"
	.string "body! Show me your spirit!$"

Route227_Text_GriffinDefeat:
	.string "GRIFFIN: Ooof! A fine fight!$"

Route227_Text_GriffinAfter:
	.string "GRIFFIN: Climb every day and you'll never\n"
	.string "tire!$"

Route227_EventScript_Mikayla::
	trainerbattle_single TRAINER_ROUTE_227_MIKAYLA, Route227_Text_MikaylaIntro, Route227_Text_MikaylaDefeat
	msgbox Route227_Text_MikaylaAfter, MSGBOX_AUTOCLOSE
	end

Route227_Text_MikaylaIntro:
	.string "MIKAYLA: Stark Mountain is the end of the\n"
	.string "road. Let's see if you deserve it!$"

Route227_Text_MikaylaDefeat:
	.string "MIKAYLA: Wow. You really earned it.$"

Route227_Text_MikaylaAfter:
	.string "MIKAYLA: Trouble follows Absol. Today it\n"
	.string "was you!$"

