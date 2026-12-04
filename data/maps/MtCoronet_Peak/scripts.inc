MtCoronet_Peak_MapScripts::
	.byte 0

MtCoronet_Peak_EventScript_ItemAdamantOrb::
	finditem ITEM_ADAMANT_ORB
	end

MtCoronet_Peak_EventScript_ItemLustrousOrb::
	finditem ITEM_LUSTROUS_ORB
	end

MtCoronet_Peak_EventScript_GruntE::
	trainerbattle_single TRAINER_GALACTIC_GRUNT_CORONET_E, MtCoronet_Peak_Text_GruntEIntro, MtCoronet_Peak_Text_GruntEDefeat
	msgbox MtCoronet_Peak_Text_GruntEAfter, MSGBOX_AUTOCLOSE
	end

MtCoronet_Peak_EventScript_GruntF::
	trainerbattle_single TRAINER_GALACTIC_GRUNT_CORONET_F, MtCoronet_Peak_Text_GruntFIntro, MtCoronet_Peak_Text_GruntFDefeat
	msgbox MtCoronet_Peak_Text_GruntFAfter, MSGBOX_AUTOCLOSE
	end

MtCoronet_Peak_Text_GruntEIntro:
	.string "The pillar is just ahead.\n"
	.string "Turn back while you can!$"

MtCoronet_Peak_Text_GruntEDefeat:
	.string "I couldn't even slow you down.$"

MtCoronet_Peak_Text_GruntEAfter:
	.string "Cyrus won't notice one more guest...$"

MtCoronet_Peak_Text_GruntFIntro:
	.string "This last cave is ours.\n"
	.string "The altar is not for you!$"

MtCoronet_Peak_Text_GruntFDefeat:
	.string "The wind up there will finish this.$"

MtCoronet_Peak_Text_GruntFAfter:
	.string "Go, then. I won't watch.$"
