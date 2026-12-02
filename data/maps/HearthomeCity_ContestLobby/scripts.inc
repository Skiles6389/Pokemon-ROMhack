HearthomeCity_ContestLobby_MapScripts::
	.byte 0

HearthomeCity_ContestLobby_EventScript_Receptionist::
	msgbox HearthomeCity_ContestLobby_Text_Receptionist, MSGBOX_NPC
	end

HearthomeCity_ContestLobby_EventScript_Keira::
	msgbox HearthomeCity_ContestLobby_Text_Keira, MSGBOX_NPC
	end

HearthomeCity_ContestLobby_EventScript_Mom::
	msgbox HearthomeCity_ContestLobby_Text_Mom, MSGBOX_NPC
	end

HearthomeCity_ContestLobby_EventScript_Fan::
	msgbox HearthomeCity_ContestLobby_Text_Fan, MSGBOX_NPC
	end

HearthomeCity_ContestLobby_Text_Receptionist:
	.string "The main stage is between shows.\n"
	.string "You're welcome to look around.$"

HearthomeCity_ContestLobby_Text_Keira:
	.string "KEIRA: Oh, it's you! Sorry again\n"
	.string "about the dash on the street.\p"
	.string "When the curtains go up, I'll be\n"
	.string "judging from this side of the table.$"

HearthomeCity_ContestLobby_Text_Mom:
	.string "My child wants a ribbon someday.\n"
	.string "We're only browsing today.$"

HearthomeCity_ContestLobby_Text_Fan:
	.string "I come just to watch the rehearsal\n"
	.string "lights. The real show can wait.$"
