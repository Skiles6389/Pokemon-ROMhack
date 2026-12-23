EternaCity_Gym_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, EternaCity_Gym_OnLoad
	.byte 0

EternaCity_Gym_OnLoad:
	goto_if_set FLAG_ETERNA_GYM_CLOCKS_DONE, EternaCity_Gym_EventScript_OpenHedge
	end

EternaCity_Gym_EventScript_OpenHedge::
	setmetatile 10, 6, 0x201, FALSE
	setmetatile 11, 6, 0x201, FALSE
	setmetatile 12, 6, 0x201, FALSE
	end

EternaCity_Gym_EventScript_Gardenia::
	trainerbattle_single TRAINER_LEADER_GARDENIA, EternaCity_Gym_Text_GardeniaIntro, EternaCity_Gym_Text_GardeniaDefeat, EternaCity_Gym_EventScript_GardeniaDefeated, NO_MUSIC
	goto_if_unset FLAG_RECEIVED_ETERNA_GYM_TM, EternaCity_Gym_EventScript_GiveTM
	msgbox EternaCity_Gym_Text_GardeniaPost, MSGBOX_DEFAULT
	release
	end

EternaCity_Gym_EventScript_GardeniaDefeated::
	message EternaCity_Gym_Text_ReceivedBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox EternaCity_Gym_Text_BadgeInfo, MSGBOX_DEFAULT
	setflag FLAG_BADGE02_GET
	setvar VAR_ETERNA_CITY_STATE, 3
	goto EternaCity_Gym_EventScript_GiveTM
	end

EternaCity_Gym_EventScript_GiveTM::
	giveitem ITEM_TM_GIGA_DRAIN
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_ETERNA_GYM_TM
	msgbox EternaCity_Gym_Text_ExplainTM, MSGBOX_DEFAULT
	release
	end

EternaCity_Gym_EventScript_Caroline::
	trainerbattle_single TRAINER_LASS_CAROLINE, EternaCity_Gym_Text_CarolineIntro, EternaCity_Gym_Text_CarolineDefeat
	msgbox EternaCity_Gym_Text_CarolineAfter, MSGBOX_AUTOCLOSE
	end

EternaCity_Gym_EventScript_Jenna::
	trainerbattle_single TRAINER_AROMA_LADY_JENNA, EternaCity_Gym_Text_JennaIntro, EternaCity_Gym_Text_JennaDefeat
	msgbox EternaCity_Gym_Text_JennaAfter, MSGBOX_AUTOCLOSE
	end

EternaCity_Gym_EventScript_Angela::
	trainerbattle_single TRAINER_AROMA_LADY_ANGELA, EternaCity_Gym_Text_AngelaIntro, EternaCity_Gym_Text_AngelaDefeat
	msgbox EternaCity_Gym_Text_AngelaAfter, MSGBOX_AUTOCLOSE
	end

EternaCity_Gym_EventScript_GymGuide::
	lock
	faceplayer
	goto_if_set FLAG_BADGE02_GET, EternaCity_Gym_EventScript_GuideWon
	msgbox EternaCity_Gym_Text_Guide, MSGBOX_DEFAULT
	release
	end

EternaCity_Gym_EventScript_GuideWon::
	msgbox EternaCity_Gym_Text_GuideWon, MSGBOX_DEFAULT
	release
	end

EternaCity_Gym_EventScript_Statue::
	lockall
	goto_if_set FLAG_BADGE02_GET, EternaCity_Gym_EventScript_StatueWon
	msgbox EternaCity_Gym_Text_Statue, MSGBOX_DEFAULT
	releaseall
	end

EternaCity_Gym_EventScript_StatueWon::
	msgbox EternaCity_Gym_Text_StatueWon, MSGBOX_DEFAULT
	releaseall
	end

EternaCity_Gym_EventScript_Clock1::
	lockall
	addvar VAR_TEMP_2, 1
	goto_if_gt VAR_TEMP_2, 12, EternaCity_Gym_EventScript_Clock1Wrap
	goto EternaCity_Gym_EventScript_Clock1Show
	end

EternaCity_Gym_EventScript_Clock1Wrap::
	setvar VAR_TEMP_2, 1
	goto EternaCity_Gym_EventScript_Clock1Show
	end

EternaCity_Gym_EventScript_Clock1Show::
	buffernumberstring STR_VAR_1, VAR_TEMP_2
	msgbox EternaCity_Gym_Text_ClockRead, MSGBOX_DEFAULT
	goto EternaCity_Gym_EventScript_ClockCheck
	end

EternaCity_Gym_EventScript_Clock2::
	lockall
	addvar VAR_TEMP_3, 1
	goto_if_gt VAR_TEMP_3, 12, EternaCity_Gym_EventScript_Clock2Wrap
	goto EternaCity_Gym_EventScript_Clock2Show
	end

EternaCity_Gym_EventScript_Clock2Wrap::
	setvar VAR_TEMP_3, 1
	goto EternaCity_Gym_EventScript_Clock2Show
	end

EternaCity_Gym_EventScript_Clock2Show::
	buffernumberstring STR_VAR_1, VAR_TEMP_3
	msgbox EternaCity_Gym_Text_ClockRead, MSGBOX_DEFAULT
	goto EternaCity_Gym_EventScript_ClockCheck
	end

EternaCity_Gym_EventScript_Clock3::
	lockall
	addvar VAR_TEMP_4, 1
	goto_if_gt VAR_TEMP_4, 12, EternaCity_Gym_EventScript_Clock3Wrap
	goto EternaCity_Gym_EventScript_Clock3Show
	end

EternaCity_Gym_EventScript_Clock3Wrap::
	setvar VAR_TEMP_4, 1
	goto EternaCity_Gym_EventScript_Clock3Show
	end

