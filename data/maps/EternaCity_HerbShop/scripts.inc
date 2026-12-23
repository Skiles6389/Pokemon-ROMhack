EternaCity_HerbShop_MapScripts::
	.byte 0

EternaCity_HerbShop_EventScript_Clerk::
	lock
	faceplayer
	message EternaCity_HerbShop_Text_Welcome
	waitmessage
	pokemart EternaCity_HerbShop_Pokemart
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
EternaCity_HerbShop_Pokemart:
	.2byte ITEM_ENERGY_POWDER
	.2byte ITEM_ENERGY_ROOT
	.2byte ITEM_HEAL_POWDER
	.2byte ITEM_REVIVAL_HERB
	.2byte ITEM_NONE
	release
	end

EternaCity_HerbShop_EventScript_ExpertF::
	msgbox EternaCity_HerbShop_Text_ExpertF, MSGBOX_NPC
	end

EternaCity_HerbShop_EventScript_ExpertM::
	msgbox EternaCity_HerbShop_Text_ExpertM, MSGBOX_NPC
	end

EternaCity_HerbShop_Text_Welcome:
	.string "Bitter herbs, honest results.\n"
	.string "What can I wrap for you?$"

EternaCity_HerbShop_Text_ExpertF:
	.string "These roots work fast, but your\n"
	.string "POKéMON may sulk about the taste.$"

EternaCity_HerbShop_Text_ExpertM:
	.string "I used to gather leaves behind the\n"
	.string "statue. The new tenants fenced it.$"
