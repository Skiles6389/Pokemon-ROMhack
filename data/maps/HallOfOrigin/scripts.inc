HallOfOrigin_MapScripts::
	.byte 0

@ Scripted Arceus encounter. The ready flag stays unset until the story opens
@ the court, so walking the dais does not start a battle.
HallOfOrigin_EventScript_Arceus::
	lock
	goto_if_unset FLAG_HALL_OF_ORIGIN_ARCEUS_READY, HallOfOrigin_EventScript_Silent
	goto_if_set FLAG_DEFEATED_ARCEUS, HallOfOrigin_EventScript_Quiet
	msgbox HallOfOrigin_Text_Presence, MSGBOX_DEFAULT
	setwildbattle SPECIES_ARCEUS, 80
	dowildbattle
	setflag FLAG_DEFEATED_ARCEUS
	msgbox HallOfOrigin_Text_After, MSGBOX_DEFAULT
	release
	end

HallOfOrigin_EventScript_Quiet::
	msgbox HallOfOrigin_Text_Quiet, MSGBOX_DEFAULT
	release
	end

HallOfOrigin_EventScript_Silent::
	release
	end

HallOfOrigin_Text_Presence:
	.string "The long stair ends in a still court.\n"
	.string "Something vast turns to regard you.$"

HallOfOrigin_Text_After:
	.string "The presence withdraws beyond the sky.\n"
	.string "The court is calm once more.$"

HallOfOrigin_Text_Quiet:
	.string "Only a quiet wind crosses the court.$"
