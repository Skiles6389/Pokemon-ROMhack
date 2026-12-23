MtCoronet_Tunnel_MapScripts::
	.byte 0

MtCoronet_Tunnel_EventScript_GruntC::
	trainerbattle_single TRAINER_GALACTIC_GRUNT_CORONET_C, MtCoronet_Tunnel_Text_GruntCIntro, MtCoronet_Tunnel_Text_GruntCDefeat
	msgbox MtCoronet_Tunnel_Text_GruntCAfter, MSGBOX_AUTOCLOSE
	end

MtCoronet_Tunnel_EventScript_GruntD::
	trainerbattle_single TRAINER_GALACTIC_GRUNT_CORONET_D, MtCoronet_Tunnel_Text_GruntDIntro, MtCoronet_Tunnel_Text_GruntDDefeat
	msgbox MtCoronet_Tunnel_Text_GruntDAfter, MSGBOX_AUTOCLOSE
	end

MtCoronet_Tunnel_Text_GruntCIntro:
	.string "The tunnel ends at the summit.\n"
	.string "You're not invited!$"

MtCoronet_Tunnel_Text_GruntCDefeat:
	.string "Snow's waiting. Don't thank me.$"

MtCoronet_Tunnel_Text_GruntCAfter:
	.string "I was only meant to stall you.$"

MtCoronet_Tunnel_Text_GruntDIntro:
	.string "This shaft is our shortcut.\n"
	.string "Get lost!$"

MtCoronet_Tunnel_Text_GruntDDefeat:
	.string "Okay, okay--walk past.$"

MtCoronet_Tunnel_Text_GruntDAfter:
	.string "The wind up there bites worse than I do.$"
