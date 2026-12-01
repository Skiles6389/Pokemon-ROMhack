FloaromaTown_House1_MapScripts::
	.byte 0

@ Southeast house. Official Platinum text (floaroma_town_southeast_house.json).
FloaromaTown_House1_EventScript_PokefanF::
	msgbox FloaromaTown_House1_Text_PokefanF, MSGBOX_NPC
	end

FloaromaTown_House1_EventScript_PokefanM::
	msgbox FloaromaTown_House1_Text_PokefanM, MSGBOX_NPC
	end

FloaromaTown_House1_Text_PokefanF:
	.string "A few species won't show themselves\n"
	.string "unless the smell of Honey lures\n"
	.string "them in.$"
FloaromaTown_House1_Text_PokefanM:
	.string "Their noses put ours to shame.\n"
	.string "A hint of Honey can pull them in\n"
	.string "from way down the road.$"
