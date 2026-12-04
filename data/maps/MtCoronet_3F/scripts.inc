MtCoronet_3F_MapScripts::
	.byte 0

MtCoronet_3F_EventScript_GruntF::
	trainerbattle_single TRAINER_GALACTIC_GRUNT_CORONET_3F_1, MtCoronet_3F_Text_GruntFIntro, MtCoronet_3F_Text_GruntFDefeat
	msgbox MtCoronet_3F_Text_GruntFAfter, MSGBOX_AUTOCLOSE
	end

MtCoronet_3F_EventScript_GruntM::
	trainerbattle_single TRAINER_GALACTIC_GRUNT_CORONET_3F_2, MtCoronet_3F_Text_GruntMIntro, MtCoronet_3F_Text_GruntMDefeat
	msgbox MtCoronet_3F_Text_GruntMAfter, MSGBOX_AUTOCLOSE
	end

MtCoronet_3F_Text_GruntFIntro:
	.string "Hold it! This passage belongs to\n"
	.string "Team Galactic now. Turn around\l"
	.string "before I make you!$"

MtCoronet_3F_Text_GruntFDefeat:
	.string "Fine, go on ahead…$"

MtCoronet_3F_Text_GruntFAfter:
	.string "The boss won't be pleased if word\n"
	.string "of this gets out.$"

MtCoronet_3F_Text_GruntMIntro:
	.string "You again? Nobody climbs past me\n"
	.string "without a fight!$"

MtCoronet_3F_Text_GruntMDefeat:
	.string "Tch. You're tougher than you look.$"

MtCoronet_3F_Text_GruntMAfter:
	.string "Go on, then. The mountain has\n"
	.string "plenty more surprises.$"
