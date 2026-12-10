ResortArea_MapScripts::
	.byte 0

ResortArea_EventScript_SignMap::
	msgbox ResortArea_Text_SignMap, MSGBOX_SIGN
	end

ResortArea_Text_SignMap:
	.string "RESORT AREA\n"
	.string "Where weary trainers come to relax.$"

ResortArea_EventScript_SignRibbonSyndicate::
	msgbox ResortArea_Text_SignRibbonSyndicate, MSGBOX_SIGN
	end

ResortArea_Text_SignRibbonSyndicate:
	.string "RIBBON SYNDICATE\n"
	.string "A club for trainers who love Ribbons.$"

ResortArea_EventScript_SignVilla::
	msgbox ResortArea_Text_SignVilla, MSGBOX_SIGN
	end

ResortArea_Text_SignVilla:
	.string "VILLA\n"
	.string "A private retreat. Not open to guests yet.$"

ResortArea_EventScript_Beauty1::
	msgbox ResortArea_Text_Beauty1, MSGBOX_NPC
	end

ResortArea_Text_Beauty1:
	.string "I came all this way for the sea air.\n"
	.string "It is every bit as lovely as they say!$"

ResortArea_EventScript_Beauty2::
	msgbox ResortArea_Text_Beauty2, MSGBOX_NPC
	end

ResortArea_Text_Beauty2:
	.string "Nothing is too good for a trip to the\n"
	.string "RESORT AREA. Only the finest, always!$"

ResortArea_EventScript_BlackBelt::
	msgbox ResortArea_Text_BlackBelt, MSGBOX_NPC
	end

ResortArea_Text_BlackBelt:
	.string "I dig up cool stuff on this beach every\n"
	.string "day. Today I found a seashell!$"

ResortArea_EventScript_AceTrainerF::
	msgbox ResortArea_Text_AceTrainerF, MSGBOX_NPC
	end

ResortArea_Text_AceTrainerF:
	.string "I long to join the RIBBON SYNDICATE.\n"
	.string "Only special trainers are invited, though.$"

ResortArea_EventScript_SwimmerM::
	msgbox ResortArea_Text_SwimmerM, MSGBOX_NPC
	end

ResortArea_Text_SwimmerM:
	.string "Something lurks in this pond. I'm not\n"
	.string "sure I want to find out what!$"

@ VILLA-TODO(m82): Platinum's villa visitor event is deferred - the school kid (coord event at (15,24)),
@ Prof. Rowan / Roark / Gardenia / Maylene / Byron callers and the furnished Villa interior are not built.
@ The door at (22,21) leads to the placeholder ResortArea_Villa room.

