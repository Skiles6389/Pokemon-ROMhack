ValleyWindworks_Exterior_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, ValleyWindworks_Exterior_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, ValleyWindworks_Exterior_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, ValleyWindworks_Exterior_OnFrame
	.byte 0

@ The gray door is bolted until the Works Key has been used on it.
ValleyWindworks_Exterior_OnLoad:
	goto_if_set FLAG_WINDWORKS_DOOR_UNLOCKED, ValleyWindworks_Exterior_EventScript_DoorStaysOpen
	setmetatile 19, 14, 0x21D, TRUE
	end

ValleyWindworks_Exterior_EventScript_DoorStaysOpen::
	end

ValleyWindworks_Exterior_OnTransition:
	setflag FLAG_HIDE_WINDWORKS_LOOKER
	setflag FLAG_HIDE_WINDWORKS_DRIFLOON
	goto_if_lt VAR_VALLEY_WINDWORKS_STATE, 2, ValleyWindworks_Exterior_EventScript_NoDrifloon
	goto_if_set FLAG_DAILY_WINDWORKS_DRIFLOON, ValleyWindworks_Exterior_EventScript_NoDrifloon
	clearflag FLAG_HIDE_WINDWORKS_DRIFLOON
ValleyWindworks_Exterior_EventScript_NoDrifloon::
	end

ValleyWindworks_Exterior_OnFrame:
	map_script_2 VAR_TEMP_1, 0, ValleyWindworks_Exterior_EventScript_LookerScene
	.2byte 0

ValleyWindworks_Exterior_EventScript_LookerScene::
	setvar VAR_TEMP_1, 1
	goto_if_lt VAR_VALLEY_WINDWORKS_STATE, 2, ValleyWindworks_Exterior_EventScript_LookerSceneEnd
	goto_if_set FLAG_WINDWORKS_LOOKER_DONE, ValleyWindworks_Exterior_EventScript_LookerSceneEnd
	lockall
	clearflag FLAG_HIDE_WINDWORKS_LOOKER
	addobject LOCALID_WINDWORKS_LOOKER
	applymovement LOCALID_WINDWORKS_LOOKER, ValleyWindworks_Exterior_Movement_LookerRun
	waitmovement 0
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_FaceLeft
	waitmovement 0
	msgbox ValleyWindworks_Exterior_Text_LookerArrives, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_WINDWORKS_LOOKER, Common_Movement_ExclamationMark
	waitmovement 0
	msgbox ValleyWindworks_Exterior_Text_LookerLeads, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_WINDWORKS_LOOKER, ValleyWindworks_Exterior_Movement_LookerLeave
	waitmovement 0
	removeobject LOCALID_WINDWORKS_LOOKER
	setflag FLAG_HIDE_WINDWORKS_LOOKER
	setflag FLAG_WINDWORKS_LOOKER_DONE
	releaseall
ValleyWindworks_Exterior_EventScript_LookerSceneEnd::
	end

ValleyWindworks_Exterior_Movement_LookerRun:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	face_right
	step_end

ValleyWindworks_Exterior_Movement_LookerLeave:
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

ValleyWindworks_Exterior_EventScript_DoorGrunt::
	lock
	faceplayer
	playbgm MUS_PL_ENCOUNTER_GALACTIC, FALSE
	msgbox ValleyWindworks_Exterior_Text_DoorGruntIntro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_GALACTIC_GRUNT_WINDWORKS_DOOR, ValleyWindworks_Exterior_Text_DoorGruntDefeat
	msgbox ValleyWindworks_Exterior_Text_DoorGruntFlee, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_WINDWORKS_DOOR_GRUNT, ValleyWindworks_Exterior_Movement_GruntRetreat
	waitmovement 0
	removeobject LOCALID_WINDWORKS_DOOR_GRUNT
	setflag FLAG_HIDE_WINDWORKS_DOOR_GRUNT
	setflag FLAG_WINDWORKS_DOOR_LOCKED
	fadedefaultbgm
	release
	end

ValleyWindworks_Exterior_Movement_GruntRetreat:
	face_up
	delay_8
	walk_fast_up
	step_end

ValleyWindworks_Exterior_EventScript_DoorSign::
	lockall
	goto_if_set FLAG_WINDWORKS_DOOR_UNLOCKED, ValleyWindworks_Exterior_EventScript_DoorDone
	goto_if_set FLAG_WINDWORKS_DOOR_LOCKED, ValleyWindworks_Exterior_EventScript_DoorBolted
	msgbox ValleyWindworks_Exterior_Text_DoorShut, MSGBOX_DEFAULT
	goto ValleyWindworks_Exterior_EventScript_DoorDone

