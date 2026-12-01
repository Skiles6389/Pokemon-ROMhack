FloaromaTown_House2_MapScripts::
	.byte 0

@ Middle house. Official Platinum text (floaroma_town_middle_house.json).
FloaromaTown_House2_EventScript_Breeder::
	msgbox FloaromaTown_House2_Text_FloaromaTownWasBarren, MSGBOX_NPC
	end

FloaromaTown_House2_EventScript_Twin::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_FLOAROMA_TM88, FloaromaTown_House2_EventScript_PluckExplain
	msgbox FloaromaTown_House2_Text_CuteHowPokemonPluckBerries, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, FloaromaTown_House2_EventScript_TwinNo
	msgbox FloaromaTown_House2_Text_HeresTMForPluck, MSGBOX_DEFAULT
	giveitem ITEM_TM88
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_FLOAROMA_TM88
	goto FloaromaTown_House2_EventScript_PluckExplain

FloaromaTown_House2_EventScript_TwinNo::
	msgbox FloaromaTown_House2_Text_IJustLikeWeirdThings, MSGBOX_DEFAULT
	release
	end

FloaromaTown_House2_EventScript_PluckExplain::
	msgbox FloaromaTown_House2_Text_UsingPluckEatsBerry, MSGBOX_DEFAULT
	release
	end

FloaromaTown_House2_EventScript_Clefairy::
	msgbox FloaromaTown_House2_Text_ClefairyCry, MSGBOX_NPC
	end

FloaromaTown_House2_Text_FloaromaTownWasBarren:
	.string "Floaroma Town was a barren, desolate\n"
	.string "hill long ago, avoided even by POKéMON.\p"
	.string "People started planting flowers on it\n"
	.string "because it was such a sad place.\p"
	.string "But nothing would grow…\n"
	.string "People didn't know what to do…\p"
	.string "And then one day, someone expressed\n"
	.string "thanks for the blessings of nature.\p"
	.string "Then, the whole hill burst into bloom.$"

FloaromaTown_House2_Text_CuteHowPokemonPluckBerries:
	.string "Do you think it's cute how\n"
	.string "POKéMON pluck Berries?$"

FloaromaTown_House2_Text_HeresTMForPluck:
	.string "Yes! You agreed!\n"
	.string "Here's the TM for the move Pluck!$"

FloaromaTown_House2_Text_IJustLikeWeirdThings:
	.string "Oh…\n"
	.string "I guess I just like weird things…$"

FloaromaTown_House2_Text_UsingPluckEatsBerry:
	.string "When a POKéMON uses Pluck, it eats\n"
	.string "a Berry held by its foe in battle.\p"
	.string "I like how it steals a Berry.\n"
	.string "It's so cute!$"

FloaromaTown_House2_Text_ClefairyCry:
	.string "CLEFAIRY: Rii?$"
