EternaCity_Mart_MapScripts::
	.byte 0

EternaCity_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart EternaCity_Mart_Pokemart
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
EternaCity_Mart_Pokemart:
	.2byte ITEM_POKE_BALL
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_POTION
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_BURN_HEAL
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_REPEL
	.2byte ITEM_SUPER_REPEL
	.2byte ITEM_NONE
	release
	end

EternaCity_Mart_EventScript_Guitarist::
	msgbox EternaCity_Mart_Text_Guitarist, MSGBOX_NPC
	end

EternaCity_Mart_EventScript_Hiker::
	msgbox EternaCity_Mart_Text_Hiker, MSGBOX_NPC
	end

EternaCity_Mart_Text_Guitarist:
	.string "I came in for strings and walked out\n"
	.string "with eight kinds of medicine.$"

EternaCity_Mart_Text_Hiker:
	.string "Stock SUPER REPEL before you try\n"
	.string "the mountain trail. The grass there\l"
	.string "does not give you a quiet minute.$"
