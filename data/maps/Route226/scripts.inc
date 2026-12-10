Route226_MapScripts::
	.byte 0

Route226_EventScript_SignWest::
	msgbox Route226_Text_SignWest, MSGBOX_SIGN
	end

Route226_Text_SignWest:
	.string "ROUTE 226\n"
	.string "West: SURVIVAL AREA.$"

Route226_EventScript_SignEast::
	msgbox Route226_Text_SignEast, MSGBOX_SIGN
	end

Route226_Text_SignEast:
	.string "ROUTE 226\n"
	.string "North: ROUTE 227.  East: ROUTE 228 gate.$"

Route226_EventScript_Graham::
	trainerbattle_single TRAINER_ROUTE_226_GRAHAM, Route226_Text_GrahamIntro, Route226_Text_GrahamDefeat
	msgbox Route226_Text_GrahamAfter, MSGBOX_AUTOCLOSE
	end

Route226_Text_GrahamIntro:
	.string "GRAHAM: I climbed up here to train in\n"
	.string "peace. Care to spar?$"

Route226_Text_GrahamDefeat:
	.string "GRAHAM: Hah! That was a good workout!$"

Route226_Text_GrahamAfter:
	.string "GRAHAM: Quiet ledges, strong rivals. This is\n"
	.string "the perfect place to get stronger.$"

Route226_EventScript_Geneva::
	trainerbattle_single TRAINER_ROUTE_226_GENEVA, Route226_Text_GenevaIntro, Route226_Text_GenevaDefeat
	msgbox Route226_Text_GenevaAfter, MSGBOX_AUTOCLOSE
	end

Route226_Text_GenevaIntro:
	.string "GENEVA: My birds scout the whole sea for\n"
	.string "me. They spotted you a mile away!$"

Route226_Text_GenevaDefeat:
	.string "GENEVA: My scouts were outflown!$"

Route226_Text_GenevaAfter:
	.string "GENEVA: From up high, the whole sea route\n"
	.string "looks like a puzzle.$"

Route226_EventScript_Stanley::
	trainerbattle_single TRAINER_ROUTE_226_STANLEY, Route226_Text_StanleyIntro, Route226_Text_StanleyDefeat
	msgbox Route226_Text_StanleyAfter, MSGBOX_AUTOCLOSE
	end

Route226_Text_StanleyIntro:
	.string "STANLEY: Dragons love high places. So do I!$"

Route226_Text_StanleyDefeat:
	.string "STANLEY: Remarkable! You tamed my\n"
	.string "dragons' pride.$"

Route226_Text_StanleyAfter:
	.string "STANLEY: A dragon respects only trainers\n"
	.string "who never back down.$"

Route226_EventScript_Lydia::
	trainerbattle_single TRAINER_ROUTE_226_LYDIA, Route226_Text_LydiaIntro, Route226_Text_LydiaDefeat
	msgbox Route226_Text_LydiaAfter, MSGBOX_AUTOCLOSE
	end

Route226_Text_LydiaIntro:
	.string "LYDIA: The water's perfect today! Let's\n"
	.string "see how you swim!$"

Route226_Text_LydiaDefeat:
	.string "LYDIA: Whew! You're a strong swimmer.$"

Route226_Text_LydiaAfter:
	.string "LYDIA: Floating in the sea is the best way\n"
	.string "to clear your head.$"

Route226_EventScript_Wade::
	trainerbattle_single TRAINER_ROUTE_226_WADE, Route226_Text_WadeIntro, Route226_Text_WadeDefeat
	msgbox Route226_Text_WadeAfter, MSGBOX_AUTOCLOSE
	end

Route226_Text_WadeIntro:
	.string "WADE: I keep watch on the water. Nobody\n"
	.string "surfs by without a battle!$"

Route226_Text_WadeDefeat:
	.string "WADE: Washed out! Nice surfing!$"

Route226_Text_WadeAfter:
	.string "WADE: The currents here are tricky. Hold\n"
	.string "on tight when you surf.$"

