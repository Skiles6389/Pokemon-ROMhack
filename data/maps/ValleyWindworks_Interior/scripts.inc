ValleyWindworks_Interior_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ValleyWindworks_Interior_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, ValleyWindworks_Interior_OnFrame
	.byte 0

ValleyWindworks_Interior_OnTransition:
	setflag FLAG_HIDE_WINDWORKS_CHARON
	call_if_unset FLAG_VALLEY_WINDWORKS_CLEARED, ValleyWindworks_Interior_EventScript_HideDaughter
	call_if_set FLAG_VALLEY_WINDWORKS_CLEARED, ValleyWindworks_Interior_EventScript_ClearedPositions
	end

ValleyWindworks_Interior_EventScript_HideDaughter::
	setflag FLAG_HIDE_WINDWORKS_DAUGHTER
	return

ValleyWindworks_Interior_EventScript_ClearedPositions::
	clearflag FLAG_HIDE_WINDWORKS_DAUGHTER
	setobjectxyperm LOCALID_WINDWORKS_DAUGHTER, 21, 4
	setobjectmovementtype LOCALID_WINDWORKS_DAUGHTER, MOVEMENT_TYPE_FACE_UP
	return

ValleyWindworks_Interior_OnFrame:
	map_script_2 VAR_TEMP_2, 0, ValleyWindworks_Interior_EventScript_EntryScene
	.2byte 0

ValleyWindworks_Interior_EventScript_EntryScene::
	setvar VAR_TEMP_2, 1
	goto_if_set FLAG_HIDE_WINDWORKS_ENTRY_GRUNT, ValleyWindworks_Interior_EventScript_EntrySceneEnd
	lockall
	playbgm MUS_PL_ENCOUNTER_GALACTIC, FALSE
	applymovement LOCALID_WINDWORKS_GRUNT1, Common_Movement_ExclamationMark
	waitmovement 0
	msgbox ValleyWindworks_Interior_Text_EntryGrunt, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_WINDWORKS_GRUNT1, ValleyWindworks_Interior_Movement_GruntRunOff
	waitmovement 0
	removeobject LOCALID_WINDWORKS_GRUNT1
	setflag FLAG_HIDE_WINDWORKS_ENTRY_GRUNT
	setflag FLAG_WINDWORKS_ENTRY_GRUNT_DONE
	goto_if_ge VAR_VALLEY_WINDWORKS_STATE, 1, ValleyWindworks_Interior_EventScript_EntrySceneDone
	setvar VAR_VALLEY_WINDWORKS_STATE, 1
ValleyWindworks_Interior_EventScript_EntrySceneDone::
	fadedefaultbgm
	releaseall
ValleyWindworks_Interior_EventScript_EntrySceneEnd::
	end

ValleyWindworks_Interior_Movement_GruntRunOff:
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	step_end

ValleyWindworks_Interior_EventScript_EntryGrunt::
	msgbox ValleyWindworks_Interior_Text_EntryGruntIdle, MSGBOX_NPC
	end

ValleyWindworks_Interior_EventScript_Grunt2::
	trainerbattle_single TRAINER_GALACTIC_GRUNT_WINDWORKS_1, ValleyWindworks_Interior_Text_Grunt2Intro, ValleyWindworks_Interior_Text_Grunt2Defeat
	msgbox ValleyWindworks_Interior_Text_Grunt2After, MSGBOX_AUTOCLOSE
	end

ValleyWindworks_Interior_EventScript_Grunt3::
	trainerbattle_single TRAINER_GALACTIC_GRUNT_WINDWORKS_2, ValleyWindworks_Interior_Text_Grunt3Intro, ValleyWindworks_Interior_Text_Grunt3Defeat
	msgbox ValleyWindworks_Interior_Text_Grunt3After, MSGBOX_AUTOCLOSE
	end

ValleyWindworks_Interior_EventScript_Grunt4::
	msgbox ValleyWindworks_Interior_Text_Grunt4, MSGBOX_NPC
	end

ValleyWindworks_Interior_EventScript_Mars::
	lock
	faceplayer
	goto ValleyWindworks_Interior_EventScript_MarsBattle
	end

ValleyWindworks_Interior_EventScript_MarsTrigger::
	lockall
	getplayerxy VAR_0x8004, VAR_0x8005
	goto_if_eq VAR_0x8005, 6, ValleyWindworks_Interior_EventScript_MarsStepsUp
	applymovement LOCALID_WINDWORKS_MARS, Common_Movement_FaceLeft
	waitmovement 0
	goto ValleyWindworks_Interior_EventScript_MarsBattle

ValleyWindworks_Interior_EventScript_MarsStepsUp::
	applymovement LOCALID_WINDWORKS_MARS, ValleyWindworks_Interior_Movement_MarsUp
	waitmovement 0
	goto ValleyWindworks_Interior_EventScript_MarsBattle

