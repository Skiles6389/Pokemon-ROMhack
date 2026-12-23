FlowerParadise_Sinnoh_MapScripts::
	.byte 0

FlowerParadise_Sinnoh_EventScript_Shaymin::
	lock
	faceplayer
	playmoncry SPECIES_SHAYMIN, CRY_MODE_ENCOUNTER
	msgbox FlowerParadise_Sinnoh_Text_ShayminCry, MSGBOX_DEFAULT
	waitmoncry
	setwildbattle SPECIES_SHAYMIN, 30
	dowildbattle
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, FlowerParadise_Sinnoh_EventScript_ShayminLeft
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, FlowerParadise_Sinnoh_EventScript_ShayminLeft
	setflag FLAG_GOT_ODD_KEYSTONE_R208
	removeobject VAR_LAST_TALKED
	release
	end

FlowerParadise_Sinnoh_EventScript_ShayminLeft::
	release
	end

FlowerParadise_Sinnoh_Text_ShayminCry:
	.string "The blossoms sway as a small green\n"
	.string "POKéMON peeks out. It's Shaymin!$"
