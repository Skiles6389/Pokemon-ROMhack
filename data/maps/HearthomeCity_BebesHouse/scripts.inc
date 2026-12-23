HearthomeCity_BebesHouse_MapScripts::
	.byte 0

HearthomeCity_BebesHouse_EventScript_Bebe::
	msgbox HearthomeCity_BebesHouse_Text_Bebe, MSGBOX_NPC
	end

HearthomeCity_BebesHouse_EventScript_Child::
	msgbox HearthomeCity_BebesHouse_Text_Child, MSGBOX_NPC
	end

HearthomeCity_BebesHouse_Text_Bebe:
	.string "I'm BEBE. I tinker with storage\n"
	.string "boxes when I'm not watching the hall.\p"
	.string "If you ever need a rarer partner\n"
	.string "transferred, I might be able to help\l"
	.string "once my kit is fully set up.$"

HearthomeCity_BebesHouse_Text_Child:
	.string "Auntie talks to her computer more\n"
	.string "than she talks to me!$"
