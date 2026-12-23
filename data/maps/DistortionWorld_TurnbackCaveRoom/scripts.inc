DistortionWorld_TurnbackCaveRoom_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, DistortionWorld_TurnbackCaveRoom_OnTransition
	.byte 0

DistortionWorld_TurnbackCaveRoom_OnTransition:
	goto_if_unset FLAG_SYS_GAME_CLEAR, DistortionWorld_TurnbackCaveRoom_EventScript_HideOrb
	goto_if_set FLAG_ITEM_DW_GRISEOUS_ORB, DistortionWorld_TurnbackCaveRoom_EventScript_HideOrb
	end
DistortionWorld_TurnbackCaveRoom_EventScript_HideOrb:
	setflag FLAG_TEMP_1
	end

DistortionWorld_TurnbackCaveRoom_EventScript_Orb::
	setflag FLAG_ITEM_DW_GRISEOUS_ORB
	goto Common_EventScript_FindItem

DistortionWorld_TurnbackCaveRoom_EventScript_Cynthia::
	lock
	faceplayer
	goto_if_set FLAG_SYS_GAME_CLEAR, DistortionWorld_TurnbackCaveRoom_EventScript_CynLater
	msgbox DistortionWorld_TurnbackCaveRoom_Text_Cyn, MSGBOX_DEFAULT
	release
	end

DistortionWorld_TurnbackCaveRoom_EventScript_CynLater::
	msgbox DistortionWorld_TurnbackCaveRoom_Text_CynLater, MSGBOX_DEFAULT
	release
	end

DistortionWorld_TurnbackCaveRoom_Text_Cyn:
	.string "CYNTHIA: That grate should carry us\n"
	.string "back up to Spear Pillar.\p"
	.string "Sunyshore's Gym is next for you,\n"
	.string "isn't it? Volkner won't go easy.$"

DistortionWorld_TurnbackCaveRoom_Text_CynLater:
	.string "CYNTHIA: Back again? This place\n"
	.string "feels quieter now that its master\l"
	.string "has settled.$"

