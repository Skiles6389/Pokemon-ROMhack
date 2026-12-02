Route206_MapScripts::
	.byte 0

Route206_EventScript_Axel::
	trainerbattle_single TRAINER_CYCLIST_AXEL_R206, Route206_Text_AxelIntro, Route206_Text_AxelDefeat
	msgbox Route206_Text_AxelAfter, MSGBOX_AUTOCLOSE
	end

Route206_EventScript_Megan::
	trainerbattle_single TRAINER_CYCLIST_MEGAN_R206, Route206_Text_MeganIntro, Route206_Text_MeganDefeat
	msgbox Route206_Text_MeganAfter, MSGBOX_AUTOCLOSE
	end

Route206_EventScript_James::
	trainerbattle_single TRAINER_CYCLIST_JAMES_R206, Route206_Text_JamesIntro, Route206_Text_JamesDefeat
	msgbox Route206_Text_JamesAfter, MSGBOX_AUTOCLOSE
	end

Route206_EventScript_Nicole::
	trainerbattle_single TRAINER_CYCLIST_NICOLE_R206, Route206_Text_NicoleIntro, Route206_Text_NicoleDefeat
	msgbox Route206_Text_NicoleAfter, MSGBOX_AUTOCLOSE
	end

Route206_EventScript_John::
	trainerbattle_single TRAINER_CYCLIST_JOHN_R206, Route206_Text_JohnIntro, Route206_Text_JohnDefeat
	msgbox Route206_Text_JohnAfter, MSGBOX_AUTOCLOSE
	end

Route206_EventScript_Kayla::
	trainerbattle_single TRAINER_CYCLIST_KAYLA_R206, Route206_Text_KaylaIntro, Route206_Text_KaylaDefeat
	msgbox Route206_Text_KaylaAfter, MSGBOX_AUTOCLOSE
	end

Route206_EventScript_Ryan::
	trainerbattle_single TRAINER_CYCLIST_RYAN_R206, Route206_Text_RyanIntro, Route206_Text_RyanDefeat
	msgbox Route206_Text_RyanAfter, MSGBOX_AUTOCLOSE
	end

Route206_EventScript_Rachel::
	trainerbattle_single TRAINER_CYCLIST_RACHEL_R206, Route206_Text_RachelIntro, Route206_Text_RachelDefeat
	msgbox Route206_Text_RachelAfter, MSGBOX_AUTOCLOSE
	end

Route206_EventScript_Theodore::
	trainerbattle_single TRAINER_HIKER_THEODORE_R206, Route206_Text_TheodoreIntro, Route206_Text_TheodoreDefeat
	msgbox Route206_Text_TheodoreAfter, MSGBOX_AUTOCLOSE
	end

Route206_EventScript_HikerNPC::
	msgbox Route206_Text_HikerNPC, MSGBOX_NPC
	end

Route206_EventScript_EternaSign::
	msgbox Route206_Text_EternaSign, MSGBOX_SIGN
	end

Route206_EventScript_OreburghSign::
	msgbox Route206_Text_OreburghSign, MSGBOX_SIGN
	end

Route206_Text_AxelIntro:
	.string "Downhill is my whole personality!\n"
	.string "Try to catch me!$"

Route206_Text_AxelDefeat:
	.string "You caught me…$"

Route206_Text_AxelAfter:
	.string "I still say the slope did most of\n"
	.string "my work.$"

Route206_Text_MeganIntro:
	.string "A bike battle on a grade like this?\n"
	.string "Yes, please.$"

Route206_Text_MeganDefeat:
	.string "My legs are noodles.$"

Route206_Text_MeganAfter:
	.string "There's a cave along the rail if you\n"
	.string "want a break from the wind.$"

Route206_Text_JamesIntro:
	.string "I oil this chain every morning.\n"
	.string "It's ready. Are you?$"

Route206_Text_JamesDefeat:
	.string "Chain's fine. My pride isn't.$"

Route206_Text_JamesAfter:
	.string "Keep your hands on the bars when\n"
	.string "the road narrows.$"

Route206_Text_NicoleIntro:
	.string "I ride this stretch until the sun\n"
	.string "slides off the hill.$"

Route206_Text_NicoleDefeat:
	.string "That's my stop for today.$"

Route206_Text_NicoleAfter:
	.string "Berry patches hide beside the rails.\n"
	.string "Don't run them over.$"

Route206_Text_JohnIntro:
	.string "Bell's loud, bike's faster.\n"
	.string "Here I come!$"

Route206_Text_JohnDefeat:
	.string "Bell can't save a loss.$"

Route206_Text_JohnAfter:
	.string "The lower path is slower, but you\n"
	.string "see more than just the yellow road.$"

Route206_Text_KaylaIntro:
	.string "Last curve before the south gate!\n"
	.string "Let's sprint it.$"

Route206_Text_KaylaDefeat:
	.string "You took the curve better.$"

Route206_Text_KaylaAfter:
	.string "The gate house drops you to the\n"
	.string "footpath if you want a walk.$"

Route206_Text_RyanIntro:
	.string "I only stop if someone makes me.$"

Route206_Text_RyanDefeat:
	.string "Okay. Stopping.$"

Route206_Text_RyanAfter:
	.string "My water bottle flew off a mile ago.\n"
	.string "If you see it, it's mine.$"

Route206_Text_RachelIntro:
	.string "Smile for the downhill!\n"
	.string "Then battle me.$"

Route206_Text_RachelDefeat:
	.string "Still smiling. Barely.$"

Route206_Text_RachelAfter:
	.string "Oreburgh is further south, but the\n"
	.string "trail isn't open from here yet.$"

Route206_Text_TheodoreIntro:
	.string "Bikes get the road. Hikers get the\n"
	.string "shoulder. Care to test that?$"

Route206_Text_TheodoreDefeat:
	.string "Shoulder, and a bruised ego.$"

Route206_Text_TheodoreAfter:
	.string "Wayward Cave is a good cool-down\n"
	.string "if the sun gets sharp.$"

Route206_Text_HikerNPC:
	.string "I walk the lower trail on purpose.\n"
	.string "Let the bikes have their yellow lane.$"

Route206_Text_EternaSign:
	.string "NORTH: ETERNA CITY\n"
	.string "A bike is required on this road.$"

Route206_Text_OreburghSign:
	.string "SOUTH: toward OREBURGH CITY\n"
	.string "The connecting trail is not open yet.$"
