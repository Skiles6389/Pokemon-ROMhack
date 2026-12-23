AcuityLakefront_MapScripts::
	.byte 0

AcuityLakefront_EventScript_ItemUltraBall::
	finditem ITEM_ULTRA_BALL
	end

AcuityLakefront_EventScript_ItemReaperCloth::
	finditem ITEM_REAPER_CLOTH
	end

AcuityLakefront_EventScript_LakeSign::
	msgbox AcuityLakefront_Text_LakeSign, MSGBOX_SIGN
	end

AcuityLakefront_Text_LakeSign:
	.string "Lake Acuity\n"
	.string "A still basin held in the high snow.$"
