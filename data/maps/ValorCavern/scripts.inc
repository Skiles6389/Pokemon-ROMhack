ValorCavern_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ValorCavern_OnTransition
	.byte 0

ValorCavern_OnTransition::
	goto_if_set FLAG_DEFEATED_SATURN_LAKE_VALOR, ValorCavern_HideSaturn
	goto_if_set FLAG_LAKE_VALOR_DRAINED, ValorCavern_ShowSaturn
ValorCavern_HideSaturn::
	setflag FLAG_HIDE_LAKE_VALOR_SATURN
	end

ValorCavern_ShowSaturn::
	clearflag FLAG_HIDE_LAKE_VALOR_SATURN
	end

ValorCavern_EventScript_Exit::
	lock
	goto_if_set FLAG_LAKE_VALOR_DRAINED, ValorCavern_EventScript_ExitDrained
	warp MAP_LAKE_VALOR_NORMAL, 32, 33
	waitstate
	release
	end

ValorCavern_EventScript_ExitDrained::
	warp MAP_LAKE_VALOR_DRAINED, 32, 33
	waitstate
	release
	end

ValorCavern_EventScript_Saturn::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_SATURN_LAKE_VALOR, ValorCavern_EventScript_SaturnAfter
	msgbox ValorCavern_Text_SaturnIntro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_COMMANDER_SATURN_VALOR, ValorCavern_Text_SaturnDefeat
	goto ValorCavern_EventScript_SaturnDefeated
	end

ValorCavern_EventScript_SaturnDefeated::
	setflag FLAG_DEFEATED_SATURN_LAKE_VALOR
	msgbox ValorCavern_Text_SaturnLeave, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	setflag FLAG_HIDE_LAKE_VALOR_SATURN
	setflag FLAG_HIDE_LAKE_VALOR_GRUNTS
	removeobject LOCALID_VALOR_CAVERN_SATURN
	fadescreen FADE_FROM_BLACK
	release
	end

ValorCavern_EventScript_SaturnAfter::
	msgbox ValorCavern_Text_SaturnAfter, MSGBOX_DEFAULT
	release
	end

@ TODO(m68): Officially Azelf returns here after Galactic releases the lake spirits.

ValorCavern_EventScript_Azelf::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_AZELF_VALOR, ValorCavern_EventScript_Azelf_Gone
	msgbox ValorCavern_Text_Azelf, MSGBOX_DEFAULT
	setwildbattle SPECIES_AZELF, 50
	dowildbattle
	setflag FLAG_DEFEATED_AZELF_VALOR
	removeobject VAR_LAST_TALKED
	release
	end

ValorCavern_EventScript_Azelf_Gone::
	msgbox ValorCavern_Text_AzelfGone, MSGBOX_DEFAULT
	release
	end

ValorCavern_Text_SaturnIntro:
	.string "So you followed us into the chamber.\n"
	.string "I am Saturn, of Team Galactic.\p"
	.string "This lake has already served its\n"
	.string "purpose. You will not undo our work.$"

ValorCavern_Text_SaturnDefeat:
	.string "A setback... nothing more.$"

ValorCavern_Text_SaturnLeave:
	.string "We already took what we needed.\n"
	.string "This cavern can keep its silence.\p"
	.string "Don't mistake one loss for the end\n"
	.string "of this plan.$"

ValorCavern_Text_SaturnAfter:
	.string "Saturn is already gone.$"

ValorCavern_Text_Azelf:
	.string "A fierce will stirs in the dark.\n"
	.string "Azelf is watching you.$"

ValorCavern_Text_AzelfGone:
	.string "The chamber is still.\n"
	.string "The will that lived here has left.$"
