VeilstoneCity_GalacticHQ_MachineRoom_MapScripts::
	.byte 0

VeilstoneCity_GalacticHQ_MachineRoom_EventScript_Tank::
	msgbox VeilstoneCity_GalacticHQ_MachineRoom_Text_Tank, MSGBOX_SIGN
	end

VeilstoneCity_GalacticHQ_MachineRoom_EventScript_Technician::
	msgbox VeilstoneCity_GalacticHQ_MachineRoom_Text_Technician, MSGBOX_NPC
	end

VeilstoneCity_GalacticHQ_MachineRoom_EventScript_Guard::
	msgbox VeilstoneCity_GalacticHQ_MachineRoom_Text_Guard, MSGBOX_NPC
	end

VeilstoneCity_GalacticHQ_MachineRoom_Text_Tank:
	.string "A tank of glowing green fluid churns\n"
	.string "behind thick glass. A warning plate\l"
	.string "reads: DO NOT TAP THE GLASS.$"

VeilstoneCity_GalacticHQ_MachineRoom_Text_Technician:
	.string "These tanks hum on the same circuit\n"
	.string "as the lab upstairs. Break one and\l"
	.string "the whole floor goes dark.\p"
	.string "So, please, do not break one.$"

VeilstoneCity_GalacticHQ_MachineRoom_Text_Guard:
	.string "The commander is working in the lab\n"
	.string "past that door. She does not like\l"
	.string "visitors. Or surprises. Or people.$"
