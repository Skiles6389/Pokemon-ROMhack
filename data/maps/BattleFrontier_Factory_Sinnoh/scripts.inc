BattleFrontier_Factory_Sinnoh_MapScripts::
	.byte 0

BattleFrontier_Factory_Sinnoh_EventScript_Attendant::
	lock
	faceplayer
	msgbox BattleFrontier_Factory_Sinnoh_Text_Welcome, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BattleFrontier_Factory_Sinnoh_EventScript_Decline
	msgbox BattleFrontier_Factory_Sinnoh_Text_Start, MSGBOX_DEFAULT
	special HealPlayerParty
	msgbox BattleFrontier_Factory_Sinnoh_Text_Round1, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_BF_FACTORY_DESIREE, BattleFrontier_Factory_Sinnoh_Text_Lose
	special HealPlayerParty
	msgbox BattleFrontier_Factory_Sinnoh_Text_Round2, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_BF_FACTORY_WILLIE, BattleFrontier_Factory_Sinnoh_Text_Lose
	special HealPlayerParty
	msgbox BattleFrontier_Factory_Sinnoh_Text_Round3, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_BF_FACTORY_MAXWELL, BattleFrontier_Factory_Sinnoh_Text_Lose
	special HealPlayerParty
	msgbox BattleFrontier_Factory_Sinnoh_Text_Cleared, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Factory_Sinnoh_EventScript_Decline::
	msgbox BattleFrontier_Factory_Sinnoh_Text_Decline, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Factory_Sinnoh_EventScript_Crowd1::
	msgbox BattleFrontier_Factory_Sinnoh_Text_Crowd1, MSGBOX_NPC
	end

BattleFrontier_Factory_Sinnoh_EventScript_Crowd2::
	msgbox BattleFrontier_Factory_Sinnoh_Text_Crowd2, MSGBOX_NPC
	end

BattleFrontier_Factory_Sinnoh_EventScript_Crowd3::
	msgbox BattleFrontier_Factory_Sinnoh_Text_Crowd3, MSGBOX_NPC
	end

BattleFrontier_Factory_Sinnoh_Text_Welcome:
	.string "Welcome to the Battle Factory.\nOur rental machines are still being\lcalibrated, so bring your own team.\lThree battles await. Ready?\l$"

BattleFrontier_Factory_Sinnoh_Text_Start:
	.string "Very well. Your team will be restored\nbefore every round. Good luck!$"

BattleFrontier_Factory_Sinnoh_Text_Round1:
	.string "Round one. Your first opponent is\nwaiting. Begin!\l$"

BattleFrontier_Factory_Sinnoh_Text_Round2:
	.string "Round two. This challenger watched\nyour last battle closely.\l$"

BattleFrontier_Factory_Sinnoh_Text_Round3:
	.string "Final round. Give it everything\nyou have!\l$"

BattleFrontier_Factory_Sinnoh_Text_Lose:
	.string "A fine effort.$"

BattleFrontier_Factory_Sinnoh_Text_Cleared:
	.string "Three wins in a row! The Factory\ncongratulates you. Come back any\ltime to try again.$"

BattleFrontier_Factory_Sinnoh_Text_Decline:
	.string "No hurry. Come back when your team\nis ready.$"

BattleFrontier_Factory_Sinnoh_Text_Crowd1:
	.string "Machines in the back hand out rental\nPOKéMON. The staff keep them polished.\l$"

BattleFrontier_Factory_Sinnoh_Text_Crowd2:
	.string "Borrowing a stranger's POKéMON and\nwinning with it feels like magic.\l$"

BattleFrontier_Factory_Sinnoh_Text_Crowd3:
	.string "I swap teams between rounds. Sometimes\nI swap too much and regret it.\l$"

