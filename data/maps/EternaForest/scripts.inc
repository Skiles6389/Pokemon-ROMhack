EternaForest_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, EternaForest_OnTransition
	.byte 0

EternaForest_OnTransition:
	call_if_eq VAR_ETERNA_FOREST_CHERYL_STATE, 1, EternaForest_EventScript_ResyncCheryl
	call_if_eq VAR_ETERNA_FOREST_CHERYL_STATE, 2, EternaForest_EventScript_HideCheryl
	end

EternaForest_EventScript_HideCheryl::
	setflag FLAG_HIDE_ETERNA_FOREST_CHERYL
	return

@ If Cheryl is no longer walking with the player (e.g. after a white-out), she goes back to her post.
EternaForest_EventScript_ResyncCheryl::
	checkfollowernpc
	goto_if_eq VAR_RESULT, TRUE, Common_EventScript_NopReturn
	setvar VAR_ETERNA_FOREST_CHERYL_STATE, 0
	clearflag FLAG_HIDE_ETERNA_FOREST_CHERYL
	return

EternaForest_EventScript_CherylJoinTrigger::
	lockall
	getplayerxy VAR_0x8004, VAR_0x8005
	goto_if_eq VAR_0x8004, 29, EternaForest_EventScript_CherylWalkToEast
	applymovement LOCALID_ETERNA_FOREST_CHERYL, EternaForest_Movement_CherylApproach
	waitmovement 0
	goto EternaForest_EventScript_CherylJoinCommon

EternaForest_EventScript_CherylWalkToEast::
	applymovement LOCALID_ETERNA_FOREST_CHERYL, EternaForest_Movement_CherylApproachEast
	waitmovement 0
	goto EternaForest_EventScript_CherylJoinCommon

EternaForest_Movement_CherylApproach:
	walk_down
	step_end

EternaForest_Movement_CherylApproachEast:
	walk_down
	walk_right
	step_end

EternaForest_EventScript_Cheryl::
	lockall
	applymovement LOCALID_ETERNA_FOREST_CHERYL, Common_Movement_FacePlayer
	waitmovement 0
	goto EternaForest_EventScript_CherylJoinCommon

EternaForest_EventScript_CherylJoinCommon::
	applymovement LOCALID_ETERNA_FOREST_CHERYL, Common_Movement_FacePlayer
	waitmovement 0
	goto_if_set FLAG_ETERNA_FOREST_CHERYL_MET, EternaForest_EventScript_CherylAgain
	msgbox EternaForest_Text_CherylFirstMeeting, MSGBOX_DEFAULT
	setflag FLAG_ETERNA_FOREST_CHERYL_MET
	goto EternaForest_EventScript_CherylSetOff

EternaForest_EventScript_CherylAgain::
	msgbox EternaForest_Text_CherylAgain, MSGBOX_DEFAULT
	goto EternaForest_EventScript_CherylSetOff

EternaForest_EventScript_CherylSetOff::
	closemessage
	setvar VAR_ETERNA_FOREST_CHERYL_STATE, 1
	setfollowernpc LOCALID_ETERNA_FOREST_CHERYL, FNPC_WHITE_OUT, EternaForest_EventScript_CherylTalk, PARTNER_CHERYL
	msgbox EternaForest_Text_CherylJoined, MSGBOX_DEFAULT
	releaseall
	end

EternaForest_EventScript_CherylTalk::
	lock
	faceplayer
	msgbox EternaForest_Text_CherylHeal, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playfanfare MUS_PL_HEAL
	waitfanfare
	special HealPlayerParty
	fadescreen FADE_FROM_BLACK
	msgbox EternaForest_Text_CherylChateau, MSGBOX_DEFAULT
	release
	end

EternaForest_EventScript_CherylWaitTrigger::
	lockall
	msgbox EternaForest_Text_CherylWaitHere, MSGBOX_DEFAULT
	closemessage
	destroyfollowernpc
	setvar VAR_ETERNA_FOREST_CHERYL_STATE, 0
	clearflag FLAG_HIDE_ETERNA_FOREST_CHERYL
	addobject LOCALID_ETERNA_FOREST_CHERYL
	releaseall
	end

EternaForest_EventScript_CherylLeaveTrigger::
	lockall
	msgbox EternaForest_Text_CherylThanks, MSGBOX_DEFAULT
	giveitem ITEM_SOOTHE_BELL
	msgbox EternaForest_Text_CherylFarewell, MSGBOX_DEFAULT
	closemessage
	destroyfollowernpc
	removeobject LOCALID_ETERNA_FOREST_CHERYL
	playse SE_EXIT
	waitse
	setvar VAR_ETERNA_FOREST_CHERYL_STATE, 2
	setflag FLAG_HIDE_ETERNA_FOREST_CHERYL
	releaseall
	end

