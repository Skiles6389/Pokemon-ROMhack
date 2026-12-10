@ Distortion World (m81): the altar rift warps straight to DistortionWorld_1F
@ once Cyrus is beaten here. SpearPillar_Distorted stays unwired.
@ Warp 2 (14,13) is an inert arrival point for the rift return pads.
SpearPillar_MapScripts::
	.byte 0

SpearPillar_EventScript_Cyrus::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_CYRUS_SPEAR_PILLAR, SpearPillar_EventScript_CyrusAfter
	trainerbattle_single TRAINER_LEADER_CYRUS_SPEAR, SpearPillar_Text_CyrusIntro, SpearPillar_Text_CyrusDefeat, SpearPillar_EventScript_CyrusDefeated
	release
	end

SpearPillar_EventScript_CyrusDefeated::
	setflag FLAG_DEFEATED_CYRUS_SPEAR_PILLAR
	msgbox SpearPillar_Text_CyrusAfter, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SPEAR_PILLAR_CYRUS, SpearPillar_Movement_CyrusLeave
	applymovement LOCALID_SPEAR_PILLAR_MARS, SpearPillar_Movement_SupportLeave
	applymovement LOCALID_SPEAR_PILLAR_JUPITER, SpearPillar_Movement_SupportLeave
	applymovement LOCALID_SPEAR_PILLAR_GRUNT_M, SpearPillar_Movement_SupportLeave
	applymovement LOCALID_SPEAR_PILLAR_GRUNT_F, SpearPillar_Movement_SupportLeave
	applymovement LOCALID_SPEAR_PILLAR_BARRY, SpearPillar_Movement_SupportLeave
	waitmovement 0
	removeobject LOCALID_SPEAR_PILLAR_CYRUS
	removeobject LOCALID_SPEAR_PILLAR_MARS
	removeobject LOCALID_SPEAR_PILLAR_JUPITER
	removeobject LOCALID_SPEAR_PILLAR_GRUNT_M
	removeobject LOCALID_SPEAR_PILLAR_GRUNT_F
	removeobject LOCALID_SPEAR_PILLAR_BARRY
	setflag FLAG_HIDE_SPEAR_PILLAR_CYRUS
	setflag FLAG_HIDE_SPEAR_PILLAR_SUPPORT
	clearflag FLAG_HIDE_SPEAR_PILLAR_LOOKER
	addobject LOCALID_SPEAR_PILLAR_LOOKER
	applymovement LOCALID_SPEAR_PILLAR_LOOKER, SpearPillar_Movement_LookerEnter
	waitmovement 0
	msgbox SpearPillar_Text_LookerArrive, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SPEAR_PILLAR_LOOKER, SpearPillar_Movement_LookerLeave
	waitmovement 0
	removeobject LOCALID_SPEAR_PILLAR_LOOKER
	setflag FLAG_HIDE_SPEAR_PILLAR_LOOKER
	release
	end

SpearPillar_Movement_CyrusLeave:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

SpearPillar_Movement_SupportLeave:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

SpearPillar_Movement_LookerEnter:
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

SpearPillar_Movement_LookerLeave:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

SpearPillar_EventScript_CyrusAfter::
	msgbox SpearPillar_Text_CyrusAfter, MSGBOX_DEFAULT
	release
	end

SpearPillar_EventScript_GruntM::
	msgbox SpearPillar_Text_GruntIdle, MSGBOX_NPC
	end

SpearPillar_EventScript_GruntF::
	msgbox SpearPillar_Text_GruntIdle, MSGBOX_NPC
	end

SpearPillar_EventScript_Mars::
	msgbox SpearPillar_Text_MarsIdle, MSGBOX_NPC
	end

SpearPillar_EventScript_Jupiter::
	msgbox SpearPillar_Text_JupiterIdle, MSGBOX_NPC
	end

SpearPillar_EventScript_Barry::
	msgbox SpearPillar_Text_BarryIdle, MSGBOX_NPC
	end

SpearPillar_EventScript_LookerIdle::
	msgbox SpearPillar_Text_LookerArrive, MSGBOX_NPC
	end

SpearPillar_EventScript_DistortionClosed::
	lock
	goto_if_set FLAG_DISTORTION_WORLD_CLEAR, SpearPillar_EventScript_DistortionSealed
	goto_if_unset FLAG_DEFEATED_CYRUS_SPEAR_PILLAR, SpearPillar_EventScript_DistortionShut
	msgbox SpearPillar_Text_DistortionOpen, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SpearPillar_EventScript_DistortionRelease
	closemessage
	playse SE_M_TELEPORT
	warp MAP_DISTORTION_WORLD_1F, 0
	waitstate
	release
	end

SpearPillar_EventScript_DistortionShut::
	msgbox SpearPillar_Text_DistortionClosed, MSGBOX_DEFAULT
SpearPillar_EventScript_DistortionRelease::
	release
	end

SpearPillar_EventScript_DistortionSealed::
	goto_if_unset FLAG_SYS_GAME_CLEAR, SpearPillar_EventScript_DistortionCalm
	msgbox SpearPillar_Text_DistortionStirs, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SpearPillar_EventScript_DistortionRelease
	closemessage
	playse SE_M_TELEPORT
	warp MAP_DISTORTION_WORLD_TURNBACK_CAVE_ROOM, 1
	waitstate
	release
	end

SpearPillar_EventScript_DistortionCalm::
	msgbox SpearPillar_Text_DistortionCalm, MSGBOX_DEFAULT
	release
	end

SpearPillar_Text_DistortionStirs:
	.string "The faint seam in the air quivers.\n"
	.string "Slip back through it?$"

SpearPillar_Text_DistortionCalm:
	.string "Only a faint seam hangs in the air.\n"
	.string "It's quiet for now.$"

SpearPillar_Text_CyrusIntro:
	.string "CYRUS: Here the pillars pierce sky.\n"
	.string "Witness a world without spirit clutter.$"

SpearPillar_Text_CyrusDefeat:
	.string "Even here... resistance$"

SpearPillar_Text_CyrusAfter:
	.string "CYRUS: The Distortion World stirs.\n"
	.string "Its gate yawns--pursue if you dare.$"

SpearPillar_Text_GruntIdle:
	.string "Boss Cyrus will remake everything.\n"
	.string "Stay out of the way!$"

SpearPillar_Text_MarsIdle:
	.string "MARS: The boss's vision is absolute.\n"
	.string "Dialga and Palkia will obey.$"

SpearPillar_Text_JupiterIdle:
	.string "JUPITER: Space and time bend here.\n"
	.string "Your struggle is already late.$"

SpearPillar_Text_BarryIdle:
	.string "BARRY: {PLAYER}! We stop Cyrus now!\n"
	.string "I've got your back--somehow!$"

SpearPillar_Text_LookerArrive:
	.string "LOOKER: International Police.\n"
	.string "Cyrus fled into Distortion?\p"
	.string "I will pursue the trail. You--\n"
	.string "follow when the rift is stable.$"

SpearPillar_Text_DistortionClosed:
	.string "A rift shimmers, then freezes shut.\n"
	.string "Return when the Distortion World opens.$"

SpearPillar_Text_DistortionOpen:
	.string "The rift above the altar is torn open.\n"
	.string "Step through into the Distortion World?$"
