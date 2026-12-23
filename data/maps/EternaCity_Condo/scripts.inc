EternaCity_Condo_MapScripts::
	.byte 0

EternaCity_Condo_EventScript_NinjaBoy::
	msgbox EternaCity_Condo_Text_NinjaBoy, MSGBOX_NPC
	end

EternaCity_Condo_EventScript_Pokefan::
	msgbox EternaCity_Condo_Text_Pokefan, MSGBOX_NPC
	end

EternaCity_Condo_EventScript_Expert::
	msgbox EternaCity_Condo_Text_Expert, MSGBOX_NPC
	end

EternaCity_Condo_Text_NinjaBoy:
	.string "The stairs in this building go on\n"
	.string "forever. I hide on different floors.$"

EternaCity_Condo_Text_Pokefan:
	.string "My neighbor waters her plants at\n"
	.string "dawn. The whole hall smells green.$"

EternaCity_Condo_Text_Expert:
	.string "I used to farm the slope south of\n"
	.string "town. Then they paved a bike road\l"
	.string "straight through the middle.$"
