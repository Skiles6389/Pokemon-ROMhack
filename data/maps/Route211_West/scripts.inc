Route211_West_MapScripts::
	.byte 0

Route211_West_EventScript_Alexandra::
	trainerbattle_single TRAINER_BIRD_KEEPER_ALEXANDRA_R211W, Route211_West_Text_AlexandraIntro, Route211_West_Text_AlexandraDefeat
	msgbox Route211_West_Text_AlexandraAfter, MSGBOX_AUTOCLOSE
	end

Route211_West_EventScript_Louis::
	trainerbattle_single TRAINER_HIKER_LOUIS_R211W, Route211_West_Text_LouisIntro, Route211_West_Text_LouisDefeat
	msgbox Route211_West_Text_LouisAfter, MSGBOX_AUTOCLOSE
	end

Route211_West_EventScript_Zach::
	trainerbattle_single TRAINER_NINJA_BOY_ZACH_R211W, Route211_West_Text_ZachIntro, Route211_West_Text_ZachDefeat
	msgbox Route211_West_Text_ZachAfter, MSGBOX_AUTOCLOSE
	end

Route211_West_EventScript_EternaSign::
	msgbox Route211_West_Text_EternaSign, MSGBOX_SIGN
	end

Route211_West_EventScript_CoronetSign::
	msgbox Route211_West_Text_CoronetSign, MSGBOX_SIGN
	end

Route211_West_Text_AlexandraIntro:
	.string "The wind over this river is perfect\n"
	.string "for a flying-type drill!$"

Route211_West_Text_AlexandraDefeat:
	.string "Grounded…$"

Route211_West_Text_AlexandraAfter:
	.string "The cave ahead is only the doorstep\n"
	.string "of a much bigger mountain.$"

Route211_West_Text_LouisIntro:
	.string "I packed a lunch for the climb.\n"
	.string "First, a warm-up battle.$"

Route211_West_Text_LouisDefeat:
	.string "Lunch is still good, anyway.$"

Route211_West_Text_LouisAfter:
	.string "Surveyors blocked the inner tunnels.\n"
	.string "The entrance is as far as I go today.$"

Route211_West_Text_ZachIntro:
	.string "You looked right at me!\n"
	.string "That's not how this is supposed to work.$"

Route211_West_Text_ZachDefeat:
	.string "Seen and beaten.$"

Route211_West_Text_ZachAfter:
	.string "I'll pick a better bush next time.$"

Route211_West_Text_EternaSign:
	.string "WEST: ETERNA CITY\n"
	.string "The garden town is just ahead.$"

Route211_West_Text_CoronetSign:
	.string "EAST: MT. CORONET\n"
	.string "Inner trails are closed for survey.$"
