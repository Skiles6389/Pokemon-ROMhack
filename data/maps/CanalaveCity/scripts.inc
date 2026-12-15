CanalaveCity_MapScripts::
	.byte 0

CanalaveCity_EventScript_Barry::
	lock
	faceplayer
	goto_if_set FLAG_HIDE_CANALAVE_CITY_RIVAL_BRIDGE, CanalaveCity_EventScript_BarryGone
	msgbox CanalaveCity_Text_BarryIntro, MSGBOX_DEFAULT
	switch VAR_ROUTE201_BARRY_MON
	case 0, CanalaveCity_EventScript_BattleChimchar
	case 1, CanalaveCity_EventScript_BattlePiplup
	case 2, CanalaveCity_EventScript_BattleTurtwig
	end

CanalaveCity_EventScript_BarryGone::
	release
	end

CanalaveCity_EventScript_BattleChimchar::
	trainerbattle_no_intro TRAINER_BARRY_4_CHIMCHAR, CanalaveCity_Text_BarryDefeat
	goto CanalaveCity_EventScript_AfterBarry
	end

CanalaveCity_EventScript_BattlePiplup::
	trainerbattle_no_intro TRAINER_BARRY_4_PIPLUP, CanalaveCity_Text_BarryDefeat
	goto CanalaveCity_EventScript_AfterBarry
	end

CanalaveCity_EventScript_BattleTurtwig::
	trainerbattle_no_intro TRAINER_BARRY_4_TURTWIG, CanalaveCity_Text_BarryDefeat
	goto CanalaveCity_EventScript_AfterBarry
	end

CanalaveCity_EventScript_AfterBarry::
	fadescreen FADE_FROM_BLACK
	msgbox CanalaveCity_Text_BarryAfter, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CANALAVE_CITY_RIVAL_BRIDGE, CanalaveCity_Movement_BarryLeave
	waitmovement 0
	removeobject LOCALID_CANALAVE_CITY_RIVAL_BRIDGE
	setflag FLAG_HIDE_CANALAVE_CITY_RIVAL_BRIDGE
	settrainerflag TRAINER_BARRY_4_CHIMCHAR
	settrainerflag TRAINER_BARRY_4_PIPLUP
	settrainerflag TRAINER_BARRY_4_TURTWIG
	release
	end

CanalaveCity_Movement_BarryLeave:
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	step_end

CanalaveCity_EventScript_Counterpart::
	lock
	faceplayer
	msgbox CanalaveCity_Text_Counterpart, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CANALAVE_CITY_COUNTERPART, CanalaveCity_Movement_LibraryLeave
	waitmovement 0
	removeobject LOCALID_CANALAVE_CITY_COUNTERPART
	setflag FLAG_HIDE_CANALAVE_CITY_COUNTERPART
	release
	end

CanalaveCity_EventScript_Rowan::
	lock
	faceplayer
	msgbox CanalaveCity_Text_Rowan, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CANALAVE_CITY_PROF_ROWAN, CanalaveCity_Movement_LibraryLeave
	waitmovement 0
	removeobject LOCALID_CANALAVE_CITY_PROF_ROWAN
	setflag FLAG_HIDE_CANALAVE_CITY_PROF_ROWAN
	release
	end

CanalaveCity_Movement_LibraryLeave:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

CanalaveCity_Text_BarryIntro:
	.string "BARRY: Canalave's bridge, {PLAYER}!\n"
	.string "Byron's Gym is steel-clad and waiting.\p"
	.string "But first--you and me, right here!$"

CanalaveCity_Text_BarryDefeat:
	.string "What?! Even on the bridge?!$"

CanalaveCity_Text_BarryAfter:
	.string "BARRY: Fine! Hit the Gym while I\n"
	.string "scout Iron Island stories at the library.\p"
	.string "Don't you dare lose to Byron!$"

CanalaveCity_Text_Counterpart:
	.string "The library's legends mention lakes\n"
	.string "and a space-time crisis.\p"
	.string "Prof. Rowan wants us reading upstairs.\n"
	.string "I'll catch up with you later!$"

CanalaveCity_Text_Rowan:
	.string "ROWAN: Canalave's tomes hold clues to\n"
	.string "the lakes' guardians.\p"
	.string "Study hard, then sail when ready.\n"
	.string "I'll return to the lab for now.$"

