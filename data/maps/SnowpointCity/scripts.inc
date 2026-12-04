SnowpointCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SnowpointCity_OnTransition
	.byte 0

SnowpointCity_OnTransition::
	goto_if_set FLAG_BADGE07_GET, SnowpointCity_EventScript_HideTempleGuard
	end

SnowpointCity_EventScript_HideTempleGuard::
	setflag FLAG_HIDE_SNOWPOINT_TEMPLE_GUARD
	end

@ TODO(m67): Platinum opens Snowpoint Temple for Regigigas after the National Dex, not only badge 7. Badge 7 currently hides the gate so the warp stub is reachable.

SnowpointCity_EventScript_HarborSailor::
	msgbox SnowpointCity_Text_HarborSailor, MSGBOX_NPC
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
	.string "We chip the dock clear every morning.$"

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
	.string "The temple stair is closed to visitors.\n"
	.string "Earn Snowpoint's badge, then we'll talk.$"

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
