PalPark_Lobby_MapScripts::
	.byte 0

@ TODO: Pal Park migration / crossing is not implemented.
@ The lobby is a simple gate between Route 221 and the outdoor park.

PalPark_Lobby_EventScript_Reception::
	msgbox PalPark_Lobby_Text_Reception, MSGBOX_NPC
	end

PalPark_Lobby_Text_Reception:
	.string "Welcome to Pal Park. The grounds are\n"
	.string "open if you'd like a walk.\n"
	.string "The migration desks are still dark, so\n"
	.string "there's no catching program today.$"

PalPark_Lobby_EventScript_Visitor::
	msgbox PalPark_Lobby_Text_Visitor, MSGBOX_NPC
	end

PalPark_Lobby_Text_Visitor:
	.string "I came for the transfer service and\n"
	.string "found a garden instead. Not complaining.$"

PalPark_Lobby_EventScript_Attendant::
	msgbox PalPark_Lobby_Text_Attendant, MSGBOX_NPC
	end

PalPark_Lobby_Text_Attendant:
	.string "North door: the park. South door: the\n"
	.string "route. Please keep both clear.$"
