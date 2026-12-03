LakeValor_Drained_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, LakeValor_Drained_MapScripts_FrameTable
	.byte 0

LakeValor_Drained_MapScripts_FrameTable:
	map_script_2 VAR_TEMP_0, 0, LakeValor_Drained_EventScript_BombAftermath
	.2byte 0

LakeValor_Drained_EventScript_BombAftermath::
	setvar VAR_TEMP_0, 1
	goto_if_set FLAG_LAKE_VALOR_BOMB_SEEN, LakeValor_Drained_EventScript_BombDone
	setflag FLAG_LAKE_VALOR_BOMB_SEEN
	lockall
	msgbox LakeValor_Drained_Text_BombAftermath, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

LakeValor_Drained_EventScript_BombDone::
	end

LakeValor_Drained_Text_BombAftermath:
	.string "The basin is raw and empty.\n"
	.string "A blast tore the water out of this\l"
	.string "lake--and Team Galactic is still here.$"

LakeValor_Drained_EventScript_GruntNpcWest::
	msgbox LakeValor_Drained_Text_GruntNpcWest, MSGBOX_NPC
	end

LakeValor_Drained_Text_GruntNpcWest:
	.string "The Magikarp spilled everywhere when\n"
	.string "the water dropped. Don't step on one.$"

LakeValor_Drained_EventScript_GruntNpcRim::
	msgbox LakeValor_Drained_Text_GruntNpcRim, MSGBOX_NPC
	end

LakeValor_Drained_Text_GruntNpcRim:
	.string "Keep away from the rim.\n"
	.string "This crater is our work site now.$"

LakeValor_Drained_EventScript_GruntNpcEast::
	msgbox LakeValor_Drained_Text_GruntNpcEast, MSGBOX_NPC
	end

LakeValor_Drained_Text_GruntNpcEast:
	.string "The Commander is at the cave mouth.\n"
	.string "He doesn't like uninvited guests.$"

LakeValor_Drained_EventScript_Grunt1::
	trainerbattle_single TRAINER_GALACTIC_GRUNT_LAKE_VALOR_1, LakeValor_Drained_Text_Grunt1Intro, LakeValor_Drained_Text_Grunt1Defeat
	msgbox LakeValor_Drained_Text_Grunt1After, MSGBOX_AUTOCLOSE
	end

LakeValor_Drained_Text_Grunt1Intro:
	.string "This empty lake is Galactic ground!\n"
	.string "Turn around while you still can.$"

LakeValor_Drained_Text_Grunt1Defeat:
	.string "Ugh... the mission holds anyway.$"

LakeValor_Drained_Text_Grunt1After:
	.string "The Commander is deeper in the basin.\n"
	.string "You won't like what comes next.$"

LakeValor_Drained_EventScript_Grunt2::
	trainerbattle_single TRAINER_GALACTIC_GRUNT_LAKE_VALOR_2, LakeValor_Drained_Text_Grunt2Intro, LakeValor_Drained_Text_Grunt2Defeat
	msgbox LakeValor_Drained_Text_Grunt2After, MSGBOX_AUTOCLOSE
	end

LakeValor_Drained_Text_Grunt2Intro:
	.string "Nobody walks this mud without a fight.\n"
	.string "I was posted here for a reason!$"

LakeValor_Drained_Text_Grunt2Defeat:
	.string "The basin itself is still ours...$"

LakeValor_Drained_Text_Grunt2After:
	.string "Go on, then. The cave mouth isn't a\n"
	.string "welcome mat.$"

LakeValor_Drained_EventScript_Grunt3::
	trainerbattle_single TRAINER_GALACTIC_GRUNT_LAKE_VALOR_3, LakeValor_Drained_Text_Grunt3Intro, LakeValor_Drained_Text_Grunt3Defeat
	msgbox LakeValor_Drained_Text_Grunt3After, MSGBOX_AUTOCLOSE
	end

LakeValor_Drained_Text_Grunt3Intro:
	.string "You climbed down here just to poke\n"
	.string "at our operation? Fine--try me!$"

LakeValor_Drained_Text_Grunt3Defeat:
	.string "That's enough... I need air.$"

LakeValor_Drained_Text_Grunt3After:
	.string "The Commander doesn't retreat from\n"
	.string "a single Trainer.$"

LakeValor_Drained_EventScript_Saturn::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_SATURN_LAKE_VALOR, LakeValor_Drained_EventScript_SaturnAfter
	msgbox LakeValor_Drained_Text_SaturnIntro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_COMMANDER_SATURN_VALOR, LakeValor_Drained_Text_SaturnDefeat
	goto LakeValor_Drained_EventScript_SaturnDefeated
	end

LakeValor_Drained_EventScript_SaturnDefeated::
	setflag FLAG_DEFEATED_SATURN_LAKE_VALOR
	msgbox LakeValor_Drained_Text_SaturnLeave, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	setflag FLAG_HIDE_LAKE_VALOR_SATURN
	setflag FLAG_HIDE_LAKE_VALOR_GRUNTS
	removeobject LOCALID_LAKE_VALOR_SATURN
	fadescreen FADE_FROM_BLACK
	release
	end

LakeValor_Drained_EventScript_SaturnAfter::
	msgbox LakeValor_Drained_Text_SaturnAfter, MSGBOX_DEFAULT
	release
	end

LakeValor_Drained_Text_SaturnIntro:
	.string "So a Trainer followed the blast.\n"
	.string "I am Saturn, of Team Galactic.\p"
	.string "This lake has already served its\n"
	.string "purpose. You will not undo our work.$"

LakeValor_Drained_Text_SaturnDefeat:
	.string "A setback... nothing more.$"

LakeValor_Drained_Text_SaturnLeave:
	.string "The cavern behind me can wait.\n"
	.string "We already took what we needed.\p"
	.string "Don't mistake one loss for the end\n"
	.string "of this plan.$"

LakeValor_Drained_Text_SaturnAfter:
	.string "Saturn is already gone.\n"
	.string "The cavern stays sealed for now.$"
