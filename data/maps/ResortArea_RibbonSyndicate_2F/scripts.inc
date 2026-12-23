@ m83 batch 5: Ribbon Syndicate 2F, traced from Platinum land 273.
@ The elevator is a direct link between 1F and 2F (no separate elevator cabin map).

ResortArea_RibbonSyndicate_2F_MapScripts::
	.byte 0

ResortArea_RibbonSyndicate_2F_EventScript_Elevator::
	lockall
	msgbox ResortArea_RibbonSyndicate_2F_Text_ElevatorDown, MSGBOX_DEFAULT
	closemessage
	warp MAP_RESORT_AREA_RIBBON_SYNDICATE, 3, 3
	waitstate
	releaseall
	end

ResortArea_RibbonSyndicate_2F_EventScript_Attendant::
	msgbox ResortArea_RibbonSyndicate_2F_Text_Attendant, MSGBOX_NPC
	end

ResortArea_RibbonSyndicate_2F_Text_ElevatorDown:
	.string "The elevator hums softly.\n"
	.string "Going down to the first floor.$"

ResortArea_RibbonSyndicate_2F_Text_Attendant:
	.string "Welcome upstairs. Members come\n"
	.string "here to rest after long journeys.\p"
	.string "Please make yourself comfortable.$"
