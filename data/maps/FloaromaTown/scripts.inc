FloaromaTown_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FloaromaTown_OnTransition
	.byte 0

FloaromaTown_OnTransition:
	setflag FLAG_VISITED_FLOAROMA_TOWN
	end

FloaromaTown_EventScript_Grunts::
	lock
	applymovement LOCALID_FLOAROMA_GRUNT_W, Common_Movement_FaceRight
	waitmovement 0
	msgbox FloaromaTown_Text_ThisDoesntSeemCool, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_FLOAROMA_GRUNT_E, Common_Movement_FaceLeft
	waitmovement 0
	msgbox FloaromaTown_Text_DontComplain, MSGBOX_DEFAULT
	release
	end

FloaromaTown_EventScript_SchoolKid::
	lock
	faceplayer
	compare VAR_VALLEY_WINDWORKS_STATE, 2
	goto_if_ge FloaromaTown_EventScript_SchoolKidAfter
	msgbox FloaromaTown_Text_IWantedToGetFlowers, MSGBOX_DEFAULT
	applymovement LOCALID_FLOAROMA_SCHOOL_KID, Common_Movement_FaceUp
	waitmovement 0
	msgbox FloaromaTown_Text_GalacticGuysWentToMeadow, MSGBOX_DEFAULT
	release
	end

FloaromaTown_EventScript_SchoolKidAfter::
	msgbox FloaromaTown_Text_OddlyPleasantMood, MSGBOX_DEFAULT
	release
	end

FloaromaTown_EventScript_LassWest::
	msgbox FloaromaTown_Text_ISimplyLoveItHere, MSGBOX_NPC
	end

FloaromaTown_EventScript_Breeder::
	msgbox FloaromaTown_Text_WelcomeToFloaroma, MSGBOX_NPC
	end

FloaromaTown_EventScript_LassEast::
	msgbox FloaromaTown_Text_BerriesCanBeFoodForPokemon, MSGBOX_NPC
	end

FloaromaTown_EventScript_Camper::
	msgbox FloaromaTown_Text_DrawnHereByHoney, MSGBOX_NPC
	end

FloaromaTown_EventScript_Beauty::
	lock
	faceplayer
	checkspecies SPECIES_SHAYMIN
	goto_if_eq VAR_RESULT, FALSE, FloaromaTown_EventScript_BeautyNoShaymin
	checkitem ITEM_GRACIDEA
	goto_if_eq VAR_RESULT, TRUE, FloaromaTown_EventScript_BeautyHasFlower
	msgbox FloaromaTown_Text_HaveGracideaFlowers, MSGBOX_DEFAULT
	giveitem ITEM_GRACIDEA
	release
	end

FloaromaTown_EventScript_BeautyNoShaymin::
	msgbox FloaromaTown_Text_DoYouKnowGracideaFlowers, MSGBOX_DEFAULT
	release
	end

FloaromaTown_EventScript_BeautyHasFlower::
	msgbox FloaromaTown_Text_GracideaFlowersBeenAroundLongTime, MSGBOX_DEFAULT
	release
	end

FloaromaTown_EventScript_TownSign::
	msgbox FloaromaTown_Text_TownSign, MSGBOX_SIGN
	end

FloaromaTown_EventScript_FlowerShopSign::
	msgbox FloaromaTown_Text_FlowerShopSign, MSGBOX_SIGN
	end

FloaromaTown_EventScript_MeadowSign::
	msgbox FloaromaTown_Text_MeadowSign, MSGBOX_SIGN
	end

@ Official Platinum text (pret/pokeplatinum res/text/floaroma_town.json).
FloaromaTown_Text_ThisDoesntSeemCool:
	.string "Aren't we Team Galactic?\n"
	.string "And we're assigned here?\p"
	.string "Standing around among flowers…\n"
	.string "This doesn't seem all that cool.$"

FloaromaTown_Text_DontComplain:
	.string "Hey now! Don't complain.\n"
	.string "This is a pretty decent assignment.\p"
	.string "But Bug- and Grass-type POKéMON so\n"
	.string "creep me out…\p"
	.string "I don't like being here either.$"

FloaromaTown_Text_IWantedToGetFlowers:
	.string "I wanted to get some flowers from\n"
	.string "the Floaroma Meadow…\p"
	.string "But some Team Galactic guys in snazzy\n"
	.string "outfits came along…$"

FloaromaTown_Text_GalacticGuysWentToMeadow:
	.string "Those Galactic guys went to the\n"
	.string "meadow past these flowers here…$"

FloaromaTown_Text_OddlyPleasantMood:
	.string "Being surrounded by flowers puts me\n"
	.string "in an oddly pleasant mood.$"

FloaromaTown_Text_ISimplyLoveItHere:
	.string "I simply love it here…\n"
	.string "The atmosphere is so uplifting.\p"
	.string "You came to get emotionally healed\n"
	.string "too, didn't you?$"

FloaromaTown_Text_WelcomeToFloaroma:
	.string "Welcome to Floaroma, the town of\n"
	.string "flowers, flowers, and more flowers!\p"
	.string "You should plant some flowers of\n"
	.string "your own, too. Yay for flowers!$"

FloaromaTown_Text_BerriesCanBeFoodForPokemon:
	.string "The Berries you pick can be used as\n"
	.string "food for POKéMON.\p"
	.string "You can also trade them in at the\n"
	.string "florist's.\p"
	.string "They'll exchange Berries for\n"
	.string "Accessories to dress up your POKéMON.$"

FloaromaTown_Text_DrawnHereByHoney:
	.string "I got drawn here by the sweet scent\n"
	.string "of Honey…\p"
	.string "Seriously, what's that? What am I?\n"
	.string "A POKéMON or something? Mmm… Honey.$"

FloaromaTown_Text_HaveGracideaFlowers:
	.string "Oh, a SHAYMIN?\p"
	.string "If you have that POKéMON, then you\n"
	.string "also should have some Gracidea flowers.\p"
	.string "I've got a whole bunch, so you can have\n"
	.string "some.$"

FloaromaTown_Text_GracideaFlowersBeenAroundLongTime:
	.string "Gracidea flowers have been around a\n"
	.string "long time in this region.\p"
	.string "They're given as bouquets to express\n"
	.string "feelings of gratitude.\p"
	.string "Isn't that charming?\p"
	.string "With these Gracidea flowers you don't\n"
	.string "need to say thanks with words.\p"
	.string "You can, instead, demonstrate your\n"
	.string "gratitude with a bouquet. How nice!$"

FloaromaTown_Text_DoYouKnowGracideaFlowers:
	.string "Do you know about Gracidea flowers?\p"
	.string "They're given as bouquets to express\n"
	.string "feelings of gratitude.\p"
	.string "It's an enduring tradition around these\n"
	.string "parts.$"

FloaromaTown_Text_TownSign:
	.string "Floaroma Town\n"
	.string "Vivid & Scented$"

FloaromaTown_Text_FlowerShopSign:
	.string "Pick a Peck of Colors Flower Shop\n"
	.string "Free Berries Available$"

FloaromaTown_Text_MeadowSign:
	.string "Floaroma Meadow Ahead\n"
	.string "Honey Available$"
