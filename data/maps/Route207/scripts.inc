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

Route207_Text_AnthonyIntro:
	.string "Go for it, my POKéMON!\n"
	.string "I'll do my best, too!$"

Route207_Text_AnthonyDefeat:
	.string "Oh...\n"
	.string "We lost...$"

Route207_Text_AnthonyAfter:
	.string "Dig for Fossils in the Underground.\n"
	.string "The mining museum might be able to\p"
	.string "bring back the ancient POKéMON!$"

Route207_EventScript_Lauren::
	trainerbattle_single TRAINER_PICNICKER_LAUREN_R207, Route207_Text_LaurenIntro, Route207_Text_LaurenDefeat
	msgbox Route207_Text_LaurenAfter, MSGBOX_AUTOCLOSE
	end

Route207_Text_LaurenIntro:
	.string "Go do it, my POKéMON!\n"
	.string "I'll work hard, too!$"

Route207_Text_LaurenDefeat:
	.string "Oh...\n"
	.string "We lost...$"

Route207_Text_LaurenAfter:
	.string "I think we'll visit the TV station in\n"
	.string "Jubilife City next.\p"
	.string "Or maybe we should go to the Global\n"
	.string "Terminal?$"

Route207_EventScript_Austin::
	trainerbattle_single TRAINER_YOUNGSTER_AUSTIN_R207, Route207_Text_AustinIntro, Route207_Text_AustinDefeat
	msgbox Route207_Text_AustinAfter, MSGBOX_AUTOCLOSE
	end

Route207_Text_AustinIntro:
	.string "I wear shorts the whole year!\n"
	.string "I've got energy to burn!$"

Route207_Text_AustinDefeat:
	.string "I couldn't win with just energy...\n"
	.string "Nothing's really that easy!$"

Route207_Text_AustinAfter:
	.string "POKéMON don't wear clothes.\n"
	.string "I worry about them getting cold.$"

Route207_EventScript_Justin::
	trainerbattle_single TRAINER_HIKER_JUSTIN_R207, Route207_Text_JustinIntro, Route207_Text_JustinDefeat
	msgbox Route207_Text_JustinAfter, MSGBOX_AUTOCLOSE
	end

Route207_Text_JustinIntro:
	.string "I just got through Mt. Coronet, but\n"
	.string "I've still got energy to burn!$"

Route207_Text_JustinDefeat:
	.string "Whoops!\n"
	.string "Taken down easily!$"

Route207_Text_JustinAfter:
	.string "We need to rest up in Oreburgh City\n"
	.string "before heading to Mt. Coronet again.$"

Route207_EventScript_Kevin::
	trainerbattle_single TRAINER_HIKER_KEVIN_R207, Route207_Text_KevinIntro, Route207_Text_KevinDefeat
	msgbox Route207_Text_KevinAfter, MSGBOX_AUTOCLOSE
	end

Route207_Text_KevinIntro:
	.string "Wahaha!\n"
	.string "Laughter brings good fortune!$"

Route207_Text_KevinDefeat:
	.string "Wahahaha! There's nothing that\n"
	.string "I can do but laugh!$"

Route207_Text_KevinAfter:
	.string "Wahahahaha!\n"
	.string "...Go ahead, laugh at me--the loser!$"

Route207_EventScript_Helen::
	trainerbattle_single TRAINER_BATTLE_GIRL_HELEN_R207, Route207_Text_HelenIntro, Route207_Text_HelenDefeat
	msgbox Route207_Text_HelenAfter, MSGBOX_AUTOCLOSE
	end

Route207_Text_HelenIntro:
	.string "OK, OK!\n"
	.string "Let's be quick about this!$"

Route207_Text_HelenDefeat:
	.string "Oh, yeah? Let's do this again!\n"
	.string "...Oops. I'm out of POKéMON!$"

Route207_Text_HelenAfter:
	.string "Yup! Good going!\n"
	.string "I like the way you battle!$"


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
	msgbox Route207_Text_DawnWantSeeker, MSGBOX_DEFAULT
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
	msgbox Route207_Text_LucasWantSeeker, MSGBOX_DEFAULT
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

Route207_EventScript_PokeBall::
	finditem ITEM_POKE_BALL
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

Route207_Text_DawnChoose:
	.string "DAWN: {PLAYER}! Fancy running\n"
	.string "into you on this slope.\p"
	.string "How many pages of your POKéDEX\n"
	.string "have you filled in?\p"
	.string "Mine is... uneven. Some days I fly,\n"
	.string "some days I stall.\p"
	.string "Anyway, I didn't come here to talk\n"
	.string "about my notes.\p"
	.string "I've got a spare tool for you.\n"
	.string "Pick a hand--left or right.$"
Route207_Text_DawnWantSeeker:
	.string "DAWN: The Vs. Seeker, then.\p"
	.string "Good eye, {PLAYER}.\n"
	.string "That's the one I'd have grabbed too.$"
