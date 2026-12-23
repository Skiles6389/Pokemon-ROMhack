MtCoronet_1F_North_MapScripts::
	.byte 0

MtCoronet_1F_North_EventScript_ItemRareCandy::
	finditem ITEM_RARE_CANDY
	end

MtCoronet_1F_North_EventScript_ItemTM69::
	finditem ITEM_TM69
	end

MtCoronet_1F_North_EventScript_ItemEscapeRope::
	finditem ITEM_ESCAPE_ROPE
	end

MtCoronet_1F_North_EventScript_ItemTM02::
	finditem ITEM_TM02
	end

MtCoronet_1F_North_EventScript_ItemIceHeal::
	finditem ITEM_ICE_HEAL
	end

MtCoronet_1F_North_EventScript_GruntM::
	trainerbattle_single TRAINER_GALACTIC_GRUNT_CORONET_A, MtCoronet_1F_North_Text_GruntMIntro, MtCoronet_1F_North_Text_GruntMDefeat
	msgbox MtCoronet_1F_North_Text_GruntMAfter, MSGBOX_AUTOCLOSE
	end

MtCoronet_1F_North_EventScript_GruntF::
	trainerbattle_single TRAINER_GALACTIC_GRUNT_CORONET_B, MtCoronet_1F_North_Text_GruntFIntro, MtCoronet_1F_North_Text_GruntFDefeat
	msgbox MtCoronet_1F_North_Text_GruntFAfter, MSGBOX_AUTOCLOSE
	end

MtCoronet_1F_North_EventScript_RockClimbNote::
	msgbox MtCoronet_1F_North_Text_RockClimbNote, MSGBOX_SIGN
	end

MtCoronet_1F_North_Text_GruntMIntro:
	.string "Hold it! This mountain belongs to\n"
	.string "Team Galactic now!$"

MtCoronet_1F_North_Text_GruntMDefeat:
	.string "Urgh... the boss won't like this.$"

MtCoronet_1F_North_Text_GruntMAfter:
	.string "Go on, then. The peak will finish you.$"

MtCoronet_1F_North_Text_GruntFIntro:
	.string "You climbed this far just to turn\n"
	.string "around. I'll see to that!$"

MtCoronet_1F_North_Text_GruntFDefeat:
	.string "Fine. Walk into the cold.$"

MtCoronet_1F_North_Text_GruntFAfter:
	.string "Cyrus is already far above us.$"

MtCoronet_1F_North_Text_RockClimbNote:
	.string "A sheer rock face rises here.\n"
	.string "A special kind of climb would be needed.$"
