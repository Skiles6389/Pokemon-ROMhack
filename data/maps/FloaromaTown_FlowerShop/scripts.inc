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
	.string "Plant one Berry and you'll get a\n"
	.string "bush that bears a whole handful.\p"
	.string "That's how they multiply--one gift\n"
	.string "turns into a garden if people bother\n"
	.string "to tuck them in the dirt.\p"
	.string "I'd love it if you helped them\n"
	.string "spread a little farther.$"
FloaromaTown_FlowerShop_Text_PlantBerryInSoil:
	.string "Tuck that Berry into a patch of\n"
	.string "soft soil when you get the chance.\p"
	.string "Stop by tomorrow and I'll have a\n"
	.string "different kind ready for you.$"
FloaromaTown_FlowerShop_Text_OfferSprayduck:
	.string "Here--use this Sprayduck to give\n"
	.string "those Berries a drink.$"
FloaromaTown_FlowerShop_Text_ExplainSprayduck:
	.string "The Sprayduck is for the soil after\n"
	.string "you plant, and for the bush while\n"
	.string "it's still growing.\p"
	.string "Don't let them dry out.$"
