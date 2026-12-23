NewmoonForest_Sinnoh_MapScripts::
	.byte 0

NewmoonForest_Sinnoh_EventScript_Darkrai::
	lock
	faceplayer
	playmoncry SPECIES_DARKRAI, CRY_MODE_ENCOUNTER
	msgbox NewmoonForest_Sinnoh_Text_DarkraiCry, MSGBOX_DEFAULT
	waitmoncry
	setwildbattle SPECIES_DARKRAI, 50
	dowildbattle
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, NewmoonForest_Sinnoh_EventScript_DarkraiLeft
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, NewmoonForest_Sinnoh_EventScript_DarkraiLeft
	setflag FLAG_MT_CORONET_CYRUS_DONE
	removeobject VAR_LAST_TALKED
	release
	end

NewmoonForest_Sinnoh_EventScript_DarkraiLeft::
	release
	end

NewmoonForest_Sinnoh_Text_DarkraiCry:
	.string "A shadow peels away from the trees.\n"
	.string "Darkrai's red eye fixes on you!$"
