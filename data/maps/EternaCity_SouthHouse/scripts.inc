EternaCity_SouthHouse_MapScripts::
	.byte 0

EternaCity_SouthHouse_EventScript_Oak::
	lock
	faceplayer
	msgbox EternaCity_SouthHouse_Text_Oak, MSGBOX_DEFAULT
	release
	end

EternaCity_SouthHouse_Text_Oak:
	.string "OAK: A visiting professor, that's me.\n"
	.string "I came to see how Sinnoh trainers\l"
	.string "raise their partners.\p"
	.string "That POKéDEX of yours is filling in.\n"
	.string "Keep adding sightings, {PLAYER}.$"