EternaForest_EventScript_Gardenia::
	lockall
	faceplayer
	msgbox EternaForest_Text_GardeniaHello, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_ETERNA_FOREST_GARDENIA, Common_Movement_FaceUp
	waitmovement 0
	msgbox EternaForest_Text_GardeniaGhosts, MSGBOX_DEFAULT
	closemessage
	playse SE_EXIT
	removeobject LOCALID_ETERNA_FOREST_GARDENIA
	setflag FLAG_HIDE_ETERNA_FOREST_GARDENIA
	releaseall
	end

EternaForest_EventScript_BugCatcher::
	msgbox EternaForest_Text_BugCatcher, MSGBOX_NPC
	end

EternaForest_EventScript_MossRock::
	msgbox EternaForest_Text_MossRock, MSGBOX_NPC
	end

EternaForest_EventScript_Jack::
	trainerbattle_single TRAINER_BUG_CATCHER_JACK, EternaForest_Text_JackIntro, EternaForest_Text_JackDefeat
	msgbox EternaForest_Text_JackAfter, MSGBOX_AUTOCLOSE
	end

EternaForest_EventScript_Phillip::
	trainerbattle_single TRAINER_BUG_CATCHER_PHILLIP, EternaForest_Text_PhillipIntro, EternaForest_Text_PhillipDefeat
	msgbox EternaForest_Text_PhillipAfter, MSGBOX_AUTOCLOSE
	end

EternaForest_EventScript_Donald::
	trainerbattle_single TRAINER_BUG_CATCHER_DONALD, EternaForest_Text_DonaldIntro, EternaForest_Text_DonaldDefeat
	msgbox EternaForest_Text_DonaldAfter, MSGBOX_AUTOCLOSE
	end

EternaForest_EventScript_Kody::
	trainerbattle_single TRAINER_PSYCHIC_KODY, EternaForest_Text_KodyIntro, EternaForest_Text_KodyDefeat
	msgbox EternaForest_Text_KodyAfter, MSGBOX_AUTOCLOSE
	end

EternaForest_EventScript_Lindsey::
	trainerbattle_single TRAINER_PSYCHIC_LINDSEY, EternaForest_Text_LindseyIntro, EternaForest_Text_LindseyDefeat
	msgbox EternaForest_Text_LindseyAfter, MSGBOX_AUTOCLOSE
	end

EternaForest_EventScript_Elijah::
	trainerbattle_single TRAINER_PSYCHIC_ELIJAH, EternaForest_Text_ElijahIntro, EternaForest_Text_ElijahDefeat
	msgbox EternaForest_Text_ElijahAfter, MSGBOX_AUTOCLOSE
	end

EternaForest_EventScript_Rachael::
	trainerbattle_single TRAINER_PSYCHIC_RACHAEL, EternaForest_Text_RachaelIntro, EternaForest_Text_RachaelDefeat
	msgbox EternaForest_Text_RachaelAfter, MSGBOX_AUTOCLOSE
	end

EternaForest_EventScript_Briana::
	trainerbattle_single TRAINER_LASS_BRIANA, EternaForest_Text_BrianaIntro, EternaForest_Text_BrianaDefeat
	msgbox EternaForest_Text_BrianaAfter, MSGBOX_AUTOCLOSE
	end

EternaForest_EventScript_ForestSign::
	msgbox EternaForest_Text_ForestSign, MSGBOX_SIGN
	end

EternaForest_EventScript_TipsSign::
	msgbox EternaForest_Text_TipsSign, MSGBOX_SIGN
	end

EternaForest_EventScript_ChateauSign::
	msgbox EternaForest_Text_ChateauSign, MSGBOX_SIGN
	end

EternaForest_Text_CherylFirstMeeting:
	.string "Oh! Another traveler, at last!\n"
	.string "I'm CHERYL. And you are...?\p"
	.string "{PLAYER}! What a lovely name.\p"
	.string "{PLAYER}, could I ask you something?\p"
	.string "This forest is dim and tangled, and\n"
	.string "I'm too nervous to cross it alone.\p"
	.string "People in odd space suits have been\n"
	.string "spotted around here, too.\p"
	.string "Would you let me walk with you?\n"
	.string "I'll keep your team in good shape!$"

EternaForest_Text_CherylAgain:
	.string "CHERYL: {PLAYER}! You're back!\n"
	.string "I waited right here, like I said.\p"
	.string "Shall we try the forest again?$"

EternaForest_Text_CherylJoined:
	.string "{PLAYER} agreed to travel with CHERYL!$"

EternaForest_Text_CherylHeal:
	.string "CHERYL: Hold still. Let me patch up\n"
	.string "your Pokémon.$"

