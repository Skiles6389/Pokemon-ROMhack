SnowpointTemple_1F_MapScripts::
	.byte 0

@ Three carved reliefs on the north wall (the Regirock / Regice / Registeel hint).  Pure flavour.
SnowpointTemple_1F_EventScript_Relief0::
	msgbox SnowpointTemple_1F_Text_Relief0, MSGBOX_SIGN
	end

SnowpointTemple_1F_EventScript_Relief1::
	msgbox SnowpointTemple_1F_Text_Relief1, MSGBOX_SIGN
	end

SnowpointTemple_1F_EventScript_Relief2::
	msgbox SnowpointTemple_1F_Text_Relief2, MSGBOX_SIGN
	end

SnowpointTemple_1F_Text_Relief0:
	.string "A relief of a heavy, lumpy giant\n"
	.string "stands cut into the wall. Its arms\l"
	.string "hang like two blocks of granite.$"

SnowpointTemple_1F_Text_Relief1:
	.string "A relief of a pale giant, shaped as\n"
	.string "if from frozen light. The chisel marks\l"
	.string "are crisp, as though made yesterday.$"

SnowpointTemple_1F_Text_Relief2:
	.string "A relief of a bolted, hard-shelled\n"
	.string "giant. Its eyes are small dots that\l"
	.string "seem to follow you across the room.$"
