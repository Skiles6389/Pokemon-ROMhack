SnowpointCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SnowpointCity_OnTransition
	.byte 0

SnowpointCity_OnTransition::
	goto_if_set FLAG_SYS_NATIONAL_DEX, SnowpointCity_EventScript_HideTempleGuard
	clearflag FLAG_HIDE_SNOWPOINT_TEMPLE_GUARD
	end

SnowpointCity_EventScript_HideTempleGuard::
	setflag FLAG_HIDE_SNOWPOINT_TEMPLE_GUARD
	end

SnowpointCity_EventScript_HarborSailor::
	lock
	faceplayer
	goto_if_unset FLAG_SYS_GAME_CLEAR, SnowpointCity_EventScript_HarborSailorClosed
	msgbox SnowpointCity_Text_HarborSailorOfferFerry, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SnowpointCity_EventScript_HarborSailorDecline
	msgbox SnowpointCity_Text_HarborSailorDepart, MSGBOX_DEFAULT
	closemessage
	warp MAP_FIGHT_AREA, 12, 19
	waitstate
	release
	end

SnowpointCity_EventScript_HarborSailorClosed::
	msgbox SnowpointCity_Text_HarborSailor, MSGBOX_DEFAULT
	release
	end

SnowpointCity_EventScript_HarborSailorDecline::
	msgbox SnowpointCity_Text_HarborSailorDecline, MSGBOX_DEFAULT
	release
	end

SnowpointCity_EventScript_SkierTalk::
	msgbox SnowpointCity_Text_SkierTalk, MSGBOX_NPC
	end

SnowpointCity_EventScript_EastLocal::
	msgbox SnowpointCity_Text_EastLocal, MSGBOX_NPC
	end

SnowpointCity_EventScript_DockWorker::
	msgbox SnowpointCity_Text_DockWorker, MSGBOX_NPC
	end

SnowpointCity_EventScript_TempleGuard::
	lock
	faceplayer
	msgbox SnowpointCity_Text_TempleGuard, MSGBOX_DEFAULT
	release
	end

SnowpointCity_EventScript_HouseNeighbor::
	msgbox SnowpointCity_Text_HouseNeighbor, MSGBOX_NPC
	end

SnowpointCity_EventScript_PierFisher::
	msgbox SnowpointCity_Text_PierFisher, MSGBOX_NPC
	end

SnowpointCity_EventScript_GymFan::
	msgbox SnowpointCity_Text_GymFan, MSGBOX_NPC
	end

SnowpointCity_EventScript_HarborElder::
	msgbox SnowpointCity_Text_HarborElder, MSGBOX_NPC
	end

SnowpointCity_EventScript_UltraBall::
	finditem ITEM_ULTRA_BALL
	end

SnowpointCity_EventScript_GymSign::
	msgbox SnowpointCity_Text_GymSign, MSGBOX_SIGN
	end

SnowpointCity_EventScript_CitySign::
	msgbox SnowpointCity_Text_CitySign, MSGBOX_SIGN
	end

SnowpointCity_Text_HarborSailor:
	.string "Ships sleep under a crust of frost.\n"
	.string "Only League Champions get passage\l"
	.string "across the northern strait to Fight Area.$"

SnowpointCity_Text_HarborSailorOfferFerry:
	.string "The northern ferry is thawed and ready\n"
	.string "for a Champion. Sail to Fight Area?$"

SnowpointCity_Text_HarborSailorDepart:
	.string "Cast off! Hold your hat across the\n"
	.string "strait--Fight Area dead ahead!$"

SnowpointCity_Text_HarborSailorDecline:
	.string "No rush. My boat stays tied to this\n"
	.string "pier whenever you're ready to sail.$"

SnowpointCity_Text_SkierTalk:
	.string "The trails above town stay packed all year.\n"
	.string "I wax my skis next to the Gym path.$"

SnowpointCity_Text_EastLocal:
	.string "Wind off the temple ridge bites harder\n"
	.string "than anything blowing in from the lake.$"

SnowpointCity_Text_DockWorker:
	.string "Cargo sits in the warehouse until the\n"
	.string "channel ice breaks. Patience is a job.$"

SnowpointCity_Text_TempleGuard:
	.string "The temple stair is sealed to casual\n"
	.string "visitors. Only a Champion holding the\l"
	.string "NATIONAL POKéDEX may descend.$"

SnowpointCity_Text_HouseNeighbor:
	.string "Both of these houses stay warm all winter.\n"
	.string "Knock if the wind picks up after dusk.$"

SnowpointCity_Text_PierFisher:
	.string "I drop a line off the south pier when\n"
	.string "the water isn't a solid white sheet.$"

SnowpointCity_Text_GymFan:
	.string "CANDICE drills at first light on the ice.\n"
	.string "Fire and Steel types give her trouble.$"

SnowpointCity_Text_HarborElder:
	.string "This harbor fed the whole north once.\n"
	.string "The crane still watches over the storehouse.$"

SnowpointCity_Text_GymSign:
	.string "SNOWPOINT GYM\n"
	.string "CANDICE keeps this hall.\l"
	.string "Ice is her answer to every challenge.$"

SnowpointCity_Text_CitySign:
	.string "SNOWPOINT CITY\n"
	.string "A winter port beneath the temple ridge.$"
