MtCoronet_4F_Rooms12_MapScripts::
	.byte 0

MtCoronet_4F_Rooms12_EventScript_Grunt1::
	trainerbattle_single TRAINER_GALACTIC_GRUNT_CORONET_4F_1, MtCoronet_4F_Rooms12_Text_Grunt1Intro, MtCoronet_4F_Rooms12_Text_Grunt1Defeat
	msgbox MtCoronet_4F_Rooms12_Text_Grunt1After, MSGBOX_AUTOCLOSE
	end

MtCoronet_4F_Rooms12_EventScript_Grunt2::
	trainerbattle_single TRAINER_GALACTIC_GRUNT_CORONET_4F_2, MtCoronet_4F_Rooms12_Text_Grunt2Intro, MtCoronet_4F_Rooms12_Text_Grunt2Defeat
	msgbox MtCoronet_4F_Rooms12_Text_Grunt2After, MSGBOX_AUTOCLOSE
	end

MtCoronet_4F_Rooms12_EventScript_ItemAdamantOrb::
	finditem ITEM_ADAMANT_ORB
	end

MtCoronet_4F_Rooms12_EventScript_ItemLustrousOrb::
	finditem ITEM_LUSTROUS_ORB
	end

MtCoronet_4F_Rooms12_Text_Grunt1Intro:
	.string "Halt! Team Galactic is digging deep\n"
	.string "into this mountain. No trespassers!$"

MtCoronet_4F_Rooms12_Text_Grunt1Defeat:
	.string "Ugh… you slipped right past my\n"
	.string "guard.$"

MtCoronet_4F_Rooms12_Text_Grunt1After:
	.string "Don't tell the commander I lost.\n"
	.string "I'd never hear the end of it.$"

MtCoronet_4F_Rooms12_Text_Grunt2Intro:
	.string "The lake caverns are ours to search.\n"
	.string "You won't get in our way!$"

MtCoronet_4F_Rooms12_Text_Grunt2Defeat:
	.string "What?! Beaten by a kid?$"

MtCoronet_4F_Rooms12_Text_Grunt2After:
	.string "Fine. Search all you like. There's\n"
	.string "nothing but rocks and water here.$"
