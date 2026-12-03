Route212_North_MapScripts::
	.byte 0

Route212_North_EventScript_RichBoyJason::
	trainerbattle_single TRAINER_RICH_BOY_JASON, Route212_North_EventScript_RichBoyJason_Intro, Route212_North_EventScript_RichBoyJason_Defeat
	msgbox Route212_North_EventScript_RichBoyJason_After, MSGBOX_AUTOCLOSE
	end

Route212_North_EventScript_RichBoyJason_Intro:
	.string "A battle on this stretch will keep\n"
	.string "both of us sharp.$"

Route212_North_EventScript_RichBoyJason_Defeat:
	.string "Clean hit. I will remember that.$"

Route212_North_EventScript_RichBoyJason_After:
	.string "Keep your pace. The marsh and the\n"
	.string "mansion both reward patience.$"

Route212_North_EventScript_LadyMelissa::
	trainerbattle_single TRAINER_LADY_MELISSA, Route212_North_EventScript_LadyMelissa_Intro, Route212_North_EventScript_LadyMelissa_Defeat
	msgbox Route212_North_EventScript_LadyMelissa_After, MSGBOX_AUTOCLOSE
	end

Route212_North_EventScript_LadyMelissa_Intro:
	.string "A battle on this stretch will keep\n"
	.string "both of us sharp.$"

Route212_North_EventScript_LadyMelissa_Defeat:
	.string "Clean hit. I will remember that.$"

Route212_North_EventScript_LadyMelissa_After:
	.string "Keep your pace. The marsh and the\n"
	.string "mansion both reward patience.$"

Route212_North_EventScript_GentlemanJeremy::
	trainerbattle_single TRAINER_GENTLEMAN_JEREMY, Route212_North_EventScript_GentlemanJeremy_Intro, Route212_North_EventScript_GentlemanJeremy_Defeat
	msgbox Route212_North_EventScript_GentlemanJeremy_After, MSGBOX_AUTOCLOSE
	end

Route212_North_EventScript_GentlemanJeremy_Intro:
	.string "A battle on this stretch will keep\n"
	.string "both of us sharp.$"

Route212_North_EventScript_GentlemanJeremy_Defeat:
	.string "Clean hit. I will remember that.$"

Route212_North_EventScript_GentlemanJeremy_After:
	.string "Keep your pace. The marsh and the\n"
	.string "mansion both reward patience.$"

Route212_North_EventScript_SocialiteReina::
	trainerbattle_single TRAINER_SOCIALITE_REINA, Route212_North_EventScript_SocialiteReina_Intro, Route212_North_EventScript_SocialiteReina_Defeat
	msgbox Route212_North_EventScript_SocialiteReina_After, MSGBOX_AUTOCLOSE
	end

Route212_North_EventScript_SocialiteReina_Intro:
	.string "A battle on this stretch will keep\n"
	.string "both of us sharp.$"

Route212_North_EventScript_SocialiteReina_Defeat:
	.string "Clean hit. I will remember that.$"

Route212_North_EventScript_SocialiteReina_After:
	.string "Keep your pace. The marsh and the\n"
	.string "mansion both reward patience.$"

Route212_North_EventScript_PolicemanBobby::
	trainerbattle_single TRAINER_POLICEMAN_BOBBY, Route212_North_EventScript_PolicemanBobby_Intro, Route212_North_EventScript_PolicemanBobby_Defeat
	msgbox Route212_North_EventScript_PolicemanBobby_After, MSGBOX_AUTOCLOSE
	end

Route212_North_EventScript_PolicemanBobby_Intro:
	.string "A battle on this stretch will keep\n"
	.string "both of us sharp.$"

Route212_North_EventScript_PolicemanBobby_Defeat:
	.string "Clean hit. I will remember that.$"

Route212_North_EventScript_PolicemanBobby_After:
	.string "Keep your pace. The marsh and the\n"
	.string "mansion both reward patience.$"

Route212_North_EventScript_PolicemanAlex::
	trainerbattle_single TRAINER_POLICEMAN_ALEX, Route212_North_EventScript_PolicemanAlex_Intro, Route212_North_EventScript_PolicemanAlex_Defeat
	msgbox Route212_North_EventScript_PolicemanAlex_After, MSGBOX_AUTOCLOSE
	end

Route212_North_EventScript_PolicemanAlex_Intro:
	.string "A battle on this stretch will keep\n"
	.string "both of us sharp.$"

Route212_North_EventScript_PolicemanAlex_Defeat:
	.string "Clean hit. I will remember that.$"

Route212_North_EventScript_PolicemanAlex_After:
	.string "Keep your pace. The marsh and the\n"
	.string "mansion both reward patience.$"

Route212_North_EventScript_PolicemanDylan::
	trainerbattle_single TRAINER_POLICEMAN_DYLAN, Route212_North_EventScript_PolicemanDylan_Intro, Route212_North_EventScript_PolicemanDylan_Defeat
	msgbox Route212_North_EventScript_PolicemanDylan_After, MSGBOX_AUTOCLOSE
	end

Route212_North_EventScript_PolicemanDylan_Intro:
	.string "A battle on this stretch will keep\n"
	.string "both of us sharp.$"

Route212_North_EventScript_PolicemanDylan_Defeat:
	.string "Clean hit. I will remember that.$"

Route212_North_EventScript_PolicemanDylan_After:
	.string "Keep your pace. The marsh and the\n"
	.string "mansion both reward patience.$"

Route212_North_EventScript_PolicemanCaleb::
	trainerbattle_single TRAINER_POLICEMAN_CALEB, Route212_North_EventScript_PolicemanCaleb_Intro, Route212_North_EventScript_PolicemanCaleb_Defeat
	msgbox Route212_North_EventScript_PolicemanCaleb_After, MSGBOX_AUTOCLOSE
	end

Route212_North_EventScript_PolicemanCaleb_Intro:
	.string "A battle on this stretch will keep\n"
	.string "both of us sharp.$"

Route212_North_EventScript_PolicemanCaleb_Defeat:
	.string "Clean hit. I will remember that.$"

Route212_North_EventScript_PolicemanCaleb_After:
	.string "Keep your pace. The marsh and the\n"
	.string "mansion both reward patience.$"

Route212_North_EventScript_Sign::
	msgbox Route212_North_Text_Sign, MSGBOX_SIGN
	end

Route212_North_Text_Sign:
	.string "Route 212\n"
	.string "North to Hearthome City$"


Route212_North_EventScript_ArrowSign::
	msgbox Route212_North_Text_ArrowSign, MSGBOX_SIGN
	end

Route212_North_EventScript_BoardSign::
	msgbox Route212_North_Text_BoardSign, MSGBOX_SIGN
	end

Route212_North_EventScript_TipsSign::
	msgbox Route212_North_Text_TipsSign, MSGBOX_SIGN
	end

Route212_North_Text_ArrowSign:
	.string "NORTH: HEARTHOME CITY\n"
	.string "SOUTH: PASTORIA CITY$"

Route212_North_Text_BoardSign:
	.string "POKEMON MANSION\n"
	.string "Trophy Garden ahead.$"

Route212_North_Text_TipsSign:
	.string "TIP: A thin path can hide a wide\n"
	.string "garden. Watch the fences.$"
