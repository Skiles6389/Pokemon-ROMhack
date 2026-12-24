Celestic_Cave_Stub_MapScripts::
	.byte 0

Celestic_Cave_Stub_EventScript_Elder::
	msgbox Celestic_Cave_Stub_Text_Elder, MSGBOX_NPC
	end

Celestic_Cave_Stub_EventScript_Researcher::
	msgbox Celestic_Cave_Stub_Text_Researcher, MSGBOX_NPC
	end

Celestic_Cave_Stub_EventScript_Mural::
	msgbox Celestic_Cave_Stub_Text_Mural, MSGBOX_SIGN
	end

Celestic_Cave_Stub_EventScript_ItemStarPiece::
	finditem ITEM_STAR_PIECE
	end

Celestic_Cave_Stub_Text_Elder:
	.string "Hush, child. This chamber has held our\n"
	.string "oldest story for countless ages.\p"
	.string "The painting tells of a great being\n"
	.string "that shaped SINNOH from nothing.\p"
	.string "From it came three small beings, one\n"
	.string "for knowledge, one for feeling, and\l"
	.string "one for willpower.\p"
	.string "They settled in the three lakes, and\n"
	.string "people learned to think, to care,\l"
	.string "and to choose.\p"
	.string "Carry that tale gently, won't you?$"

Celestic_Cave_Stub_Text_Researcher:
	.string "I'm sketching the pattern bands on\n"
	.string "these walls for a paper.\p"
	.string "The elder says each band stands for\n"
	.string "one of the lake guardians. Fascinating!\p"
	.string "TEAM GALACTIC poked around here once.\n"
	.string "Thankfully, the paintings survived.$"

Celestic_Cave_Stub_Text_Mural:
	.string "An ancient pattern is carved into the\n"
	.string "stone. Three circles sit side by side,\l"
	.string "beneath a single great shape above.$"

