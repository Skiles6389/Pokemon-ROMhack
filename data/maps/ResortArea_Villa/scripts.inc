ResortArea_Villa_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, ResortArea_Villa_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, ResortArea_Villa_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, ResortArea_Villa_OnFrame
	.byte 0

@ m83 batch 4: the Villa starts bare once it is handed over; furniture sets are ordered
@ from the order form on the dining table and paid for with the player's money.
ResortArea_Villa_OnLoad::
	call_if_set FLAG_RESORT_VILLA_FURN_BOOKS, ResortArea_Villa_EventScript_PlaceBooks
	call_if_set FLAG_RESORT_VILLA_FURN_BEDS, ResortArea_Villa_EventScript_PlaceBeds
	call_if_set FLAG_RESORT_VILLA_FURN_TABLE, ResortArea_Villa_EventScript_PlaceTable
	call_if_set FLAG_RESORT_VILLA_FURN_LOUNGE, ResortArea_Villa_EventScript_PlaceLounge
	end

ResortArea_Villa_OnTransition::
	setflag FLAG_HIDE_RESORT_VILLA_ROWAN
	setflag FLAG_HIDE_RESORT_VILLA_ROARK
	setflag FLAG_HIDE_RESORT_VILLA_GARDENIA
	setflag FLAG_HIDE_RESORT_VILLA_MAYLENE
	setflag FLAG_HIDE_RESORT_VILLA_BYRON
	setvar VAR_TEMP_1, 0
	goto_if_unset FLAG_RESORT_VILLA_OWNED, ResortArea_Villa_HideSchoolKid
	goto_if_unset FLAG_RESORT_VILLA_FURN_TABLE, ResortArea_Villa_KeepSchoolKid
	setflag FLAG_HIDE_RESORT_VILLA_SCHOOL_KID
	goto_if_unset FLAG_RESORT_VILLA_VISITOR_INSIDE, ResortArea_Villa_OnTransitionEnd
	call_if_eq VAR_RESORT_VILLA_STATE, 2, ResortArea_Villa_EventScript_ShowRowan
	call_if_eq VAR_RESORT_VILLA_STATE, 3, ResortArea_Villa_EventScript_ShowRoark
	call_if_eq VAR_RESORT_VILLA_STATE, 4, ResortArea_Villa_EventScript_ShowGardenia
	call_if_eq VAR_RESORT_VILLA_STATE, 5, ResortArea_Villa_EventScript_ShowMaylene
	call_if_eq VAR_RESORT_VILLA_STATE, 6, ResortArea_Villa_EventScript_ShowByron
	end

ResortArea_Villa_OnTransitionEnd::
	end

ResortArea_Villa_HideSchoolKid::
	setflag FLAG_HIDE_RESORT_VILLA_SCHOOL_KID
	end

ResortArea_Villa_KeepSchoolKid::
	clearflag FLAG_HIDE_RESORT_VILLA_SCHOOL_KID
	setvar VAR_TEMP_1, 1
	end

ResortArea_Villa_EventScript_ShowRowan::
	clearflag FLAG_HIDE_RESORT_VILLA_ROWAN
	return

ResortArea_Villa_EventScript_ShowRoark::
	clearflag FLAG_HIDE_RESORT_VILLA_ROARK
	return

ResortArea_Villa_EventScript_ShowGardenia::
	clearflag FLAG_HIDE_RESORT_VILLA_GARDENIA
	return

ResortArea_Villa_EventScript_ShowMaylene::
	clearflag FLAG_HIDE_RESORT_VILLA_MAYLENE
	return

ResortArea_Villa_EventScript_ShowByron::
	clearflag FLAG_HIDE_RESORT_VILLA_BYRON
	return

ResortArea_Villa_OnFrame::
	map_script_2 VAR_TEMP_0, 0, ResortArea_Villa_EventScript_CheckOwner
	.2byte 0

