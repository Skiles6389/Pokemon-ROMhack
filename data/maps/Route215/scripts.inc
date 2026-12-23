Route215_MapScripts::
	.byte 0

Route215_EventScript_Derek::
	trainerbattle_single TRAINER_BLACK_BELT_DEREK_R215, Route215_Text_DerekIntro, Route215_Text_DerekDefeat
	msgbox Route215_Text_DerekAfter, MSGBOX_AUTOCLOSE
	end

Route215_EventScript_Gregory::
	trainerbattle_single TRAINER_BLACK_BELT_GREGORY_R215, Route215_Text_GregoryIntro, Route215_Text_GregoryDefeat
	msgbox Route215_Text_GregoryAfter, MSGBOX_AUTOCLOSE
	end

Route215_EventScript_Nathaniel::
	trainerbattle_single TRAINER_BLACK_BELT_NATHANIEL_R215, Route215_Text_NathanielIntro, Route215_Text_NathanielDefeat
	msgbox Route215_Text_NathanielAfter, MSGBOX_AUTOCLOSE
	end

Route215_EventScript_Calvin::
	trainerbattle_single TRAINER_RUIN_MANIAC_CALVIN_R215, Route215_Text_CalvinIntro, Route215_Text_CalvinDefeat
	msgbox Route215_Text_CalvinAfter, MSGBOX_AUTOCLOSE
	end

Route215_EventScript_Craig::
	trainerbattle_single TRAINER_JOGGER_CRAIG_R215, Route215_Text_CraigIntro, Route215_Text_CraigDefeat
	msgbox Route215_Text_CraigAfter, MSGBOX_AUTOCLOSE
	end

Route215_EventScript_Scott::
	trainerbattle_single TRAINER_JOGGER_SCOTT_R215, Route215_Text_ScottIntro, Route215_Text_ScottDefeat
	msgbox Route215_Text_ScottAfter, MSGBOX_AUTOCLOSE
	end

Route215_EventScript_Dennis::
	trainerbattle_single TRAINER_ACE_TRAINER_DENNIS_R215, Route215_Text_DennisIntro, Route215_Text_DennisDefeat
	msgbox Route215_Text_DennisAfter, MSGBOX_AUTOCLOSE
	end

Route215_EventScript_Alexia::
	trainerbattle_single TRAINER_ACE_TRAINER_ALEXIA_R215, Route215_Text_AlexiaIntro, Route215_Text_AlexiaDefeat
	msgbox Route215_Text_AlexiaAfter, MSGBOX_AUTOCLOSE
	end

Route215_EventScript_Ernest::
	trainerbattle_single TRAINER_ACE_TRAINER_ERNEST_R215, Route215_Text_ErnestIntro, Route215_Text_ErnestDefeat
	msgbox Route215_Text_ErnestAfter, MSGBOX_AUTOCLOSE
	end

Route215_EventScript_PaybackGift::
	lock
	faceplayer
	goto_if_set FLAG_GOT_TM_PAYBACK_R215, Route215_EventScript_PaybackAfter
	msgbox Route215_Text_PaybackOffer, MSGBOX_DEFAULT
	giveitem ITEM_TM_PAYBACK
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_GOT_TM_PAYBACK_R215
	msgbox Route215_Text_PaybackExplain, MSGBOX_DEFAULT
	release
	end

Route215_EventScript_PaybackAfter::
	msgbox Route215_Text_PaybackAfter, MSGBOX_DEFAULT
	release
	end

Route215_EventScript_ItemMaxEther::
	finditem ITEM_MAX_ETHER
	end

Route215_EventScript_ItemHyperPotion::
	finditem ITEM_HYPER_POTION
	end

Route215_EventScript_RouteSign::
	msgbox Route215_Text_RouteSign, MSGBOX_SIGN
	end

Route215_EventScript_VeilstoneSign::
	msgbox Route215_Text_VeilstoneSign, MSGBOX_SIGN
	end

Route215_Text_DerekIntro:
	.string "Rain or shine, my fists train!$"

Route215_Text_DerekDefeat:
	.string "Drenched in defeat...$"

Route215_Text_DerekAfter:
	.string "Mud builds character.$"

Route215_Text_GregoryIntro:
	.string "Karate cuts through the rain!$"

Route215_Text_GregoryDefeat:
	.string "My stance slipped...$"

Route215_Text_GregoryAfter:
	.string "Veilstone Gym waits ahead--soon.$"

Route215_Text_NathanielIntro:
	.string "Power punch! Feel the storm!$"

Route215_Text_NathanielDefeat:
	.string "Thunderous loss...$"

Route215_Text_NathanielAfter:
	.string "Keep your footing on wet roads.$"

Route215_Text_CalvinIntro:
	.string "Ruins whisper even in rainfall.$"

Route215_Text_CalvinDefeat:
	.string "History repeats--I lost.$"

Route215_Text_CalvinAfter:
	.string "Solaceon Ruins still call to me.$"

Route215_Text_CraigIntro:
	.string "Rainy miles make strong legs!$"

Route215_Text_CraigDefeat:
	.string "Splashed out...$"

