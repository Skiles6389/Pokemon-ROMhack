BattleFrontier_Arcade_Sinnoh_MapScripts::
	.byte 0

BattleFrontier_Arcade_Sinnoh_EventScript_Attendant::
	lock
	faceplayer
	msgbox BattleFrontier_Arcade_Sinnoh_Text_Welcome, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BattleFrontier_Arcade_Sinnoh_EventScript_Decline
	msgbox BattleFrontier_Arcade_Sinnoh_Text_Start, MSGBOX_DEFAULT
	special HealPlayerParty
	msgbox BattleFrontier_Arcade_Sinnoh_Text_Round1, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_BIRD_KEEPER_AUTUMN, BattleFrontier_Arcade_Sinnoh_Text_Lose
	special HealPlayerParty
	msgbox BattleFrontier_Arcade_Sinnoh_Text_Round2, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_PSYCHIC_DEANDRE, BattleFrontier_Arcade_Sinnoh_Text_Lose
	special HealPlayerParty
	msgbox BattleFrontier_Arcade_Sinnoh_Text_Round3, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_ACE_TRAINER_CLARICE, BattleFrontier_Arcade_Sinnoh_Text_Lose
	special HealPlayerParty
	msgbox BattleFrontier_Arcade_Sinnoh_Text_Cleared, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Arcade_Sinnoh_EventScript_Decline::
	msgbox BattleFrontier_Arcade_Sinnoh_Text_Decline, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Arcade_Sinnoh_EventScript_Crowd1::
	msgbox BattleFrontier_Arcade_Sinnoh_Text_Crowd1, MSGBOX_NPC
	end

BattleFrontier_Arcade_Sinnoh_EventScript_Crowd2::
	msgbox BattleFrontier_Arcade_Sinnoh_Text_Crowd2, MSGBOX_NPC
	end

BattleFrontier_Arcade_Sinnoh_EventScript_Crowd3::
	msgbox BattleFrontier_Arcade_Sinnoh_Text_Crowd3, MSGBOX_NPC
	end

BattleFrontier_Arcade_Sinnoh_Text_Welcome:
	.string "Welcome to the Battle Arcade.\nSpin for luck and fight three battles.\lShall we begin?\l$"

BattleFrontier_Arcade_Sinnoh_Text_Start:
	.string "Very well. Your team will be restored\nbefore every round. Good luck!$"

BattleFrontier_Arcade_Sinnoh_Text_Round1:
	.string "Round one. Your first opponent is\nwaiting. Begin!\l$"

BattleFrontier_Arcade_Sinnoh_Text_Round2:
	.string "Round two. This challenger watched\nyour last battle closely.\l$"

BattleFrontier_Arcade_Sinnoh_Text_Round3:
	.string "Final round. Give it everything\nyou have!\l$"

BattleFrontier_Arcade_Sinnoh_Text_Lose:
	.string "A fine effort.$"

BattleFrontier_Arcade_Sinnoh_Text_Cleared:
	.string "Three wins in a row! The Arcade\ncongratulates you. Come back any\ltime to try again.$"

BattleFrontier_Arcade_Sinnoh_Text_Decline:
	.string "No hurry. Come back when your team\nis ready.$"

BattleFrontier_Arcade_Sinnoh_Text_Crowd1:
	.string "The Arcade spins a wheel before every\nbattle. Luck is part of the game.\l$"

BattleFrontier_Arcade_Sinnoh_Text_Crowd2:
	.string "I once got three lucky spins in a row.\nThen the wheel remembered me.\l$"

BattleFrontier_Arcade_Sinnoh_Text_Crowd3:
	.string "My big brother says the wheel is fair.\nI say it is moody.\l$"

