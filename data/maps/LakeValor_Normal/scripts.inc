LakeValor_Normal_MapScripts::
	.byte 0

LakeValor_Normal_EventScript_EnterCavern::
	lock
	warp MAP_VALOR_CAVERN, 19, 32
	waitstate
	release
	end