ValleyWindworks_Interior_Movement_MarsUp:
	walk_up
	face_left
	step_end

ValleyWindworks_Interior_EventScript_MarsBattle::
	playbgm MUS_PL_ENCOUNTER_GALACTIC, FALSE
	msgbox ValleyWindworks_Interior_Text_MarsIntro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_COMMANDER_MARS, ValleyWindworks_Interior_Text_MarsDefeat
	msgbox ValleyWindworks_Interior_Text_MarsAfter, MSGBOX_DEFAULT
	closemessage
	clearflag FLAG_HIDE_WINDWORKS_CHARON
	addobject LOCALID_WINDWORKS_CHARON
	applymovement LOCALID_WINDWORKS_CHARON, Common_Movement_ExclamationMark
	waitmovement 0
	msgbox ValleyWindworks_Interior_Text_CharonLine, MSGBOX_DEFAULT
	msgbox ValleyWindworks_Interior_Text_MarsSnaps, MSGBOX_DEFAULT
	msgbox ValleyWindworks_Interior_Text_CharonLeaves, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_WINDWORKS_GRUNT2, ValleyWindworks_Interior_Movement_Grunt2Leave
	applymovement LOCALID_WINDWORKS_GRUNT3, ValleyWindworks_Interior_Movement_Grunt3Leave
	applymovement LOCALID_WINDWORKS_GRUNT4, ValleyWindworks_Interior_Movement_Grunt4Leave
	waitmovement 0
	fadescreen FADE_TO_BLACK
	playse SE_EXIT
	removeobject LOCALID_WINDWORKS_MARS
	removeobject LOCALID_WINDWORKS_CHARON
	removeobject LOCALID_WINDWORKS_GRUNT2
	removeobject LOCALID_WINDWORKS_GRUNT3
	removeobject LOCALID_WINDWORKS_GRUNT4
	setflag FLAG_HIDE_WINDWORKS_CHARON
	setflag FLAG_HIDE_WINDWORKS_INTERIOR_GALACTIC
	setflag FLAG_HIDE_WINDWORKS_DOOR_GRUNT
	clearflag FLAG_HIDE_WINDWORKS_DAUGHTER
	addobject LOCALID_WINDWORKS_DAUGHTER
	setobjectxy LOCALID_WINDWORKS_DAUGHTER, 21, 5
	fadedefaultbgm
	fadescreen FADE_FROM_BLACK
	applymovement LOCALID_WINDWORKS_DAUGHTER, ValleyWindworks_Interior_Movement_DaughterRun
	waitmovement 0
	msgbox ValleyWindworks_Interior_Text_PapaFreed, MSGBOX_DEFAULT
	msgbox ValleyWindworks_Interior_Text_DaughterScold, MSGBOX_DEFAULT
	msgbox ValleyWindworks_Interior_Text_PapaChuckles, MSGBOX_DEFAULT
	msgbox ValleyWindworks_Interior_Text_DaughterThanks, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_VALLEY_WINDWORKS_CLEARED
	setvar VAR_VALLEY_WINDWORKS_STATE, 2
	setobjectmovementtype LOCALID_WINDWORKS_DAUGHTER, MOVEMENT_TYPE_FACE_UP
	releaseall
	end

ValleyWindworks_Interior_Movement_DaughterRun:
	walk_up
	face_up
	step_end

ValleyWindworks_Interior_Movement_Grunt2Leave:
	walk_down
	walk_down
	step_end

ValleyWindworks_Interior_Movement_Grunt3Leave:
	walk_down
	walk_down
	step_end

ValleyWindworks_Interior_Movement_Grunt4Leave:
	walk_down
	walk_down
	step_end

ValleyWindworks_Interior_EventScript_Charon::
	msgbox ValleyWindworks_Interior_Text_CharonIdle, MSGBOX_NPC
	end

ValleyWindworks_Interior_EventScript_Papa::
	goto_if_set FLAG_VALLEY_WINDWORKS_CLEARED, ValleyWindworks_Interior_EventScript_PapaAfter
	msgbox ValleyWindworks_Interior_Text_PapaHeld, MSGBOX_NPC
	end

ValleyWindworks_Interior_EventScript_PapaAfter::
	msgbox ValleyWindworks_Interior_Text_PapaAfter, MSGBOX_NPC
	end

ValleyWindworks_Interior_EventScript_Daughter::
	msgbox ValleyWindworks_Interior_Text_DaughterAfter, MSGBOX_NPC
	end

ValleyWindworks_Interior_EventScript_PcNumbers::
	msgbox ValleyWindworks_Interior_Text_PcNumbers, MSGBOX_SIGN
	end

ValleyWindworks_Interior_EventScript_PcMemo::
	msgbox ValleyWindworks_Interior_Text_PcMemo, MSGBOX_SIGN
	end

