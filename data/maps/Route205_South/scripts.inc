Route205_South_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route205_South_OnTransition
	.byte 0

@ Windworks story state: 0 = girl waiting at the west road, 1 = grunts on the causeway, 2 = windworks freed.
Route205_South_OnTransition:
	goto_if_ge VAR_VALLEY_WINDWORKS_STATE, 2, Route205_South_EventScript_WindworksFreed
	setflag FLAG_HIDE_ROUTE205_SOUTH_YOUNGSTER
	clearflag FLAG_HIDE_ROUTE205_LITTLE_GIRL
	goto_if_eq VAR_VALLEY_WINDWORKS_STATE, 1, Route205_South_EventScript_GruntsOnCauseway
	setflag FLAG_HIDE_ROUTE205_FOREST_GRUNTS
	end

Route205_South_EventScript_GruntsOnCauseway::
	clearflag FLAG_HIDE_ROUTE205_FOREST_GRUNTS
	end

Route205_South_EventScript_WindworksFreed::
	setflag FLAG_HIDE_ROUTE205_FOREST_GRUNTS
	setflag FLAG_HIDE_ROUTE205_LITTLE_GIRL
	clearflag FLAG_HIDE_ROUTE205_SOUTH_YOUNGSTER
	end

Route205_South_EventScript_LittleGirlTrigger::
	lockall
	applymovement LOCALID_R205_LITTLE_GIRL, Common_Movement_FacePlayer
	waitmovement 0
	applymovement LOCALID_R205_LITTLE_GIRL, Common_Movement_ExclamationMark
	waitmovement 0
	msgbox Route205_South_Text_GirlPlea, MSGBOX_DEFAULT
	setvar VAR_VALLEY_WINDWORKS_STATE, 1
	clearflag FLAG_HIDE_ROUTE205_FOREST_GRUNTS
	addobject LOCALID_R205_GRUNT_WEST
	addobject LOCALID_R205_GRUNT_EAST
	releaseall
	end

Route205_South_EventScript_LittleGirl::
	lock
	faceplayer
	goto_if_set FLAG_GOT_WORKS_KEY, Route205_South_EventScript_GirlSeesKey
	msgbox Route205_South_Text_GirlWaiting, MSGBOX_DEFAULT
	release
	end

Route205_South_EventScript_GirlSeesKey::
	msgbox Route205_South_Text_GirlSeesKey, MSGBOX_DEFAULT
	release
	end

Route205_South_EventScript_GruntTrigger::
	lockall
	playbgm MUS_PL_ENCOUNTER_GALACTIC, FALSE
	applymovement LOCALID_R205_GRUNT_WEST, Common_Movement_ExclamationMark
	applymovement LOCALID_R205_GRUNT_EAST, Common_Movement_ExclamationMark
	waitmovement 0
	msgbox Route205_South_Text_GruntBlock, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, Route205_South_Movement_StepBack
	waitmovement 0
	fadedefaultbgm
	releaseall
	end

Route205_South_Movement_StepBack:
	walk_down
	step_end

Route205_South_EventScript_Grunt::
	msgbox Route205_South_Text_GruntIdle, MSGBOX_NPC
	end

Route205_South_EventScript_Youngster::
	msgbox Route205_South_Text_Youngster, MSGBOX_NPC
	end

Route205_South_EventScript_BugCatcher::
	msgbox Route205_South_Text_BugCatcher, MSGBOX_NPC
	end

Route205_South_EventScript_Daniel::
	trainerbattle_single TRAINER_HIKER_DANIEL, Route205_South_Text_DanielIntro, Route205_South_Text_DanielDefeat
	msgbox Route205_South_Text_DanielAfter, MSGBOX_AUTOCLOSE
	end

Route205_South_EventScript_Elizabeth::
	trainerbattle_single TRAINER_AROMA_ELIZABETH, Route205_South_Text_ElizabethIntro, Route205_South_Text_ElizabethDefeat
	msgbox Route205_South_Text_ElizabethAfter, MSGBOX_AUTOCLOSE
	end

Route205_South_EventScript_Jacob::
	trainerbattle_single TRAINER_CAMPER_JACOB, Route205_South_Text_JacobIntro, Route205_South_Text_JacobDefeat
	msgbox Route205_South_Text_JacobAfter, MSGBOX_AUTOCLOSE
	end

Route205_South_EventScript_Siena::
	trainerbattle_single TRAINER_PICNICKER_SIENA, Route205_South_Text_SienaIntro, Route205_South_Text_SienaDefeat
	msgbox Route205_South_Text_SienaAfter, MSGBOX_AUTOCLOSE
	end

Route205_South_EventScript_Nicholas::
	trainerbattle_single TRAINER_HIKER_NICHOLAS, Route205_South_Text_NicholasIntro, Route205_South_Text_NicholasDefeat
	msgbox Route205_South_Text_NicholasAfter, MSGBOX_AUTOCLOSE
	end

Route205_South_EventScript_Kelsey::
	trainerbattle_single TRAINER_BATTLE_GIRL_KELSEY, Route205_South_Text_KelseyIntro, Route205_South_Text_KelseyDefeat
	msgbox Route205_South_Text_KelseyAfter, MSGBOX_AUTOCLOSE
	end

Route205_South_EventScript_Karina::
	trainerbattle_single TRAINER_PICNICKER_KARINA, Route205_South_Text_KarinaIntro, Route205_South_Text_KarinaDefeat
	msgbox Route205_South_Text_KarinaAfter, MSGBOX_AUTOCLOSE
	end

