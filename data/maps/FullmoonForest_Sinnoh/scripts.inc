FullmoonForest_Sinnoh_MapScripts::
	.byte 0

FullmoonForest_Sinnoh_EventScript_Cresselia::
	lock
	faceplayer
	playmoncry SPECIES_CRESSELIA, CRY_MODE_ENCOUNTER
	msgbox FullmoonForest_Sinnoh_Text_CresseliaCry, MSGBOX_DEFAULT
	waitmoncry
	setwildbattle SPECIES_CRESSELIA, 50
	dowildbattle
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, FullmoonForest_Sinnoh_EventScript_CresseliaLeft
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, FullmoonForest_Sinnoh_EventScript_CresseliaLeft
	setflag FLAG_ITEM_ETERNA_CITY_SUPER_REPEL
	removeobject VAR_LAST_TALKED
	release
	end

FullmoonForest_Sinnoh_EventScript_CresseliaLeft::
	release
	end

FullmoonForest_Sinnoh_Text_CresseliaCry:
	.string "Soft moonlight spills through the\n"
	.string "leaves. Cresselia spreads its wings!$"
