EternaCity_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, EternaCity_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

EternaCity_PokemonCenter_1F_OnTransition:
	setrespawn HEAL_LOCATION_ETERNA_CITY
	end

EternaCity_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_ETERNA_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

EternaCity_PokemonCenter_1F_EventScript_SchoolKid::
	msgbox EternaCity_PokemonCenter_1F_Text_SchoolKid, MSGBOX_NPC
	end

EternaCity_PokemonCenter_1F_EventScript_BattleGirl::
	msgbox EternaCity_PokemonCenter_1F_Text_BattleGirl, MSGBOX_NPC
	end

EternaCity_PokemonCenter_1F_EventScript_Breeder::
	msgbox EternaCity_PokemonCenter_1F_Text_Breeder, MSGBOX_NPC
	end

EternaCity_PokemonCenter_1F_Text_SchoolKid:
	.string "I do homework here because the lights\n"
	.string "never flicker like they do at home.$"

EternaCity_PokemonCenter_1F_Text_BattleGirl:
	.string "I lost to GARDENIA twice, then I\n"
	.string "started packing Fire moves. Huge\l"
	.string "difference.$"

EternaCity_PokemonCenter_1F_Text_Breeder:
	.string "If your team looks worn, sit a spell.\n"
	.string "The nurse here is patient with kids.$"
