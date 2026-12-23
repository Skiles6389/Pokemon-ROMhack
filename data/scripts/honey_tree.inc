Common_EventScript_HoneyTree::
	lockall
	checkitem ITEM_HONEY, 1
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_HoneyTreeNoHoney
	msgbox Common_Text_HoneyTreeAskSlather, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Common_EventScript_HoneyTreeDecline
	removeitem ITEM_HONEY, 1
	playse SE_M_SWEET_SCENT
	msgbox Common_Text_HoneyTreeSlathered, MSGBOX_DEFAULT
	closemessage
	setvar VAR_0x8004, 1
	setvar VAR_0x8005, 1
	setvar VAR_0x8006, 6
	setvar VAR_0x8007, 4
	special ShakeCamera
	waitstate
	msgbox Common_Text_HoneyTreeShakes, MSGBOX_DEFAULT
	closemessage
	random 100
	goto_if_lt VAR_RESULT, 5, Common_EventScript_HoneyTree_Munchlax
	goto_if_lt VAR_RESULT, 15, Common_EventScript_HoneyTree_Heracross
	goto_if_lt VAR_RESULT, 30, Common_EventScript_HoneyTree_Aipom
	goto_if_lt VAR_RESULT, 50, Common_EventScript_HoneyTree_Cherubi
	goto_if_lt VAR_RESULT, 70, Common_EventScript_HoneyTree_Burmy
	goto_if_lt VAR_RESULT, 90, Common_EventScript_HoneyTree_Combee
	setwildbattle SPECIES_WURMPLE, 10, ITEM_NONE
	goto Common_EventScript_HoneyTree_Battle

Common_EventScript_HoneyTree_Munchlax::
	setwildbattle SPECIES_MUNCHLAX, 15, ITEM_NONE
	goto Common_EventScript_HoneyTree_Battle

Common_EventScript_HoneyTree_Heracross::
	setwildbattle SPECIES_HERACROSS, 14, ITEM_NONE
	goto Common_EventScript_HoneyTree_Battle

Common_EventScript_HoneyTree_Aipom::
	setwildbattle SPECIES_AIPOM, 12, ITEM_NONE
	goto Common_EventScript_HoneyTree_Battle

Common_EventScript_HoneyTree_Cherubi::
	setwildbattle SPECIES_CHERUBI, 11, ITEM_NONE
	goto Common_EventScript_HoneyTree_Battle

Common_EventScript_HoneyTree_Burmy::
	setwildbattle SPECIES_BURMY, 11, ITEM_NONE
	goto Common_EventScript_HoneyTree_Battle

Common_EventScript_HoneyTree_Combee::
	setwildbattle SPECIES_COMBEE, 11, ITEM_NONE
	goto Common_EventScript_HoneyTree_Battle

Common_EventScript_HoneyTree_Battle::
	dowildbattle
	releaseall
	end

Common_EventScript_HoneyTreeNoHoney::
	msgbox Common_Text_HoneyTreeNoHoney, MSGBOX_DEFAULT
	releaseall
	end

Common_EventScript_HoneyTreeDecline::
	releaseall
	end

Common_Text_HoneyTreeNoHoney:
	.string "Golden sap gleams along the bark.\n"
	.string "Spreading a jar of Honey here could\l"
	.string "lure a wild POKéMON down.$"

Common_Text_HoneyTreeAskSlather:
	.string "Golden sap gleams along the bark.\n"
	.string "Spread a jar of Honey on the trunk?$"

Common_Text_HoneyTreeSlathered:
	.string "{PLAYER} dabbed sweet Honey across\n"
	.string "the broad tree trunk...$"

Common_Text_HoneyTreeShakes:
	.string "The canopy rustles! A wild POKéMON\n"
	.string "leapt out after the scent!$"
