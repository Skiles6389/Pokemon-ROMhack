SurvivalArea_Battleground_Sinnoh_MapScripts::
	.byte 0

SurvivalArea_Battleground_Sinnoh_EventScript_Owner::
	msgbox SurvivalArea_Battleground_Sinnoh_Text_Owner, MSGBOX_NPC
	end

SurvivalArea_Battleground_Sinnoh_EventScript_Regular::
	msgbox SurvivalArea_Battleground_Sinnoh_Text_Regular, MSGBOX_NPC
	end

SurvivalArea_Battleground_Sinnoh_EventScript_Roark::
	trainerbattle_single TRAINER_LEADER_ROARK, SurvivalArea_Battleground_Sinnoh_Text_RoarkIntro, SurvivalArea_Battleground_Sinnoh_Text_RoarkDefeat
	msgbox SurvivalArea_Battleground_Sinnoh_Text_RoarkAfter, MSGBOX_AUTOCLOSE
	end

SurvivalArea_Battleground_Sinnoh_EventScript_Gardenia::
	trainerbattle_single TRAINER_LEADER_GARDENIA, SurvivalArea_Battleground_Sinnoh_Text_GardeniaIntro, SurvivalArea_Battleground_Sinnoh_Text_GardeniaDefeat
	msgbox SurvivalArea_Battleground_Sinnoh_Text_GardeniaAfter, MSGBOX_AUTOCLOSE
	end

SurvivalArea_Battleground_Sinnoh_EventScript_Maylene::
	trainerbattle_single TRAINER_LEADER_MAYLENE, SurvivalArea_Battleground_Sinnoh_Text_MayleneIntro, SurvivalArea_Battleground_Sinnoh_Text_MayleneDefeat
	msgbox SurvivalArea_Battleground_Sinnoh_Text_MayleneAfter, MSGBOX_AUTOCLOSE
	end

SurvivalArea_Battleground_Sinnoh_EventScript_Grant::
	trainerbattle_single TRAINER_VETERAN_GRANT, SurvivalArea_Battleground_Sinnoh_Text_GrantIntro, SurvivalArea_Battleground_Sinnoh_Text_GrantDefeat
	msgbox SurvivalArea_Battleground_Sinnoh_Text_GrantAfter, MSGBOX_AUTOCLOSE
	end

SurvivalArea_Battleground_Sinnoh_Text_Owner:
	.string "Welcome to the Battleground.\nOnly the best trainers in Sinnoh\lgather under this roof to spar.\pPull up a chair and pick a partner.\lNobody here turns down a match.$"

SurvivalArea_Battleground_Sinnoh_Text_Regular:
	.string "I come here every day just to watch.\nThe battles are worth the trip\lacross the sea.$"

SurvivalArea_Battleground_Sinnoh_Text_RoarkIntro:
	.string "Rocks don't bend, and neither do I.\nShow me what you've got!$"

SurvivalArea_Battleground_Sinnoh_Text_RoarkDefeat:
	.string "Solid hit. You cracked my defense.$"

SurvivalArea_Battleground_Sinnoh_Text_RoarkAfter:
	.string "A loss is just another layer of\nstone to dig through.$"

SurvivalArea_Battleground_Sinnoh_Text_GardeniaIntro:
	.string "Grass POKéMON grow stronger with\nevery season. Let's see yours!$"

SurvivalArea_Battleground_Sinnoh_Text_GardeniaDefeat:
	.string "Oh my, you bloomed beautifully.$"

SurvivalArea_Battleground_Sinnoh_Text_GardeniaAfter:
	.string "Come back for another match\nwhenever you like.$"

SurvivalArea_Battleground_Sinnoh_Text_MayleneIntro:
	.string "My training never ends.\nLet's test our strength!$"

SurvivalArea_Battleground_Sinnoh_Text_MayleneDefeat:
	.string "What power! I still have\nmuch to learn.$"

SurvivalArea_Battleground_Sinnoh_Text_MayleneAfter:
	.string "I'll train harder before\nour next match.$"

SurvivalArea_Battleground_Sinnoh_Text_GrantIntro:
	.string "I've waited all week for a\nworthy challenger.$"

SurvivalArea_Battleground_Sinnoh_Text_GrantDefeat:
	.string "Worthy indeed!$"

SurvivalArea_Battleground_Sinnoh_Text_GrantAfter:
	.string "That was the best match\nI've had in ages.$"
