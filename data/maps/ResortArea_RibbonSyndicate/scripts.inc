@ m83 batch 4: Ribbon Syndicate 1F, laid out after the Platinum interior.
@ Ribbon sales are stubbed: the receptionist explains the service, but no ribbons are sold yet.
@ The 2F is reached by the elevator on the north wall.

ResortArea_RibbonSyndicate_MapScripts::
	.byte 0

ResortArea_RibbonSyndicate_EventScript_Receptionist::
	lock
	faceplayer
	goto_if_set FLAG_JOINED_RIBBON_SYNDICATE, ResortArea_RibbonSyndicate_EventScript_MemberGreeting
	msgbox ResortArea_RibbonSyndicate_Text_Welcome, MSGBOX_DEFAULT
	msgbox ResortArea_RibbonSyndicate_Text_CountRibbons, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ResortArea_RibbonSyndicate_EventScript_NotNow
	setflag FLAG_JOINED_RIBBON_SYNDICATE
	msgbox ResortArea_RibbonSyndicate_Text_Joined, MSGBOX_DEFAULT
	release
	end

ResortArea_RibbonSyndicate_EventScript_MemberGreeting::
	msgbox ResortArea_RibbonSyndicate_Text_MemberGreeting, MSGBOX_DEFAULT
	msgbox ResortArea_RibbonSyndicate_Text_SalesSoon, MSGBOX_DEFAULT
	release
	end

ResortArea_RibbonSyndicate_EventScript_NotNow::
	msgbox ResortArea_RibbonSyndicate_Text_NotNow, MSGBOX_DEFAULT
	release
	end

ResortArea_RibbonSyndicate_EventScript_Gentleman::
	msgbox ResortArea_RibbonSyndicate_Text_Gentleman, MSGBOX_NPC
	end

ResortArea_RibbonSyndicate_EventScript_Beauty::
	msgbox ResortArea_RibbonSyndicate_Text_Beauty, MSGBOX_NPC
	end

ResortArea_RibbonSyndicate_EventScript_LoungeMan::
	msgbox ResortArea_RibbonSyndicate_Text_LoungeMan, MSGBOX_NPC
	end

ResortArea_RibbonSyndicate_EventScript_AquariumLady::
	msgbox ResortArea_RibbonSyndicate_Text_AquariumLady, MSGBOX_NPC
	end

ResortArea_RibbonSyndicate_Text_Welcome:
	.string "Welcome to the Ribbon Syndicate.\n"
	.string "Only trainers with a fine\l"
	.string "collection of ribbons are\l"
	.string "received here.$"

ResortArea_RibbonSyndicate_Text_CountRibbons:
	.string "Shall I look over the ribbons\n"
	.string "your POKéMON carry?$"

ResortArea_RibbonSyndicate_Text_Joined:
	.string "My, what a splendid collection!\n"
	.string "You are most welcome among us.\p"
	.string "Please enjoy the lounge, and do\n"
	.string "come speak with me again.$"

ResortArea_RibbonSyndicate_Text_NotNow:
	.string "Of course. Take your time and\n"
	.string "enjoy the hall.$"

ResortArea_RibbonSyndicate_Text_MemberGreeting:
	.string "Welcome back to the Ribbon\n"
	.string "Syndicate.$"

ResortArea_RibbonSyndicate_Text_SalesSoon:
	.string "Our special ribbons are being\n"
	.string "prepared. Please call on us\l"
	.string "again another day.$"

ResortArea_RibbonSyndicate_Text_Gentleman:
	.string "A ribbon says more about a\n"
	.string "trainer than any trophy.$"

ResortArea_RibbonSyndicate_Text_Beauty:
	.string "The statues along the carpet are\n"
	.string "said to honor the finest\l"
	.string "collectors.$"

ResortArea_RibbonSyndicate_Text_LoungeMan:
	.string "This lounge is reserved for\n"
	.string "members. The sofas are quite\l"
	.string "comfortable, aren't they?$"

ResortArea_RibbonSyndicate_Text_AquariumLady:
	.string "The aquarium is kept spotless.\n"
	.string "Even the fish seem proud of it.$"

ResortArea_RibbonSyndicate_EventScript_Elevator::
	lockall
	msgbox ResortArea_RibbonSyndicate_Text_ElevatorUp, MSGBOX_DEFAULT
	closemessage
	warp MAP_RESORT_AREA_RIBBON_SYNDICATE_2F, 5, 4
	waitstate
	releaseall
	end

ResortArea_RibbonSyndicate_Text_ElevatorUp:
	.string "The elevator hums softly.\n"
	.string "Going up to the second floor.$"