CanalaveCity_EventScript_PlatNpc0::
	msgbox CanalaveCity_Text_PlatNpc0, MSGBOX_NPC
	end

CanalaveCity_Text_PlatNpc0:
	.string "Steel towns run on schedules and gossip.\n"
	.string "I keep a notebook for both.$"

CanalaveCity_EventScript_PlatNpc1::
	msgbox CanalaveCity_Text_PlatNpc1, MSGBOX_NPC
	end

CanalaveCity_Text_PlatNpc1:
	.string "The library stairs wear down faster than\n"
	.string "the docks. Proof that words outlast ore.$"

CanalaveCity_EventScript_PlatNpc2::
	msgbox CanalaveCity_Text_PlatNpc2, MSGBOX_NPC
	end

CanalaveCity_Text_PlatNpc2:
	.string "If the drawbridge sticks, we walk the\n"
	.string "long way and complain the whole time.$"

CanalaveCity_EventScript_PlatNpc3::
	msgbox CanalaveCity_Text_PlatNpc3, MSGBOX_NPC
	end

CanalaveCity_Text_PlatNpc3:
	.string "My boy ran off to the Gym again.\n"
	.string "Byron will send him home hungrier.$"

CanalaveCity_EventScript_PlatNpc9::
	msgbox CanalaveCity_Text_PlatNpc9, MSGBOX_NPC
	end

CanalaveCity_Text_PlatNpc9:
	.string "I tried to count every plank on the pier.\n"
	.string "Lost track around the second gull.$"

CanalaveCity_EventScript_PlatNpc10::
	msgbox CanalaveCity_Text_PlatNpc10, MSGBOX_NPC
	end

CanalaveCity_Text_PlatNpc10:
	.string "Cargo comes in dented, stories come in\n"
	.string "worse. That's a harbor for you.$"

CanalaveCity_EventScript_PlatNpc14::
	msgbox CanalaveCity_Text_PlatNpc14, MSGBOX_NPC
	end

CanalaveCity_Text_PlatNpc14:
	.string "Keep clear of the canal edge after rain.\n"
	.string "The stones get slick as a wet deck.$"

CanalaveCity_EventScript_PlatNpc15::
	msgbox CanalaveCity_Text_PlatNpc15, MSGBOX_NPC
	end

CanalaveCity_Text_PlatNpc15:
	.string "I dropped a pebble in the south water\n"
	.string "and waited for a splash. Still waiting.$"

CanalaveCity_EventScript_PlatNpc16::
	msgbox CanalaveCity_Text_PlatNpc16, MSGBOX_NPC
	end

CanalaveCity_Text_PlatNpc16:
	.string "Iron Island is a short hop and a long\n"
	.string "climb. Pack a lunch either way.$"

CanalaveCity_EventScript_PlatNpc18::
	msgbox CanalaveCity_Text_PlatNpc18, MSGBOX_NPC
	end

CanalaveCity_Text_PlatNpc18:
	.string "Rowan filled half a table with notes.\n"
	.string "I only understood the doodles.$"

CanalaveCity_EventScript_InnSign::
	msgbox CanalaveCity_Text_InnSign, MSGBOX_SIGN
	end

CanalaveCity_Text_InnSign:
	.string "CANALAVE INN\n"
	.string "Beds for tired crews$"

CanalaveCity_EventScript_HarborSign::
	msgbox CanalaveCity_Text_HarborSign, MSGBOX_SIGN
	end

CanalaveCity_Text_HarborSign:
	.string "Harbor office\n"
	.string "Ferries leave from the south pier$"

CanalaveCity_EventScript_LibrarySign::
	msgbox CanalaveCity_Text_LibrarySign, MSGBOX_SIGN
	end

CanalaveCity_Text_LibrarySign:
	.string "CANALAVE LIBRARY\n"
	.string "Quiet floors, tall shelves$"

CanalaveCity_EventScript_GymSign::
	msgbox CanalaveCity_Text_GymSign, MSGBOX_SIGN
	end

CanalaveCity_Text_GymSign:
	.string "CANALAVE GYM\n"
	.string "Leader: BYRON\l"
	.string "The man of steel$"

CanalaveCity_Text_HouseSign:
	.string "A Canalave home\n"
	.string "Boots off at the door, please$"

