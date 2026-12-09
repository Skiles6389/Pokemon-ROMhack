VeilstoneCity_GalacticWarehouse_B1F_MapScripts::
	.byte 0

@ GALACTIC KEY: there is no Galactic Key item in this repo, so the pickup is a flag-only STUB.
@ FLAG_GOT_GALACTIC_KEY is what the HQ shutters check (1F lobby, 3F generator corridor, 4F office).
@ TODO: replace with a real key item when one exists and swap the flag checks for checkitem.
VeilstoneCity_GalacticWarehouse_B1F_EventScript_GalacticKey::
	lock
	playfanfare MUS_OBTAIN_ITEM
	msgbox VeilstoneCity_GalacticWarehouse_B1F_Text_FoundKey, MSGBOX_DEFAULT
	waitfanfare
	setflag FLAG_GOT_GALACTIC_KEY
	setflag FLAG_ITEM_GALACTIC_WAREHOUSE_GALACTIC_KEY
	removeobject VAR_LAST_TALKED
	msgbox VeilstoneCity_GalacticWarehouse_B1F_Text_KeyNote, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_GalacticWarehouse_B1F_EventScript_Grunt1::
	trainerbattle_single TRAINER_GALACTIC_WAREHOUSE_GRUNT_1, VeilstoneCity_GalacticWarehouse_B1F_Text_Grunt1Intro, VeilstoneCity_GalacticWarehouse_B1F_Text_Grunt1Defeat
	msgbox VeilstoneCity_GalacticWarehouse_B1F_Text_Grunt1After, MSGBOX_AUTOCLOSE
	end

VeilstoneCity_GalacticWarehouse_B1F_EventScript_Grunt2::
	trainerbattle_single TRAINER_GALACTIC_WAREHOUSE_GRUNT_2, VeilstoneCity_GalacticWarehouse_B1F_Text_Grunt2Intro, VeilstoneCity_GalacticWarehouse_B1F_Text_Grunt2Defeat
	msgbox VeilstoneCity_GalacticWarehouse_B1F_Text_Grunt2After, MSGBOX_AUTOCLOSE
	end

VeilstoneCity_GalacticWarehouse_B1F_EventScript_CrateGrunt::
	msgbox VeilstoneCity_GalacticWarehouse_B1F_Text_CrateGrunt, MSGBOX_NPC
	end

VeilstoneCity_GalacticWarehouse_B1F_EventScript_Scientist::
	msgbox VeilstoneCity_GalacticWarehouse_B1F_Text_Scientist, MSGBOX_NPC
	end

VeilstoneCity_GalacticWarehouse_B1F_Text_FoundKey:
	.string "{PLAYER} found the GALACTIC KEY!$"

VeilstoneCity_GalacticWarehouse_B1F_Text_KeyNote:
	.string "A heavy brass key stamped with a\n"
	.string "star-and-crescent crest.\p"
	.string "It should open the steel shutters\n"
	.string "in the headquarters upstairs.$"

VeilstoneCity_GalacticWarehouse_B1F_Text_Grunt1Intro:
	.string "Nobody checks the old drain tunnel.\n"
	.string "That is exactly why we do.\p"
	.string "So how did you get down here?$"

VeilstoneCity_GalacticWarehouse_B1F_Text_Grunt1Defeat:
	.string "My Golbat lost its wings for a\n"
	.string "second there...$"

VeilstoneCity_GalacticWarehouse_B1F_Text_Grunt1After:
	.string "Fine, keep walking. The rest of the\n"
	.string "crew will be less polite than me.$"

VeilstoneCity_GalacticWarehouse_B1F_Text_Grunt2Intro:
	.string "Cables, pipes, boxes, me.\n"
	.string "Everything down here belongs to the\l"
	.string "organization. Including this corner!$"

VeilstoneCity_GalacticWarehouse_B1F_Text_Grunt2Defeat:
	.string "The corner is yours, I guess.$"

VeilstoneCity_GalacticWarehouse_B1F_Text_Grunt2After:
	.string "Past the boxes there is a stairwell.\n"
	.string "Don't tell them I let you through.$"

VeilstoneCity_GalacticWarehouse_B1F_Text_CrateGrunt:
	.string "Spare parts, wire spools, batteries.\n"
	.string "Everything for the boss's big project\l"
	.string "gets stacked down here first.$"

VeilstoneCity_GalacticWarehouse_B1F_Text_Scientist:
	.string "These cables carry power up to the\n"
	.string "main building. Mind your step. I\l"
	.string "just tidied them, you know.$"