Route205_South_EventScript_Zackary::
	trainerbattle_single TRAINER_CAMPER_ZACKARY, Route205_South_Text_ZackaryIntro, Route205_South_Text_ZackaryDefeat
	msgbox Route205_South_Text_ZackaryAfter, MSGBOX_AUTOCLOSE
	end

Route205_South_EventScript_ForestSign::
	msgbox Route205_South_Text_ForestSign, MSGBOX_SIGN
	end

Route205_South_EventScript_FloaromaSign::
	msgbox Route205_South_Text_FloaromaSign, MSGBOX_SIGN
	end

Route205_South_EventScript_TipsSign::
	msgbox Route205_South_Text_TipsSign, MSGBOX_SIGN
	end

Route205_South_Text_GirlPlea:
	.string "Wait, please! Can you help me?\p"
	.string "Papa and I live in the big windmill\n"
	.string "building to the east.\p"
	.string "Strangers in strange silver suits\n"
	.string "marched in and shoved me outside!\p"
	.string "They won't let Papa leave. I just want\n"
	.string "him back... Please, go see him!$"

Route205_South_Text_GirlWaiting:
	.string "Papa's still stuck in the windmill\n"
	.string "building, east of here.\p"
	.string "Please hurry!$"

Route205_South_Text_GirlSeesKey:
	.string "Is that a key for the windmill?\n"
	.string "Oh, thank you! Go, go!$"

Route205_South_Text_GruntBlock:
	.string "GALACTIC GRUNT: Halt! This forest is\n"
	.string "closed for Team Galactic research.\p"
	.string "Nobody walks through, understood?\p"
	.string "Oh, and don't wonder about the Windworks.\n"
	.string "We just borrow its power. That's all.\p"
	.string "...I shouldn't have said that. Scram!$"

Route205_South_Text_GruntIdle:
	.string "Beat it, kid. The road's closed.$"

Route205_South_Text_Youngster:
	.string "Dab some honey on a tree trunk and\n"
	.string "wild Pokémon wander over to sniff it.\p"
	.string "I'm picking out the perfect tree.$"

Route205_South_Text_BugCatcher:
	.string "Those woods are crawling with bugs and\n"
	.string "plenty of them sting.\p"
	.string "I forgot to pack cures. Maybe I should\n"
	.string "go shopping before heading in...$"

Route205_South_Text_DanielIntro:
	.string "I climb this slope every morning.\n"
	.string "Let's see if your team can keep pace!$"

Route205_South_Text_DanielDefeat:
	.string "Huh... I'm the one who's out of breath.$"

Route205_South_Text_DanielAfter:
	.string "The trail gets narrow ahead. Go slowly\n"
	.string "or you'll slide on the loose dirt.$"

Route205_South_Text_ElizabethIntro:
	.string "The blossoms on this route smell\n"
	.string "heavenly. My team smells even better!$"

Route205_South_Text_ElizabethDefeat:
	.string "Oh dear, my petals scattered.$"

Route205_South_Text_ElizabethAfter:
	.string "A calm mind and a sweet breeze are\n"
	.string "half the battle.$"

Route205_South_Text_JacobIntro:
	.string "My camp is all set up. All I need\n"
	.string "now is a sparring partner!$"

Route205_South_Text_JacobDefeat:
	.string "My campfire's out... and so is my luck.$"

Route205_South_Text_JacobAfter:
	.string "I pitched my tent in the shade.\n"
	.string "Best spot on the whole route.$"

Route205_South_Text_SienaIntro:
	.string "I packed sandwiches for two!\n"
	.string "But first, a quick battle!$"

Route205_South_Text_SienaDefeat:
	.string "Aww, my lunch is getting cold!$"

Route205_South_Text_SienaAfter:
	.string "Bring plenty of Potions if you're\n"
	.string "going into the forest.$"

Route205_South_Text_NicholasIntro:
	.string "Heavy boots, heavy hitters.\n"
	.string "Brace yourself!$"

Route205_South_Text_NicholasDefeat:
	.string "You flattened me like a trail marker.$"

Route205_South_Text_NicholasAfter:
	.string "Past this hill, the trees grow thick\n"
	.string "and the daylight fades.$"

Route205_South_Text_KelseyIntro:
	.string "I train by pacing this path all day.\n"
	.string "Are you tough enough to spar?$"

Route205_South_Text_KelseyDefeat:
	.string "Ohh... I need a few more laps.$"

Route205_South_Text_KelseyAfter:
	.string "Keep your stamina up and your\n"
	.string "Pokémon will follow your lead.$"

Route205_South_Text_KarinaIntro:
	.string "Heading to the forest? Warm up on\n"
	.string "me first!$"

Route205_South_Text_KarinaDefeat:
	.string "Well, that was a short warm-up!$"

Route205_South_Text_KarinaAfter:
	.string "It gets so dim in there. Stay close\n"
	.string "to your party.$"

Route205_South_Text_ZackaryIntro:
	.string "Stop right there! This patch of grass\n"
	.string "is my turf.$"

Route205_South_Text_ZackaryDefeat:
	.string "Turf lost...$"

Route205_South_Text_ZackaryAfter:
	.string "I'll find a new spot. This one's yours.$"

Route205_South_Text_ForestSign:
	.string "ROUTE 205\n"
	.string "Eterna Forest ahead$"

Route205_South_Text_FloaromaSign:
	.string "ROUTE 205\n"
	.string "Floaroma Town is back to the west$"

Route205_South_Text_TipsSign:
	.string "TRAINER TIPS\p"
	.string "Whatever you pick up goes straight to\n"
	.string "the right Bag pocket. No sorting!$"
