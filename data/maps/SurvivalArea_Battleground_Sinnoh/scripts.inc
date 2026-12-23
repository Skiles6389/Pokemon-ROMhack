SurvivalArea_Battleground_Sinnoh_MapScripts::
	.byte 0

SurvivalArea_Battleground_Sinnoh_EventScript_Owner::
	msgbox SurvivalArea_Battleground_Sinnoh_Text_Owner, MSGBOX_NPC
	end

SurvivalArea_Battleground_Sinnoh_EventScript_Regular::
	msgbox SurvivalArea_Battleground_Sinnoh_Text_Regular, MSGBOX_NPC
	end

SurvivalArea_Battleground_Sinnoh_EventScript_Roark::
	lock
	faceplayer
	msgbox SurvivalArea_Battleground_Sinnoh_Text_RoarkAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SurvivalArea_Battleground_Sinnoh_EventScript_Decline
	msgbox SurvivalArea_Battleground_Sinnoh_Text_RoarkIntro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_LEADER_ROARK, SurvivalArea_Battleground_Sinnoh_Text_RoarkDefeat
	msgbox SurvivalArea_Battleground_Sinnoh_Text_RoarkAfter, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_Sinnoh_EventScript_Gardenia::
	lock
	faceplayer
	msgbox SurvivalArea_Battleground_Sinnoh_Text_GardeniaAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SurvivalArea_Battleground_Sinnoh_EventScript_Decline
	msgbox SurvivalArea_Battleground_Sinnoh_Text_GardeniaIntro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_LEADER_GARDENIA, SurvivalArea_Battleground_Sinnoh_Text_GardeniaDefeat
	msgbox SurvivalArea_Battleground_Sinnoh_Text_GardeniaAfter, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_Sinnoh_EventScript_Maylene::
	lock
	faceplayer
	msgbox SurvivalArea_Battleground_Sinnoh_Text_MayleneAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SurvivalArea_Battleground_Sinnoh_EventScript_Decline
	msgbox SurvivalArea_Battleground_Sinnoh_Text_MayleneIntro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_LEADER_MAYLENE, SurvivalArea_Battleground_Sinnoh_Text_MayleneDefeat
	msgbox SurvivalArea_Battleground_Sinnoh_Text_MayleneAfter, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_Sinnoh_EventScript_Grant::
	lock
	faceplayer
	msgbox SurvivalArea_Battleground_Sinnoh_Text_GrantAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SurvivalArea_Battleground_Sinnoh_EventScript_Decline
	msgbox SurvivalArea_Battleground_Sinnoh_Text_GrantIntro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_VETERAN_GRANT, SurvivalArea_Battleground_Sinnoh_Text_GrantDefeat
	msgbox SurvivalArea_Battleground_Sinnoh_Text_GrantAfter, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_Sinnoh_EventScript_Decline::
	msgbox SurvivalArea_Battleground_Sinnoh_Text_Decline, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_Sinnoh_Text_Owner:
	.string "Welcome to the Battleground.\nOnly the best trainers in Sinnoh\lgather under this roof to spar.\pPull up a chair and pick a partner.\lNobody here turns down a match.$"

SurvivalArea_Battleground_Sinnoh_Text_Regular:
	.string "I come here every day just to watch.\nThe battles are worth the trip\lacross the sea.$"

SurvivalArea_Battleground_Sinnoh_Text_Decline:
	.string "No rush. Catch your breath and\nlet me know when you want to spar.$"

SurvivalArea_Battleground_Sinnoh_Text_RoarkAsk:
	.string "ROARK: Fancy a rematch here at\nthe Battleground?$"

SurvivalArea_Battleground_Sinnoh_Text_RoarkIntro:
	.string "Rocks don't bend, and neither do I.\nShow me what you've got!$"

SurvivalArea_Battleground_Sinnoh_Text_RoarkDefeat:
	.string "Solid hit. You cracked my defense.$"

SurvivalArea_Battleground_Sinnoh_Text_RoarkAfter:
	.string "A loss is just another layer of\nstone to dig through.$"

SurvivalArea_Battleground_Sinnoh_Text_GardeniaAsk:
	.string "GARDENIA: Care for a sparring\nmatch with my Grass team?$"

SurvivalArea_Battleground_Sinnoh_Text_GardeniaIntro:
	.string "Grass POKéMON grow stronger with\nevery season. Let's see yours!$"

SurvivalArea_Battleground_Sinnoh_Text_GardeniaDefeat:
	.string "Oh my, you bloomed beautifully.$"

SurvivalArea_Battleground_Sinnoh_Text_GardeniaAfter:
	.string "Come back for another match\nwhenever you like.$"

SurvivalArea_Battleground_Sinnoh_Text_MayleneAsk:
	.string "MAYLENE: Would you spar a round\nwith me?$"

SurvivalArea_Battleground_Sinnoh_Text_MayleneIntro:
	.string "My training never ends.\nLet's test our strength!$"

SurvivalArea_Battleground_Sinnoh_Text_MayleneDefeat:
	.string "What power! I still have\nmuch to learn.$"

SurvivalArea_Battleground_Sinnoh_Text_MayleneAfter:
	.string "I'll train harder before\nour next match.$"

SurvivalArea_Battleground_Sinnoh_Text_GrantAsk:
	.string "Up for a serious sparring match?$"

SurvivalArea_Battleground_Sinnoh_Text_GrantIntro:
	.string "I've waited all week for a\nworthy challenger.$"

SurvivalArea_Battleground_Sinnoh_Text_GrantDefeat:
	.string "Worthy indeed!$"

SurvivalArea_Battleground_Sinnoh_Text_GrantAfter:
	.string "That was the best match\nI've had in ages.$"
