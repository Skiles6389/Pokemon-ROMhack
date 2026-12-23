Route205_South_House_MapScripts::
	.byte 0

Route205_South_House_EventScript_Healer::
	lock
	faceplayer
	msgbox Route205_South_House_Text_Rest, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playfanfare MUS_PL_HEAL
	waitfanfare
	special HealPlayerParty
	fadescreen FADE_FROM_BLACK
	msgbox Route205_South_House_Text_Refreshed, MSGBOX_DEFAULT
	release
	end

Route205_South_House_EventScript_BugCatcher::
	msgbox Route205_South_House_Text_Repel, MSGBOX_NPC
	end

Route205_South_House_Text_Rest:
	.string "You look worn out from the hills.\n"
	.string "Sit down and rest a while.$"

Route205_South_House_Text_Refreshed:
	.string "All done. Your team and you seem\n"
	.string "ready for the road again.\p"
	.string "Youth is no excuse to push yourself\n"
	.string "past your limits, dear.$"

Route205_South_House_Text_Repel:
	.string "A Repel keeps weak wild Pokémon at bay.\p"
	.string "Of course, it also means nothing new\n"
	.string "to catch while it lasts.$"
