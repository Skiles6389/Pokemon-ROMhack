MtCoronet_2F_Stub_MapScripts::
	.byte 0

MtCoronet_2F_Stub_EventScript_ItemMaxRevive::
	finditem ITEM_MAX_REVIVE
	end

MtCoronet_2F_Stub_EventScript_ItemMaxRepel::
	finditem ITEM_MAX_REPEL
	end

MtCoronet_2F_Stub_EventScript_ItemTM80::
	finditem ITEM_TM80
	end

MtCoronet_2F_Stub_EventScript_ItemEscapeRope::
	finditem ITEM_ESCAPE_ROPE
	end

MtCoronet_2F_Stub_EventScript_CavePainting::
	msgbox MtCoronet_2F_Stub_Text_CavePainting, MSGBOX_SIGN
	end

MtCoronet_2F_Stub_EventScript_Looker::
	msgbox MtCoronet_2F_Stub_Text_Looker, MSGBOX_NPC
	end

MtCoronet_2F_Stub_Text_CavePainting:
	.string "Faded ochre figures march across\n"
	.string "the rock wall, hands raised toward\l"
	.string "a great peak.\p"
	.string "Chips of colored stone lie on the\n"
	.string "floor beneath it.$"

MtCoronet_2F_Stub_Text_Looker:
	.string "Shh. Keep your voice low.\p"
	.string "This old mural has drawn some\n"
	.string "rather suspicious visitors lately.\l"
	.string "I am keeping a close eye on them.$"
