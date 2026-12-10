SurvivalArea_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SurvivalArea_OnTransition
	.byte 0

SurvivalArea_OnTransition:
	goto_if_set FLAG_DEFEATED_HEATRAN_STARK, SurvivalArea_EventScript_ShowRivals
	setflag FLAG_HIDE_SURVIVAL_AREA_BUCK
	setflag FLAG_HIDE_SURVIVAL_AREA_RIVAL
	end

SurvivalArea_EventScript_ShowRivals::
	clearflag FLAG_HIDE_SURVIVAL_AREA_BUCK
	clearflag FLAG_HIDE_SURVIVAL_AREA_RIVAL
	end

SurvivalArea_EventScript_MapSign::
	msgbox SurvivalArea_Text_MapSign, MSGBOX_SIGN
	end

SurvivalArea_Text_MapSign:
	.string "SURVIVAL AREA\n"
	.string "A place to train after the Frontier.$"

SurvivalArea_EventScript_RuinManiac::
	msgbox SurvivalArea_Text_RuinManiac, MSGBOX_NPC
	end

SurvivalArea_Text_RuinManiac:
	.string "Old ruins and old fighters. Both hold\n"
	.string "stories if you stop to listen.$"

SurvivalArea_EventScript_BattleGirl::
	msgbox SurvivalArea_Text_BattleGirl, MSGBOX_NPC
	end

SurvivalArea_Text_BattleGirl:
	.string "The Battleground opens for those who\n"
	.string "have proven themselves. I'm still training!$"

SurvivalArea_EventScript_Youngster::
	msgbox SurvivalArea_Text_Youngster, MSGBOX_NPC
	end

SurvivalArea_Text_Youngster:
	.string "I lost at the Frontier, so I came here\n"
	.string "to toughen up. Next time I'll win!$"

SurvivalArea_EventScript_Cameraman::
	msgbox SurvivalArea_Text_Cameraman, MSGBOX_NPC
	end

SurvivalArea_Text_Cameraman:
	.string "I film the stragglers who lost at the\n"
	.string "Frontier. They have the best stories.$"

SurvivalArea_EventScript_Buck::
	msgbox SurvivalArea_Text_Buck, MSGBOX_NPC
	end

SurvivalArea_Text_Buck:
	.string "The Battleground has opened. Strong\n"
	.string "trainers can rematch the best here.$"

SurvivalArea_EventScript_Rival::
	msgbox SurvivalArea_Text_Rival, MSGBOX_NPC
	end

SurvivalArea_Text_Rival:
	.string "Barry: I want to battle every leader\n"
	.string "again! This place was made for me!$"

