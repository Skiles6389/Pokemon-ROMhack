OldChateau_Bedroom2_MapScripts::
	.byte 0

@ Rotom TV: STUB (flagged for later).
@ Platinum: the set holds a wild Rotom (Lv. 20, night only, respawns daily) and the
@ appliance forms come later.  TODO(rotom): battle + form change.  Until that work sets
@ FLAG_OLD_CHATEAU_ROTOM_TV_STUB the television only shows static.
OldChateau_Bedroom2_EventScript_RotomTv::
	lockall
	goto_if_set FLAG_OLD_CHATEAU_ROTOM_TV_STUB, OldChateau_Bedroom2_EventScript_RotomTvStirring
	msgbox OldChateau_Bedroom2_Text_TvStatic, MSGBOX_DEFAULT
	releaseall
	end

OldChateau_Bedroom2_EventScript_RotomTvStirring::
	msgbox OldChateau_Bedroom2_Text_TvStirring, MSGBOX_DEFAULT
	releaseall
	end

OldChateau_Bedroom2_Text_TvStatic:
	.string "An old television sits here, switched on.\n"
	.string "The screen shows only pale, restless\l"
	.string "static.$"

OldChateau_Bedroom2_Text_TvStirring:
	.string "The static swells and a crackle runs\n"
	.string "through the set!\p"
	.string "Something behind the glass is\n"
	.string "waiting for you.$"
