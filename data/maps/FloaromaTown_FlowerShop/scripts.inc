FloaromaTown_FlowerShop_MapScripts::
	.byte 0

@ Official Platinum flower-shop lines (pret/pokeplatinum res/text/flower_shop.json).
@ The Berry-for-Accessory counter is not ported; the florist still uses the
@ original Berry / Sprayduck dialogue.
FloaromaTown_FlowerShop_EventScript_Owner::
	msgbox FloaromaTown_FlowerShop_Text_BerryWillGrow, MSGBOX_NPC
	end

FloaromaTown_FlowerShop_EventScript_BerryGirl::
	msgbox FloaromaTown_FlowerShop_Text_PlantBerryInSoil, MSGBOX_NPC
	end

FloaromaTown_FlowerShop_EventScript_Sprayduck::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_WAILMER_PAIL, FloaromaTown_FlowerShop_EventScript_HaveSprayduck
	msgbox FloaromaTown_FlowerShop_Text_OfferSprayduck, MSGBOX_DEFAULT
	giveitem ITEM_SPRAYDUCK
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_WAILMER_PAIL
	msgbox FloaromaTown_FlowerShop_Text_ExplainSprayduck, MSGBOX_DEFAULT
	release
	end

FloaromaTown_FlowerShop_EventScript_HaveSprayduck::
	msgbox FloaromaTown_FlowerShop_Text_ExplainSprayduck, MSGBOX_DEFAULT
	release
	end

FloaromaTown_FlowerShop_Text_BerryWillGrow:
	.string "A single Berry will grow into a plant\n"
	.string "that makes several Berries.\p"
	.string "By planting one, there will be more\n"
	.string "and more Berries in the world.\p"
	.string "I hope you will help us spread more\n"
	.string "Berries everywhere!$"

FloaromaTown_FlowerShop_Text_PlantBerryInSoil:
	.string "Please plant that Berry in soft,\n"
	.string "earthy soil.\p"
	.string "If you come by again tomorrow,\n"
	.string "I'll have a different Berry for you.$"

FloaromaTown_FlowerShop_Text_OfferSprayduck:
	.string "Trainer, please water Berries using\n"
	.string "this Sprayduck watering can.$"

FloaromaTown_FlowerShop_Text_ExplainSprayduck:
	.string "Use that Sprayduck to water the soil\n"
	.string "where you've planted Berries.\p"
	.string "You should also water Berry plants\n"
	.string "while they are growing.$"