ResortArea_Villa_EventScript_CheckOwner::
	setvar VAR_TEMP_0, 1
	goto_if_set FLAG_RESORT_VILLA_OWNED, ResortArea_Villa_EventScript_CheckFirstVisit
	lockall
	msgbox ResortArea_Villa_Text_Locked, MSGBOX_DEFAULT
	closemessage
	warp MAP_RESORT_AREA, 22, 22
	waitstate
	releaseall
	end

ResortArea_Villa_EventScript_CheckFirstVisit::
	goto_if_set FLAG_RESORT_VILLA_FURN_TABLE, ResortArea_Villa_EventScript_FrameEnd
	lockall
	applymovement LOCALID_PLAYER, Common_Movement_FaceRight
	waitmovement 0
	msgbox ResortArea_Villa_Text_SchoolKidEmptyRoom, MSGBOX_DEFAULT
	goto ResortArea_Villa_EventScript_OfferFreeTable
	end

ResortArea_Villa_EventScript_FrameEnd::
	end

@ School kid stays until the free table has been ordered.
ResortArea_Villa_EventScript_SchoolKid::
	lock
	faceplayer
	msgbox ResortArea_Villa_Text_SchoolKidPickTable, MSGBOX_DEFAULT
	goto ResortArea_Villa_EventScript_OfferFreeTable
	end

ResortArea_Villa_EventScript_OfferFreeTable::
	showmoneybox 0, 0
	msgbox ResortArea_Villa_Text_FreeTable, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ResortArea_Villa_EventScript_FreeTableLater
	setflag FLAG_RESORT_VILLA_FURN_TABLE
	call ResortArea_Villa_EventScript_PlaceTable
	special DrawWholeMapView
	playse SE_SHOP
	hidemoneybox
	msgbox ResortArea_Villa_Text_TableDelivered, MSGBOX_DEFAULT
	msgbox ResortArea_Villa_Text_SchoolKidLeaves, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	removeobject LOCALID_RESORT_VILLA_SCHOOL_KID
	setflag FLAG_HIDE_RESORT_VILLA_SCHOOL_KID
	setvar VAR_TEMP_1, 0
	fadescreen FADE_FROM_BLACK
	releaseall
	end

ResortArea_Villa_EventScript_FreeTableLater::
	hidemoneybox
	msgbox ResortArea_Villa_Text_SchoolKidWaitTable, MSGBOX_DEFAULT
	releaseall
	end

ResortArea_Villa_EventScript_DontLeaveYet::
	lockall
	msgbox ResortArea_Villa_Text_DontLeaveYet, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Common_Movement_WalkUp
	waitmovement 0
	releaseall
	end

@ Order form on the dining table
ResortArea_Villa_EventScript_OrderForm::
	goto_if_unset FLAG_RESORT_VILLA_FURN_TABLE, ResortArea_Villa_EventScript_NoOrderForm
	lockall
	showmoneybox 0, 0
	msgbox ResortArea_Villa_Text_OrderForm, MSGBOX_DEFAULT
ResortArea_Villa_EventScript_OrderMenu::
	message ResortArea_Villa_Text_OrderWhat
	waitmessage
	dynmultipush ResortArea_Villa_Text_MenuBooks, 0
	dynmultipush ResortArea_Villa_Text_MenuBeds, 1
	dynmultipush ResortArea_Villa_Text_MenuLounge, 2
	dynmultipush ResortArea_Villa_Text_MenuNone, 3
	dynmultistack 0, 0, FALSE, 4, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	switch VAR_RESULT
	case 0, ResortArea_Villa_EventScript_OrderBooks
	case 1, ResortArea_Villa_EventScript_OrderBeds
	case 2, ResortArea_Villa_EventScript_OrderLounge
	goto ResortArea_Villa_EventScript_OrderDone
	end

ResortArea_Villa_EventScript_OrderDone::
	hidemoneybox
	closemessage
	releaseall
	end

ResortArea_Villa_EventScript_NoOrderForm::
	msgbox ResortArea_Villa_Text_NoOrderForm, MSGBOX_SIGN
	end