CanalaveCity_EventScript_HouseSign::
	msgbox CanalaveCity_Text_HouseSign, MSGBOX_SIGN
	end

CanalaveCity_EventScript_DockSign::
	msgbox CanalaveCity_Text_DockSign, MSGBOX_SIGN
	end

CanalaveCity_Text_DockSign:
	.string "South pier\n"
	.string "Watch your step around the moorings$"

CanalaveCity_EventScript_CitySign::
	msgbox CanalaveCity_Text_CitySign, MSGBOX_SIGN
	end

CanalaveCity_Text_CitySign:
	.string "CANALAVE CITY\n"
	.string "Where iron meets the sea$"

CanalaveCity_EventScript_FerrySailor::
	lock
	faceplayer
	msgbox CanalaveCity_Text_FerryWhere, MSGBOX_DEFAULT
	dynmultichoice 0, 0, FALSE, 4, 0, DYN_MULTICHOICE_CB_NONE, CanalaveCity_Text_FerryMenuIron, CanalaveCity_Text_FerryMenuFullmoon, CanalaveCity_Text_FerryMenuNewmoon, CanalaveCity_Text_FerryMenuCancel
	switch VAR_RESULT
	case 0, CanalaveCity_EventScript_FerryIron
	case 1, CanalaveCity_EventScript_FerryFullmoon
	case 2, CanalaveCity_EventScript_FerryNewmoon
	goto CanalaveCity_EventScript_FerryNo
	end

CanalaveCity_EventScript_FerryIron::
	msgbox CanalaveCity_Text_FerryOffer, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CanalaveCity_EventScript_FerryNo
	warpsilent MAP_IRON_ISLAND, 8, 20
	waitstate
	release
	end

CanalaveCity_EventScript_FerryFullmoon::
	goto_if_unset FLAG_SYS_GAME_CLEAR, CanalaveCity_EventScript_FerryIslandsClosed
	msgbox CanalaveCity_Text_FerryFullmoonAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CanalaveCity_EventScript_FerryNo
	warpsilent MAP_FULLMOON_ISLAND_SINNOH, 18, 24
	waitstate
	release
	end

CanalaveCity_EventScript_FerryNewmoon::
	goto_if_unset FLAG_SYS_GAME_CLEAR, CanalaveCity_EventScript_FerryIslandsClosed
	msgbox CanalaveCity_Text_FerryNewmoonAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CanalaveCity_EventScript_FerryNo
	warpsilent MAP_NEWMOON_ISLAND_SINNOH, 12, 24
	waitstate
	release
	end

CanalaveCity_EventScript_FerryIslandsClosed::
	msgbox CanalaveCity_Text_FerryIslandsClosed, MSGBOX_DEFAULT
	release
	end

CanalaveCity_EventScript_FerryNo::
	msgbox CanalaveCity_Text_FerryNo, MSGBOX_DEFAULT
	release
	end

CanalaveCity_Text_FerryOffer:
	.string "Ferry to Iron Island?\n"
	.string "The crossing is short.$"

CanalaveCity_Text_FerryNo:
	.string "Come back when the ore calls.$"

CanalaveCity_Text_FerryWhere:
	.string "My ferry can take you out to sea.\n"
	.string "Where would you like to go?$"

CanalaveCity_Text_FerryMenuIron:
	.string "IRON ISLAND$"

CanalaveCity_Text_FerryMenuFullmoon:
	.string "FULLMOON ISLAND$"

CanalaveCity_Text_FerryMenuNewmoon:
	.string "NEWMOON ISLAND$"

CanalaveCity_Text_FerryMenuCancel:
	.string "NOT TODAY$"

CanalaveCity_Text_FerryFullmoonAsk:
	.string "Fullmoon Island is far offshore,\n"
	.string "where the moon rises from the sea.\l"
	.string "Shall we cast off?$"

CanalaveCity_Text_FerryNewmoonAsk:
	.string "Newmoon Island lies in the dark\n"
	.string "west. Sailors rarely go there.\l"
	.string "Shall we cast off anyway?$"

CanalaveCity_Text_FerryIslandsClosed:
	.string "Those islands are for trainers who\n"
	.string "have earned the title of Champion.\l"
	.string "Come see me after the League.$"