ValleyWindworks_Exterior_EventScript_DoorBolted::
	checkitem ITEM_WORKS_KEY
	goto_if_eq VAR_RESULT, FALSE, ValleyWindworks_Exterior_EventScript_DoorNoKey
	msgbox ValleyWindworks_Exterior_Text_TryKey, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ValleyWindworks_Exterior_EventScript_DoorDone
	playse SE_PIN
	waitse
	msgbox ValleyWindworks_Exterior_Text_KeyTurns, MSGBOX_DEFAULT
	setflag FLAG_WINDWORKS_DOOR_UNLOCKED
	clearflag FLAG_WINDWORKS_DOOR_LOCKED
	setmetatile 19, 14, 0x21F, FALSE
	special DrawWholeMapView
	goto ValleyWindworks_Exterior_EventScript_DoorDone

ValleyWindworks_Exterior_EventScript_DoorNoKey::
	msgbox ValleyWindworks_Exterior_Text_DoorBolted, MSGBOX_DEFAULT
	goto ValleyWindworks_Exterior_EventScript_DoorDone

ValleyWindworks_Exterior_EventScript_DoorDone::
	releaseall
	end

ValleyWindworks_Exterior_EventScript_Drifloon::
	lockall
	playmoncry SPECIES_DRIFLOON, CRY_MODE_ENCOUNTER
	msgbox ValleyWindworks_Exterior_Text_DrifloonCry, MSGBOX_DEFAULT
	waitmoncry
	setflag FLAG_DAILY_WINDWORKS_DRIFLOON
	setwildbattle SPECIES_DRIFLOON, 22
	dowildbattle
	removeobject LOCALID_WINDWORKS_DRIFLOON
	setflag FLAG_HIDE_WINDWORKS_DRIFLOON
	releaseall
	end

ValleyWindworks_Exterior_EventScript_Looker::
	msgbox ValleyWindworks_Exterior_Text_LookerIdle, MSGBOX_NPC
	end

ValleyWindworks_Exterior_EventScript_Sign::
	msgbox ValleyWindworks_Exterior_Text_Sign, MSGBOX_SIGN
	end

ValleyWindworks_Exterior_Text_DoorGruntIntro:
	.string "GALACTIC GRUNT: Stay out of the\n"
	.string "Windworks! Only our people go in.\p"
	.string "...You've got a look like you're going\n"
	.string "to try anyway. Fine!\p"
	.string "Get past me first!$"

ValleyWindworks_Exterior_Text_DoorGruntDefeat:
	.string "Outplayed by a kid. Just great.$"

ValleyWindworks_Exterior_Text_DoorGruntFlee:
	.string "GALACTIC GRUNT: Hah! You still can't\n"
	.string "come in. I'm bolting the door!\p"
	.string "The only spare key is with my pals in\n"
	.string "the Floaroma flower fields. Good luck!$"

ValleyWindworks_Exterior_Text_DoorShut:
	.string "The door is shut tight.$"

ValleyWindworks_Exterior_Text_DoorBolted:
	.string "The door won't budge. Someone has\n"
	.string "bolted it from the other side.$"

ValleyWindworks_Exterior_Text_TryKey:
	.string "The door is bolted from inside.\n"
	.string "Try the WORKS KEY in the lock?$"

ValleyWindworks_Exterior_Text_KeyTurns:
	.string "The WORKS KEY turned with a heavy clunk.\n"
	.string "The door swings open!$"

ValleyWindworks_Exterior_Text_LookerArrives:
	.string "LOOKER: Hmph! You. I know that face.\p"
	.string "A tip said Galactic thugs were swarming\n"
	.string "this generator, so I rushed over.\p"
	.string "And now? They're gone? Your doing?$"

ValleyWindworks_Exterior_Text_LookerLeads:
	.string "LOOKER: Astonishing. And you are\n"
	.string "so young!\p"
	.string "Another tip says their base is in\n"
	.string "Eterna City. I'm off to find it!$"

ValleyWindworks_Exterior_Text_LookerIdle:
	.string "LOOKER: I'm busy with an investigation.$"

ValleyWindworks_Exterior_Text_DrifloonCry:
	.string "Fwoooon...$"

ValleyWindworks_Exterior_Text_Sign:
	.string "VALLEY WINDWORKS\n"
	.string "Power drawn from the canyon breeze$"
