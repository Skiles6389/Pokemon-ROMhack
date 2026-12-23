VeilstoneCity_GalacticWarehouse_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, VeilstoneCity_GalacticWarehouse_OnLoad
	.byte 0

@ Gate stubs (simple, flagged):
@  - back shutter (8,7)/(9,7): opens once the Cobble Badge is owned (Platinum: Cobble Badge plus two grunts outside).
@  - closet shutter (12,9)/(13,9) and the stair door (13,2): open with FLAG_VEILSTONE_WAREHOUSE_UNLOCKED.
@ That flag is set by the STORAGE KEY item, or (STUB, nothing hands out the key in this build yet) by
@ FLAG_DEFEATED_JUPITER_LAKE_ACUITY, which stands in for Platinum's Lake Acuity story step.
VeilstoneCity_GalacticWarehouse_OnLoad::
	call_if_set FLAG_BADGE06_GET, VeilstoneCity_GalacticWarehouse_EventScript_OpenFront
	call_if_set FLAG_VEILSTONE_WAREHOUSE_UNLOCKED, VeilstoneCity_GalacticWarehouse_EventScript_OpenCloset
	end

VeilstoneCity_GalacticWarehouse_EventScript_OpenFront::
	setmetatile 8, 7, 0x2f0, 0
	setmetatile 9, 7, 0x2f1, 0
	return

VeilstoneCity_GalacticWarehouse_EventScript_OpenCloset::
	setmetatile 12, 9, 0x2f0, 0
	setmetatile 13, 9, 0x2f1, 0
	return

VeilstoneCity_GalacticWarehouse_EventScript_FrontShutter::
	msgbox VeilstoneCity_GalacticWarehouse_Text_FrontShutter, MSGBOX_SIGN
	end

VeilstoneCity_GalacticWarehouse_EventScript_ClosetShutter::
	msgbox VeilstoneCity_GalacticWarehouse_Text_ClosetShutter, MSGBOX_SIGN
	end

VeilstoneCity_GalacticWarehouse_EventScript_ItemHMFly::
	lock
	giveitem ITEM_HM_FLY
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	removeobject VAR_LAST_TALKED
	setflag FLAG_GOT_HM_FLY_VEILSTONE
	msgbox VeilstoneCity_GalacticWarehouse_Text_ExplainFly, MSGBOX_DEFAULT
	release
	end

@ Door to the underpass (13,2).  The trigger on (13,3) fires on every approach and lets you through once unlocked.
VeilstoneCity_GalacticWarehouse_EventScript_LockedDoor::
	lockall
	goto_if_set FLAG_VEILSTONE_WAREHOUSE_UNLOCKED, VeilstoneCity_GalacticWarehouse_EventScript_DoorOpen
	checkitem ITEM_STORAGE_KEY
	goto_if_eq VAR_RESULT, TRUE, VeilstoneCity_GalacticWarehouse_EventScript_KeyWorks
	goto_if_set FLAG_DEFEATED_JUPITER_LAKE_ACUITY, VeilstoneCity_GalacticWarehouse_EventScript_StubPass
	msgbox VeilstoneCity_GalacticWarehouse_Text_LockedDoor, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, VeilstoneCity_GalacticWarehouse_Movement_StepBack
	waitmovement 0
	releaseall
	end

VeilstoneCity_GalacticWarehouse_EventScript_KeyWorks::
	msgbox VeilstoneCity_GalacticWarehouse_Text_KeyWorks, MSGBOX_DEFAULT
	goto VeilstoneCity_GalacticWarehouse_EventScript_Unlock
	end

VeilstoneCity_GalacticWarehouse_EventScript_StubPass::
	msgbox VeilstoneCity_GalacticWarehouse_Text_StubPass, MSGBOX_DEFAULT
	goto VeilstoneCity_GalacticWarehouse_EventScript_Unlock
	end

VeilstoneCity_GalacticWarehouse_EventScript_Unlock::
	setflag FLAG_VEILSTONE_WAREHOUSE_UNLOCKED
	playse SE_UNLOCK
	call VeilstoneCity_GalacticWarehouse_EventScript_OpenCloset
	special DrawWholeMapView
	waitse
	releaseall
	end

VeilstoneCity_GalacticWarehouse_EventScript_DoorOpen::
	releaseall
	end

VeilstoneCity_GalacticWarehouse_Movement_StepBack:
	walk_down
	step_end

VeilstoneCity_GalacticWarehouse_EventScript_Grunt::
	lock
	faceplayer
	msgbox VeilstoneCity_GalacticWarehouse_Text_Grunt, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_GalacticWarehouse_Text_FrontShutter:
	.string "A steel shutter seals the back of the\n"
	.string "warehouse. The lock panel is dark.\p"
	.string "A placard: “GYM-CERTIFIED VISITORS\n"
	.string "ONLY.”$"

VeilstoneCity_GalacticWarehouse_Text_ClosetShutter:
	.string "A small storeroom behind a roll-down\n"
	.string "shutter. The card reader beside it\l"
	.string "blinks red.$"

VeilstoneCity_GalacticWarehouse_Text_ExplainFly:
	.string "HM02 contains FLY!\p"
	.string "A POKéMON that learns it can carry\n"
	.string "you to any town you've visited.\p"
	.string "You'll need the COBBLE BADGE to use\n"
	.string "it outside of battle.$"

VeilstoneCity_GalacticWarehouse_Text_LockedDoor:
	.string "The stairwell door is locked tight.\p"
	.string "A card reader beside it reads:\n"
	.string "“STORAGE KEY REQUIRED.”$"

VeilstoneCity_GalacticWarehouse_Text_KeyWorks:
	.string "You swipe the STORAGE KEY.\p"
	.string "The reader chirps and every lock in\n"
	.string "the warehouse clunks open.$"

VeilstoneCity_GalacticWarehouse_Text_StubPass:
	.string "The reader flickers. Somebody has\n"
	.string "already keyed a pass into it.\p"
	.string "The locks clunk open on their own.$"

VeilstoneCity_GalacticWarehouse_Text_Grunt:
	.string "I count crates and I watch the door.\n"
	.string "That's the whole job, and I'm good\l"
	.string "at it.\p"
	.string "Past the shutter there's an old\n"
	.string "stairwell. Nobody uses it. Nobody.$"
