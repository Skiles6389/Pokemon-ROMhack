Route204_North_MapScripts::
	.byte 0

Route204_North_EventScript_Brandon::
	trainerbattle_single TRAINER_BUG_CATCHER_BRANDON, Route204_North_Text_BrandonIntro, Route204_North_Text_BrandonDefeat
	msgbox Route204_North_Text_BrandonAfter, MSGBOX_AUTOCLOSE
	end

Route204_North_EventScript_Taylor::
	trainerbattle_single TRAINER_AROMA_LADY_TAYLOR, Route204_North_Text_TaylorIntro, Route204_North_Text_TaylorDefeat
	msgbox Route204_North_Text_TaylorAfter, MSGBOX_AUTOCLOSE
	end

Route204_North_EventScript_Liv::
	trainerbattle_double TRAINER_TWINS_LIV_AND_LIZ, Route204_North_Text_LivIntro, Route204_North_Text_LivDefeat, Route204_North_Text_LivNotEnough
	msgbox Route204_North_Text_LivAfter, MSGBOX_AUTOCLOSE
	end

Route204_North_EventScript_Liz::
	trainerbattle_double TRAINER_TWINS_LIV_AND_LIZ, Route204_North_Text_LizIntro, Route204_North_Text_LizDefeat, Route204_North_Text_LizNotEnough
	msgbox Route204_North_Text_LizAfter, MSGBOX_AUTOCLOSE
	end

Route204_North_EventScript_Youngster::
	msgbox Route204_North_Text_Youngster, MSGBOX_NPC
	end

Route204_North_EventScript_Ace::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_ROUTE_204_TM78, Route204_North_EventScript_AceAfter
	msgbox Route204_North_Text_HaveThisTM, MSGBOX_DEFAULT
	giveitem ITEM_TM78
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_ROUTE_204_TM78
	goto Route204_North_EventScript_AceAfter
Route204_North_EventScript_AceAfter::
	msgbox Route204_North_Text_Captivate, MSGBOX_DEFAULT
	release
	end

Route204_North_EventScript_FloaromaSign::
	msgbox Route204_North_Text_FloaromaSign, MSGBOX_SIGN
	end

@ Official Platinum text (pret/pokeplatinum res/text/route_204_north.json).
Route204_North_Text_Youngster:
	.string "Are you raising different kinds of\n"
	.string "POKéMON?\p"
	.string "If you only have the same type of\n"
	.string "POKéMON, you'll have a hard time\l"
	.string "against types it's weak to.$"

Route204_North_Text_HaveThisTM:
	.string "Hi, are you the flirty type?\n"
	.string "I'm asking you this to make a point.\p"
	.string "I teach at the Trainers' School,\n"
	.string "and I'd like to give you a lesson.\p"
	.string "But before I do, I'd like you to\n"
	.string "have this TM.$"

Route204_North_Text_Captivate:
	.string "You know how POKéMON have genders?\n"
	.string "Like, there are males and females?\p"
	.string "Well, the move Captivate only works\n"
	.string "against the opposite gender.\p"
	.string "For example, it only works when used\n"
	.string "by a male POKéMON on a female.\p"
	.string "The move sharply lowers the target's\n"
	.string "Special Attack, or Sp. Atk for short.\p"
	.string "You also probably know this, but a\n"
	.string "TM is good for only one use.\p"
	.string "Choose the POKéMON wisely if you\n"
	.string "do decide to use it.$"

Route204_North_Text_FloaromaSign:
	.string "Rt. 204\n"
	.string "Floaroma Town$"

Route204_North_Text_BrandonIntro:
	.string "Hey! Let me show you my bug POKéMON!$"

Route204_North_Text_BrandonDefeat:
	.string "I didn't even get to explain why\n"
	.string "bugs are the best…$"

Route204_North_Text_BrandonAfter:
	.string "Bugs grow fast, and they're cool.\n"
	.string "You've got to believe me!$"

Route204_North_Text_TaylorIntro:
	.string "Drawn here by the scent of flowers?\n"
	.string "Then battle me!$"

Route204_North_Text_TaylorDefeat:
	.string "A strong Trainer followed the scent…$"

Route204_North_Text_TaylorAfter:
	.string "Have you collected new apps for\n"
	.string "your POKéTCH yet?$"

Route204_North_Text_LivIntro:
	.string "LIV: We can beat this Trainer,\n"
	.string "can't we, Liz?$"

Route204_North_Text_LivDefeat:
	.string "LIV: Oh-oh no!$"

Route204_North_Text_LivAfter:
	.string "LIV: They're going to brag about\n"
	.string "beating us, Liz…$"

Route204_North_Text_LivNotEnough:
	.string "LIV: Only one POKéMON? That's dull!$"

Route204_North_Text_LizIntro:
	.string "LIZ: We're the strongest in class!$"

Route204_North_Text_LizDefeat:
	.string "LIZ: Wait--hold on!$"

Route204_North_Text_LizAfter:
	.string "LIZ: They're really happy they won…$"

Route204_North_Text_LizNotEnough:
	.string "LIZ: Battle both of us, please?$"
