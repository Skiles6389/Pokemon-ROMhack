StarkMountain_HeatranRoom_MapScripts::
	.byte 0

StarkMountain_HeatranRoom_EventScript_Npc0::
	msgbox StarkMountain_HeatranRoom_EventScript_Npc0_Text, MSGBOX_NPC
	end

StarkMountain_HeatranRoom_EventScript_Npc0_Text:
	.string "HIKER: Whew, the heat down here is no joke!\pHeard the MAGMA STONE used to keep\nthat beast calm. Guess nobody's\lholding it now.$"

StarkMountain_HeatranRoom_EventScript_Npc1::
	msgbox StarkMountain_HeatranRoom_EventScript_Npc1_Text, MSGBOX_NPC
	end

StarkMountain_HeatranRoom_EventScript_Npc1_Text:
	.string "LOOKER: International Police business.\nI'm tracing TEAM GALACTIC's remnants.\pThey came sniffing around this chamber\nafter their plans collapsed. Stay wary.$"

StarkMountain_HeatranRoom_EventScript_Npc2::
	msgbox StarkMountain_HeatranRoom_EventScript_Npc2_Text, MSGBOX_NPC
	end

StarkMountain_HeatranRoom_EventScript_Npc2_Text:
	.string "RESEARCHER: The rocks here are warm\neven at midnight. HEATRAN must radiate\lheat straight through the mountain.$"

StarkMountain_HeatranRoom_EventScript_Npc4::
	msgbox StarkMountain_HeatranRoom_EventScript_Npc4_Text, MSGBOX_NPC
	end

StarkMountain_HeatranRoom_EventScript_Npc4_Text:
	.string "BUCK'S PAL: Buck told me HEATRAN nests\nin this very chamber. I'm keeping my\ldistance, thanks!$"

StarkMountain_HeatranRoom_EventScript_Npc5::
	msgbox StarkMountain_HeatranRoom_EventScript_Npc5_Text, MSGBOX_NPC
	end

StarkMountain_HeatranRoom_EventScript_Npc5_Text:
	.string "SATURN: So you made it this far.\pTEAM GALACTIC once hoped to harness\nthe power sleeping in this mountain.\lThat dream is ash now.$"

StarkMountain_HeatranRoom_EventScript_Npc6::
	msgbox StarkMountain_HeatranRoom_EventScript_Npc6_Text, MSGBOX_NPC
	end

StarkMountain_HeatranRoom_EventScript_Npc6_Text:
	.string "GALACTIC GRUNT: The commanders barely\nspeak to us anymore. We just came to\lsee the volcano for ourselves.$"

StarkMountain_HeatranRoom_EventScript_Npc7::
	msgbox StarkMountain_HeatranRoom_EventScript_Npc7_Text, MSGBOX_NPC
	end

StarkMountain_HeatranRoom_EventScript_Npc7_Text:
	.string "GALACTIC GRUNT: Careful near the lava\nby the back wall. It bubbles whenever\lHEATRAN stirs.$"

StarkMountain_HeatranRoom_EventScript_Npc8::
	msgbox StarkMountain_HeatranRoom_EventScript_Npc8_Text, MSGBOX_NPC
	end

StarkMountain_HeatranRoom_EventScript_Npc8_Text:
	.string "GALACTIC GRUNT: That boulder? Don't\nask me. Someone pushed it there and\lnever came back for it.$"


StarkMountain_HeatranRoom_EventScript_Heatran::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_HEATRAN_STARK, StarkMountain_HeatranRoom_EventScript_HeatranGone
	msgbox StarkMountain_HeatranRoom_Text_Heatran, MSGBOX_DEFAULT
	setwildbattle SPECIES_HEATRAN, 70
	dowildbattle
	setflag FLAG_DEFEATED_HEATRAN_STARK
	release
	end

StarkMountain_HeatranRoom_EventScript_HeatranGone::
	msgbox StarkMountain_HeatranRoom_Text_HeatranGone, MSGBOX_DEFAULT
	release
	end

StarkMountain_HeatranRoom_Text_Heatran:
	.string "A fierce heat wells up from the rock...\n"
	.string "Heatran appears!$"

StarkMountain_HeatranRoom_Text_HeatranGone:
	.string "The magma chamber is quiet now.$"
