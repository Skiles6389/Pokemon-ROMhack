PastoriaCity_GreatMarshGate_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, PastoriaCity_GreatMarshGate_OnFrame
	.byte 0

PastoriaCity_GreatMarshGate_OnFrame:
	map_script_2 VAR_SAFARI_ZONE_STATE, 1, PastoriaCity_GreatMarshGate_EventScript_ReturnedFromSafari
	map_script_2 VAR_SAFARI_ZONE_STATE, 2, PastoriaCity_GreatMarshGate_EventScript_LeaveEarlyPrompt
	.2byte 0

PastoriaCity_GreatMarshGate_EventScript_ReturnedFromSafari::
	lockall
	setvar VAR_SAFARI_ZONE_STATE, 0
	applymovement LOCALID_PLAYER, PastoriaCity_GreatMarshGate_Movement_PushSouth
	waitmovement 0
	msgbox PastoriaCity_GreatMarshGate_Text_SafariDone, MSGBOX_DEFAULT
	releaseall
	end

PastoriaCity_GreatMarshGate_EventScript_LeaveEarlyPrompt::
	lockall
	msgbox PastoriaCity_GreatMarshGate_Text_LeaveEarlyAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, PastoriaCity_GreatMarshGate_EventScript_ConfirmLeaveEarly
	closemessage
	warp MAP_GREAT_MARSH, 36, 85
	waitstate
	releaseall
	end

PastoriaCity_GreatMarshGate_EventScript_ConfirmLeaveEarly::
	special ExitSafariMode
	setvar VAR_SAFARI_ZONE_STATE, 0
	msgbox PastoriaCity_GreatMarshGate_Text_SafariDone, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, PastoriaCity_GreatMarshGate_Movement_ExitToLobby
	waitmovement 0
	releaseall
	end

PastoriaCity_GreatMarshGate_EventScript_Reception::
	lock
	faceplayer
	goto_if_set FLAG_GOT_PASTORIA_HM_DEFOG, PastoriaCity_GreatMarshGate_EventScript_ReceptionAfter
	goto_if_unset FLAG_BADGE05_GET, PastoriaCity_GreatMarshGate_EventScript_ReceptionNoBadge
	msgbox PastoriaCity_GreatMarshGate_Text_OfferDefog, MSGBOX_DEFAULT
	giveitem ITEM_HM_DEFOG
	setflag FLAG_GOT_PASTORIA_HM_DEFOG
	msgbox PastoriaCity_GreatMarshGate_Text_ExplainDefog, MSGBOX_DEFAULT
	release
	end

PastoriaCity_GreatMarshGate_EventScript_ReceptionNoBadge::
	msgbox PastoriaCity_GreatMarshGate_Text_Reception, MSGBOX_DEFAULT
	release
	end

PastoriaCity_GreatMarshGate_EventScript_ReceptionAfter::
	msgbox PastoriaCity_GreatMarshGate_Text_ReceptionAfter, MSGBOX_DEFAULT
	release
	end

PastoriaCity_GreatMarshGate_EventScript_EnterCheck::
	lockall
	showmoneybox 0, 0
	msgbox PastoriaCity_GreatMarshGate_Text_AskEnterSafari, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, PastoriaCity_GreatMarshGate_EventScript_DeclineEnter
	getpartysize
	goto_if_ne VAR_RESULT, PARTY_SIZE, PastoriaCity_GreatMarshGate_EventScript_CheckMoney
	specialvar VAR_RESULT, ScriptCheckFreePokemonStorageSpace
	goto_if_eq VAR_RESULT, 1, PastoriaCity_GreatMarshGate_EventScript_CheckMoney
	msgbox PastoriaCity_GreatMarshGate_Text_PCFull, MSGBOX_DEFAULT
	goto PastoriaCity_GreatMarshGate_EventScript_PushBack

PastoriaCity_GreatMarshGate_EventScript_CheckMoney::
	checkmoney 500
	goto_if_eq VAR_RESULT, FALSE, PastoriaCity_GreatMarshGate_EventScript_NoMoney
	playse SE_SHOP
	removemoney 500
	updatemoneybox
	msgbox PastoriaCity_GreatMarshGate_Text_PaidFee, MSGBOX_DEFAULT
	playfanfare MUS_OBTAIN_ITEM
	message PastoriaCity_GreatMarshGate_Text_GotSafariBalls
	waitmessage
	waitfanfare
	msgbox PastoriaCity_GreatMarshGate_Text_EnjoyMarsh, MSGBOX_DEFAULT
	closemessage
	hidemoneybox
	special EnterSafariMode
	setvar VAR_SAFARI_ZONE_STATE, 2
	warp MAP_GREAT_MARSH, 36, 85
	waitstate
	releaseall
	end

