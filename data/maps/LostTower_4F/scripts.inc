LostTower_4F_MapScripts::
	.byte 0

LostTower_4F_EventScript_Reina::
	trainerbattle_single TRAINER_CHANNELER_REINA_LT, LostTower_4F_Text_ReinaIntro, LostTower_4F_Text_ReinaDefeat
	msgbox LostTower_4F_Text_ReinaAfter, MSGBOX_AUTOCLOSE
	end

LostTower_4F_EventScript_Lindsay::
	trainerbattle_single TRAINER_PSYCHIC_LINDSAY_LT, LostTower_4F_Text_LindsayIntro, LostTower_4F_Text_LindsayDefeat
	msgbox LostTower_4F_Text_LindsayAfter, MSGBOX_AUTOCLOSE
	end

LostTower_4F_Text_ReinaIntro:
	.string "Whispers guide my team...$"

LostTower_4F_Text_ReinaDefeat:
	.string "Silenced...$"

LostTower_4F_Text_ReinaAfter:
	.string "One more flight of stairs.$"

LostTower_4F_Text_LindsayIntro:
	.string "Focus cuts through fear!$"

LostTower_4F_Text_LindsayDefeat:
	.string "My focus broke...$"

LostTower_4F_Text_LindsayAfter:
	.string "The elders bless kind hearts.$"

LostTower_4F_EventScript_Breeder::
	msgbox LostTower_4F_Text_Breeder, MSGBOX_NPC
	end

LostTower_4F_EventScript_Pa::
	msgbox LostTower_4F_Text_Pa, MSGBOX_NPC
	end

LostTower_4F_EventScript_Belle::
	msgbox LostTower_4F_Text_Belle, MSGBOX_NPC
	end

LostTower_4F_Text_Breeder:
	.string "We came to leave flowers for\n"
	.string "a POKéMON we loved very much.$"

LostTower_4F_Text_Pa:
	.string "My wife and I visit this tower\n"
	.string "every year. Please tread gently.$"

LostTower_4F_Text_Belle:
	.string "The air up here feels calm,\n"
	.string "doesn't it? Like someone's watching\l"
	.string "over us.$"
