Route207_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route207_OnTransition
	.byte 0

Route207_OnTransition:
	call Route207_EventScript_SetCounterpartGfx
	end

Route207_EventScript_SetCounterpartGfx::
	checkplayergender
	goto_if_eq VAR_RESULT, MALE, Route207_EventScript_SetDawnGfx
	setvar VAR_OBJ_GFX_ID_1, OBJ_EVENT_GFX_RIVAL_BRENDAN_NORMAL
	return

Route207_EventScript_SetDawnGfx::
	setvar VAR_OBJ_GFX_ID_1, OBJ_EVENT_GFX_RIVAL_MAY_NORMAL
	return

Route207_EventScript_Anthony::
	trainerbattle_single TRAINER_CAMPER_ANTHONY_R207, Route207_Text_AnthonyIntro, Route207_Text_AnthonyDefeat
	msgbox Route207_Text_AnthonyAfter, MSGBOX_AUTOCLOSE
	end

Route207_EventScript_Lauren::
	trainerbattle_single TRAINER_PICNICKER_LAUREN_R207, Route207_Text_LaurenIntro, Route207_Text_LaurenDefeat
	msgbox Route207_Text_LaurenAfter, MSGBOX_AUTOCLOSE
	end

Route207_EventScript_Austin::
	trainerbattle_single TRAINER_YOUNGSTER_AUSTIN_R207, Route207_Text_AustinIntro, Route207_Text_AustinDefeat
	msgbox Route207_Text_AustinAfter, MSGBOX_AUTOCLOSE
	end

Route207_EventScript_Justin::
	trainerbattle_single TRAINER_HIKER_JUSTIN_R207, Route207_Text_JustinIntro, Route207_Text_JustinDefeat
	msgbox Route207_Text_JustinAfter, MSGBOX_AUTOCLOSE
	end

Route207_EventScript_Kevin::
	trainerbattle_single TRAINER_HIKER_KEVIN_R207, Route207_Text_KevinIntro, Route207_Text_KevinDefeat
	msgbox Route207_Text_KevinAfter, MSGBOX_AUTOCLOSE
	end

Route207_EventScript_Helen::
	trainerbattle_single TRAINER_BATTLE_GIRL_HELEN_R207, Route207_Text_HelenIntro, Route207_Text_HelenDefeat
	msgbox Route207_Text_HelenAfter, MSGBOX_AUTOCLOSE
	end

Route207_EventScript_Counterpart::
	lock
	faceplayer
	goto_if_set FLAG_GOT_VS_SEEKER_SINNOH, Route207_EventScript_CounterpartAfter
	goto Route207_EventScript_CounterpartGift
	end

Route207_EventScript_CounterpartScene::
	lockall
	goto_if_set FLAG_GOT_VS_SEEKER_SINNOH, Route207_EventScript_CounterpartSceneDone
	call Route207_EventScript_SetCounterpartGfx
	setobjectxyperm LOCALID_ROUTE207_COUNTERPART, 51, 8
	setobjectmovementtype LOCALID_ROUTE207_COUNTERPART, MOVEMENT_TYPE_FACE_RIGHT
	clearflag FLAG_HIDE_ROUTE207_COUNTERPART
	addobject LOCALID_ROUTE207_COUNTERPART
	applymovement LOCALID_ROUTE207_COUNTERPART, Common_Movement_FacePlayer
	waitmovement 0
	goto Route207_EventScript_CounterpartGift
	end

Route207_EventScript_CounterpartSceneDone::
	releaseall
	end

Route207_EventScript_CounterpartGift::
	checkplayergender
	goto_if_eq VAR_RESULT, FEMALE, Route207_EventScript_LucasGift
	msgbox Route207_Text_DawnChoose, MSGBOX_DEFAULT
	giveitem ITEM_VS_SEEKER
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_GOT_VS_SEEKER_SINNOH
	msgbox Route207_Text_DawnHaveThisToo, MSGBOX_DEFAULT
	giveitem ITEM_DOWSING_MACHINE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox Route207_Text_DawnDowsing, MSGBOX_DEFAULT
	goto Route207_EventScript_CounterpartFinish
	end

Route207_EventScript_LucasGift::
	msgbox Route207_Text_LucasChoose, MSGBOX_DEFAULT
	giveitem ITEM_VS_SEEKER
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_GOT_VS_SEEKER_SINNOH
	msgbox Route207_Text_LucasHaveThisToo, MSGBOX_DEFAULT
	giveitem ITEM_DOWSING_MACHINE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox Route207_Text_LucasDowsing, MSGBOX_DEFAULT
	goto Route207_EventScript_CounterpartFinish
	end

Route207_EventScript_CounterpartFinish::
	closemessage
	applymovement LOCALID_ROUTE207_COUNTERPART, Route207_Movement_CounterpartLeave
	waitmovement 0
	removeobject LOCALID_ROUTE207_COUNTERPART
	setflag FLAG_HIDE_ROUTE207_COUNTERPART
	setvar VAR_ROUTE207_STATE, 1
	releaseall
	end

Route207_EventScript_CounterpartAfter::
	checkplayergender
	goto_if_eq VAR_RESULT, FEMALE, Route207_EventScript_LucasAfter
	msgbox Route207_Text_DawnDowsing, MSGBOX_DEFAULT
	release
	end

