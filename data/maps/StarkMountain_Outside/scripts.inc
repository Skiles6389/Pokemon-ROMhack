StarkMountain_Outside_MapScripts::
	.byte 0

StarkMountain_Outside_EventScript_Sign::
	msgbox StarkMountain_Outside_Text_Sign, MSGBOX_SIGN
	end

StarkMountain_Outside_Text_Sign:
	.string "STARK MOUNTAIN\n"
	.string "A volcano that smolders day and night.$"

StarkMountain_Outside_EventScript_Looker::
	msgbox StarkMountain_Outside_Text_Looker, MSGBOX_NPC
	end

StarkMountain_Outside_Text_Looker:
	.string "LOOKER: Stark Mountain... Team Galactic's\n"
	.string "last hideout. Or so I'm told.\p"
	.string "I'm just here keeping watch. Stay\n"
	.string "sharp in there.$"

StarkMountain_Outside_EventScript_Buck::
	msgbox StarkMountain_Outside_Text_Buck, MSGBOX_NPC
	end

StarkMountain_Outside_Text_Buck:
	.string "BUCK: Heatran sleeps deep inside this\n"
	.string "mountain. The Magma Stone is the key.\p"
	.string "I'll wait out here. Take care in the heat!$"

StarkMountain_Outside_EventScript_Grunt1::
	msgbox StarkMountain_Outside_Text_Grunt1, MSGBOX_NPC
	end

StarkMountain_Outside_Text_Grunt1:
	.string "GALACTIC GRUNT: ...We're only guarding the\n"
	.string "entrance. Nothing to see here.$"

StarkMountain_Outside_EventScript_Grunt2::
	msgbox StarkMountain_Outside_Text_Grunt2, MSGBOX_NPC
	end

StarkMountain_Outside_Text_Grunt2:
	.string "GALACTIC GRUNT: The boss told us to hold\n"
	.string "this path. So we're holding it.$"

StarkMountain_Outside_EventScript_Darien::
	trainerbattle_single TRAINER_STARK_MOUNTAIN_OUTSIDE_DARIEN, StarkMountain_Outside_Text_DarienIntro, StarkMountain_Outside_Text_DarienDefeat
	msgbox StarkMountain_Outside_Text_DarienAfter, MSGBOX_AUTOCLOSE
	end

StarkMountain_Outside_Text_DarienIntro:
	.string "DARIEN: Ash and steel - Stark Mountain!\n"
	.string "Only dragons climb this high!$"

StarkMountain_Outside_Text_DarienDefeat:
	.string "DARIEN: Burned out...$"

StarkMountain_Outside_Text_DarienAfter:
	.string "DARIEN: Heatran sleeps deeper inside.$"

