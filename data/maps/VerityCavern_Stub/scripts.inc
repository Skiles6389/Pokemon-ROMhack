VerityCavern_Stub_MapScripts::
	.byte 0

VerityCavern_Stub_EventScript_Attendant::
	msgbox VerityCavern_Stub_Text_Attendant, MSGBOX_NPC
	end

VerityCavern_Stub_EventScript_Researcher::
	msgbox VerityCavern_Stub_Text_Researcher, MSGBOX_NPC
	end

VerityCavern_Stub_EventScript_Tablet::
	msgbox VerityCavern_Stub_Text_Tablet, MSGBOX_SIGN
	end

VerityCavern_Stub_EventScript_ItemPearl::
	finditem ITEM_PEARL
	end

VerityCavern_Stub_Text_Attendant:
	.string "Welcome to the cavern beneath LAKE\n"
	.string "VERITY. Mind the water, it runs deep.\p"
	.string "Old tales say a small being of feeling\n"
	.string "once rested on the islet out there.\p"
	.string "Whether it still visits, nobody can\n"
	.string "say. The lake keeps its secrets.$"

VerityCavern_Stub_Text_Researcher:
	.string "I'm charting the ripples in this pool.\n"
	.string "They never settle, even with no wind.\p"
	.string "My professor thinks the lake reacts to\n"
	.string "strong feelings. I'd love to prove it.$"

VerityCavern_Stub_Text_Tablet:
	.string "A worn stone tablet rests by the water.\n"
	.string "Its carved lines are faded but legible.\p"
	.string "“When hearts grew wild, the lake's\n"
	.string "guardian calmed them with a glance.”$"
