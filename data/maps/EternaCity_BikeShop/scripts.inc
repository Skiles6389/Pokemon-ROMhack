EternaCity_BikeShop_MapScripts::
	.byte 0

EternaCity_BikeShop_EventScript_Owner::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_ETERNA_BICYCLE, EternaCity_BikeShop_EventScript_OwnerAfter
	msgbox EternaCity_BikeShop_Text_OwnerGift, MSGBOX_DEFAULT
	giveitem ITEM_BICYCLE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_ETERNA_BICYCLE
	msgbox EternaCity_BikeShop_Text_OwnerExplain, MSGBOX_DEFAULT
	release
	end

EternaCity_BikeShop_EventScript_OwnerAfter::
	msgbox EternaCity_BikeShop_Text_OwnerAfter, MSGBOX_DEFAULT
	release
	end

EternaCity_BikeShop_EventScript_Youngster::
	msgbox EternaCity_BikeShop_Text_Youngster, MSGBOX_NPC
	end

EternaCity_BikeShop_EventScript_Clefairy::
	msgbox EternaCity_BikeShop_Text_Clefairy, MSGBOX_NPC
	end

EternaCity_BikeShop_EventScript_Manual::
	msgbox EternaCity_BikeShop_Text_Manual, MSGBOX_SIGN
	end

EternaCity_BikeShop_EventScript_Catalog::
	msgbox EternaCity_BikeShop_Text_Catalog, MSGBOX_SIGN
	end

EternaCity_BikeShop_Text_OwnerGift:
	.string "You're the kid who pulled me out of\n"
	.string "that office! RAD RICKSHAW, at your\l"
	.string "service.\p"
	.string "A shop without a thank-you is just a\n"
	.string "shed. Take a BIKE, on the house.$"

EternaCity_BikeShop_Text_OwnerExplain:
	.string "Pedal it on the road south of town.\n"
	.string "The slope is a thrill if you stay on.$"

EternaCity_BikeShop_Text_OwnerAfter:
	.string "If a gear ever squeaks, roll it back\n"
	.string "here. I'll fuss over it for free.$"

EternaCity_BikeShop_Text_Youngster:
	.string "I tried every seat in the shop.\n"
	.string "My pick is still the folding one.$"

EternaCity_BikeShop_Text_Clefairy:
	.string "CLEFAIRY: Pi-ppi!$"

EternaCity_BikeShop_Text_Manual:
	.string "A worn repair manual.\n"
	.string "The diagrams are all wheels and hills.$"

EternaCity_BikeShop_Text_Catalog:
	.string "A catalog of frames and bells.\n"
	.string "Every model is marked 'sold out.'$"