Route215_Text_CraigAfter:
	.string "Watch for puddles near Veilstone.$"

Route215_Text_ScottIntro:
	.string "I'm warming up for a marathon!$"

Route215_Text_ScottDefeat:
	.string "Pulled a muscle...$"

Route215_Text_ScottAfter:
	.string "Stretch before every battle.$"

Route215_Text_DennisIntro:
	.string "Ace Trainers don't fear weather!$"

Route215_Text_DennisDefeat:
	.string "Your team shines brighter.$"

Route215_Text_DennisAfter:
	.string "Type coverage wins wet battles.$"

Route215_Text_AlexiaIntro:
	.string "Strategy over splash!$"

Route215_Text_AlexiaDefeat:
	.string "Outplayed...$"

Route215_Text_AlexiaAfter:
	.string "Veilstone's Fighting Gym is next.\n"
	.string "Pack something that can take a hit.$"

Route215_Text_ErnestIntro:
	.string "Final exam before the gate!$"

Route215_Text_ErnestDefeat:
	.string "You pass with honors.$"

Route215_Text_ErnestAfter:
	.string "Rain softens Fire, but Fighting\n"
	.string "still hits hard--stay sharp!$"

Route215_Text_PaybackOffer:
	.string "Took a cheap shot in the rain once.\n"
	.string "Never again!\p"
	.string "Take this TM--PAYBACK hits harder\n"
	.string "when you've already been hurt!$"

Route215_Text_PaybackExplain:
	.string "PAYBACK doubles power if you move\n"
	.string "after your foe. Wait, then strike!$"

Route215_Text_PaybackAfter:
	.string "Remember--patience fuels PAYBACK.$"

Route215_Text_RouteSign:
	.string "ROUTE 215\n"
	.string "Solaceon side - Veilstone side$"

Route215_Text_VeilstoneSign:
	.string "East: VEILSTONE CITY\n"
	.string "Gate ahead$"
Route215_EventScript_PlatNpc0::
	msgbox Route215_EventScript_PlatNpc0_Text, MSGBOX_NPC
	end

Route215_EventScript_PlatNpc0_Text:
	.string "These roads keep surprising me.\n"
	.string "Every corner hides another path.$"

Route215_EventScript_PlatNpc1::
	msgbox Route215_EventScript_PlatNpc1_Text, MSGBOX_NPC
	end

Route215_EventScript_PlatNpc1_Text:
	.string "These roads keep surprising me.\n"
	.string "Every corner hides another path.$"

Route215_EventScript_PlatNpc2::
	msgbox Route215_EventScript_PlatNpc2_Text, MSGBOX_NPC
	end

Route215_EventScript_PlatNpc2_Text:
	.string "These roads keep surprising me.\n"
	.string "Every corner hides another path.$"

Route215_EventScript_PlatNpc4::
	msgbox Route215_EventScript_PlatNpc4_Text, MSGBOX_NPC
	end

Route215_EventScript_PlatNpc4_Text:
	.string "These roads keep surprising me.\n"
	.string "Every corner hides another path.$"

Route215_EventScript_PlatNpc5::
	msgbox Route215_EventScript_PlatNpc5_Text, MSGBOX_NPC
	end

Route215_EventScript_PlatNpc5_Text:
	.string "These roads keep surprising me.\n"
	.string "Every corner hides another path.$"

Route215_EventScript_PlatNpc7::
	msgbox Route215_EventScript_PlatNpc7_Text, MSGBOX_NPC
	end

Route215_EventScript_PlatNpc7_Text:
	.string "These roads keep surprising me.\n"
	.string "Every corner hides another path.$"

Route215_EventScript_PlatNpc9::
	msgbox Route215_EventScript_PlatNpc9_Text, MSGBOX_NPC
	end

Route215_EventScript_PlatNpc9_Text:
	.string "These roads keep surprising me.\n"
	.string "Every corner hides another path.$"

Route215_EventScript_PlatNpc12::
	msgbox Route215_EventScript_PlatNpc12_Text, MSGBOX_NPC
	end

Route215_EventScript_PlatNpc12_Text:
	.string "These roads keep surprising me.\n"
	.string "Every corner hides another path.$"

Route215_EventScript_AceMaya::
	trainerbattle_single TRAINER_ACE_TRAINER_MAYA, Route215_EventScript_AceMaya_Intro, Route215_EventScript_AceMaya_Defeat
	msgbox Route215_EventScript_AceMaya_After, MSGBOX_AUTOCLOSE
	end

Route215_EventScript_AceMaya_Intro:
	.string "Hold up! A battle will tell me how\n"
	.string "far you have come.$"

Route215_EventScript_AceMaya_Defeat:
	.string "That was cleaner than I expected.$"

Route215_EventScript_AceMaya_After:
	.string "Keep moving. Every route has a\n"
	.string "lesson if you look for it.$"

Route215_EventScript_TrainerTips::
	msgbox Route215_Text_TrainerTips, MSGBOX_SIGN
	end

Route215_Text_TrainerTips:
	.string "TIPS\n"
	.string "A soaked trail favors Water-type\n"
	.string "moves. Keep a backup partner handy.$"