ResortArea_Villa_EventScript_OrderBooks::
	setvar VAR_0x8008, 30000
	goto_if_set FLAG_RESORT_VILLA_FURN_BOOKS, ResortArea_Villa_EventScript_AlreadyOrdered
	buffernumberstring STR_VAR_1, VAR_0x8008
	msgbox ResortArea_Villa_Text_OrderBooks, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ResortArea_Villa_EventScript_OrderMenu
	checkmoney 30000
	goto_if_eq VAR_RESULT, FALSE, ResortArea_Villa_EventScript_NotEnoughMoney
	removemoney 30000
	setflag FLAG_RESORT_VILLA_FURN_BOOKS
	call ResortArea_Villa_EventScript_PlaceBooks
	goto ResortArea_Villa_EventScript_Delivered
	end

ResortArea_Villa_EventScript_OrderBeds::
	setvar VAR_0x8008, 50000
	goto_if_set FLAG_RESORT_VILLA_FURN_BEDS, ResortArea_Villa_EventScript_AlreadyOrdered
	buffernumberstring STR_VAR_1, VAR_0x8008
	msgbox ResortArea_Villa_Text_OrderBeds, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ResortArea_Villa_EventScript_OrderMenu
	checkmoney 50000
	goto_if_eq VAR_RESULT, FALSE, ResortArea_Villa_EventScript_NotEnoughMoney
	removemoney 50000
	setflag FLAG_RESORT_VILLA_FURN_BEDS
	call ResortArea_Villa_EventScript_PlaceBeds
	goto ResortArea_Villa_EventScript_Delivered
	end

ResortArea_Villa_EventScript_OrderLounge::
	setvar VAR_0x8008, 80000
	goto_if_set FLAG_RESORT_VILLA_FURN_LOUNGE, ResortArea_Villa_EventScript_AlreadyOrdered
	buffernumberstring STR_VAR_1, VAR_0x8008
	msgbox ResortArea_Villa_Text_OrderLounge, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ResortArea_Villa_EventScript_OrderMenu
	checkmoney 80000
	goto_if_eq VAR_RESULT, FALSE, ResortArea_Villa_EventScript_NotEnoughMoney
	removemoney 80000
	setflag FLAG_RESORT_VILLA_FURN_LOUNGE
	call ResortArea_Villa_EventScript_PlaceLounge
	goto ResortArea_Villa_EventScript_Delivered
	end

ResortArea_Villa_EventScript_Delivered::
	updatemoneybox
	playse SE_SHOP
	special DrawWholeMapView
	msgbox ResortArea_Villa_Text_Delivered, MSGBOX_DEFAULT
	goto ResortArea_Villa_EventScript_OrderMenu
	end

ResortArea_Villa_EventScript_AlreadyOrdered::
	msgbox ResortArea_Villa_Text_AlreadyOrdered, MSGBOX_DEFAULT
	goto ResortArea_Villa_EventScript_OrderMenu
	end

ResortArea_Villa_EventScript_NotEnoughMoney::
	msgbox ResortArea_Villa_Text_NotEnoughMoney, MSGBOX_DEFAULT
	goto ResortArea_Villa_EventScript_OrderMenu
	end

@ Furniture sets
ResortArea_Villa_EventScript_PlaceBooks::
	setmetatile 2, 1, 0x26E, 1
	setmetatile 3, 1, 0x26F, 1
	setmetatile 2, 2, 0x276, 1
	setmetatile 3, 2, 0x277, 1
	setmetatile 6, 1, 0x26E, 1
	setmetatile 7, 1, 0x26F, 1
	setmetatile 6, 2, 0x276, 1
	setmetatile 7, 2, 0x277, 1
	setmetatile 2, 3, 0x27E, 0
	setmetatile 3, 3, 0x27F, 0
	setmetatile 6, 3, 0x27E, 0
	setmetatile 7, 3, 0x27F, 0
	setmetatile 12, 3, 0x26C, 1
	setmetatile 13, 3, 0x26D, 1
	setmetatile 14, 3, 0x27A, 1
	setmetatile 15, 3, 0x282, 1
	setmetatile 12, 4, 0x274, 0
	setmetatile 13, 4, 0x275, 0
	setmetatile 14, 4, 0x28A, 0
	setmetatile 15, 5, 0x290, 1
	return

