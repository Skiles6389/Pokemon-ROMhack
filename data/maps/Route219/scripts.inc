Route219_MapScripts::
	.byte 0

Route219_EventScript_Trenton::
	trainerbattle_single TRAINER_TUBER_TRENTON, Route219_Text_TrentonIntro, Route219_Text_TrentonDefeat
	msgbox Route219_Text_TrentonAfter, MSGBOX_AUTOCLOSE
	end

Route219_Text_TrentonIntro:
	.string "The water's only up to my knees, but\n"
	.string "my team still wants a warm-up fight.$"

Route219_Text_TrentonDefeat:
	.string "Splashed and sunk.$"

Route219_Text_TrentonAfter:
	.string "Sandgem's just back up that sand path.\n"
	.string "Don't get the grains in your shoes.$"

Route219_EventScript_Mariel::
	trainerbattle_single TRAINER_TUBER_MARIEL, Route219_Text_MarielIntro, Route219_Text_MarielDefeat
	msgbox Route219_Text_MarielAfter, MSGBOX_AUTOCLOSE
	end

Route219_Text_MarielIntro:
	.string "I packed a floatie and a battle plan.\n"
	.string "Guess which one I'm using first!$"

Route219_Text_MarielDefeat:
	.string "Plan's full of holes.$"

Route219_Text_MarielAfter:
	.string "If you keep walking south you'll hit\n"
	.string "open sea. Bring a Pokemon that swims.$"

Route219_EventScript_ArrowSign::
	msgbox Route219_Text_ArrowSign, MSGBOX_SIGN
	end

Route219_Text_ArrowSign:
	.string "ROUTE 219\n"
	.string "South: the sea  North: Sandgem Town$"
