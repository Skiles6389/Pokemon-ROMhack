Route230_MapScripts::
	.byte 0

Route230_EventScript_SignFightArea::
	msgbox Route230_Text_SignFightArea, MSGBOX_SIGN
	end

Route230_Text_SignFightArea:
	.string "ROUTE 230\n"
	.string "West: FIGHT AREA.\n"
	.string "East: ROUTE 229 (Surf).$"

Route230_EventScript_Fisherman::
	msgbox Route230_Text_Fisherman, MSGBOX_NPC
	end

Route230_Text_Fisherman:
	.string "The BATTLE FRONTIER gate is back in the\n"
	.string "FIGHT AREA. If you have time to spare,\n"
	.string "pay it a visit!$"

Route230_EventScript_RichBoy::
	msgbox Route230_Text_RichBoy, MSGBOX_NPC
	end

Route230_Text_RichBoy:
	.string "The sea is full of strong swimmers.\n"
	.string "Challenge every one of them if you\n"
	.string "can!$"

Route230_EventScript_Glenn::
	trainerbattle_single TRAINER_SWIMMER_GLENN_PG, Route230_Text_GlennIntro, Route230_Text_GlennDefeat
	msgbox Route230_Text_GlennAfter, MSGBOX_AUTOCLOSE
	end

Route230_Text_GlennIntro:
	.string "GLENN: The tide brought you right to me!\n"
	.string "Let's see how you handle the waves.$"

Route230_Text_GlennDefeat:
	.string "GLENN: Washed out to sea...$"

Route230_Text_GlennAfter:
	.string "GLENN: The current out here never stops.\n"
	.string "Neither do I.$"

Route230_EventScript_Joanna::
	trainerbattle_single TRAINER_SWIMMER_JOANNA_PG, Route230_Text_JoannaIntro, Route230_Text_JoannaDefeat
	msgbox Route230_Text_JoannaAfter, MSGBOX_AUTOCLOSE
	end

Route230_Text_JoannaIntro:
	.string "JOANNA: Gliding across the sea is the best\n"
	.string "feeling. Care to race me in battle?$"

Route230_Text_JoannaDefeat:
	.string "JOANNA: Ahh, you swam right past me!$"

Route230_Text_JoannaAfter:
	.string "JOANNA: Keep to the deep water and you'll\n"
	.string "never lose your way.$"

Route230_EventScript_Kurt::
	trainerbattle_single TRAINER_SWIMMER_KURT_PG, Route230_Text_KurtIntro, Route230_Text_KurtDefeat
	msgbox Route230_Text_KurtAfter, MSGBOX_AUTOCLOSE
	end

Route230_Text_KurtIntro:
	.string "KURT: Nobody crosses this stretch of sea\n"
	.string "without a swim against me!$"

Route230_Text_KurtDefeat:
	.string "KURT: I'm all washed up!$"

Route230_Text_KurtAfter:
	.string "KURT: The water is calm because I wore\n"
	.string "it out. You're welcome.$"

Route230_EventScript_Sophia::
	trainerbattle_single TRAINER_SWIMMER_SOPHIA_PG, Route230_Text_SophiaIntro, Route230_Text_SophiaDefeat
	msgbox Route230_Text_SophiaAfter, MSGBOX_AUTOCLOSE
	end

Route230_Text_SophiaIntro:
	.string "SOPHIA: I float here and watch the clouds.\n"
	.string "Are you here to battle?$"

Route230_Text_SophiaDefeat:
	.string "SOPHIA: Oh my, you're rough!$"

Route230_Text_SophiaAfter:
	.string "SOPHIA: I'll just keep floating. The sky is\n"
	.string "so much calmer than a battle.$"

Route230_EventScript_Sam::
	trainerbattle_single TRAINER_SWIMMER_SAM_PG, Route230_Text_SamIntro, Route230_Text_SamDefeat
	msgbox Route230_Text_SamAfter, MSGBOX_AUTOCLOSE
	end

Route230_Text_SamIntro:
	.string "SAM: Hey! Hey you! Surf over here and\n"
	.string "fight me!$"

Route230_Text_SamDefeat:
	.string "SAM: Splash! I lost.$"

Route230_Text_SamAfter:
	.string "SAM: I yelled at you for a reason. It gets\n"
	.string "lonely out here.$"

Route230_EventScript_Mallory::
	trainerbattle_single TRAINER_SWIMMER_MALLORY_PG, Route230_Text_MalloryIntro, Route230_Text_MalloryDefeat
	msgbox Route230_Text_MalloryAfter, MSGBOX_AUTOCLOSE
	end

Route230_Text_MalloryIntro:
	.string "MALLORY: I swim the whole route every day.\n"
	.string "You'll have to beat me to pass!$"

Route230_Text_MalloryDefeat:
	.string "MALLORY: What a wave of defeat!$"

Route230_Text_MalloryAfter:
	.string "MALLORY: The farther you swim from the\n"
	.string "shore, the stronger you get.$"