ValleyWindworks_Interior_Text_EntryGrunt:
	.string "GALACTIC GRUNT: Huh?! I bolted that\n"
	.string "door myself! How did you get in?\p"
	.string "A key?! Then I'm in big trouble.\n"
	.string "The Commander has to hear this!$"

ValleyWindworks_Interior_Text_EntryGruntIdle:
	.string "GALACTIC GRUNT: Don't mess with our\n"
	.string "equipment!$"

ValleyWindworks_Interior_Text_Grunt2Intro:
	.string "This is a real job, not a game!\n"
	.string "Back off!$"

ValleyWindworks_Interior_Text_Grunt2Defeat:
	.string "A kid trashed my assignment...$"

ValleyWindworks_Interior_Text_Grunt2After:
	.string "We need every watt of this plant.\n"
	.string "Something huge depends on it!$"

ValleyWindworks_Interior_Text_Grunt3Intro:
	.string "Draining the Windworks is the mission,\n"
	.string "and you're blocking the cables!$"

ValleyWindworks_Interior_Text_Grunt3Defeat:
	.string "Why are kids so tough these days...$"

ValleyWindworks_Interior_Text_Grunt3After:
	.string "Honestly, nobody tells us what the\n"
	.string "power is for. We just plug things in.$"

ValleyWindworks_Interior_Text_Grunt4:
	.string "GALACTIC GRUNT: These computers are\n"
	.string "off limits. Go play somewhere else.$"

ValleyWindworks_Interior_Text_MarsIntro:
	.string "MARS: So you're the brat who beat my\n"
	.string "grunt at the door.\p"
	.string "The name's Mars. I hold the rank of\n"
	.string "Commander in Team Galactic.\p"
	.string "Our goal is a world far better than\n"
	.string "the one we're stuck with now.\p"
	.string "Hardly anyone gets that, and I bet you\n"
	.string "don't either.\p"
	.string "Fine. Let a battle decide who walks\n"
	.string "out of here happy!$"

ValleyWindworks_Interior_Text_MarsDefeat:
	.string "Ooh, that one stung!$"

ValleyWindworks_Interior_Text_MarsAfter:
	.string "MARS: Tch. I lost. Still, that was\n"
	.string "a decent scrap.$"

ValleyWindworks_Interior_Text_CharonLine:
	.string "???: Dear me. Beaten by a mere child?\p"
	.string "No matter. We have siphoned plenty of\n"
	.string "power for what comes next.$"

ValleyWindworks_Interior_Text_MarsSnaps:
	.string "MARS: Zip it! I take orders from the\n"
	.string "Boss and nobody else!\p"
	.string "You're the new one here. Don't act like\n"
	.string "you run the place!$"

ValleyWindworks_Interior_Text_CharonLeaves:
	.string "CHARON: Hm. Let us withdraw, then.\n"
	.string "Our work here is finished.\p"
	.string "MARS: Fine! See you around, kid!$"

ValleyWindworks_Interior_Text_CharonIdle:
	.string "CHARON: ...$"

ValleyWindworks_Interior_Text_PapaHeld:
	.string "They made me keep the turbines spinning\n"
	.string "day and night... Please, stop them!$"

ValleyWindworks_Interior_Text_PapaFreed:
	.string "PAPA: Those people kept saying they\n"
	.string "needed Pokémon and power for a brand\l"
	.string "new cosmos. I understood none of it.\p"
	.string "But you set me free. Thank you!\n"
	.string "Now I can hug my little girl again!$"

ValleyWindworks_Interior_Text_DaughterScold:
	.string "GIRL: Papa! You smell like machine oil!\n"
	.string "Go wash up right now!$"

ValleyWindworks_Interior_Text_PapaChuckles:
	.string "PAPA: Ha ha! Sorry, kiddo. They didn't\n"
	.string "let me rest for a second.$"

ValleyWindworks_Interior_Text_DaughterThanks:
	.string "GIRL: Thank you, Trainer! The scary\n"
	.string "folks are gone!$"

ValleyWindworks_Interior_Text_PapaAfter:
	.string "Our turbines catch the canyon wind and\n"
	.string "turn it into electricity.\p"
	.string "Lately I spot a floating Pokémon\n"
	.string "outside now and then. I wonder why.$"

ValleyWindworks_Interior_Text_DaughterAfter:
	.string "Papa says the floaty Pokémon drops by\n"
	.string "sometimes. Watch out, though. A strong\l"
	.string "gust would carry it away!$"

ValleyWindworks_Interior_Text_PcNumbers:
	.string "The screen is packed with rows of\n"
	.string "figures. Best not to touch it.$"

ValleyWindworks_Interior_Text_PcMemo:
	.string "A memo is open on the screen:\p"
	.string "“First target: this power plant.\p"
	.string "Next: the Pokémon statue in Eterna.\p"
	.string "Last: the Pokémon asleep on the\n"
	.string "mountaintop.”$"
