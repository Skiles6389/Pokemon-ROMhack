NewmoonIsland_Sinnoh_MapScripts::
	.byte 0

NewmoonIsland_Sinnoh_EventScript_Sailor::
	lock
	faceplayer
	msgbox NewmoonIsland_Sinnoh_Text_SailorOffer, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, NewmoonIsland_Sinnoh_EventScript_SailorStay
	msgbox NewmoonIsland_Sinnoh_Text_SailorGo, MSGBOX_DEFAULT
	closemessage
	warp MAP_CANALAVE_CITY, 16, 51
	waitstate
	release
	end

NewmoonIsland_Sinnoh_EventScript_SailorStay::
	msgbox NewmoonIsland_Sinnoh_Text_SailorStay, MSGBOX_DEFAULT
	release
	end

NewmoonIsland_Sinnoh_Text_SailorOffer:
	.string "No moon tonight, and the woods are\n"
	.string "darker than I'd like. Want me to\l"
	.string "take you back to Canalave?$"

NewmoonIsland_Sinnoh_Text_SailorGo:
	.string "Gladly. Let's put some sea between\n"
	.string "us and this place.$"

NewmoonIsland_Sinnoh_Text_SailorStay:
	.string "Brave of you. I'll wait by the boat,\n"
	.string "lantern lit.$"
