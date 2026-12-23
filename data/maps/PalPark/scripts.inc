PalPark_MapScripts::
	.byte 0

@ TODO: Pal Park migration mechanic is not implemented.
@ No retire-from-gate coord event, no catch scoring, no visiting mons.

PalPark_EventScript_Worker::
	msgbox PalPark_Text_Worker, MSGBOX_NPC
	end

PalPark_Text_Worker:
	.string "I'm just watering the beds until the\n"
	.string "migration gear gets hooked up.\n"
	.string "Until then, treat this like any park.\n"
	.string "Mind the pond and stay on the paths.$"
