GreatMarsh_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, GreatMarsh_OnFrame
	.byte 0

GreatMarsh_OnFrame:
	map_script_2 VAR_ROUTE134_STATE, 1, GreatMarsh_EventScript_TrolleyArrived
	.2byte 0

GreatMarsh_EventScript_Camper::
	msgbox GreatMarsh_Text_Camper, MSGBOX_NPC
	end

GreatMarsh_Text_Camper:
	.string "Watch your step out here.\n"
	.string "The mud hides both treasures and\l"
	.string "deep pits that will swallow a boot.$"

GreatMarsh_EventScript_Picnicker::
	msgbox GreatMarsh_Text_Picnicker, MSGBOX_NPC
	end

GreatMarsh_Text_Picnicker:
	.string "I came to watch the pond.\n"
	.string "In the fog, even the ripples sound\l"
	.string "louder than they should.$"

GreatMarsh_EventScript_Hiker::
	msgbox GreatMarsh_Text_Hiker, MSGBOX_NPC
	end

GreatMarsh_Text_Hiker:
	.string "Stick to the boards when you can.\n"
	.string "The dark mud is not for walking.$"

GreatMarsh_EventScript_BugCatcher::
	msgbox GreatMarsh_Text_BugCatcher, MSGBOX_NPC
	end

GreatMarsh_Text_BugCatcher:
	.string "The reeds are full of buzzing\n"
	.string "wings! I keep losing my net in\l"
	.string "the tall grass.$"

GreatMarsh_EventScript_Youngster::
	msgbox GreatMarsh_Text_Youngster, MSGBOX_NPC
	end

GreatMarsh_Text_Youngster:
	.string "Hop on the trolley by the\n"
	.string "platform sign and it'll carry you\l"
	.string "right along these rails.$"

GreatMarsh_EventScript_Cooltrainer::
	msgbox GreatMarsh_Text_Cooltrainer, MSGBOX_NPC
	end

GreatMarsh_Text_Cooltrainer:
	.string "Welcome to the marsh.\n"
	.string "The fog hides plenty of rare\l"
	.string "POKéMON if you search the basins.$"

GreatMarsh_EventScript_SignNW::
	msgbox GreatMarsh_Text_SignNW, MSGBOX_SIGN
	end

GreatMarsh_Text_SignNW:
	.string "GREAT MARSH\n"
	.string "Northwest basin$"

GreatMarsh_EventScript_SignNE::
	msgbox GreatMarsh_Text_SignNE, MSGBOX_SIGN
	end

GreatMarsh_Text_SignNE:
	.string "GREAT MARSH\n"
	.string "Northeast basin$"

GreatMarsh_EventScript_SignW::
	msgbox GreatMarsh_Text_SignW, MSGBOX_SIGN
	end

GreatMarsh_Text_SignW:
	.string "GREAT MARSH\n"
	.string "West basin$"

GreatMarsh_EventScript_SignE::
	msgbox GreatMarsh_Text_SignE, MSGBOX_SIGN
	end

GreatMarsh_Text_SignE:
	.string "GREAT MARSH\n"
	.string "East basin$"

GreatMarsh_EventScript_SignSW::
	msgbox GreatMarsh_Text_SignSW, MSGBOX_SIGN
	end

GreatMarsh_Text_SignSW:
	.string "GREAT MARSH\n"
	.string "Southwest basin$"

GreatMarsh_EventScript_SignSE::
	msgbox GreatMarsh_Text_SignSE, MSGBOX_SIGN
	end

GreatMarsh_Text_SignSE:
	.string "GREAT MARSH\n"
	.string "Southeast basin$"

@ Trolley platforms: a working marsh trolley ride between the three platforms
GreatMarsh_EventScript_TrolleySign::
	lockall
	getplayerxy VAR_TEMP_D, VAR_TEMP_E
	msgbox GreatMarsh_Text_TrolleyAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, GreatMarsh_EventScript_TrolleyDone
	message GreatMarsh_Text_TrolleyWhere
	waitmessage
	dynmultichoice 0, 0, FALSE, 4, 0, DYN_MULTICHOICE_CB_NONE, GreatMarsh_Text_MenuNorth, GreatMarsh_Text_MenuMiddle, GreatMarsh_Text_MenuSouth, GreatMarsh_Text_MenuCancel
	switch VAR_RESULT
	case 0, GreatMarsh_EventScript_TrolleyNorth
	case 1, GreatMarsh_EventScript_TrolleyMiddle
	case 2, GreatMarsh_EventScript_TrolleySouth
	goto GreatMarsh_EventScript_TrolleyDone
	end

