LakeValor_Stub_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, LakeValor_Stub_MapScripts_FrameTable
	.byte 0

LakeValor_Stub_MapScripts_FrameTable:
	map_script_2 VAR_TEMP_0, 0, LakeValor_Stub_EventScript_RouteState
	.2byte 0

LakeValor_Stub_EventScript_RouteState::
	setvar VAR_TEMP_0, 1
	getplayerxy VAR_TEMP_1, VAR_TEMP_2
	goto_if_set FLAG_LAKE_VALOR_DRAINED, LakeValor_Stub_EventScript_ToDrained
	compare VAR_TEMP_1, 21
	goto_if_eq LakeValor_Stub_EventScript_ToNormalEast
	warp MAP_LAKE_VALOR_NORMAL, 52, 10
	waitstate
	end

LakeValor_Stub_EventScript_ToNormalEast::
	warp MAP_LAKE_VALOR_NORMAL, 52, 11
	waitstate
	end

LakeValor_Stub_EventScript_ToDrained::
	compare VAR_TEMP_1, 21
	goto_if_eq LakeValor_Stub_EventScript_ToDrainedEast
	warp MAP_LAKE_VALOR_DRAINED, 52, 10
	waitstate
	end

LakeValor_Stub_EventScript_ToDrainedEast::
	warp MAP_LAKE_VALOR_DRAINED, 52, 11
	waitstate
	end
