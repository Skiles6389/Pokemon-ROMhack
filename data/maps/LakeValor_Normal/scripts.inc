LakeValor_Normal_MapScripts::
	.byte 0

LakeValor_Normal_EventScript_EnterCavern::
	lock
	warp MAP_VALOR_CAVERN, 14, 28
	waitstate
	release
	end