Route207_Text_DawnHaveThisToo:
	.string "DAWN: That Vs. Seeker pings Trainers\n"
	.string "who are itching for a rematch.\p"
	.string "You've already got something for\n"
	.string "spotting hidden items, haven't you?\p"
	.string "Then I can spare this as well.\n"
	.string "You've been putting in the work,\n"
	.string "{PLAYER}.$"
Route207_Text_DawnDowsing:
	.string "DAWN: Keep the DOWSING MACHINE\n"
	.string "handy.\p"
	.string "It reacts when something is buried\n"
	.string "right underfoot, even if you can't\n"
	.string "see it yet.\p"
	.string "Let's both keep adding to our\n"
	.string "POKéDEXES.\p"
	.string "Prof. Rowan is waiting on those\n"
	.string "pages.$"
Route207_Text_LucasChoose:
	.string "LUCAS: {PLAYER}! Hey!\p"
	.string "Is that POKéDEX getting heavier\n"
	.string "yet?\p"
	.string "I'm crushing it, of course.\n"
	.string "...Okay, maybe not every day.\p"
	.string "Forget that. I've been tinkering\n"
	.string "with a pair of gadgets.\p"
	.string "I'll let you have one.\n"
	.string "Which hand?$"
Route207_Text_LucasWantSeeker:
	.string "LUCAS: Vs. Seeker, huh?\p"
	.string "Yeah, {PLAYER}, that's a solid call.$"
Route207_Text_LucasHaveThisToo:
	.string "LUCAS: The Vs. Seeker hunts down\n"
	.string "Trainers who want another shot\n"
	.string "at you.\p"
	.string "You're already set for finding\n"
	.string "items, right? Dowsing Machine\n"
	.string "and all?\p"
	.string "Then take this one too.\n"
	.string "You've earned a spare, {PLAYER}.$"
Route207_Text_LucasDowsing:
	.string "LUCAS: About the DOWSING MACHINE...\n"
	.string "just switch it on and walk.\p"
	.string "It beeps when something is sitting\n"
	.string "on the ground out of sight.\p"
	.string "Keep filling that POKéDEX.\n"
	.string "Prof. Rowan is counting on both\n"
	.string "of us.$"
Route207_Text_NeedBike:
	.string "The hillside is too slick to climb\n"
	.string "on foot.\p"
	.string "A Bike is what you want.\p"
	.string "If you don't have one yet, the\n"
	.string "Cycle Shop in Eterna City sells them.$"
Route207_Text_ChangeGear:
	.string "Shift into a higher gear and sprint.\n"
	.string "You'll shoot straight up the grade.$"
Route207_Text_BlockedLedge:
	.string "A steep ledge blocks the path.\n"
	.string "You'll need a better technique later!$"
Route207_Text_SignOreburgh:
	.string "ROUTE 207\n"
	.string "South: Oreburgh City$"
Route207_Text_SignMtCoronet:
	.string "ROUTE 207\n"
	.string "Toward Mt. Coronet$"
Route207_Text_TrainerTips:
	.string "TRAINER TIPS\n"
	.string "\n"
	.string "Sleep and paralysis can pin a\n"
	.string "POKéMON in place mid-battle.\p"
	.string "If yours gets stuck like that,\n"
	.string "use a status heal before the\n"
	.string "next turn slips away.$"
Route207_EventScript_PlatNpc0::
	msgbox Route207_EventScript_PlatNpc0_Text, MSGBOX_NPC
	end

Route207_EventScript_PlatNpc0_Text:
	.string "These roads keep surprising me.\n"
	.string "Every corner hides another path.$"

Route207_EventScript_PlatNpc1::
	msgbox Route207_EventScript_PlatNpc1_Text, MSGBOX_NPC
	end

Route207_EventScript_PlatNpc1_Text:
	.string "These roads keep surprising me.\n"
	.string "Every corner hides another path.$"

Route207_EventScript_PlatNpc2::
	msgbox Route207_EventScript_PlatNpc2_Text, MSGBOX_NPC
	end

Route207_EventScript_PlatNpc2_Text:
	.string "These roads keep surprising me.\n"
	.string "Every corner hides another path.$"

Route207_EventScript_PlatNpc3::
	msgbox Route207_EventScript_PlatNpc3_Text, MSGBOX_NPC
	end

Route207_EventScript_PlatNpc3_Text:
	.string "These roads keep surprising me.\n"
	.string "Every corner hides another path.$"

Route207_EventScript_PlatNpc6::
	msgbox Route207_EventScript_PlatNpc6_Text, MSGBOX_NPC
	end

Route207_EventScript_PlatNpc6_Text:
	.string "These roads keep surprising me.\n"
	.string "Every corner hides another path.$"

Route207_EventScript_PlatNpc10::
	msgbox Route207_EventScript_PlatNpc10_Text, MSGBOX_NPC
	end

Route207_EventScript_PlatNpc10_Text:
	.string "These roads keep surprising me.\n"
	.string "Every corner hides another path.$"

Route207_EventScript_PlatNpc13::
	msgbox Route207_EventScript_PlatNpc13_Text, MSGBOX_NPC
	end

Route207_EventScript_PlatNpc13_Text:
	.string "These roads keep surprising me.\n"
	.string "Every corner hides another path.$"

