Route228_MapScripts::
	.byte 0

Route228_EventScript_SignWest::
	msgbox Route228_Text_SignWest, MSGBOX_SIGN
	end

Route228_Text_SignWest:
	.string "ROUTE 228\n"
	.string "West: ROUTE 226 gate.$"

Route228_EventScript_SignSouth::
	msgbox Route228_Text_SignSouth, MSGBOX_SIGN
	end

Route228_Text_SignSouth:
	.string "ROUTE 228\n"
	.string "South: ROUTE 229.$"

Route228_EventScript_Jose::
	trainerbattle_single TRAINER_ROUTE_228_JOSE, Route228_Text_JoseIntro, Route228_Text_JoseDefeat
	msgbox Route228_Text_JoseAfter, MSGBOX_AUTOCLOSE
	end

Route228_Text_JoseIntro:
	.string "JOSE: The sandstorm doesn't bother me. I've\n"
	.string "trained in worse!$"

Route228_Text_JoseDefeat:
	.string "JOSE: My team got blown away!$"

Route228_Text_JoseAfter:
	.string "JOSE: Even a sandstorm settles eventually.\n"
	.string "Trainers who stay steady win.$"

Route228_EventScript_Moira::
	trainerbattle_single TRAINER_ROUTE_228_MOIRA, Route228_Text_MoiraIntro, Route228_Text_MoiraDefeat
	msgbox Route228_Text_MoiraAfter, MSGBOX_AUTOCLOSE
	end

Route228_Text_MoiraIntro:
	.string "MOIRA: Ground types rule the desert. Let me\n"
	.string "show you why!$"

Route228_Text_MoiraDefeat:
	.string "MOIRA: The sand slipped through my fingers!$"

Route228_Text_MoiraAfter:
	.string "MOIRA: Don't forget your goggles. Sand gets\n"
	.string "everywhere.$"

Route228_EventScript_Kyler::
	trainerbattle_single TRAINER_ROUTE_228_KYLER, Route228_Text_KylerIntro, Route228_Text_KylerDefeat
	msgbox Route228_Text_KylerAfter, MSGBOX_AUTOCLOSE
	end

Route228_Text_KylerIntro:
	.string "KYLER: Krista and I patrol this desert\n"
	.string "together. Ready for a challenge?$"

Route228_Text_KylerDefeat:
	.string "KYLER: You've got real talent!$"

Route228_Text_KylerAfter:
	.string "KYLER: Rangers always watch each other's\n"
	.string "back. That's how we survive out here.$"

Route228_EventScript_Krista::
	trainerbattle_single TRAINER_ROUTE_228_KRISTA, Route228_Text_KristaIntro, Route228_Text_KristaDefeat
	msgbox Route228_Text_KristaAfter, MSGBOX_AUTOCLOSE
	end

Route228_Text_KristaIntro:
	.string "KRISTA: Kyler and I make a good team. Care\n"
	.string "to face us?$"

Route228_Text_KristaDefeat:
	.string "KRISTA: Oh my! That was impressive.$"

Route228_Text_KristaAfter:
	.string "KRISTA: Desert life is rough, yet the locals\n"
	.string "stay fierce and faithful.$"

Route228_EventScript_Keegan::
	trainerbattle_single TRAINER_ROUTE_228_KEEGAN, Route228_Text_KeeganIntro, Route228_Text_KeeganDefeat
	msgbox Route228_Text_KeeganAfter, MSGBOX_AUTOCLOSE
	end

Route228_Text_KeeganIntro:
	.string "KEEGAN: Trapinch loves a sandstorm, and so\n"
	.string "do I!$"

Route228_Text_KeeganDefeat:
	.string "KEEGAN: Swept away...$"

Route228_Text_KeeganAfter:
	.string "KEEGAN: Dragons like Trapinch grow strongest\n"
	.string "in the desert.$"

Route228_EventScript_Corbin::
	trainerbattle_single TRAINER_ROUTE_228_CORBIN, Route228_Text_CorbinIntro, Route228_Text_CorbinDefeat
	msgbox Route228_Text_CorbinAfter, MSGBOX_AUTOCLOSE
	end

Route228_Text_CorbinIntro:
	.string "CORBIN: I saw you coming through the sand\n"
	.string "storm. My Xatu told me so!$"

Route228_Text_CorbinDefeat:
	.string "CORBIN: I did not foresee that.$"

Route228_Text_CorbinAfter:
	.string "CORBIN: Even Xatu cannot see everything.$"

Route228_EventScript_Meagan::
	trainerbattle_single TRAINER_ROUTE_228_MEAGAN, Route228_Text_MeaganIntro, Route228_Text_MeaganDefeat
	msgbox Route228_Text_MeaganAfter, MSGBOX_AUTOCLOSE
	end

Route228_Text_MeaganIntro:
	.string "MEAGAN: Hot, dry and blowing sand. Great\n"
	.string "weather for a battle!$"

Route228_Text_MeaganDefeat:
	.string "MEAGAN: You really cooled me off!$"

Route228_Text_MeaganAfter:
	.string "MEAGAN: My Abomasnow hates the heat, but it\n"
	.string "loves to fight.$"

Route228_EventScript_Davon::
	trainerbattle_single TRAINER_ROUTE_228_DAVON, Route228_Text_DavonIntro, Route228_Text_DavonDefeat
	msgbox Route228_Text_DavonAfter, MSGBOX_AUTOCLOSE
	end

Route228_Text_DavonIntro:
	.string "DAVON: Hah! You walked right past me!$"

Route228_Text_DavonDefeat:
	.string "DAVON: Ooof! Well fought!$"

Route228_Text_DavonAfter:
	.string "DAVON: Sand hides all sorts of surprises.\n"
	.string "Stay alert!$"