ResortArea_Villa_EventScript_PlaceBeds::
	setmetatile 4, 3, 0x25A, 1
	setmetatile 5, 3, 0x25B, 1
	setmetatile 4, 4, 0x262, 1
	setmetatile 5, 4, 0x263, 1
	setmetatile 9, 3, 0x25A, 1
	setmetatile 10, 3, 0x25B, 1
	setmetatile 9, 4, 0x262, 1
	setmetatile 10, 4, 0x263, 1
	return

ResortArea_Villa_EventScript_PlaceTable::
	setmetatile 1, 6, 0x235, 0
	setmetatile 2, 6, 0x236, 0
	setmetatile 3, 6, 0x236, 0
	setmetatile 4, 6, 0x236, 0
	setmetatile 5, 6, 0x236, 0
	setmetatile 6, 6, 0x236, 0
	setmetatile 7, 6, 0x237, 0
	setmetatile 1, 7, 0x23D, 0
	setmetatile 2, 7, 0x248, 1
	setmetatile 3, 7, 0x249, 1
	setmetatile 7, 7, 0x23F, 0
	setmetatile 1, 8, 0x23D, 0
	setmetatile 2, 8, 0x250, 1
	setmetatile 3, 8, 0x251, 1
	setmetatile 7, 8, 0x23F, 0
	setmetatile 1, 9, 0x245, 0
	setmetatile 2, 9, 0x246, 0
	setmetatile 3, 9, 0x246, 0
	setmetatile 4, 9, 0x246, 0
	setmetatile 5, 9, 0x246, 0
	setmetatile 6, 9, 0x247, 0
	return

ResortArea_Villa_EventScript_PlaceLounge::
	setmetatile 13, 7, 0x22C, 0
	setmetatile 13, 8, 0x22C, 0
	setmetatile 11, 8, 0x248, 1
	setmetatile 12, 8, 0x249, 1
	setmetatile 14, 8, 0x24C, 1
	setmetatile 15, 8, 0x24D, 1
	setmetatile 11, 9, 0x250, 1
	setmetatile 12, 9, 0x251, 1
	setmetatile 14, 9, 0x254, 1
	setmetatile 15, 9, 0x255, 1
	setmetatile 1, 10, 0x290, 1
	setmetatile 15, 10, 0x290, 1
	return

@ Visitors
ResortArea_Villa_EventScript_Rowan::
	lock
	faceplayer
	msgbox ResortArea_Villa_Text_RowanVisit, MSGBOX_DEFAULT
	goto ResortArea_Villa_EventScript_VisitorLeaves
	end

ResortArea_Villa_EventScript_Roark::
	lock
	faceplayer
	msgbox ResortArea_Villa_Text_RoarkVisit, MSGBOX_DEFAULT
	goto ResortArea_Villa_EventScript_VisitorLeaves
	end

ResortArea_Villa_EventScript_Gardenia::
	lock
	faceplayer
	msgbox ResortArea_Villa_Text_GardeniaVisit, MSGBOX_DEFAULT
	goto ResortArea_Villa_EventScript_VisitorLeaves
	end

ResortArea_Villa_EventScript_Maylene::
	lock
	faceplayer
	msgbox ResortArea_Villa_Text_MayleneVisit, MSGBOX_DEFAULT
	goto ResortArea_Villa_EventScript_VisitorLeaves
	end

ResortArea_Villa_EventScript_Byron::
	lock
	faceplayer
	msgbox ResortArea_Villa_Text_ByronVisit, MSGBOX_DEFAULT
	goto ResortArea_Villa_EventScript_VisitorLeaves
	end

ResortArea_Villa_EventScript_VisitorLeaves::
	msgbox ResortArea_Villa_Text_VisitorLeaves, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	removeobject VAR_LAST_TALKED
	clearflag FLAG_RESORT_VILLA_VISITOR_INSIDE
	setvar VAR_RESORT_VILLA_STATE, 1
	fadescreen FADE_FROM_BLACK
	release
	end

