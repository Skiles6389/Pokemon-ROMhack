Route220_MapScripts::
	.byte 0

Route220_EventScript_Erik::
	trainerbattle_single TRAINER_SWIMMER_ERIK, Route220_Text_ErikIntro, Route220_Text_ErikDefeat
	msgbox Route220_Text_ErikAfter, MSGBOX_AUTOCLOSE
	end

Route220_Text_ErikIntro:
	.string "These rocks make a course I like to\n"
	.string "lap. Race me before you slip past!$"

Route220_Text_ErikDefeat:
	.string "You cut the current better than I do.$"

Route220_Text_ErikAfter:
	.string "Stay in the lanes between the rocks.\n"
	.string "The east shore leads toward Pal Park.$"

Route220_EventScript_Vincent::
	trainerbattle_single TRAINER_SWIMMER_VINCENT, Route220_Text_VincentIntro, Route220_Text_VincentDefeat
	msgbox Route220_Text_VincentAfter, MSGBOX_AUTOCLOSE
	end

Route220_Text_VincentIntro:
	.string "I dive for pretty stones and pick\n"
	.string "fights with anyone who floats by.$"

Route220_Text_VincentDefeat:
	.string "That one dragged me under.$"

Route220_Text_VincentAfter:
	.string "If you see a pale glint on a sandbar,\n"
	.string "it's probably not just foam.$"

Route220_EventScript_Jessica::
	trainerbattle_single TRAINER_SWIMMER_JESSICA, Route220_Text_JessicaIntro, Route220_Text_JessicaDefeat
	msgbox Route220_Text_JessicaAfter, MSGBOX_AUTOCLOSE
	end

Route220_Text_JessicaIntro:
	.string "The wind's at my back. Let's see if\n"
	.string "your Pokemon can swim against it.$"

Route220_Text_JessicaDefeat:
	.string "Swept off my rhythm.$"

Route220_Text_JessicaAfter:
	.string "Route 219's beach is north of here.\n"
	.string "I start every swim from that shore.$"

Route220_EventScript_Erica::
	trainerbattle_single TRAINER_SWIMMER_ERICA, Route220_Text_EricaIntro, Route220_Text_EricaDefeat
	msgbox Route220_Text_EricaAfter, MSGBOX_AUTOCLOSE
	end

Route220_Text_EricaIntro:
	.string "I timed my stroke all morning.\n"
	.string "A battle should fit between laps.$"

Route220_Text_EricaDefeat:
	.string "Off pace...$"

Route220_Text_EricaAfter:
	.string "Watch the rocks on the west side.\n"
	.string "The water narrows before you notice.$"

Route220_EventScript_Adrian::
	trainerbattle_single TRAINER_SWIMMER_ADRIAN, Route220_Text_AdrianIntro, Route220_Text_AdrianDefeat
	msgbox Route220_Text_AdrianAfter, MSGBOX_AUTOCLOSE
	end

Route220_Text_AdrianIntro:
	.string "Caught my breath on that sandbar.\n"
	.string "Your turn to get winded!$"

Route220_Text_AdrianDefeat:
	.string "Back to treading water.$"

Route220_Text_AdrianAfter:
	.string "Sandbars hide more than tired swimmers.\n"
	.string "I keep finding bottles and plates.$"

Route220_EventScript_Katelyn::
	trainerbattle_single TRAINER_SWIMMER_KATELYN, Route220_Text_KatelynIntro, Route220_Text_KatelynDefeat
	msgbox Route220_Text_KatelynAfter, MSGBOX_AUTOCLOSE
	end

Route220_Text_KatelynIntro:
	.string "The sea out here is deeper than it\n"
	.string "looks from Sandgem. Jump in anyway!$"

Route220_Text_KatelynDefeat:
	.string "Too deep for me today.$"

Route220_Text_KatelynAfter:
	.string "Pelipper keep circling the east rocks.\n"
	.string "I follow them when I get turned around.$"

Route220_EventScript_Claire::
	trainerbattle_single TRAINER_SWIMMER_CLAIRE, Route220_Text_ClaireIntro, Route220_Text_ClaireDefeat
	msgbox Route220_Text_ClaireAfter, MSGBOX_AUTOCLOSE
	end

Route220_Text_ClaireIntro:
	.string "A fellow swimmer! Don't just wave--\n"
	.string "let's see whose team handles the swell.$"

Route220_Text_ClaireDefeat:
	.string "I swallowed a mouthful of pride.$"

Route220_Text_ClaireAfter:
	.string "Land starts again farther east.\n"
	.string "You'll be glad for solid ground.$"
