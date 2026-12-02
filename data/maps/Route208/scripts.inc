Route208_MapScripts::
	.byte 0

Route208_EventScript_Robert::
	trainerbattle_single TRAINER_HIKER_ROBERT_R208, Route208_Text_RobertIntro, Route208_Text_RobertDefeat
	msgbox Route208_Text_RobertAfter, MSGBOX_AUTOCLOSE
	end

Route208_EventScript_HikerAlexander::
	trainerbattle_single TRAINER_HIKER_ALEXANDER, Route208_Text_AlexanderIntro, Route208_Text_AlexanderDefeat
	msgbox Route208_Text_AlexanderAfter, MSGBOX_AUTOCLOSE
	end

Route208_EventScript_Jonathan::
	trainerbattle_single TRAINER_HIKER_JONATHAN_R208, Route208_Text_JonathanIntro, Route208_Text_JonathanDefeat
	msgbox Route208_Text_JonathanAfter, MSGBOX_AUTOCLOSE
	end

Route208_EventScript_Kyle::
	trainerbattle_single TRAINER_BLACK_BELT_KYLE_R208, Route208_Text_KyleIntro, Route208_Text_KyleDefeat
	msgbox Route208_Text_KyleAfter, MSGBOX_AUTOCLOSE
	end

Route208_EventScript_Cody::
	trainerbattle_single TRAINER_FISHERMAN_CODY_R208, Route208_Text_CodyIntro, Route208_Text_CodyDefeat
	msgbox Route208_Text_CodyAfter, MSGBOX_AUTOCLOSE
	end

Route208_EventScript_Hannah::
	trainerbattle_single TRAINER_AROMA_LADY_HANNAH_R208, Route208_Text_HannahIntro, Route208_Text_HannahDefeat
	msgbox Route208_Text_HannahAfter, MSGBOX_AUTOCLOSE
	end

Route208_EventScript_William::
	trainerbattle_single TRAINER_ARTIST_WILLIAM_R208, Route208_Text_WilliamIntro, Route208_Text_WilliamDefeat
	msgbox Route208_Text_WilliamAfter, MSGBOX_AUTOCLOSE
	end

Route208_EventScript_BlackBelt::
	msgbox Route208_Text_BlackBelt, MSGBOX_NPC
	end

Route208_EventScript_SignMtCoronet::
	msgbox Route208_Text_SignMtCoronet, MSGBOX_SIGN
	end

Route208_EventScript_SignHearthome::
	msgbox Route208_Text_SignHearthome, MSGBOX_SIGN
	end

Route208_EventScript_SignBerryMaster::
	msgbox Route208_Text_SignBerryMaster, MSGBOX_SIGN
	end

Route208_EventScript_TrainerTips::
	msgbox Route208_Text_TrainerTips, MSGBOX_SIGN
	end

Route208_Text_RobertIntro:
	.string "Rocks, rivers, and a good shout--\n"
	.string "that's a perfect afternoon!$"

Route208_Text_RobertDefeat:
	.string "My shout turned into a squeak.$"

Route208_Text_RobertAfter:
	.string "If you punch the odd stone, you might\n"
	.string "uncover a surprise.$"

Route208_Text_AlexanderIntro:
	.string "This bank is mine. Prove you belong!$"

Route208_Text_AlexanderDefeat:
	.string "Fine. The bank can be shared.$"

Route208_Text_AlexanderAfter:
	.string "I train my calves on these wet rocks\n"
	.string "every morning.$"

Route208_Text_JonathanIntro:
	.string "A hiker never yields the trail!$"

Route208_Text_JonathanDefeat:
	.string "Today the trail yielded me.$"

Route208_Text_JonathanAfter:
	.string "The bridges look thin, but they hold.\n"
	.string "Trust the planks and keep moving.$"

Route208_Text_KyleIntro:
	.string "A sharp kick starts every match!$"

Route208_Text_KyleDefeat:
	.string "My stance slipped on the damp dirt.$"

Route208_Text_KyleAfter:
	.string "I'll drill my forms beside the water\n"
	.string "until they stop wobbling.$"

Route208_Text_CodyIntro:
	.string "The current is slow, but I'm not!$"

Route208_Text_CodyDefeat:
	.string "Reeled in, and I was the catch.$"

Route208_Text_CodyAfter:
	.string "I pack spare line in case a big one\n"
	.string "snaps the first attempt.$"

Route208_Text_HannahIntro:
	.string "Do you smell the blossoms on the\n"
	.string "breeze? Let's battle among them!$"

Route208_Text_HannahDefeat:
	.string "Even a sweet scent didn't help.$"

Route208_Text_HannahAfter:
	.string "The house on the rise keeps baskets\n"
	.string "of fruit for travelers.$"

Route208_Text_WilliamIntro:
	.string "Hold still--I want that pose in ink!$"

Route208_Text_WilliamDefeat:
	.string "The sketch will have to wait.$"

Route208_Text_WilliamAfter:
	.string "The city ahead loves a good show.\n"
	.string "I paint posters for the hall.$"

Route208_Text_BlackBelt:
	.string "I smash loose stones for practice.\n"
	.string "Bring a rock-breaking move if you\l"
	.string "want to copy me.$"

Route208_Text_SignMtCoronet:
	.string "MT. CORONET\n"
	.string "West: the cavern back to ROUTE 207$"

Route208_Text_SignHearthome:
	.string "ROUTE 208\n"
	.string "East: HEARTHOME CITY$"

Route208_Text_SignBerryMaster:
	.string "BERRY MASTER'S HOUSE\n"
	.string "Ask inside for a daily treat.$"

Route208_Text_TrainerTips:
	.string "TIPS\p"
	.string "Some stones along the water hide\n"
	.string "items if you smash them carefully.$"
