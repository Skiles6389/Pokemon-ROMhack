VictoryRoad_Sinnoh_B1F_MapScripts::
	.byte 0

VictoryRoad_Sinnoh_B1F_EventScript_Jo::
	trainerbattle_double TRAINER_DOUBLE_TEAM_JO_AND_PAT, VictoryRoad_Sinnoh_B1F_Text_Jo_Intro, VictoryRoad_Sinnoh_B1F_Text_Jo_Defeat, VictoryRoad_Sinnoh_B1F_Text_Jo_NotEnough
	msgbox VictoryRoad_Sinnoh_B1F_Text_Jo_After, MSGBOX_AUTOCLOSE
	end

VictoryRoad_Sinnoh_B1F_Text_Jo_Intro:
	.string "Jo: Basement rules -- two voices, one\nrhythm!$"

VictoryRoad_Sinnoh_B1F_Text_Jo_Defeat:
	.string "Jo: Off-beat.$"

VictoryRoad_Sinnoh_B1F_Text_Jo_After:
	.string "Jo: Pat still hears a metronome down\nhere. I only hear dripping water.$"

VictoryRoad_Sinnoh_B1F_Text_Jo_NotEnough:
	.string "I need two Pokemon in fighting shape.$"

VictoryRoad_Sinnoh_B1F_EventScript_Pat::
	trainerbattle_double TRAINER_DOUBLE_TEAM_JO_AND_PAT, VictoryRoad_Sinnoh_B1F_Text_Pat_Intro, VictoryRoad_Sinnoh_B1F_Text_Pat_Defeat, VictoryRoad_Sinnoh_B1F_Text_Pat_NotEnough
	msgbox VictoryRoad_Sinnoh_B1F_Text_Pat_After, MSGBOX_AUTOCLOSE
	end

VictoryRoad_Sinnoh_B1F_Text_Pat_Intro:
	.string "Pat: If you only brought one partner,\nturn around at the stairs.$"

VictoryRoad_Sinnoh_B1F_Text_Pat_Defeat:
	.string "Pat: The beat favored you.$"

VictoryRoad_Sinnoh_B1F_Text_Pat_After:
	.string "Pat: Calcium, of all things, in a cave.\nTrainers are superstitious.$"

VictoryRoad_Sinnoh_B1F_Text_Pat_NotEnough:
	.string "I need two Pokemon in fighting shape.$"

VictoryRoad_Sinnoh_B1F_EventScript_Ondrej::
	trainerbattle_single TRAINER_DRAGON_TAMER_ONDREJ, VictoryRoad_Sinnoh_B1F_Text_Ondrej_Intro, VictoryRoad_Sinnoh_B1F_Text_Ondrej_Defeat
	msgbox VictoryRoad_Sinnoh_B1F_Text_Ondrej_After, MSGBOX_AUTOCLOSE
	end

VictoryRoad_Sinnoh_B1F_Text_Ondrej_Intro:
	.string "Even dragons stoop to the basement\nwhen the prize is a last trial!$"

VictoryRoad_Sinnoh_B1F_Text_Ondrej_Defeat:
	.string "Brought to earth.$"

VictoryRoad_Sinnoh_B1F_Text_Ondrej_After:
	.string "The stairs you came down are honest.\nThey also go back up.$"

VictoryRoad_Sinnoh_B1F_EventScript_Valencia::
	trainerbattle_single TRAINER_PSYCHIC_VALENCIA, VictoryRoad_Sinnoh_B1F_Text_Valencia_Intro, VictoryRoad_Sinnoh_B1F_Text_Valencia_Defeat
	msgbox VictoryRoad_Sinnoh_B1F_Text_Valencia_After, MSGBOX_AUTOCLOSE
	end

VictoryRoad_Sinnoh_B1F_Text_Valencia_Intro:
	.string "I felt a hidden sparkle under the floor.\nBattle me before you start digging.$"

VictoryRoad_Sinnoh_B1F_Text_Valencia_Defeat:
	.string "The sparkle was you.$"

VictoryRoad_Sinnoh_B1F_Text_Valencia_After:
	.string "Not every sparkle is a plate, but I\nwould still search the corners.$"

VictoryRoad_Sinnoh_B1F_EventScript_Henry::
	trainerbattle_single TRAINER_ACE_TRAINER_HENRY, VictoryRoad_Sinnoh_B1F_Text_Henry_Intro, VictoryRoad_Sinnoh_B1F_Text_Henry_Defeat
	msgbox VictoryRoad_Sinnoh_B1F_Text_Henry_After, MSGBOX_AUTOCLOSE
	end

VictoryRoad_Sinnoh_B1F_Text_Henry_Intro:
	.string "Ace Trainer, lower floor. The title\ndoes not get cheaper underground!$"

VictoryRoad_Sinnoh_B1F_Text_Henry_Defeat:
	.string "Discounted, apparently.$"

VictoryRoad_Sinnoh_B1F_Text_Henry_After:
	.string "TM59 lives on a shelf I could not\nreach with pride alone. I left it.$"
