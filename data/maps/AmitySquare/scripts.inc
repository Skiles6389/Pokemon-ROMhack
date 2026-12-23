AmitySquare_MapScripts::
	.byte 0

AmitySquare_EventScript_WestReceptionist::
	msgbox AmitySquare_Text_WestReceptionist, MSGBOX_NPC
	end

AmitySquare_EventScript_EastReceptionist::
	msgbox AmitySquare_Text_EastReceptionist, MSGBOX_NPC
	end

AmitySquare_EventScript_DrifloonMan::
	msgbox AmitySquare_Text_DrifloonMan, MSGBOX_NPC
	end

AmitySquare_EventScript_Drifloon::
	playmoncry SPECIES_WINGULL, CRY_MODE_NORMAL
	msgbox AmitySquare_Text_Drifloon, MSGBOX_NPC
	waitmoncry
	end

AmitySquare_EventScript_HappinyWoman::
	msgbox AmitySquare_Text_HappinyWoman, MSGBOX_NPC
	end

AmitySquare_EventScript_Happiny::
	playmoncry SPECIES_AZURILL, CRY_MODE_NORMAL
	msgbox AmitySquare_Text_Happiny, MSGBOX_NPC
	waitmoncry
	end

AmitySquare_EventScript_PikachuMan::
	msgbox AmitySquare_Text_PikachuMan, MSGBOX_NPC
	end

AmitySquare_EventScript_Pikachu::
	playmoncry SPECIES_PIKACHU, CRY_MODE_NORMAL
	msgbox AmitySquare_Text_Pikachu, MSGBOX_NPC
	waitmoncry
	end

AmitySquare_EventScript_ClefairyGirl::
	msgbox AmitySquare_Text_ClefairyGirl, MSGBOX_NPC
	end

AmitySquare_EventScript_Clefairy::
	playmoncry SPECIES_AZURILL, CRY_MODE_NORMAL
	msgbox AmitySquare_Text_Clefairy, MSGBOX_NPC
	waitmoncry
	end

AmitySquare_EventScript_GiftMan::
	msgbox AmitySquare_Text_GiftMan, MSGBOX_NPC
	end

AmitySquare_Text_WestReceptionist:
	.string "Welcome. Keep to the paths, and please\n"
	.string "don't start battles in the park.$"

AmitySquare_Text_EastReceptionist:
	.string "The east gate leads back to the city.\n"
	.string "Enjoy the quiet while it lasts.$"

AmitySquare_Text_DrifloonMan:
	.string "This floater followed me from the\n"
	.string "valley. It likes a slow breeze.$"

AmitySquare_Text_Drifloon:
	.string "The little floater bobs and sighs.$"

AmitySquare_Text_HappinyWoman:
	.string "She's shy with strangers, but she\n"
	.string "loves a warm stone in the sun.$"

AmitySquare_Text_Happiny:
	.string "The round one pats a pebble happily.$"

AmitySquare_Text_PikachuMan:
	.string "We come here so my pal can run\n"
	.string "without dodging wagons.$"

AmitySquare_Text_Pikachu:
	.string "Pika! The spark hops in place.$"

AmitySquare_Text_ClefairyGirl:
	.string "I taught mine a tiny dance.\n"
	.string "The hall might like it someday.$"

AmitySquare_Text_Clefairy:
	.string "The plump one twirls once and stops.$"

AmitySquare_Text_GiftMan:
	.string "People hide presents in the hedges.\n"
	.string "If your bag has room, keep looking.$"
