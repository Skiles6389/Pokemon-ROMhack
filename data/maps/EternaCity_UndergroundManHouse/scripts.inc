EternaCity_UndergroundManHouse_MapScripts::
	.byte 0

EternaCity_UndergroundManHouse_EventScript_Man::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_UNDERGROUND_PACK, EternaCity_UndergroundManHouse_EventScript_ManAfter
	msgbox EternaCity_UndergroundManHouse_Text_Offer, MSGBOX_DEFAULT
	giveitem ITEM_MAX_REPEL, 3
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_UNDERGROUND_PACK
	msgbox EternaCity_UndergroundManHouse_Text_AfterGift, MSGBOX_DEFAULT
	release
	end

EternaCity_UndergroundManHouse_EventScript_ManAfter::
	msgbox EternaCity_UndergroundManHouse_Text_After, MSGBOX_DEFAULT
	release
	end

EternaCity_UndergroundManHouse_EventScript_Scientist::
	msgbox EternaCity_UndergroundManHouse_Text_Scientist, MSGBOX_NPC
	end

EternaCity_UndergroundManHouse_EventScript_Youngster::
	msgbox EternaCity_UndergroundManHouse_Text_Youngster, MSGBOX_NPC
	end

EternaCity_UndergroundManHouse_EventScript_BugCatcher::
	msgbox EternaCity_UndergroundManHouse_Text_BugCatcher, MSGBOX_NPC
	end

EternaCity_UndergroundManHouse_EventScript_Notes::
	msgbox EternaCity_UndergroundManHouse_Text_Notes, MSGBOX_SIGN
	end

EternaCity_UndergroundManHouse_Text_Offer:
	.string "I'm the Underground Man! The tunnels\n"
	.string "under Sinnoh are my whole life.\p"
	.string "My explorer kit is still in pieces,\n"
	.string "so take these REPEL cans for now.\l"
	.string "The burrows can get crowded.$"

EternaCity_UndergroundManHouse_Text_AfterGift:
	.string "When the kit is finished I'll show\n"
	.string "you how to dig in earnest.$"

EternaCity_UndergroundManHouse_Text_After:
	.string "Still tinkering with the kit.\n"
	.string "Don't rush a good tunnel.$"

EternaCity_UndergroundManHouse_Text_Scientist:
	.string "We mapped a shaft under the statue\n"
	.string "once. The city asked us to stop.$"

EternaCity_UndergroundManHouse_Text_Youngster:
	.string "I wanted to go down with him.\n"
	.string "He said I have to finish school first.$"

EternaCity_UndergroundManHouse_Text_BugCatcher:
	.string "I catch bugs in the yard and pretend\n"
	.string "they're rare cave things.$"

EternaCity_UndergroundManHouse_Text_Notes:
	.string "Sketches of ladders, lanterns, and\n"
	.string "a map with half the lines erased.$"
