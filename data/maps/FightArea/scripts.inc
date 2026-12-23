FightArea_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FightArea_OnTransition
	.byte 0

FightArea_OnTransition:
	setflag FLAG_VISITED_FIGHT_AREA
	setflag FLAG_HIDE_FIGHT_AREA_PALMER
	goto_if_set FLAG_FIGHT_AREA_SCENE_DONE, FightArea_EventScript_ShowBuck
	setflag FLAG_HIDE_FIGHT_AREA_BUCK
	end

FightArea_EventScript_ShowBuck::
	clearflag FLAG_HIDE_FIGHT_AREA_BUCK
	end

FightArea_EventScript_MapSign::
	msgbox FightArea_Text_MapSign, MSGBOX_SIGN
	end

FightArea_Text_MapSign:
	.string "FIGHT AREA\n"
	.string "Where battlers gather from far and wide!$"

FightArea_EventScript_SignRoute225::
	msgbox FightArea_Text_SignRoute225, MSGBOX_SIGN
	end

FightArea_Text_SignRoute225:
	.string "ROUTE 225 ahead.\n"
	.string "A rough road along the cliffs.$"

FightArea_EventScript_SignFrontier::
	msgbox FightArea_Text_SignFrontier, MSGBOX_SIGN
	end

FightArea_Text_SignFrontier:
	.string "BATTLE FRONTIER\n"
	.string "Straight ahead. Test your whole team!$"

FightArea_EventScript_Sailor1::
	msgbox FightArea_Text_Sailor1, MSGBOX_NPC
	end

FightArea_Text_Sailor1:
	.string "The sea breeze here carries the roar of\n"
	.string "the crowd all the way to the pier.$"

FightArea_EventScript_Fisherman::
	msgbox FightArea_Text_Fisherman, MSGBOX_NPC
	end

FightArea_Text_Fisherman:
	.string "I cast my line, then lose track of it\n"
	.string "watching the battlers walk by.$"

FightArea_EventScript_Barry::
	msgbox FightArea_Text_Barry, MSGBOX_NPC
	end

FightArea_Text_Barry:
	.string "Whoa, you made it! I got here first, so\n"
	.string "I've been warming up.\p"
	.string "Look at this place! Everybody's got a\n"
	.string "team as strong as mine. Maybe.$"

FightArea_EventScript_Palmer::
	msgbox FightArea_Text_Palmer, MSGBOX_NPC
	end

FightArea_Text_Palmer:
	.string "Palmer: I'll be waiting at the Frontier.$"

FightArea_EventScript_Buck::
	msgbox FightArea_Text_Buck, MSGBOX_NPC
	end

FightArea_Text_Buck:
	.string "The Frontier Brain has not arrived yet.\n"
	.string "I'll wait here until the crowd calms down.$"

FightArea_EventScript_Breeder::
	msgbox FightArea_Text_Breeder, MSGBOX_NPC
	end

FightArea_Text_Breeder:
	.string "A tired Pokémon needs rest more than\n"
	.string "it needs a pep talk.$"

FightArea_EventScript_AceM1::
	msgbox FightArea_Text_AceM1, MSGBOX_NPC
	end

FightArea_Text_AceM1:
	.string "I have beaten everybody on the road\n"
	.string "here. I wonder who is left.$"

FightArea_EventScript_AceF1::
	msgbox FightArea_Text_AceF1, MSGBOX_NPC
	end

FightArea_Text_AceF1:
	.string "Strong battlers always keep an extra\n"
	.string "Potion in the bag.$"

FightArea_EventScript_Twin::
	msgbox FightArea_Text_Twin, MSGBOX_NPC
	end

FightArea_Text_Twin:
	.string "My big sister says I can battle when I\n"
	.string "can carry my own bag!$"

FightArea_EventScript_BattleGirl1::
	msgbox FightArea_Text_BattleGirl1, MSGBOX_NPC
	end

