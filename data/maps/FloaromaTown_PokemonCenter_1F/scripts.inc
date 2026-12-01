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
	.string "Bring a POKéMON along and even a\n"
	.string "kid can walk the roads without\n"
	.string "getting in over their head.$"
FloaromaTown_PokemonCenter_1F_Text_BattleGirl:
	.string "I nearly dropped a battle last week.\n"
	.string "My partner's HP was almost gone.\p"
	.string "Then it swallowed the Berry I had\n"
	.string "given it to hold, all on its own.\p"
	.string "I still get shaky thinking about it.$"
FloaromaTown_PokemonCenter_1F_Text_Pokefan:
	.string "The lights have been flickering\n"
	.string "around town.\p"
	.string "You don't suppose the Valley\n"
	.string "Windworks is acting up?$"
