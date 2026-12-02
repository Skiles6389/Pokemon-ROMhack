EternaCity_EastHouse_MapScripts::
	.byte 0

EternaCity_EastHouse_EventScript_ExpertM::
	msgbox EternaCity_EastHouse_Text_ExpertM, MSGBOX_NPC
	end

EternaCity_EastHouse_EventScript_ExpertF::
	msgbox EternaCity_EastHouse_Text_ExpertF, MSGBOX_NPC
	end

EternaCity_EastHouse_EventScript_Breeder::
	msgbox EternaCity_EastHouse_Text_Breeder, MSGBOX_NPC
	end

EternaCity_EastHouse_Text_ExpertM:
	.string "Route 211 looks short on a map.\n"
	.string "The mountain at the end is not.$"

EternaCity_EastHouse_Text_ExpertF:
	.string "We watch the pond from this window.\n"
	.string "On quiet nights the statue seems to\l"
	.string "lean toward the water.$"

EternaCity_EastHouse_Text_Breeder:
	.string "I want a POKéMON that can fly me\n"
	.string "over those peaks someday.$"