EternaForest_Text_CherylChateau:
	.string "CHERYL: All better!\p"
	.string "I heard there's an old mansion deep in\n"
	.string "these woods. Folks say it's haunted.\p"
	.string "Let's not wander in, all right?$"

EternaForest_Text_CherylWaitHere:
	.string "CHERYL: Leaving the forest already?\n"
	.string "Okay. I'll wait here until you return.$"

EternaForest_Text_CherylThanks:
	.string "CHERYL: Look, sunlight through the\n"
	.string "leaves! We're almost out!\p"
	.string "I could never have made it alone.\n"
	.string "Thank you so much, {PLAYER}!\p"
	.string "Please take this. It's a little\n"
	.string "something to show my thanks.$"

EternaForest_Text_CherylFarewell:
	.string "CHERYL: I'm sure we'll cross paths\n"
	.string "again. Take care, {PLAYER}!$"

EternaForest_Text_GardeniaHello:
	.string "GARDENIA: Oh, hey there!\n"
	.string "Did the ghost stories lure you here\l"
	.string "too?$"

EternaForest_Text_GardeniaGhosts:
	.string "GARDENIA: Folks swear a phantom\n"
	.string "prowls the old mansion up north.\p"
	.string "I'd investigate myself, but a Gym\n"
	.string "Leader's schedule is packed. That's\l"
	.string "the only reason I'm not going in!\p"
	.string "It's definitely not nerves. Anyway,\n"
	.string "good luck out there!$"

EternaForest_Text_BugCatcher:
	.string "The Eterna Gym favors Bug types, so\n"
	.string "I'm collecting a few.\p"
	.string "They level up quickly, which suits me\n"
	.string "just fine.$"

EternaForest_Text_MossRock:
	.string "Green moss blankets this boulder.\n"
	.string "It's damp and chilly to the touch.$"

EternaForest_Text_JackIntro:
	.string "Shh! You'll scare off the beetles!\n"
	.string "...Fine, battle me instead!$"

EternaForest_Text_JackDefeat:
	.string "They flew off anyway...$"

EternaForest_Text_JackAfter:
	.string "Rare bugs hide where the light barely\n"
	.string "reaches.$"

EternaForest_Text_PhillipIntro:
	.string "My net is itching for a catch.\n"
	.string "You'll do!$"

EternaForest_Text_PhillipDefeat:
	.string "My net's empty...$"

EternaForest_Text_PhillipAfter:
	.string "Some bugs only crawl out after the rain.$"

EternaForest_Text_DonaldIntro:
	.string "I've listened to these leaves for\n"
	.string "hours. Now I want a battle!$"

EternaForest_Text_DonaldDefeat:
	.string "The leaves went quiet...$"

EternaForest_Text_DonaldAfter:
	.string "That mansion to the north gives\n"
	.string "me the chills.$"

EternaForest_Text_KodyIntro:
	.string "My mind caught your scent a mile away.\n"
	.string "Prepare yourself.$"

EternaForest_Text_KodyDefeat:
	.string "I did not foresee that.$"

EternaForest_Text_KodyAfter:
	.string "Quiet places sharpen the senses.$"

EternaForest_Text_LindseyIntro:
	.string "I felt you coming from far off!\n"
	.string "A battle was meant to be.$"

EternaForest_Text_LindseyDefeat:
	.string "My premonition missed the ending...$"

EternaForest_Text_LindseyAfter:
	.string "Stay clear of the mansion after dark.$"

EternaForest_Text_ElijahIntro:
	.string "Breathe... focus... and battle!$"

EternaForest_Text_ElijahDefeat:
	.string "My concentration broke.$"

EternaForest_Text_ElijahAfter:
	.string "Calm your mind and the trail will\n"
	.string "clear itself.$"

EternaForest_Text_RachaelIntro:
	.string "These roots hide secrets. Care to see\n"
	.string "how my team fights?$"

EternaForest_Text_RachaelDefeat:
	.string "I yield.$"

EternaForest_Text_RachaelAfter:
	.string "The trees speak, if you listen closely.$"

EternaForest_Text_BrianaIntro:
	.string "Lost? Not me! I'd rather show off my\n"
	.string "Pokémon, anyway.$"

EternaForest_Text_BrianaDefeat:
	.string "Oh no...$"

EternaForest_Text_BrianaAfter:
	.string "The path twists a lot in here.\n"
	.string "Watch your step.$"

EternaForest_Text_ForestSign:
	.string "ETERNA FOREST\n"
	.string "A woodland where daylight rarely lands$"

EternaForest_Text_TipsSign:
	.string "TRAINER TIPS\p"
	.string "The forest floor hides many things in\n"
	.string "the gloom. Search carefully!$"

EternaForest_Text_ChateauSign:
	.string "OLD CHATEAU\n"
	.string "Abandoned. Enter at your own risk.$"