Route207_EventScript_LucasAfter::
	msgbox Route207_Text_LucasDowsing, MSGBOX_DEFAULT
	release
	end

Route207_EventScript_CyclistTip::
	checkitem ITEM_BICYCLE
	goto_if_eq VAR_RESULT, FALSE, Route207_EventScript_NeedBikeTip
	msgbox Route207_Text_ChangeGear, MSGBOX_NPC
	end

Route207_EventScript_NeedBikeTip::
	msgbox Route207_Text_NeedBike, MSGBOX_NPC
	end

Route207_EventScript_BlockedLedge::
	lockall
	msgbox Route207_Text_BlockedLedge, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkLeft
	waitmovement 0
	releaseall
	end

Route207_EventScript_SignOreburgh::
	msgbox Route207_Text_SignOreburgh, MSGBOX_SIGN
	end

Route207_EventScript_SignMtCoronet::
	msgbox Route207_Text_SignMtCoronet, MSGBOX_SIGN
	end

Route207_EventScript_TrainerTips::
	msgbox Route207_Text_TrainerTips, MSGBOX_SIGN
	end

Route207_Movement_CounterpartLeave:
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

Route207_Text_AnthonyIntro:
	.string "My pack is light, and so is my step.\n"
	.string "Let's see if your team is ready!$"

Route207_Text_AnthonyDefeat:
	.string "The slope beat me more than you did.$"

Route207_Text_AnthonyAfter:
	.string "I keep a trowel for digging later.\n"
	.string "The tunnels under Sinnoh hide bones.$"

Route207_Text_LaurenIntro:
	.string "A picnic tastes better after a fight!$"

Route207_Text_LaurenDefeat:
	.string "My sandwich will have to wait.$"

Route207_Text_LaurenAfter:
	.string "After this ridge I want to tour a\n"
	.string "TV studio, or maybe a big terminal.$"

Route207_Text_AustinIntro:
	.string "Shorts in every season! I never tire!$"

Route207_Text_AustinDefeat:
	.string "Energy alone didn't carry me.$"

Route207_Text_AustinAfter:
	.string "I worry my partners get chilly, since\n"
	.string "they never borrow my jacket.$"

Route207_Text_JustinIntro:
	.string "I came down that mountain hungry for\n"
	.string "another match!$"

Route207_Text_JustinDefeat:
	.string "Taken out in a blink...$"

Route207_Text_JustinAfter:
	.string "Oreburgh has warm beds. I'll nap\n"
	.string "before I climb that peak again.$"

Route207_Text_KevinIntro:
	.string "A loud laugh is good luck, they say!$"

Route207_Text_KevinDefeat:
	.string "Then I'll laugh at the loss too!$"

Route207_Text_KevinAfter:
	.string "Go on, chuckle. The loser can take it.$"

Route207_Text_HelenIntro:
	.string "Quick and clean--no wasted motion!$"

Route207_Text_HelenDefeat:
	.string "I wanted a rematch, but my team's out.$"

Route207_Text_HelenAfter:
	.string "You fight with a sharp rhythm.\n"
	.string "I can respect that.$"

Route207_Text_DawnChoose:
	.string "DAWN: {PLAYER}! I didn't expect to\n"
	.string "see you on this dusty rise.\p"
	.string "How fat is your POKéDEX lately?\n"
	.string "Mine grows in fits and starts.$"

Route207_Text_DawnHaveThisToo:
	.string "DAWN: Take this locator as well.\n"
	.string "It spares a lot of guesswork.$"

Route207_Text_DawnDowsing:
	.string "DAWN: The first gadget flags nearby\n"
	.string "TRAINERS you already met.\p"
	.string "The second beeps when a hidden gift\n"
	.string "is almost under your shoes.\p"
	.string "I'm heading west. Don't get lost\n"
	.string "inside that mountain, okay?$"

Route207_Text_LucasChoose:
	.string "LUCAS: {PLAYER}! Funny meeting you\n"
	.string "halfway up this windy grade.\p"
	.string "Has your POKéDEX grown much?\n"
	.string "Mine still has awkward gaps.$"

Route207_Text_LucasHaveThisToo:
	.string "LUCAS: Here's a second tool.\n"
	.string "You'll thank me in the tall grass.$"

Route207_Text_LucasDowsing:
	.string "LUCAS: One unit pings TRAINERS you\n"
	.string "already battled if they're close.\p"
	.string "The other ticks when a buried prize\n"
	.string "is right underfoot.\p"
	.string "I'm going back toward town. Watch\n"
	.string "your step in those caverns.$"

Route207_Text_ChangeGear:
	.string "Switch your CYCLE's gear before you\n"
	.string "tackle the steep bits.$"

Route207_Text_NeedBike:
	.string "A CYCLE from Eterna would help on\n"
	.string "the long road behind me.$"

Route207_Text_BlockedLedge:
	.string "The upper ledge is too rough to try\n"
	.string "from this side.$"

Route207_Text_SignOreburgh:
	.string "ROUTE 207\n"
	.string "South: OREBURGH CITY$"

Route207_Text_SignMtCoronet:
	.string "MT. CORONET\n"
	.string "The trail into the range starts here.$"

Route207_Text_TrainerTips:
	.string "TIPS\p"
	.string "A hidden prize may sit in plain dirt.\n"
	.string "Check odd corners with a detector.$"
