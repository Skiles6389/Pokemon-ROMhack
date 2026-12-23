FullmoonIsland_Sinnoh_MapScripts::
	.byte 0

FullmoonIsland_Sinnoh_EventScript_Sailor::
	lock
	faceplayer
	msgbox FullmoonIsland_Sinnoh_Text_SailorOffer, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, FullmoonIsland_Sinnoh_EventScript_SailorStay
	msgbox FullmoonIsland_Sinnoh_Text_SailorGo, MSGBOX_DEFAULT
	closemessage
	warp MAP_CANALAVE_CITY, 16, 51
	waitstate
	release
	end

FullmoonIsland_Sinnoh_EventScript_SailorStay::
	msgbox FullmoonIsland_Sinnoh_Text_SailorStay, MSGBOX_DEFAULT
	release
	end

FullmoonIsland_Sinnoh_Text_SailorOffer:
	.string "This island is quiet enough to hear\n"
	.string "the tide turn. Shall I row you back\l"
	.string "to Canalave?$"

FullmoonIsland_Sinnoh_Text_SailorGo:
	.string "Hop in, then. Mind the waves.$"

FullmoonIsland_Sinnoh_Text_SailorStay:
	.string "Take your time. I'll keep the boat\n"
	.string "steady until you're ready.$"
