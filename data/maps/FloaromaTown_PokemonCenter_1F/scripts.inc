FloaromaTown_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FloaromaTown_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

FloaromaTown_PokemonCenter_1F_OnTransition:
	setrespawn HEAL_LOCATION_FLOAROMA_TOWN
	end

FloaromaTown_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_FLOAROMA_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

FloaromaTown_PokemonCenter_1F_EventScript_Ace::
	msgbox FloaromaTown_PokemonCenter_1F_Text_Ace, MSGBOX_NPC
	end

FloaromaTown_PokemonCenter_1F_EventScript_BattleGirl::
	msgbox FloaromaTown_PokemonCenter_1F_Text_BattleGirl, MSGBOX_NPC
	end

FloaromaTown_PokemonCenter_1F_EventScript_Pokefan::
	msgbox FloaromaTown_PokemonCenter_1F_Text_Pokefan, MSGBOX_NPC
	end

@ Official Platinum text (floaroma_town_pokecenter_1f.json).
@ The two “daily trainer” NPCs (and the unused Ariel lines) are not ported.
FloaromaTown_PokemonCenter_1F_Text_Ace:
	.string "If you've got POKéMON with you,\n"
	.string "it's safe for even a kid like you\l"
	.string "to go off traveling alone.$"

FloaromaTown_PokemonCenter_1F_Text_BattleGirl:
	.string "I had a battle the other day, and my\n"
	.string "POKéMON's HP got low.\p"
	.string "I thought we were done for.\p"
	.string "And then, all of a sudden, my POKéMON\n"
	.string "ate the Berry it was holding! Whew!$"

FloaromaTown_PokemonCenter_1F_Text_Pokefan:
	.string "There've been problems with the\n"
	.string "electric power lately.\p"
	.string "Is there some trouble at the Valley\n"
	.string "Windworks?$"
