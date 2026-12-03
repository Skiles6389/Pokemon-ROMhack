ValorLakefront_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ValorLakefront_EventScript_SetDrainFlag
	.byte 0

ValorLakefront_EventScript_SetDrainFlag::
	goto_if_set FLAG_BADGE05_GET, ValorLakefront_EventScript_MarkDrained
	end

ValorLakefront_EventScript_MarkDrained::
	setflag FLAG_LAKE_VALOR_DRAINED
	end

ValorLakefront_EventScript_LakeComingSoon::
	lockall
	msgbox ValorLakefront_Text_LakeComingSoon, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, ValorLakefront_Movement_PushSouth
	waitmovement 0
	releaseall
	end

ValorLakefront_Movement_PushSouth:
	walk_down
	step_end

ValorLakefront_Text_LakeComingSoon:
	.string "The path to Lake Valor is closed\n"
	.string "for now. Head back to Pastoria--\l"
	.string "you've gone as far as this stretch\l"
	.string "of Sinnoh opens!$"

ValorLakefront_EventScript_EastWorker::
	msgbox ValorLakefront_Text_EastWorker, MSGBOX_NPC
	end

ValorLakefront_Text_EastWorker:
	.string "Route 222 and Sunyshore City\n"
	.string "aren't open yet.\p"
	.string "For now, the east path is closed.$"

ValorLakefront_EventScript_Tourist::
	msgbox ValorLakefront_Text_Tourist, MSGBOX_NPC
	end

ValorLakefront_Text_Tourist:
	.string "The lakefront breeze is perfect!\n"
	.string "I could sit here all afternoon.$"

ValorLakefront_EventScript_ResortMan::
	msgbox ValorLakefront_Text_ResortMan, MSGBOX_NPC
	end

ValorLakefront_Text_ResortMan:
	.string "Hotel, restaurant, cottages...\n"
	.string "This strip is Sinnoh's quiet gem.$"

ValorLakefront_EventScript_Kid::
	msgbox ValorLakefront_Text_Kid, MSGBOX_NPC
	end

ValorLakefront_Text_Kid:
	.string "I stamped my travel notebook at\n"
	.string "the hotel desk. Collect them all!$"

ValorLakefront_EventScript_OldWoman::
	msgbox ValorLakefront_Text_OldWoman, MSGBOX_NPC
	end

ValorLakefront_Text_OldWoman:
	.string "Years ago the lake shook once.\n"
	.string "Folks still talk about it softly.$"

ValorLakefront_EventScript_CookOutside::
	msgbox ValorLakefront_Text_CookOutside, MSGBOX_NPC
	end

ValorLakefront_Text_CookOutside:
	.string "Fresh catch special today!\n"
	.string "Come inside if you're hungry.$"

ValorLakefront_EventScript_ResortSign::
	msgbox ValorLakefront_Text_ResortSign, MSGBOX_SIGN
	end

ValorLakefront_Text_ResortSign:
	.string "VALOR LAKEFRONT\n"
	.string "A calm resort by the lake$"

ValorLakefront_EventScript_HotelSign::
	msgbox ValorLakefront_Text_HotelSign, MSGBOX_SIGN
	end

ValorLakefront_Text_HotelSign:
	.string "VALOR LAKEFRONT HOTEL\n"
	.string "Stamp your journey here!$"
ValorLakefront_EventScript_PlatNpc0::
	msgbox ValorLakefront_EventScript_PlatNpc0_Text, MSGBOX_NPC
	end

ValorLakefront_EventScript_PlatNpc0_Text:
	.string "These roads keep surprising me.\n"
	.string "Every corner hides another path.$"

ValorLakefront_EventScript_PlatNpc1::
	msgbox ValorLakefront_EventScript_PlatNpc1_Text, MSGBOX_NPC
	end

ValorLakefront_EventScript_PlatNpc1_Text:
	.string "These roads keep surprising me.\n"
	.string "Every corner hides another path.$"

ValorLakefront_EventScript_PlatNpc3::
	msgbox ValorLakefront_EventScript_PlatNpc3_Text, MSGBOX_NPC
	end

ValorLakefront_EventScript_PlatNpc3_Text:
	.string "These roads keep surprising me.\n"
	.string "Every corner hides another path.$"


ValorLakefront_EventScript_SuiteWoman::
	msgbox ValorLakefront_Text_SuiteWoman, MSGBOX_NPC
	end

ValorLakefront_Text_SuiteWoman:
	.string "I dropped a key near the hotel.\n"
	.string "If you spot it, I'll make it up to you.$"

ValorLakefront_EventScript_LakeKid::
	msgbox ValorLakefront_Text_LakeKid, MSGBOX_NPC
	end

ValorLakefront_Text_LakeKid:
	.string "The lake looks smaller than I\n"
	.string "remember. Did someone drain it?$"

ValorLakefront_EventScript_LakeWatcher::
	msgbox ValorLakefront_Text_LakeWatcher, MSGBOX_NPC
	end

ValorLakefront_Text_LakeWatcher:
	.string "Stay back from the mouth of the\n"
	.string "lake. Something's going on inside.$"
