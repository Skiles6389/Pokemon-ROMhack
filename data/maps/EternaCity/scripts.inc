EternaCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, EternaCity_OnTransition
	.byte 0

EternaCity_OnTransition:
	setflag FLAG_VISITED_ETERNA_CITY
	goto_if_set FLAG_ETERNA_BUILDING_CLEARED, EternaCity_OnTransition_AfterRaid
	setflag FLAG_HIDE_ETERNA_CITY_GALACTIC_CUT_1
	setflag FLAG_HIDE_ETERNA_CITY_GALACTIC_CUT_2
	setflag FLAG_HIDE_ETERNA_CITY_GALACTIC_CUT_3
	setflag FLAG_HIDE_ETERNA_CITY_CYNTHIA
	end

EternaCity_OnTransition_AfterRaid:
	goto_if_eq VAR_ETERNA_CITY_STATE, 1, EternaCity_OnTransition_CynthiaCut
	goto_if_eq VAR_ETERNA_CITY_STATE, 3, EternaCity_OnTransition_CynthiaEgg
	goto_if_set FLAG_BADGE02_GET, EternaCity_OnTransition_Done
	clearflag FLAG_HIDE_ETERNA_CITY_GARDENIA
	end

EternaCity_OnTransition_CynthiaCut:
	clearflag FLAG_HIDE_ETERNA_CITY_CYNTHIA
	end

EternaCity_OnTransition_CynthiaEgg:
	clearflag FLAG_HIDE_ETERNA_CITY_CYNTHIA
	setobjectxyperm LOCALID_ETERNA_CITY_CYNTHIA, 21, 28
	end

EternaCity_OnTransition_Done:
	setflag FLAG_HIDE_ETERNA_CITY_GARDENIA
	setflag FLAG_HIDE_ETERNA_CITY_CYNTHIA
	end

EternaCity_EventScript_CynthiaGiveCut::
	lockall
	applymovement LOCALID_ETERNA_CITY_CYNTHIA, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_ETERNA_CITY_CYNTHIA, Common_Movement_FacePlayer
	waitmovement 0
	msgbox EternaCity_Text_CynthiaCut, MSGBOX_DEFAULT
	giveitem ITEM_HM_CUT
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_HM_CUT
	setvar VAR_ETERNA_CITY_STATE, 2
	msgbox EternaCity_Text_CynthiaCutAfter, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_ETERNA_CITY_CYNTHIA, EternaCity_Movement_CynthiaLeaveCut
	waitmovement 0
	removeobject LOCALID_ETERNA_CITY_CYNTHIA
	setflag FLAG_HIDE_ETERNA_CITY_CYNTHIA
	clearflag FLAG_HIDE_ETERNA_CITY_GARDENIA
	releaseall
	end

EternaCity_Movement_CynthiaLeaveCut:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

EternaCity_EventScript_CynthiaGiveEgg::
	lockall
	applymovement LOCALID_ETERNA_CITY_CYNTHIA, Common_Movement_FacePlayer
	waitmovement 0
	msgbox EternaCity_Text_CynthiaEggOffer, MSGBOX_DEFAULT
	getpartysize
	goto_if_eq VAR_RESULT, PARTY_SIZE, EternaCity_EventScript_EggNoRoom
	playfanfare MUS_OBTAIN_ITEM
	message EternaCity_Text_GotEgg
	waitfanfare
	giveegg SPECIES_TOGEPI
	setflag FLAG_RECEIVED_TOGEPI_EGG
	setvar VAR_ETERNA_CITY_STATE, 4
	msgbox EternaCity_Text_CynthiaEggAfter, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_ETERNA_CITY_CYNTHIA, EternaCity_Movement_CynthiaLeaveEgg
	waitmovement 0
	removeobject LOCALID_ETERNA_CITY_CYNTHIA
	setflag FLAG_HIDE_ETERNA_CITY_CYNTHIA
	releaseall
	end

EternaCity_EventScript_EggNoRoom::
	msgbox EternaCity_Text_EggNoRoom, MSGBOX_DEFAULT
	releaseall
	end

