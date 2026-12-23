OldChateau_SideRoomsEast_MapScripts::
	.byte 0

@ Notebook lying on the floor in the south-east corner (Platinum: old_chateau_side_rooms BG at (30,8)).
OldChateau_SideRoomsEast_EventScript_Notebook::
	msgbox OldChateau_SideRoomsEast_Text_Notebook, MSGBOX_SIGN
	end

OldChateau_SideRoomsEast_Text_Notebook:
	.string "A dusty notebook lies open here.\n"
	.string "Most pages are blank. One reads:\p"
	.string "“Third night in this house. I hear\n"
	.string "footsteps in the dining hall again.”$"
