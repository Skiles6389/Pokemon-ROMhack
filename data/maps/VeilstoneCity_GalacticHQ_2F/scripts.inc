VeilstoneCity_GalacticHQ_2F_MapScripts::
	.byte 0

VeilstoneCity_GalacticHQ_2F_EventScript_Grunt1::
	trainerbattle_single TRAINER_GALACTIC_HQ_2F_GRUNT_1, VeilstoneCity_GalacticHQ_2F_Text_Grunt1Intro, VeilstoneCity_GalacticHQ_2F_Text_Grunt1Defeat
	msgbox VeilstoneCity_GalacticHQ_2F_Text_Grunt1After, MSGBOX_AUTOCLOSE
	end

@ Platinum has this grunt as one half of a double battle; simplified to a single battle here.
VeilstoneCity_GalacticHQ_2F_EventScript_Grunt2::
	trainerbattle_single TRAINER_GALACTIC_HQ_2F_GRUNT_2, VeilstoneCity_GalacticHQ_2F_Text_Grunt2Intro, VeilstoneCity_GalacticHQ_2F_Text_Grunt2Defeat
	msgbox VeilstoneCity_GalacticHQ_2F_Text_Grunt2After, MSGBOX_AUTOCLOSE
	end

VeilstoneCity_GalacticHQ_2F_EventScript_Darrius::
	trainerbattle_single TRAINER_SCIENTIST_DARRIUS_HQ, VeilstoneCity_GalacticHQ_2F_Text_DarriusIntro, VeilstoneCity_GalacticHQ_2F_Text_DarriusDefeat
	msgbox VeilstoneCity_GalacticHQ_2F_Text_DarriusAfter, MSGBOX_AUTOCLOSE
	end

VeilstoneCity_GalacticHQ_2F_EventScript_TVWatcher::
	msgbox VeilstoneCity_GalacticHQ_2F_Text_TVWatcher, MSGBOX_NPC
	end

VeilstoneCity_GalacticHQ_2F_EventScript_TV::
	msgbox VeilstoneCity_GalacticHQ_2F_Text_TV, MSGBOX_SIGN
	end

VeilstoneCity_GalacticHQ_2F_EventScript_Memo::
	msgbox VeilstoneCity_GalacticHQ_2F_Text_Memo, MSGBOX_SIGN
	end

VeilstoneCity_GalacticHQ_2F_EventScript_Fridge::
	msgbox VeilstoneCity_GalacticHQ_2F_Text_Fridge, MSGBOX_SIGN
	end

VeilstoneCity_GalacticHQ_2F_EventScript_Sink::
	msgbox VeilstoneCity_GalacticHQ_2F_Text_Sink, MSGBOX_SIGN
	end

VeilstoneCity_GalacticHQ_2F_EventScript_BedB::
	lockall
	goto_if_set FLAG_ITEM_GALACTIC_HQ_2F_POKE_DOLL, VeilstoneCity_GalacticHQ_2F_EventScript_BedRest
	msgbox VeilstoneCity_GalacticHQ_2F_Text_DollFound, MSGBOX_DEFAULT
	giveitem ITEM_POKE_DOLL
	goto_if_eq VAR_RESULT, FALSE, VeilstoneCity_GalacticHQ_2F_EventScript_BedBagFull
	setflag FLAG_ITEM_GALACTIC_HQ_2F_POKE_DOLL
	releaseall
	end

VeilstoneCity_GalacticHQ_2F_EventScript_BedBagFull::
	msgbox gText_TooBadBagIsFull, MSGBOX_DEFAULT
	releaseall
	end

VeilstoneCity_GalacticHQ_2F_EventScript_BedA::
	lockall
	goto VeilstoneCity_GalacticHQ_2F_EventScript_BedRest
	end

VeilstoneCity_GalacticHQ_2F_EventScript_BedRest::
	msgbox VeilstoneCity_GalacticHQ_2F_Text_BedAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, VeilstoneCity_GalacticHQ_2F_EventScript_BedDone
	fadescreen FADE_TO_BLACK
	special HealPlayerParty
	fadescreen FADE_FROM_BLACK
	msgbox VeilstoneCity_GalacticHQ_2F_Text_BedRested, MSGBOX_DEFAULT
	goto VeilstoneCity_GalacticHQ_2F_EventScript_BedDone
	end

VeilstoneCity_GalacticHQ_2F_EventScript_BedDone::
	releaseall
	end

VeilstoneCity_GalacticHQ_2F_Text_Grunt1Intro:
	.string "The upper floors are for members\n"
	.string "only! Who let you wander in from\l"
	.string "the street?$"

VeilstoneCity_GalacticHQ_2F_Text_Grunt1Defeat:
	.string "Ouch... that was a hard landing.$"

VeilstoneCity_GalacticHQ_2F_Text_Grunt1After:
	.string "Whatever you are after up here, it\n"
	.string "isn't worth the paperwork I will\l"
	.string "have to file.$"

VeilstoneCity_GalacticHQ_2F_Text_Grunt2Intro:
	.string "My break was almost over, and you\n"
	.string "choose now to show up? Typical.$"

VeilstoneCity_GalacticHQ_2F_Text_Grunt2Defeat:
	.string "I wanted five more minutes of break!$"

VeilstoneCity_GalacticHQ_2F_Text_Grunt2After:
	.string "The nap room is for members only,\n"
	.string "obviously. Nobody checks the cots,\l"
	.string "though.$"

VeilstoneCity_GalacticHQ_2F_Text_DarriusIntro:
	.string "I have calculated three outcomes.\n"
	.string "In two of them you leave on a\l"
	.string "stretcher.$"

VeilstoneCity_GalacticHQ_2F_Text_DarriusDefeat:
	.string "My calculations contained an error.$"

VeilstoneCity_GalacticHQ_2F_Text_DarriusAfter:
	.string "Recalibrating... Perhaps four\n"
	.string "outcomes, then.$"

VeilstoneCity_GalacticHQ_2F_Text_TVWatcher:
	.string "Shh! The evening bulletin is on.\n"
	.string "Something about a mystery group\l"
	.string "stirring up trouble across Sinnoh.\p"
	.string "Imagine that.$"

VeilstoneCity_GalacticHQ_2F_Text_TV:
	.string "A wall screen loops a slick ad:\n"
	.string "“GALACTIC ENERGY. POWERING TOMORROW.”$"

VeilstoneCity_GalacticHQ_2F_Text_Memo:
	.string "A pinned memo:\n"
	.string "THE THREE PLATES TAKEN FROM THE\l"
	.string "ETERNA STATUES ARE LOCKED IN THE\l"
	.string "VAULT. NO MORE LOSING THINGS.$"

VeilstoneCity_GalacticHQ_2F_Text_Fridge:
	.string "The fridge is packed with cloudy\n"
	.string "drinks, each with a skull sticker.\p"
	.string "You decide you are not thirsty.$"

VeilstoneCity_GalacticHQ_2F_Text_Sink:
	.string "The sink is crusted with something\n"
	.string "that was probably once alive.$"

VeilstoneCity_GalacticHQ_2F_Text_DollFound:
	.string "You peek under the pillow...\p"
	.string "There is a stuffed toy hidden in the\n"
	.string "blanket!$"

VeilstoneCity_GalacticHQ_2F_Text_BedAsk:
	.string "A tidy cot with a tiny star stitched\n"
	.string "onto the blanket.\p"
	.string "Rest here for a moment?$"

VeilstoneCity_GalacticHQ_2F_Text_BedRested:
	.string "Your team feels fully rested.$"