EternaCity_Movement_CynthiaLeaveEgg:
	walk_left
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

EternaCity_EventScript_Cynthia::
	lock
	faceplayer
	goto_if_eq VAR_ETERNA_CITY_STATE, 1, EternaCity_EventScript_CynthiaTalkCut
	goto_if_eq VAR_ETERNA_CITY_STATE, 3, EternaCity_EventScript_CynthiaTalkEgg
	msgbox EternaCity_Text_CynthiaIdle, MSGBOX_DEFAULT
	release
	end

EternaCity_EventScript_CynthiaTalkCut::
	msgbox EternaCity_Text_CynthiaCutHint, MSGBOX_DEFAULT
	release
	end

EternaCity_EventScript_CynthiaTalkEgg::
	goto EternaCity_EventScript_CynthiaGiveEgg
	end

EternaCity_EventScript_Gardenia::
	lock
	faceplayer
	msgbox EternaCity_Text_GardeniaCameo, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_ETERNA_CITY_GARDENIA, EternaCity_Movement_GardeniaLeave
	waitmovement 0
	removeobject LOCALID_ETERNA_CITY_GARDENIA
	setflag FLAG_HIDE_ETERNA_CITY_GARDENIA
	release
	end

EternaCity_Movement_GardeniaLeave:
	walk_up
	walk_up
	step_end

EternaCity_EventScript_Grunt1::
	msgbox EternaCity_Text_Grunt1, MSGBOX_NPC
	end

EternaCity_EventScript_Grunt2::
	msgbox EternaCity_Text_Grunt2, MSGBOX_NPC
	end

EternaCity_EventScript_Grunt3::
	msgbox EternaCity_Text_Grunt3, MSGBOX_NPC
	end

EternaCity_EventScript_BreederM::
	msgbox EternaCity_Text_BreederM, MSGBOX_NPC
	end

EternaCity_EventScript_ExpertM::
	msgbox EternaCity_Text_ExpertM, MSGBOX_NPC
	end

EternaCity_EventScript_NinjaBoy::
	msgbox EternaCity_Text_NinjaBoy, MSGBOX_NPC
	end

EternaCity_EventScript_BreederF1::
	msgbox EternaCity_Text_BreederF1, MSGBOX_NPC
	end

EternaCity_EventScript_Ace::
	msgbox EternaCity_Text_Ace, MSGBOX_NPC
	end

EternaCity_EventScript_BugCatcher::
	msgbox EternaCity_Text_BugCatcher, MSGBOX_NPC
	end

EternaCity_EventScript_BreederF2::
	msgbox EternaCity_Text_BreederF2, MSGBOX_NPC
	end

EternaCity_EventScript_GalacticSign::
	msgbox EternaCity_Text_GalacticSign, MSGBOX_SIGN
	end

EternaCity_EventScript_Statue::
	msgbox EternaCity_Text_Statue, MSGBOX_SIGN
	end

EternaCity_EventScript_CitySignWest::
	msgbox EternaCity_Text_CitySignWest, MSGBOX_SIGN
	end

EternaCity_EventScript_UndergroundSign::
	msgbox EternaCity_Text_UndergroundSign, MSGBOX_SIGN
	end

EternaCity_EventScript_CitySignEast::
	msgbox EternaCity_Text_CitySignEast, MSGBOX_SIGN
	end

EternaCity_EventScript_BikeShopSign::
	msgbox EternaCity_Text_BikeShopSign, MSGBOX_SIGN
	end

EternaCity_EventScript_CondoSign::
	msgbox EternaCity_Text_CondoSign, MSGBOX_SIGN
	end

EternaCity_EventScript_GymSign::
	msgbox EternaCity_Text_GymSign, MSGBOX_SIGN
	end

EternaCity_Text_CynthiaCut:
	.string "I watched you clear that office.\n"
	.string "Clean work.\p"
	.string "Trees will sprout over their door by\n"
	.string "morning. Take this, and prune a path\l"
	.string "if you need to go back in.$"

