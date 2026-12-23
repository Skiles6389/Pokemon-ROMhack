BattleFrontier_Castle_Sinnoh_MapScripts::
	.byte 0

BattleFrontier_Castle_Sinnoh_EventScript_Attendant::
	lock
	faceplayer
	msgbox BattleFrontier_Castle_Sinnoh_Text_Welcome, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BattleFrontier_Castle_Sinnoh_EventScript_Decline
	msgbox BattleFrontier_Castle_Sinnoh_Text_Start, MSGBOX_DEFAULT
	special HealPlayerParty
	msgbox BattleFrontier_Castle_Sinnoh_Text_Round1, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_BF_CASTLE_BRENDEN, BattleFrontier_Castle_Sinnoh_Text_Lose
	special HealPlayerParty
	msgbox BattleFrontier_Castle_Sinnoh_Text_Round2, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_BF_CASTLE_JOE, BattleFrontier_Castle_Sinnoh_Text_Lose
	special HealPlayerParty
	msgbox BattleFrontier_Castle_Sinnoh_Text_Round3, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_BF_CASTLE_ARMANDO, BattleFrontier_Castle_Sinnoh_Text_Lose
	special HealPlayerParty
	msgbox BattleFrontier_Castle_Sinnoh_Text_Cleared, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Castle_Sinnoh_EventScript_Decline::
	msgbox BattleFrontier_Castle_Sinnoh_Text_Decline, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Castle_Sinnoh_EventScript_Crowd1::
	msgbox BattleFrontier_Castle_Sinnoh_Text_Crowd1, MSGBOX_NPC
	end

BattleFrontier_Castle_Sinnoh_EventScript_Crowd2::
	msgbox BattleFrontier_Castle_Sinnoh_Text_Crowd2, MSGBOX_NPC
	end

BattleFrontier_Castle_Sinnoh_EventScript_Crowd3::
	msgbox BattleFrontier_Castle_Sinnoh_Text_Crowd3, MSGBOX_NPC
	end

BattleFrontier_Castle_Sinnoh_Text_Welcome:
	.string "Welcome to the Battle Castle.\nWin three battles. The castle staff\lwill restore your team between them.\lReady?\l$"

BattleFrontier_Castle_Sinnoh_Text_Start:
	.string "Very well. Your team will be restored\nbefore every round. Good luck!$"

BattleFrontier_Castle_Sinnoh_Text_Round1:
	.string "Round one. Your first opponent is\nwaiting. Begin!\l$"

BattleFrontier_Castle_Sinnoh_Text_Round2:
	.string "Round two. This challenger watched\nyour last battle closely.\l$"

BattleFrontier_Castle_Sinnoh_Text_Round3:
	.string "Final round. Give it everything\nyou have!\l$"

BattleFrontier_Castle_Sinnoh_Text_Lose:
	.string "A fine effort.$"

BattleFrontier_Castle_Sinnoh_Text_Cleared:
	.string "Three wins in a row! The Castle\ncongratulates you. Come back any\ltime to try again.$"

BattleFrontier_Castle_Sinnoh_Text_Decline:
	.string "No hurry. Come back when your team\nis ready.$"

BattleFrontier_Castle_Sinnoh_Text_Crowd1:
	.string "The Castle rents out healing and help\nbetween battles. Nothing is free here.\l$"

BattleFrontier_Castle_Sinnoh_Text_Crowd2:
	.string "Spend your points wisely, the knights\nsay. I spent mine all at once.\l$"

BattleFrontier_Castle_Sinnoh_Text_Crowd3:
	.string "The halls are quiet. Even the battles\nfeel like a royal ceremony.\l$"

