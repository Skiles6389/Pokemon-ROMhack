BattleFrontier_Hall_Sinnoh_MapScripts::
	.byte 0

BattleFrontier_Hall_Sinnoh_EventScript_Attendant::
	lock
	faceplayer
	msgbox BattleFrontier_Hall_Sinnoh_Text_Welcome, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BattleFrontier_Hall_Sinnoh_EventScript_Decline
	msgbox BattleFrontier_Hall_Sinnoh_Text_Start, MSGBOX_DEFAULT
	special HealPlayerParty
	msgbox BattleFrontier_Hall_Sinnoh_Text_Round1, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_ACE_TRAINER_ARTHUR, BattleFrontier_Hall_Sinnoh_Text_Lose
	special HealPlayerParty
	msgbox BattleFrontier_Hall_Sinnoh_Text_Round2, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_PSYCHIC_KENDRA, BattleFrontier_Hall_Sinnoh_Text_Lose
	special HealPlayerParty
	msgbox BattleFrontier_Hall_Sinnoh_Text_Round3, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_BLACK_BELT_CARL, BattleFrontier_Hall_Sinnoh_Text_Lose
	special HealPlayerParty
	msgbox BattleFrontier_Hall_Sinnoh_Text_Cleared, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Hall_Sinnoh_EventScript_Decline::
	msgbox BattleFrontier_Hall_Sinnoh_Text_Decline, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Hall_Sinnoh_EventScript_Crowd1::
	msgbox BattleFrontier_Hall_Sinnoh_Text_Crowd1, MSGBOX_NPC
	end

BattleFrontier_Hall_Sinnoh_EventScript_Crowd2::
	msgbox BattleFrontier_Hall_Sinnoh_Text_Crowd2, MSGBOX_NPC
	end

BattleFrontier_Hall_Sinnoh_EventScript_Crowd3::
	msgbox BattleFrontier_Hall_Sinnoh_Text_Crowd3, MSGBOX_NPC
	end

BattleFrontier_Hall_Sinnoh_Text_Welcome:
	.string "Welcome to the Battle Hall.\nChallengers here face three battles\lin a row. Shall we start?\l$"

BattleFrontier_Hall_Sinnoh_Text_Start:
	.string "Very well. Your team will be restored\nbefore every round. Good luck!$"

BattleFrontier_Hall_Sinnoh_Text_Round1:
	.string "Round one. Your first opponent is\nwaiting. Begin!\l$"

BattleFrontier_Hall_Sinnoh_Text_Round2:
	.string "Round two. This challenger watched\nyour last battle closely.\l$"

BattleFrontier_Hall_Sinnoh_Text_Round3:
	.string "Final round. Give it everything\nyou have!\l$"

BattleFrontier_Hall_Sinnoh_Text_Lose:
	.string "A fine effort.$"

BattleFrontier_Hall_Sinnoh_Text_Cleared:
	.string "Three wins in a row! The Hall\ncongratulates you. Come back any\ltime to try again.$"

BattleFrontier_Hall_Sinnoh_Text_Decline:
	.string "No hurry. Come back when your team\nis ready.$"

BattleFrontier_Hall_Sinnoh_Text_Crowd1:
	.string "In the Hall they say you can pick\nyour foe's type. I would pick WATER.\l$"

BattleFrontier_Hall_Sinnoh_Text_Crowd2:
	.string "Knowing your opponent's type ahead of\ntime sounds easy. It is not.\l$"

BattleFrontier_Hall_Sinnoh_Text_Crowd3:
	.string "I came to study type matchups. My\nnotebook is almost full.\l$"