FightArea_Text_BattleGirl1:
	.string "I'm training so hard that even the\n"
	.string "waves look scared of me.$"

FightArea_EventScript_Sailor2::
	lock
	faceplayer
	msgbox FightArea_Text_Sailor2OfferFerry, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, FightArea_EventScript_Sailor2Decline
	msgbox FightArea_Text_Sailor2Depart, MSGBOX_DEFAULT
	closemessage
	warp MAP_SNOWPOINT_CITY, 13, 50
	waitstate
	release
	end

FightArea_EventScript_Sailor2Decline::
	msgbox FightArea_Text_Sailor2, MSGBOX_DEFAULT
	release
	end

FightArea_Text_Sailor2:
	.string "I tie the boats up at the pier. Nobody\n"
	.string "asks me to battle, which is lovely.$"

FightArea_Text_Sailor2OfferFerry:
	.string "Heading back to mainland Sinnoh?\n"
	.string "Want a ride on the Snowpoint ferry?$"

FightArea_Text_Sailor2Depart:
	.string "All aboard! Next stop, Snowpoint\n"
	.string "Harbor. Mind the cold spray!$"

FightArea_EventScript_BlackBelt1::
	msgbox FightArea_Text_BlackBelt1, MSGBOX_NPC
	end

FightArea_Text_BlackBelt1:
	.string "Hah! Battling is a conversation held\n"
	.string "with fists. Mine is a loud one.$"

FightArea_EventScript_Volkner::
	lockall
	faceplayer
	msgbox FightArea_Text_VolknerIntro, MSGBOX_DEFAULT
	goto FightArea_EventScript_TwoOnOne
	end

FightArea_EventScript_Flint::
	lockall
	faceplayer
	msgbox FightArea_Text_FlintIntro, MSGBOX_DEFAULT
	goto FightArea_EventScript_TwoOnOne
	end

FightArea_EventScript_TwoOnOne::
	closemessage
	trainerbattle_two_trainers TRAINER_LEADER_VOLKNER_FIGHT_AREA, FightArea_Text_VolknerDefeat, TRAINER_ELITE_FOUR_FLINT_FIGHT_AREA, FightArea_Text_FlintDefeat
	msgbox FightArea_Text_VolknerAfter, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_FIGHT_AREA_SCENE_DONE
	clearflag FLAG_HIDE_FIGHT_AREA_PALMER
	addobject LOCALID_FA_PALMER
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_FaceDown
	waitmovement 0
	msgbox FightArea_Text_PalmerAfter, MSGBOX_DEFAULT
	closemessage
	removeobject LOCALID_FA_PALMER
	setflag FLAG_HIDE_FIGHT_AREA_PALMER
	removeobject LOCALID_FA_VOLKNER
	removeobject LOCALID_FA_FLINT
	clearflag FLAG_HIDE_FIGHT_AREA_BUCK
	releaseall
	end

FightArea_Text_VolknerIntro:
	.string "Volkner: So you're the challenger who\n"
	.string "walked all this way.\p"
	.string "Flint and I have been waiting to see\n"
	.string "what you can do. Take us both on!$"

FightArea_Text_FlintIntro:
	.string "Flint: Heh! A challenger at last!\p"
	.string "Volkner and I will battle you together.\n"
	.string "Show us everything you've got!$"

FightArea_Text_VolknerDefeat:
	.string "Volkner: That was a shock!\n"
	.string "Your Pokémon are electrifying.$"

FightArea_Text_FlintDefeat:
	.string "Flint: Burned to a crisp! Well fought,\n"
	.string "kid!$"

FightArea_Text_VolknerAfter:
	.string "Volkner: A real battle makes my blood\n"
	.string "run hot again.\p"
	.string "The Battle Frontier lies ahead. Go on!$"

FightArea_Text_PalmerAfter:
	.string "Palmer: Well, that was a worthy show.\p"
	.string "The Frontier gate is open now. Come see\n"
	.string "if you can beat me there.$"