GreatMarsh_EventScript_TrolleyNorth::
	goto_if_le VAR_TEMP_E, 30, GreatMarsh_EventScript_TrolleyAlreadyHere
	setvar VAR_TEMP_F, 0
	goto GreatMarsh_EventScript_TrolleyRide

GreatMarsh_EventScript_TrolleyMiddle::
	goto_if_le VAR_TEMP_E, 30, GreatMarsh_EventScript_TrolleyCheckMiddleFromSouth
	goto_if_ge VAR_TEMP_E, 70, GreatMarsh_EventScript_TrolleyCheckMiddleFromSouth
	goto GreatMarsh_EventScript_TrolleyAlreadyHere

GreatMarsh_EventScript_TrolleyCheckMiddleFromSouth::
	setvar VAR_TEMP_F, 1
	goto GreatMarsh_EventScript_TrolleyRide

GreatMarsh_EventScript_TrolleySouth::
	goto_if_ge VAR_TEMP_E, 70, GreatMarsh_EventScript_TrolleyAlreadyHere
	setvar VAR_TEMP_F, 2
	goto GreatMarsh_EventScript_TrolleyRide

GreatMarsh_EventScript_TrolleyAlreadyHere::
	msgbox GreatMarsh_Text_TrolleyAlreadyHere, MSGBOX_DEFAULT
	goto GreatMarsh_EventScript_TrolleyDone

GreatMarsh_EventScript_TrolleyRide::
	msgbox GreatMarsh_Text_TrolleyBoarding, MSGBOX_DEFAULT
	closemessage
	playse SE_TRUCK_DOOR
	delay 30
	playse SE_TRUCK_MOVE
	setvar VAR_ROUTE134_STATE, 1
	switch VAR_TEMP_F
	case 0, GreatMarsh_EventScript_TrolleyWarpNorth
	case 1, GreatMarsh_EventScript_TrolleyWarpMiddle
	case 2, GreatMarsh_EventScript_TrolleyWarpSouth
	setvar VAR_ROUTE134_STATE, 0
	goto GreatMarsh_EventScript_TrolleyDone

GreatMarsh_EventScript_TrolleyWarpNorth::
	warpsilent MAP_GREAT_MARSH, 34, 13
	waitstate
	end

GreatMarsh_EventScript_TrolleyWarpMiddle::
	warpsilent MAP_GREAT_MARSH, 34, 55
	waitstate
	end

GreatMarsh_EventScript_TrolleyWarpSouth::
	warpsilent MAP_GREAT_MARSH, 34, 85
	waitstate
	end

GreatMarsh_EventScript_TrolleyArrived::
	lockall
	setvar VAR_ROUTE134_STATE, 0
	playse SE_TRUCK_STOP
	msgbox GreatMarsh_Text_TrolleyArrived, MSGBOX_DEFAULT
	releaseall
	end

GreatMarsh_EventScript_TrolleyDone::
	releaseall
	end

GreatMarsh_Text_TrolleyAsk:
	.string "GREAT MARSH TROLLEY\n"
	.string "Ride the trolley to another\l"
	.string "platform?$"

GreatMarsh_Text_TrolleyWhere:
	.string "Which platform should the trolley stop at?$"

GreatMarsh_Text_MenuNorth:
	.string "NORTH PLATFORM$"

GreatMarsh_Text_MenuMiddle:
	.string "MIDDLE PLATFORM$"

GreatMarsh_Text_MenuSouth:
	.string "SOUTH PLATFORM$"

GreatMarsh_Text_MenuCancel:
	.string "NOT NOW$"

GreatMarsh_Text_TrolleyAlreadyHere:
	.string "The trolley is already waiting\n"
	.string "at this platform.$"

GreatMarsh_Text_TrolleyBoarding:
	.string "All aboard! The trolley rolls off\n"
	.string "along the rails…$"

GreatMarsh_Text_TrolleyArrived:
	.string "The trolley slows to a stop.\n"
	.string "Mind the gap as you step off.$"

GreatMarsh_EventScript_DepotSign::
	msgbox GreatMarsh_Text_DepotSign, MSGBOX_SIGN
	end

GreatMarsh_Text_DepotSign:
	.string "Pastoria Gate\n"
	.string "Return to the observation gate.$"
