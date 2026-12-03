Route208_BerryMastersHouse_MapScripts::
	.byte 0

Route208_BerryMastersHouse_EventScript_BerryMaster::
	lock
	faceplayer
	dotimebasedevents
	goto_if_set FLAG_DAILY_BERRY_MASTER_RECEIVED_BERRY, Route208_BerryMastersHouse_EventScript_ReceivedToday
	msgbox Route208_BerryMastersHouse_Text_DeserveBerry, MSGBOX_DEFAULT
	giverandomberry BERRY_ID_CHERI, BERRY_ID_SITRUS
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_DAILY_BERRY_MASTER_RECEIVED_BERRY
	msgbox Route208_BerryMastersHouse_Text_FeedBerries, MSGBOX_DEFAULT
	release
	end

Route208_BerryMastersHouse_EventScript_ReceivedToday::
	msgbox Route208_BerryMastersHouse_Text_ComeTomorrow, MSGBOX_DEFAULT
	release
	end

Route208_BerryMastersHouse_EventScript_Wife::
	msgbox Route208_BerryMastersHouse_Text_Wife, MSGBOX_NPC
	end

Route208_BerryMastersHouse_EventScript_Twin::
	msgbox Route208_BerryMastersHouse_Text_Twin, MSGBOX_NPC
	end

Route208_BerryMastersHouse_Text_DeserveBerry:
	.string "They nicknamed me the BERRY MASTER,\n"
	.string "which sounds fancier than I feel.\p"
	.string "Still, I like sending travelers off\n"
	.string "with one fresh fruit a day.\p"
	.string "This one's yours. Don't waste it.$"

Route208_BerryMastersHouse_Text_FeedBerries:
	.string "Offer fruit to your partners.\n"
	.string "A happy eater works harder later.\p"
	.string "If more people planted bushes, this\n"
	.string "ridge would stay green all year.$"

Route208_BerryMastersHouse_Text_ComeTomorrow:
	.string "That's all I can spare until the\n"
	.string "next sunrise. Come back then.$"

Route208_BerryMastersHouse_Text_Wife:
	.string "He gives away more than he keeps.\n"
	.string "I hide a handful so we can bake.$"

Route208_BerryMastersHouse_Text_Twin:
	.string "Grandpa smells like juice and dirt.\n"
	.string "I like both!$"
