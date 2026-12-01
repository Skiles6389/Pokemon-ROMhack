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
	.string "This used to be a bare hill.\n"
	.string "Even POKéMON stayed away.\p"
	.string "People tried to cover it in flowers\n"
	.string "because the place felt so empty.\p"
	.string "Nothing took root, no matter how\n"
	.string "hard they worked.\p"
	.string "Then a visitor said a plain thank-you\n"
	.string "for what the land still offered.\p"
	.string "After that, the whole slope burst\n"
	.string "into color.$"
FloaromaTown_House2_Text_CuteHowPokemonPluckBerries:
	.string "Quick question.\n"
	.string "Do you also melt a little when a\n"
	.string "POKéMON snatches a Berry to eat?$"
FloaromaTown_House2_Text_HeresTMForPluck:
	.string "I knew it! Then this is yours--\n"
	.string "the TM for Pluck.$"
FloaromaTown_House2_Text_IJustLikeWeirdThings:
	.string "Ah. Maybe that taste is just mine.$"
FloaromaTown_House2_Text_UsingPluckEatsBerry:
	.string "Pluck lets a POKéMON eat the Berry\n"
	.string "its opponent is holding mid-battle.\p"
	.string "It's sneaky, and I can't get enough\n"
	.string "of that little swipe.$"
FloaromaTown_House2_Text_ClefairyCry:
	.string "CLEFAIRY: Pii-pii!$"
