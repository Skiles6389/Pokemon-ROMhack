PokemonLeague_NorthPC_MapScripts::
	.byte 0

PokemonLeague_NorthPC_EventScript_Nurse::
	setvar VAR_0x800B, 1
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end