ResortArea_Villa_Text_Locked:
	.string "The door is locked.\n"
	.string "This villa belongs to someone else\l"
	.string "for now.$"

ResortArea_Villa_Text_SchoolKidEmptyRoom:
	.string "Welcome to your villa!\n"
	.string "Uh… it's pretty empty, isn't it?\l"
	.string "The old furniture went with us.\p"
	.string "Don't worry! There's an order form\n"
	.string "for furniture, and the first table\l"
	.string "is on the house.$"

ResortArea_Villa_Text_SchoolKidPickTable:
	.string "The room still needs a table.\n"
	.string "Want me to order the free one?$"

ResortArea_Villa_Text_FreeTable:
	.string "Order the DINING TABLE set?\n"
	.string "Price: ¥0$"

ResortArea_Villa_Text_TableDelivered:
	.string "The DINING TABLE set was delivered!\n"
	.string "The order form is lying on the table.\l"
	.string "You can order more furniture there.$"

ResortArea_Villa_Text_SchoolKidLeaves:
	.string "Enjoy your new home!\n"
	.string "I'll be off now. Bye!$"

ResortArea_Villa_Text_SchoolKidWaitTable:
	.string "Okay, just tell me when you're\n"
	.string "ready to order it.$"

ResortArea_Villa_Text_DontLeaveYet:
	.string "Hold on! You haven't ordered the\n"
	.string "table yet. Talk to me first!$"

ResortArea_Villa_Text_NoOrderForm:
	.string "There is nothing here yet.$"

ResortArea_Villa_Text_OrderForm:
	.string "It's a furniture order form for\n"
	.string "the villa.$"

ResortArea_Villa_Text_OrderWhat:
	.string "Which furniture set will you order?$"

ResortArea_Villa_Text_MenuBooks:
	.string "BOOKSHELF SET  ¥30000$"

ResortArea_Villa_Text_MenuBeds:
	.string "BEDROOM SET  ¥50000$"

ResortArea_Villa_Text_MenuLounge:
	.string "LOUNGE SET  ¥80000$"

ResortArea_Villa_Text_MenuNone:
	.string "NOTHING$"

ResortArea_Villa_Text_OrderBooks:
	.string "BOOKSHELF SET: shelves, a sink\n"
	.string "counter and a plant. ¥{STR_VAR_1}.\l"
	.string "Order it?$"

ResortArea_Villa_Text_OrderBeds:
	.string "BEDROOM SET: two beds with soft\n"
	.string "blue covers. ¥{STR_VAR_1}.\l"
	.string "Order it?$"

ResortArea_Villa_Text_OrderLounge:
	.string "LOUNGE SET: a sofa, a tea table,\n"
	.string "armchairs and plants. ¥{STR_VAR_1}.\l"
	.string "Order it?$"

ResortArea_Villa_Text_Delivered:
	.string "The furniture was delivered and\n"
	.string "set up right away!$"

ResortArea_Villa_Text_AlreadyOrdered:
	.string "That set is already in the villa.$"

ResortArea_Villa_Text_NotEnoughMoney:
	.string "You don't have enough money\n"
	.string "for that set.$"

ResortArea_Villa_Text_RowanVisit:
	.string "What a pleasant room.\n"
	.string "A quiet place like this is perfect\l"
	.string "for thinking about POKéMON.$"

ResortArea_Villa_Text_RoarkVisit:
	.string "Whoa, this place is huge!\n"
	.string "Bet there are fossils buried\l"
	.string "somewhere under this beach.$"

ResortArea_Villa_Text_GardeniaVisit:
	.string "Lovely! The sea breeze makes\n"
	.string "the plants here so happy.$"

ResortArea_Villa_Text_MayleneVisit:
	.string "Nice and roomy! I could do my\n"
	.string "training stretches right here.$"

ResortArea_Villa_Text_ByronVisit:
	.string "Hoho! Solid walls, fine floors.\n"
	.string "Whoever built this knew steel\l"
	.string "and stone, I tell you.$"

ResortArea_Villa_Text_VisitorLeaves:
	.string "Thanks for having me.\n"
	.string "I should get going now. Take care!$"
