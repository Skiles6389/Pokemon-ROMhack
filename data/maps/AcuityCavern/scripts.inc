AcuityCavern_MapScripts::
	.byte 0

AcuityCavern_EventScript_Exit::
	lock
	warp MAP_LAKE_ACUITY, 32, 33
	waitstate
	release
	end

@ TODO(m68): Officially Uxie returns here after Galactic releases the lake spirits.

AcuityCavern_EventScript_Uxie::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_UXIE_ACUITY, AcuityCavern_EventScript_Uxie_Gone
	msgbox AcuityCavern_EventScript_Uxie_Text, MSGBOX_DEFAULT
	setwildbattle SPECIES_UXIE, 50
	dowildbattle
	setflag FLAG_DEFEATED_UXIE_ACUITY
	removeobject VAR_LAST_TALKED
	release
	end

AcuityCavern_EventScript_Uxie_Gone::
	msgbox AcuityCavern_EventScript_Uxie_GoneText, MSGBOX_DEFAULT
	release
	end

AcuityCavern_EventScript_Uxie_Text:
	.string "A calm light gathers in the chamber.\n"
	.string "Uxie is watching you.$"

AcuityCavern_EventScript_Uxie_GoneText:
	.string "The chamber is quiet now.\n"
	.string "Only the stone remembers.$"
