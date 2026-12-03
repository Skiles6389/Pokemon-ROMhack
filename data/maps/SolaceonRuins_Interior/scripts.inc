SolaceonRuins_Interior_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SolaceonRuins_Interior_OnTransition
	.byte 0

SolaceonRuins_Interior_OnTransition:
	call Common_EventScript_SetupRivalGfxId
	end

SolaceonRuins_Interior_EventScript_Counterpart::
	lock
	faceplayer
	msgbox SolaceonRuins_Interior_Text_Counterpart, MSGBOX_DEFAULT
	release
	end

SolaceonRuins_Interior_EventScript_Inscription::
	msgbox SolaceonRuins_Interior_Text_Inscription, MSGBOX_SIGN
	end

SolaceonRuins_Interior_Text_Counterpart:
	.string "These walls keep shifting when I look\n"
	.string "away. The Unown rearrange themselves\l"
	.string "like letters looking for a word.\p"
	.string "I copied a few shapes already. If you\n"
	.string "wander deeper, stay near a marked wall.$"

SolaceonRuins_Interior_Text_Inscription:
	.string "Strange shapes are carved into the\n"
	.string "stone. They almost look like letters\l"
	.string "from a language no one speaks aloud.$"