PastoriaCity_GreatMarshGate_EventScript_DeclineEnter::
	msgbox PastoriaCity_GreatMarshGate_Text_DeclineEnter, MSGBOX_DEFAULT
	goto PastoriaCity_GreatMarshGate_EventScript_PushBack

PastoriaCity_GreatMarshGate_EventScript_NoMoney::
	msgbox PastoriaCity_GreatMarshGate_Text_NoMoney, MSGBOX_DEFAULT
	goto PastoriaCity_GreatMarshGate_EventScript_PushBack

PastoriaCity_GreatMarshGate_EventScript_PushBack::
	closemessage
	hidemoneybox
	applymovement LOCALID_PLAYER, PastoriaCity_GreatMarshGate_Movement_PushSouth
	waitmovement 0
	releaseall
	end

PastoriaCity_GreatMarshGate_EventScript_Camper::
	msgbox PastoriaCity_GreatMarshGate_Text_Camper, MSGBOX_NPC
	end

PastoriaCity_GreatMarshGate_Movement_PushSouth:
	walk_down
	step_end

PastoriaCity_GreatMarshGate_Movement_ExitToLobby:
	walk_down
	walk_down
	walk_down
	step_end

PastoriaCity_GreatMarshGate_Text_OfferDefog:
	.string "Fen Badge confirmed. The marsh fog\n"
	.string "bows to a proper gust-take this.$"

PastoriaCity_GreatMarshGate_Text_ExplainDefog:
	.string "HM05 Defog clears fog on the field\n"
	.string "and unsettles foes who hide behind it.$"

PastoriaCity_GreatMarshGate_Text_Reception:
	.string "Welcome to the Great Marsh desk!\p"
	.string "Head north to join a Safari trek:\n"
	.string "500 Pokédollars gets you 30 Safari\l"
	.string "Balls and 500 steps in the reeds.$"

PastoriaCity_GreatMarshGate_Text_ReceptionAfter:
	.string "Watch your footing in the reeds.\n"
	.string "Safari work picks up after a clear sky.$"

PastoriaCity_GreatMarshGate_Text_AskEnterSafari:
	.string "Welcome to the Great Marsh!\n"
	.string "Admission is 500 Pokédollars for\l"
	.string "30 Safari Balls and 500 steps.\p"
	.string "Ready to head into the marsh?$"

PastoriaCity_GreatMarshGate_Text_DeclineEnter:
	.string "No problem. Step right up whenever\n"
	.string "you're ready for a marsh safari.$"

PastoriaCity_GreatMarshGate_Text_NoMoney:
	.string "You're short on Pokédollars!\n"
	.string "Admission is 500 Pokédollars.$"

PastoriaCity_GreatMarshGate_Text_PCFull:
	.string "Both your party and PC Boxes are\n"
	.string "full. Make room before heading in!$"

PastoriaCity_GreatMarshGate_Text_PaidFee:
	.string "Five hundred Pokédollars received!\n"
	.string "Here are your Safari Balls.$"

PastoriaCity_GreatMarshGate_Text_GotSafariBalls:
	.string "{PLAYER} received 30 SAFARI BALLS!$"

PastoriaCity_GreatMarshGate_Text_EnjoyMarsh:
	.string "Watch out for the mud and fog.\n"
	.string "Enjoy your trek through the marsh!$"

PastoriaCity_GreatMarshGate_Text_LeaveEarlyAsk:
	.string "Heading out of the Great Marsh early?\n"
	.string "Unused Safari Balls will be collected.$"

PastoriaCity_GreatMarshGate_Text_SafariDone:
	.string "Welcome back from the Great Marsh!\n"
	.string "Come back anytime for another trek.$"

PastoriaCity_GreatMarshGate_Text_Camper:
	.string "I packed binoculars for rare\n"
	.string "sightings. Patience is half the\l"
	.string "adventure!$"
