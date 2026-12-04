PokemonLeague_SouthPC_MapScripts::
	.byte 0

PokemonLeague_SouthPC_EventScript_Nurse::
	setvar VAR_0x800B, 1
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end
