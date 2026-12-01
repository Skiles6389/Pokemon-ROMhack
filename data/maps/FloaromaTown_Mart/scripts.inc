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
	.string "I'm going to dress up my POKéMON with\n"
	.string "cute Accessories and take it to the\l"
	.string "TV station in Jubilife City.\p"
	.string "That way, everyone in the region\n"
	.string "will be able to see my POKéMON!$"

FloaromaTown_Mart_Text_SchoolKid:
	.string "You can't buy Berries or Accessories\n"
	.string "at POKé Marts.\p"
	.string "It's better for me that way.\n"
	.string "I won't waste money impulse shopping.$"
