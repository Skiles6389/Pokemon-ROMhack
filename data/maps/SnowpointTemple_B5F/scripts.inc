SnowpointTemple_B5F_MapScripts::
	.byte 0

@ REGIGIGAS STATIC STUB (m80): a flagged, one-shot static encounter (Platinum: Lv 1).  The REGISTEEL sprite is a stand-in
@ (no Regigigas overworld graphic exists).  TODO: Platinum only wakes it with Regirock, Regice and Registeel in the
@ party; no such gate exists yet, so any party may try it.  FLAG_DEFEATED_REGIGIGAS_TEMPLE is set after the battle.
SnowpointTemple_B5F_EventScript_Regigigas::
	lock
	faceplayer
	msgbox SnowpointTemple_B5F_Text_Regigigas, MSGBOX_DEFAULT
	setwildbattle SPECIES_REGIGIGAS, 1
	dowildbattle
	setflag FLAG_DEFEATED_REGIGIGAS_TEMPLE
	release
	end

SnowpointTemple_B5F_Text_Regigigas:
	.string "The great stone shape in the pit shakes\n"
	.string "off a century of frost.\p"
	.string "Ice cracks across the chamber. It\n"
	.string "lurches toward you!$"
