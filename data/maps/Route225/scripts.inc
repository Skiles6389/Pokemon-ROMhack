Route225_MapScripts::
	.byte 0

Route225_EventScript_SignFightArea::
	msgbox Route225_Text_SignFightArea, MSGBOX_SIGN
	end

Route225_Text_SignFightArea:
	.string "ROUTE 225\n"
	.string "South: FIGHT AREA, through the gate.$"

Route225_EventScript_SignSurvivalArea::
	msgbox Route225_Text_SignSurvivalArea, MSGBOX_SIGN
	end

Route225_Text_SignSurvivalArea:
	.string "ROUTE 225\n"
	.string "East: SURVIVAL AREA.$"

Route225_EventScript_Rodolfo::
	trainerbattle_single TRAINER_ROUTE_225_RODOLFO, Route225_Text_RodolfoIntro, Route225_Text_RodolfoDefeat
	msgbox Route225_Text_RodolfoAfter, MSGBOX_AUTOCLOSE
	end

Route225_Text_RodolfoIntro:
	.string "RODOLFO: Long road, long day, and I haven't\n"
	.string "lost a battle yet!$"

Route225_Text_RodolfoDefeat:
	.string "RODOLFO: My streak ends here. Whew!$"

Route225_Text_RodolfoAfter:
	.string "RODOLFO: Streaks are meant to end. It's how\n"
	.string "you learn what to fix.$"

Route225_EventScript_Ashlee::
	trainerbattle_single TRAINER_ROUTE_225_ASHLEE, Route225_Text_AshleeIntro, Route225_Text_AshleeDefeat
	msgbox Route225_Text_AshleeAfter, MSGBOX_AUTOCLOSE
	end

Route225_Text_AshleeIntro:
	.string "ASHLEE: I protect the wilds. Care to see\n"
	.string "how well I know my partners?$"

Route225_Text_AshleeDefeat:
	.string "ASHLEE: You read them better than I did!$"

Route225_Text_AshleeAfter:
	.string "ASHLEE: Wild Pokémon are happiest when\n"
	.string "trainers treat them like partners.$"

Route225_EventScript_Audrey::
	trainerbattle_single TRAINER_ROUTE_225_AUDREY, Route225_Text_AudreyIntro, Route225_Text_AudreyDefeat
	msgbox Route225_Text_AudreyAfter, MSGBOX_AUTOCLOSE
	end

Route225_Text_AudreyIntro:
	.string "AUDREY: My birds ride the wind all the\n"
	.string "way across Sinnoh. Try to keep up!$"

Route225_Text_AudreyDefeat:
	.string "AUDREY: Brought down from the sky!$"

Route225_Text_AudreyAfter:
	.string "AUDREY: Even the best flyers need a safe\n"
	.string "place to land.$"

Route225_EventScript_Daisy::
	trainerbattle_single TRAINER_ROUTE_225_DAISY, Route225_Text_DaisyIntro, Route225_Text_DaisyDefeat
	msgbox Route225_Text_DaisyAfter, MSGBOX_AUTOCLOSE
	end

Route225_Text_DaisyIntro:
	.string "DAISY: ...Oh. I was thinking about\n"
	.string "something. Then you showed up.$"

Route225_Text_DaisyDefeat:
	.string "DAISY: Hm. You win. I'll get back to my\n"
	.string "thought now.$"

Route225_Text_DaisyAfter:
	.string "DAISY: Slow and steady is a strategy\n"
	.string "too, you know.$"

Route225_EventScript_Geoffrey::
	trainerbattle_single TRAINER_ROUTE_225_GEOFFREY, Route225_Text_GeoffreyIntro, Route225_Text_GeoffreyDefeat
	msgbox Route225_Text_GeoffreyAfter, MSGBOX_AUTOCLOSE
	end

Route225_Text_GeoffreyIntro:
	.string "GEOFFREY: Dragons only follow those who\n"
	.string "prove themselves. Prove yourself!$"

Route225_Text_GeoffreyDefeat:
	.string "GEOFFREY: Impressive. You have a\n"
	.string "dragon's respect.$"

Route225_Text_GeoffreyAfter:
	.string "GEOFFREY: The road ahead is steep. Keep\n"
	.string "your team in good shape.$"

Route225_EventScript_Deanna::
	trainerbattle_single TRAINER_ROUTE_225_DEANNA, Route225_Text_DeannaIntro, Route225_Text_DeannaDefeat
	msgbox Route225_Text_DeannaAfter, MSGBOX_AUTOCLOSE
	end

Route225_Text_DeannaIntro:
	.string "DEANNA: Tropius and Flaaffy against your\n"
	.string "team. Think you can handle it?$"

Route225_Text_DeannaDefeat:
	.string "DEANNA: That was a close one!$"

Route225_Text_DeannaAfter:
	.string "DEANNA: Type matchups are only half of a\n"
	.string "battle. The other half is nerve.$"

Route225_EventScript_Dwayne::
	trainerbattle_single TRAINER_ROUTE_225_DWAYNE, Route225_Text_DwayneIntro, Route225_Text_DwayneDefeat
	msgbox Route225_Text_DwayneAfter, MSGBOX_AUTOCLOSE
	end

Route225_Text_DwayneIntro:
	.string "DWAYNE: A ranger walks this route every\n"
	.string "day. Let me test your team!$"

Route225_Text_DwayneDefeat:
	.string "DWAYNE: My partners need a long rest\n"
	.string "after that.$"

Route225_Text_DwayneAfter:
	.string "DWAYNE: Good battle. The trail is safer\n"
	.string "with strong trainers like you around.$"

Route225_EventScript_Quinn::
	trainerbattle_single TRAINER_ROUTE_225_QUINN, Route225_Text_QuinnIntro, Route225_Text_QuinnDefeat
	msgbox Route225_Text_QuinnAfter, MSGBOX_AUTOCLOSE
	end

Route225_Text_QuinnIntro:
	.string "QUINN: Looking for a challenge? You've\n"
	.string "found one.$"

Route225_Text_QuinnDefeat:
	.string "QUINN: Outplayed. Nicely done.$"

Route225_Text_QuinnAfter:
	.string "QUINN: I'll go train some more. Next time\n"
	.string "I'll be the one winning.$"

