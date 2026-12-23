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
	.string "We're Team Galactic.\n"
	.string "This is the job they handed us?\p"
	.string "Standing guard in a flower bed...\n"
	.string "I signed up for something louder.$"
FloaromaTown_Text_DontComplain:
	.string "Quit moaning.\n"
	.string "A quiet post is a lucky post.\p"
	.string "I still hate being around Bug-type\n"
	.string "and Grass-type POKéMON, though.\p"
	.string "So, yeah, I'm not thrilled either.$"
FloaromaTown_Text_IWantedToGetFlowers:
	.string "I was heading to Floaroma Meadow\n"
	.string "for a handful of blooms.\p"
	.string "Then a pair of Team Galactic members\n"
	.string "in those flashy uniforms cut me off.$"
FloaromaTown_Text_GalacticGuysWentToMeadow:
	.string "They slipped through the flowers\n"
	.string "and went straight into the meadow.$"
FloaromaTown_Text_OddlyPleasantMood:
	.string "All these petals have me grinning\n"
	.string "for no good reason.$"
FloaromaTown_Text_ISimplyLoveItHere:
	.string "This town settles me down.\n"
	.string "The air even feels kinder here.\p"
	.string "You walked in looking worn out.\n"
	.string "Taking a break, right?$"
FloaromaTown_Text_WelcomeToFloaroma:
	.string "This is Floaroma--blooms as far\n"
	.string "as you can see, then a few more.\p"
	.string "If you have a spare patch of dirt,\n"
	.string "try growing some yourself!$"
FloaromaTown_Text_BerriesCanBeFoodForPokemon:
	.string "Ripe Berries make a fine snack\n"
	.string "for a hungry POKéMON.\p"
	.string "The florist in town will also trade\n"
	.string "them for Accessories, if you want\n"
	.string "your partner dressed up.$"
FloaromaTown_Text_DrawnHereByHoney:
	.string "I followed a trail of Honey\n"
	.string "and ended up here.\p"
	.string "Listen to me. I sound like a POKéMON\n"
	.string "chasing a snack. ...Still smells good.$"
FloaromaTown_Text_HaveGracideaFlowers:
	.string "A SHAYMIN? Then you ought to be\n"
	.string "carrying Gracidea flowers already.\p"
	.string "I've got extras at home.\n"
	.string "Please, take a few.$"
FloaromaTown_Text_GracideaFlowersBeenAroundLongTime:
	.string "Folks around Sinnoh have grown\n"
	.string "Gracidea for ages.\p"
	.string "A bouquet of them is how we say\n"
	.string "thank you without making a speech.\p"
	.string "I like that better than a long\n"
	.string "string of words, don't you?$"
FloaromaTown_Text_DoYouKnowGracideaFlowers:
	.string "Ever heard of Gracidea?\p"
	.string "Around here we hand them over as a\n"
	.string "bouquet when we want to say thanks.\p"
	.string "It's been the custom for as long\n"
	.string "as anyone can remember.$"
FloaromaTown_Text_TownSign:
	.string "FLOAROMA TOWN\n"
	.string "Petals on every breeze$"
FloaromaTown_Text_FlowerShopSign:
	.string "Pick a Peck of Colors\n"
	.string "Flower Shop$"
FloaromaTown_Text_MeadowSign:
	.string "Floaroma Meadow this way\n"
	.string "Honey is gathered ahead$"
