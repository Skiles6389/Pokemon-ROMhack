LakeAcuity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LakeAcuity_OnTransition
	.byte 0

LakeAcuity_OnTransition::
	@ TODO(m68): Platinum shows Jupiter and Barry here later in the lakes arc (after Valor and the Snowpoint gym). Badge 7 plus Saturn's defeat is the current unlock.
	goto_if_unset FLAG_DEFEATED_SATURN_LAKE_VALOR, LakeAcuity_OnTransition_Done
	goto_if_unset FLAG_BADGE07_GET, LakeAcuity_OnTransition_Done
	goto_if_set FLAG_DEFEATED_JUPITER_LAKE_ACUITY, LakeAcuity_OnTransition_Done
	clearflag FLAG_HIDE_LAKE_ACUITY_JUPITER
	clearflag FLAG_HIDE_LAKE_ACUITY_RIVAL
LakeAcuity_OnTransition_Done::
	end

LakeAcuity_EventScript_EnterCavern::
	lock
	warp MAP_ACUITY_CAVERN, 14, 28
	waitstate
	release
	end

LakeAcuity_EventScript_Jupiter::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_JUPITER_LAKE_ACUITY, LakeAcuity_EventScript_JupiterAfter
	trainerbattle_single TRAINER_COMMANDER_JUPITER_ACUITY, LakeAcuity_Text_JupiterIntro, LakeAcuity_Text_JupiterDefeat, LakeAcuity_EventScript_JupiterDefeated
	release
	end

LakeAcuity_EventScript_JupiterDefeated::
	setflag FLAG_DEFEATED_JUPITER_LAKE_ACUITY
	msgbox LakeAcuity_Text_JupiterAfter, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	setflag FLAG_HIDE_LAKE_ACUITY_JUPITER
	removeobject LOCALID_LAKE_ACUITY_JUPITER
	fadescreen FADE_FROM_BLACK
	release
	end

LakeAcuity_EventScript_JupiterAfter::
	msgbox LakeAcuity_Text_JupiterAfter, MSGBOX_DEFAULT
	release
	end

LakeAcuity_EventScript_Rival::
	lock
	faceplayer
	msgbox LakeAcuity_Text_Rival, MSGBOX_DEFAULT
	release
	end

LakeAcuity_Text_JupiterIntro:
	.string "JUPITER: Three lakes, three keys.\n"
	.string "You will not halt the next phase.$"

LakeAcuity_Text_JupiterDefeat:
	.string "Impossible...$"

LakeAcuity_Text_JupiterAfter:
	.string "JUPITER: Headquarters will settle this.\n"
	.string "Veilstone still answers to Galactic.$"

LakeAcuity_Text_Rival:
	.string "I came to check the lake, but that\n"
	.string "Commander got here first.\p"
	.string "If they already took what they wanted,\n"
	.string "we have to stop the rest of this plan.\p"
	.string "Sunyshore is still waiting on me.\n"
	.string "Don't fall behind.$"