EternaCity_Text_CynthiaCutAfter:
	.string "CUT is a field skill first, a blade\n"
	.string "second. Use it with a little care.$"

EternaCity_Text_CynthiaCutHint:
	.string "You're the one who walked into that\n"
	.string "office, aren't you? I have something\l"
	.string "for you when you're ready.$"

EternaCity_Text_CynthiaEggOffer:
	.string "You claimed the Forest Badge.\n"
	.string "That tells me enough.\p"
	.string "I found an EGG on the road and I\n"
	.string "want it raised by someone who walks.$"

EternaCity_Text_GotEgg:
	.string "{PLAYER} received a strange EGG.$"

EternaCity_Text_CynthiaEggAfter:
	.string "Warm it by traveling. Don't rush the\n"
	.string "shell. I'll be on the road ahead.$"

EternaCity_Text_EggNoRoom:
	.string "Your party is packed tight.\n"
	.string "Make a space, then come find me.$"

EternaCity_Text_CynthiaIdle:
	.string "The old stone in the garden still\n"
	.string "holds a quiet story. Listen later.$"

EternaCity_Text_GardeniaCameo:
	.string "You must be the new challenger.\n"
	.string "I'm GARDENIA. When you're ready,\l"
	.string "step inside and try my garden.$"

EternaCity_Text_Grunt1:
	.string "Keep walking. This block is under\n"
	.string "new management until we say otherwise.$"

EternaCity_Text_Grunt2:
	.string "Our boss is busy upstairs.\n"
	.string "Don't poke around the offices.$"

EternaCity_Text_Grunt3:
	.string "A bike shop? Not my problem.\n"
	.string "We're here for the statue, not gears.$"

EternaCity_Text_BreederM:
	.string "The gym hedges look soft, but they\n"
	.string "bite if you wander in half-ready.$"

EternaCity_Text_ExpertM:
	.string "Steam used to rise from vents all\n"
	.string "over town. These days the pipes\l"
	.string "just rattle and go quiet.$"

EternaCity_Text_NinjaBoy:
	.string "I hide in the bushes by the pond.\n"
	.string "Nobody ever looks twice.$"

EternaCity_Text_BreederF1:
	.string "Grass types love this climate.\n"
	.string "The leader made sure of that.$"

EternaCity_Text_Ace:
	.string "I trained on Cycling Road until my\n"
	.string "legs shook. The slope does half the\l"
	.string "work if you let it.$"

EternaCity_Text_BugCatcher:
	.string "There's a shop that sells bitter\n"
	.string "roots. My POKéMON hate the taste,\l"
	.string "but they stand up faster.$"

EternaCity_Text_BreederF2:
	.string "The gym door is just up this path.\n"
	.string "Don't let the hedges startle you.$"

EternaCity_Text_GalacticSign:
	.string "GALACTIC ETERNA BUILDING\n"
	.string "Research and outreach, so they claim.$"

EternaCity_Text_Statue:
	.string "A weathered figure faces the pond.\n"
	.string "The plaque is too worn to read.$"

EternaCity_Text_CitySignWest:
	.string "ETERNA CITY\n"
	.string "The old green heart of Sinnoh.$"

EternaCity_Text_UndergroundSign:
	.string "UNDERGROUND MAN'S HOUSE\n"
	.string "Ask about the tunnels under Sinnoh.$"

EternaCity_Text_CitySignEast:
	.string "EAST EXIT: ROUTE 211\n"
	.string "Mt. Coronet rises beyond the river.$"

EternaCity_Text_BikeShopSign:
	.string "RAD RICKSHAW'S CYCLE SHOP\n"
	.string "Wheels for every kind of slope.$"

EternaCity_Text_CondoSign:
	.string "ETERNA CONDOMINIUMS\n"
	.string "Rooms stacked like planters.$"

EternaCity_Text_GymSign:
	.string "ETERNA GYM\n"
	.string "GARDENIA, the restless gardener\l"
	.string "who greets every visitor standing.$"