EternaCity_Gym_EventScript_Clock3Show::
	buffernumberstring STR_VAR_1, VAR_TEMP_4
	msgbox EternaCity_Gym_Text_ClockRead, MSGBOX_DEFAULT
	goto EternaCity_Gym_EventScript_ClockCheck
	end

EternaCity_Gym_EventScript_Clock4::
	lockall
	addvar VAR_TEMP_5, 1
	goto_if_gt VAR_TEMP_5, 12, EternaCity_Gym_EventScript_Clock4Wrap
	goto EternaCity_Gym_EventScript_Clock4Show
	end

EternaCity_Gym_EventScript_Clock4Wrap::
	setvar VAR_TEMP_5, 1
	goto EternaCity_Gym_EventScript_Clock4Show
	end

EternaCity_Gym_EventScript_Clock4Show::
	buffernumberstring STR_VAR_1, VAR_TEMP_5
	msgbox EternaCity_Gym_Text_ClockRead, MSGBOX_DEFAULT
	goto EternaCity_Gym_EventScript_ClockCheck
	end

EternaCity_Gym_EventScript_ClockCheck::
	goto_if_set FLAG_ETERNA_GYM_CLOCKS_DONE, EternaCity_Gym_EventScript_ClockDone
	goto_if_ne VAR_TEMP_2, 4, EternaCity_Gym_EventScript_ClockRelease
	goto_if_ne VAR_TEMP_3, 8, EternaCity_Gym_EventScript_ClockRelease
	goto_if_ne VAR_TEMP_4, 10, EternaCity_Gym_EventScript_ClockRelease
	goto_if_ne VAR_TEMP_5, 2, EternaCity_Gym_EventScript_ClockRelease
	msgbox EternaCity_Gym_Text_ClockSolved, MSGBOX_DEFAULT
	setflag FLAG_ETERNA_GYM_CLOCKS_DONE
	setmetatile 10, 6, 0x201, FALSE
	setmetatile 11, 6, 0x201, FALSE
	setmetatile 12, 6, 0x201, FALSE
	special DrawWholeMapView
	playse SE_SWITCH
	waitse
	releaseall
	end

EternaCity_Gym_EventScript_ClockDone::
	releaseall
	end

EternaCity_Gym_EventScript_ClockRelease::
	releaseall
	end

EternaCity_Gym_Text_GardeniaIntro:
	.string "The hedges finally opened for you.\n"
	.string "Good. I'm GARDENIA.\p"
	.string "My team lives for sunlight and a hard\n"
	.string "fight. Let's see if you can keep up.$"

EternaCity_Gym_Text_GardeniaDefeat:
	.string "The garden went quiet…\n"
	.string "You really earned this.$"

EternaCity_Gym_Text_ReceivedBadge:
	.string "{PLAYER} accepted FOREST BADGE,\n"
	.string "handed over by GARDENIA.$"

EternaCity_Gym_Text_BadgeInfo:
	.string "That badge lets CUT work in the field.\n"
	.string "Take this TM as well.$"

EternaCity_Gym_Text_ExplainTM:
	.string "TM19 is GIGA DRAIN.\n"
	.string "It steals strength and mends your own.$"

EternaCity_Gym_Text_GardeniaPost:
	.string "Keep walking with your team.\n"
	.string "A garden only grows if you tend it.$"

EternaCity_Gym_Text_CarolineIntro:
	.string "Don't step on the flower beds!\n"
	.string "You'll answer to me first.$"

EternaCity_Gym_Text_CarolineDefeat:
	.string "I got mulched…$"

EternaCity_Gym_Text_CarolineAfter:
	.string "The sundials in the middle aren't\n"
	.string "decorations. Turn them with a purpose.$"

EternaCity_Gym_Text_JennaIntro:
	.string "I steeped my team in petals all week.\n"
	.string "They're ready to bloom on you.$"

EternaCity_Gym_Text_JennaDefeat:
	.string "Wilted in a hurry.$"

EternaCity_Gym_Text_JennaAfter:
	.string "Four, eight, ten, then two.\n"
	.string "That's the rhythm GARDENIA hums.$"

EternaCity_Gym_Text_AngelaIntro:
	.string "The air in here smells like cut stems.\n"
	.string "I'll add your defeat to the bouquet.$"

EternaCity_Gym_Text_AngelaDefeat:
	.string "Snipped short…$"

EternaCity_Gym_Text_AngelaAfter:
	.string "Once the clocks agree, the north hedge\n"
	.string "steps aside for the leader.$"

EternaCity_Gym_Text_Guide:
	.string "Welcome in. GARDENIA waits beyond a\n"
	.string "hedge that only opens when four\l"
	.string "sundials show 4, 8, 10, and 2.\p"
	.string "Touch a dial to nudge its hour.\n"
	.string "Her team is all Grass, so Fire and\l"
	.string "Flying will serve you well.$"

EternaCity_Gym_Text_GuideWon:
	.string "You made the garden listen.\n"
	.string "That's a rare kind of win.$"

EternaCity_Gym_Text_Statue:
	.string "ETERNA POKéMON GYM\n"
	.string "CHALLENGERS: {PLAYER}$"

EternaCity_Gym_Text_StatueWon:
	.string "ETERNA POKéMON GYM\n"
	.string "GARDENIA'S CERTIFIED TRAINER:\l"
	.string "{PLAYER}$"

EternaCity_Gym_Text_ClockRead:
	.string "The sundial now reads {STR_VAR_1}.$"

EternaCity_Gym_Text_ClockSolved:
	.string "The four dials lock in place.\n"
	.string "The hedge ahead rustles and parts.$"
