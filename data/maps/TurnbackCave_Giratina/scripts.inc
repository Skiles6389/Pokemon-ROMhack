TurnbackCave_Giratina_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, TurnbackCave_Common_OnTransitionGiratina
	.byte 0

TurnbackCave_Giratina_EventScript_Inscription::
	msgbox TurnbackCave_Giratina_Text_Inscription, MSGBOX_SIGN
	end

TurnbackCave_Giratina_Text_Inscription:
	.string "The pillars here are older than any\n"
	.string "map. Something still watches them.$"

TurnbackCave_Giratina_EventScript_Presence::
	msgbox TurnbackCave_Giratina_Text_Presence, MSGBOX_SIGN
	end

TurnbackCave_Giratina_Text_Presence:
	.string "The air is heavier than the stone.\n"
	.string "A presence waits beyond this mark.\p"
	.string "(The encounter is a TODO.)$"
