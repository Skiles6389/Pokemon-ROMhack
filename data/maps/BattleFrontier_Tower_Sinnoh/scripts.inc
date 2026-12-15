BattleFrontier_Tower_Sinnoh_MapScripts::
	.byte 0

BattleFrontier_Tower_Sinnoh_EventScript_Attendant::
	lock
	faceplayer
	msgbox BattleFrontier_Tower_Sinnoh_Text_Welcome, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BattleFrontier_Tower_Sinnoh_EventScript_Decline
	msgbox BattleFrontier_Tower_Sinnoh_Text_Start, MSGBOX_DEFAULT
	special HealPlayerParty
	msgbox BattleFrontier_Tower_Sinnoh_Text_Round1, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_ACE_TRAINER_MICAH, BattleFrontier_Tower_Sinnoh_Text_Lose
	special HealPlayerParty
	msgbox BattleFrontier_Tower_Sinnoh_Text_Round2, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_VETERAN_TERRELL, BattleFrontier_Tower_Sinnoh_Text_Lose
	special HealPlayerParty
	msgbox BattleFrontier_Tower_Sinnoh_Text_Round3, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_ACE_TRAINER_RUBEN, BattleFrontier_Tower_Sinnoh_Text_Lose
	special HealPlayerParty
	msgbox BattleFrontier_Tower_Sinnoh_Text_Cleared, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Tower_Sinnoh_EventScript_Decline::
	msgbox BattleFrontier_Tower_Sinnoh_Text_Decline, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Tower_Sinnoh_EventScript_Crowd1::
	msgbox BattleFrontier_Tower_Sinnoh_Text_Crowd1, MSGBOX_NPC
	end

BattleFrontier_Tower_Sinnoh_EventScript_Crowd2::
	msgbox BattleFrontier_Tower_Sinnoh_Text_Crowd2, MSGBOX_NPC
	end

BattleFrontier_Tower_Sinnoh_EventScript_Crowd3::
	msgbox BattleFrontier_Tower_Sinnoh_Text_Crowd3, MSGBOX_NPC
	end

BattleFrontier_Tower_Sinnoh_Text_Welcome:
	.string "Welcome to the Battle Tower.\nChallengers climb through a streak of\lthree battles. Shall we begin?\l$"

BattleFrontier_Tower_Sinnoh_Text_Start:
	.string "Very well. Your team will be restored\nbefore every round. Good luck!$"

BattleFrontier_Tower_Sinnoh_Text_Round1:
	.string "Round one. Your first opponent is\nwaiting. Begin!\l$"

BattleFrontier_Tower_Sinnoh_Text_Round2:
	.string "Round two. This challenger watched\nyour last battle closely.\l$"

BattleFrontier_Tower_Sinnoh_Text_Round3:
	.string "Final round. Give it everything\nyou have!\l$"

BattleFrontier_Tower_Sinnoh_Text_Lose:
	.string "A fine effort.$"

BattleFrontier_Tower_Sinnoh_Text_Cleared:
	.string "Three wins in a row! The Tower\ncongratulates you. Come back any\ltime to try again.$"

BattleFrontier_Tower_Sinnoh_Text_Decline:
	.string "No hurry. Come back when your team\nis ready.$"

BattleFrontier_Tower_Sinnoh_Text_Crowd1:
	.string "The Tower sends challengers up floor by floor.\nI count how many I can beat before lunch.\l$"

BattleFrontier_Tower_Sinnoh_Text_Crowd2:
	.string "Everyone here talks about streaks.\nMine ended at two. Twice.\l$"

BattleFrontier_Tower_Sinnoh_Text_Crowd3:
	.string "The view from the top is said to be\nsplendid. I have not seen it myself.\l$"

