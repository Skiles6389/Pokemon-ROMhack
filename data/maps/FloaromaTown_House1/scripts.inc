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
	.string "Some kinds of POKéMON appear only\n"
	.string "if they're attracted by the sweet\l"
	.string "scent of Honey.$"

FloaromaTown_House1_Text_PokefanM:
	.string "POKéMON must have an acute sense\n"
	.string "of smell.\p"
	.string "They can sense the aroma of Honey\n"
	.string "from very far away.$"
