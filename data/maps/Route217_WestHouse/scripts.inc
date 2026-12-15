Route217_WestHouse_MapScripts::
	.byte 0

Route217_WestHouse_EventScript_Hiker::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_HM_ROCK_CLIMB, Route217_WestHouse_EventScript_HikerAfter
	msgbox Route217_WestHouse_Text_HikerOffer, MSGBOX_DEFAULT
	giveitem ITEM_HM_ROCK_CLIMB
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_HM_ROCK_CLIMB
	msgbox Route217_WestHouse_Text_HikerExplain, MSGBOX_DEFAULT
	release
	end

Route217_WestHouse_EventScript_HikerAfter::
	msgbox Route217_WestHouse_Text_HikerAfter, MSGBOX_DEFAULT
	release
	end

Route217_WestHouse_Text_HikerOffer:
	.string "Blasted snow! I dropped my pack on the\n"
	.string "ridge and lost half my gear sliding\l"
	.string "down. Keep this one, traveler.\p"
	.string "It teaches ROCK CLIMB. A steady\n"
	.string "partner can haul you up rough stone.$"

Route217_WestHouse_Text_HikerExplain:
	.string "Look for walls scored with cracks.\n"
	.string "With the ICICLE BADGE, ROCK CLIMB\l"
	.string "will carry you up or down them.$"

Route217_WestHouse_Text_HikerAfter:
	.string "Careful on the ridges out there.\n"
	.string "The wind never stops on ROUTE 217.$"
