VictoryRoad_Sinnoh_2F_MapScripts::
	.byte 0

VictoryRoad_Sinnoh_2F_EventScript_Omar::
	trainerbattle_single TRAINER_ACE_TRAINER_OMAR, VictoryRoad_Sinnoh_2F_Text_Omar_Intro, VictoryRoad_Sinnoh_2F_Text_Omar_Defeat
	msgbox VictoryRoad_Sinnoh_2F_Text_Omar_After, MSGBOX_AUTOCLOSE
	end

VictoryRoad_Sinnoh_2F_Text_Omar_Intro:
	.string "Second floor, second chance to prove\nyou packed the right TMs!$"

VictoryRoad_Sinnoh_2F_Text_Omar_Defeat:
	.string "Those TMs sang.$"

VictoryRoad_Sinnoh_2F_Text_Omar_After:
	.string "A few boulders still block the pretty\nledges. Strength if you have it.$"

VictoryRoad_Sinnoh_2F_EventScript_Sydney::
	trainerbattle_single TRAINER_ACE_TRAINER_SYDNEY, VictoryRoad_Sinnoh_2F_Text_Sydney_Intro, VictoryRoad_Sinnoh_2F_Text_Sydney_Defeat
	msgbox VictoryRoad_Sinnoh_2F_Text_Sydney_After, MSGBOX_AUTOCLOSE
	end

VictoryRoad_Sinnoh_2F_Text_Sydney_Intro:
	.string "I trained under this ceiling until my\nteam stopped flinching at echoes.$"

VictoryRoad_Sinnoh_2F_Text_Sydney_Defeat:
	.string "You did not flinch.$"

VictoryRoad_Sinnoh_2F_Text_Sydney_After:
	.string "Full Restores hide in corners people\nrush past. I would know.$"

VictoryRoad_Sinnoh_2F_EventScript_Clayton::
	trainerbattle_single TRAINER_VETERAN_CLAYTON, VictoryRoad_Sinnoh_2F_Text_Clayton_Intro, VictoryRoad_Sinnoh_2F_Text_Clayton_Defeat
	msgbox VictoryRoad_Sinnoh_2F_Text_Clayton_After, MSGBOX_AUTOCLOSE
	end

VictoryRoad_Sinnoh_2F_Text_Clayton_Intro:
	.string "Veterans hold the upper path. Come\nborrow a scar or two!$"

VictoryRoad_Sinnoh_2F_Text_Clayton_Defeat:
	.string "A clean scar.$"

VictoryRoad_Sinnoh_2F_Text_Clayton_After:
	.string "Al and Kay wait on the east ledge.\nThey only battle as a pair.$"

VictoryRoad_Sinnoh_2F_EventScript_Al::
	trainerbattle_double TRAINER_DOUBLE_TEAM_AL_AND_KAY, VictoryRoad_Sinnoh_2F_Text_Al_Intro, VictoryRoad_Sinnoh_2F_Text_Al_Defeat, VictoryRoad_Sinnoh_2F_Text_Al_NotEnough
	msgbox VictoryRoad_Sinnoh_2F_Text_Al_After, MSGBOX_AUTOCLOSE
	end

VictoryRoad_Sinnoh_2F_Text_Al_Intro:
	.string "Al: Two on two, or not at all!\nKay is already counting to three!$"

VictoryRoad_Sinnoh_2F_Text_Al_Defeat:
	.string "Al: We dropped the count.$"

VictoryRoad_Sinnoh_2F_Text_Al_After:
	.string "Al: Kay still wants a rematch. I want\nlunch. Guess who wins.$"

VictoryRoad_Sinnoh_2F_Text_Al_NotEnough:
	.string "I need two Pokemon in fighting shape.$"

VictoryRoad_Sinnoh_2F_EventScript_Kay::
	trainerbattle_double TRAINER_DOUBLE_TEAM_AL_AND_KAY, VictoryRoad_Sinnoh_2F_Text_Kay_Intro, VictoryRoad_Sinnoh_2F_Text_Kay_Defeat, VictoryRoad_Sinnoh_2F_Text_Kay_NotEnough
	msgbox VictoryRoad_Sinnoh_2F_Text_Kay_After, MSGBOX_AUTOCLOSE
	end

VictoryRoad_Sinnoh_2F_Text_Kay_Intro:
	.string "Kay: I take the left, Al takes the right.\nYou take the middle -- and the loss!$"

VictoryRoad_Sinnoh_2F_Text_Kay_Defeat:
	.string "Kay: Midfield collapsed.$"

VictoryRoad_Sinnoh_2F_Text_Kay_After:
	.string "Kay: Bring two partners next time.\nThis ledge is a duet.$"

VictoryRoad_Sinnoh_2F_Text_Kay_NotEnough:
	.string "I need two Pokemon in fighting shape.$"
