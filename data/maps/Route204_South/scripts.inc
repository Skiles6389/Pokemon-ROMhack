Route204_South_MapScripts::
	.byte 0

Route204_South_EventScript_Sarah::
	trainerbattle_single TRAINER_LASS_SARAH, Route204_South_Text_SarahIntro, Route204_South_Text_SarahDefeat
	msgbox Route204_South_Text_SarahAfter, MSGBOX_AUTOCLOSE
	end

Route204_South_EventScript_Samantha::
	trainerbattle_single TRAINER_LASS_SAMANTHA, Route204_South_Text_SamanthaIntro, Route204_South_Text_SamanthaDefeat
	msgbox Route204_South_Text_SamanthaAfter, MSGBOX_AUTOCLOSE
	end

Route204_South_EventScript_Tyler::
	trainerbattle_single TRAINER_YOUNGSTER_TYLER_R204, Route204_South_Text_TylerIntro, Route204_South_Text_TylerDefeat
	msgbox Route204_South_Text_TylerAfter, MSGBOX_AUTOCLOSE
	end

Route204_South_EventScript_Youngster::
	msgbox Route204_South_Text_Youngster, MSGBOX_NPC
	end

Route204_South_EventScript_RavagedPathSign::
	msgbox Route204_South_Text_RavagedPathSign, MSGBOX_SIGN
	end

Route204_South_EventScript_JubilifeSign::
	msgbox Route204_South_Text_JubilifeSign, MSGBOX_SIGN
	end

@ Official Platinum route / NPC text (pret/pokeplatinum res/text/route_204_south.json).
@ Trainer battle lines: see note at bottom of Route204_North/scripts.inc.
Route204_South_Text_Youngster:
	.string "The cave up ahead is jammed with rocks.\n"
	.string "A few gaps are wide enough to slip\n"
	.string "through, but the rest look like they\n"
	.string "would yield to a hidden move that\n"
	.string "smashes stone.$"
Route204_South_Text_JubilifeSign:
	.string "ROUTE 204\n"
	.string "South: Jubilife City$"
Route204_South_Text_RavagedPathSign:
	.string "Cave ahead:\n"
	.string "Ravaged Path$"
Route204_South_Text_SarahIntro:
	.string "You look new around here.\n"
	.string "Let's see what you've got!$"

Route204_South_Text_SarahDefeat:
	.string "Ow… that stung more than I planned.$"

Route204_South_Text_SarahAfter:
	.string "I'm still learning. Don't rub it in!$"

Route204_South_Text_SamanthaIntro:
	.string "Excuse me--would you spare a battle?$"

Route204_South_Text_SamanthaDefeat:
	.string "You're stronger than you look…$"

Route204_South_Text_SamanthaAfter:
	.string "Maybe a Berry would have helped…$"

Route204_South_Text_TylerIntro:
	.string "Dad gave me this MAGIKARP!\n"
	.string "Watch it thrash!$"

Route204_South_Text_TylerDefeat:
	.string "But Dad said it was special…$"

Route204_South_Text_TylerAfter:
	.string "Your first POKéMON is the one\n"
	.string "you remember forever, right?$"
