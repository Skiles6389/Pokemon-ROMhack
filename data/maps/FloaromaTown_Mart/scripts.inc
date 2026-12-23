FloaromaTown_Mart_MapScripts::
	.byte 0

FloaromaTown_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart FloaromaTown_Mart_Pokemart
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
FloaromaTown_Mart_Pokemart:
	.2byte ITEM_POKE_BALL
	.2byte ITEM_POTION
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_BURN_HEAL
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_REPEL
	.2byte ITEM_NONE
	release
	end

FloaromaTown_Mart_EventScript_Beauty::
	msgbox FloaromaTown_Mart_Text_Beauty, MSGBOX_NPC
	end

FloaromaTown_Mart_EventScript_SchoolKid::
	msgbox FloaromaTown_Mart_Text_SchoolKid, MSGBOX_NPC
	end

@ Official Platinum text (floaroma_town_mart.json).
FloaromaTown_Mart_Text_Beauty:
	.string "I'm hunting for Accessories that\n"
	.string "will photograph well.\p"
	.string "Next stop is Jubilife's TV studio.\n"
	.string "If we get on the air, people all\n"
	.string "over Sinnoh might notice us!$"
FloaromaTown_Mart_Text_SchoolKid:
	.string "POKé Marts don't stock Berries\n"
	.string "or Accessories, you know.\p"
	.string "Saves me from emptying my wallet\n"
	.string "on a whim.$"
