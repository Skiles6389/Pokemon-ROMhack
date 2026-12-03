IronIsland_MapScripts::
	.byte 0

IronIsland_EventScript_Dockhand::
	msgbox IronIsland_Text_Dockhand, MSGBOX_NPC
	end

IronIsland_Text_Dockhand:
	.string "The shafts go deeper than the charts\n"
	.string "admit. Take a partner if you can.$"

IronIsland_EventScript_ReturnFerry::
	lock
	faceplayer
	msgbox IronIsland_Text_ReturnFerry, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, IronIsland_EventScript_Stay
	warpsilent MAP_CANALAVE_CITY, 16, 51
	waitstate
	release
	end

IronIsland_EventScript_Stay::
	msgbox IronIsland_Text_Stay, MSGBOX_DEFAULT
	release
	end

IronIsland_Text_ReturnFerry:
	.string "Head back to Canalave?$"

IronIsland_Text_Stay:
	.string "Watch your step in the shafts.$"
