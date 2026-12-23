ResortArea_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ResortArea_OnTransition
	.byte 0


ResortArea_EventScript_SignMap::
	msgbox ResortArea_Text_SignMap, MSGBOX_SIGN
	end

ResortArea_Text_SignMap:
	.string "RESORT AREA\n"
	.string "Where weary trainers come to relax.$"

ResortArea_EventScript_SignRibbonSyndicate::
	msgbox ResortArea_Text_SignRibbonSyndicate, MSGBOX_SIGN
	end

ResortArea_Text_SignRibbonSyndicate:
	.string "RIBBON SYNDICATE\n"
	.string "A club for trainers who love Ribbons.$"

ResortArea_EventScript_SignVilla::
	msgbox ResortArea_Text_SignVilla, MSGBOX_SIGN
	end

ResortArea_Text_SignVilla:
	.string "VILLA\n"
	.string "A private retreat by the sea.$"

ResortArea_EventScript_Beauty1::
	msgbox ResortArea_Text_Beauty1, MSGBOX_NPC
	end

ResortArea_Text_Beauty1:
	.string "I came all this way for the sea air.\n"
	.string "It is every bit as lovely as they say!$"

ResortArea_EventScript_Beauty2::
	msgbox ResortArea_Text_Beauty2, MSGBOX_NPC
	end

ResortArea_Text_Beauty2:
	.string "Nothing is too good for a trip to the\n"
	.string "RESORT AREA. Only the finest, always!$"

ResortArea_EventScript_BlackBelt::
	msgbox ResortArea_Text_BlackBelt, MSGBOX_NPC
	end

ResortArea_Text_BlackBelt:
	.string "I dig up cool stuff on this beach every\n"
	.string "day. Today I found a seashell!$"

ResortArea_EventScript_AceTrainerF::
	msgbox ResortArea_Text_AceTrainerF, MSGBOX_NPC
	end

ResortArea_Text_AceTrainerF:
	.string "I long to join the RIBBON SYNDICATE.\n"
	.string "Only special trainers are invited, though.$"

ResortArea_EventScript_SwimmerM::
	msgbox ResortArea_Text_SwimmerM, MSGBOX_NPC
	end

ResortArea_Text_SwimmerM:
	.string "Something lurks in this pond. I'm not\n"
	.string "sure I want to find out what!$"


@ m83 batch 4: villa ownership and visitor callers (Platinum's school kid hand-over at (15,24..26)
@ and the Rowan / Roark / Gardenia / Maylene / Byron callers waiting by the villa door).
@ VAR_RESORT_VILLA_STATE: 0 not owned, 1 owned with nobody waiting, 2..6 caller waiting.
ResortArea_OnTransition::
	setflag FLAG_HIDE_RESORT_AREA_VILLA_SCHOOL_KID
	setflag FLAG_HIDE_RESORT_AREA_VILLA_ROWAN
	setflag FLAG_HIDE_RESORT_AREA_VILLA_ROARK
	setflag FLAG_HIDE_RESORT_AREA_VILLA_GARDENIA
	setflag FLAG_HIDE_RESORT_AREA_VILLA_MAYLENE
	setflag FLAG_HIDE_RESORT_AREA_VILLA_BYRON
	goto_if_unset FLAG_RESORT_VILLA_OWNED, ResortArea_OnTransitionEnd
	goto_if_lt VAR_RESORT_VILLA_STATE, 2, ResortArea_PickVillaVisitor
	goto ResortArea_ShowVillaVisitor
	end

ResortArea_OnTransitionEnd::
	end

@ Each return to the RESORT AREA brings the next caller in turn.
ResortArea_PickVillaVisitor::
	addvar VAR_RESORT_VILLA_STATE, 1
	goto_if_lt VAR_RESORT_VILLA_STATE, 7, ResortArea_ShowVillaVisitor
	setvar VAR_RESORT_VILLA_STATE, 2
	goto ResortArea_ShowVillaVisitor
	end

ResortArea_ShowVillaVisitor::
	call_if_eq VAR_RESORT_VILLA_STATE, 2, ResortArea_EventScript_ShowRowan
	call_if_eq VAR_RESORT_VILLA_STATE, 3, ResortArea_EventScript_ShowRoark
	call_if_eq VAR_RESORT_VILLA_STATE, 4, ResortArea_EventScript_ShowGardenia
	call_if_eq VAR_RESORT_VILLA_STATE, 5, ResortArea_EventScript_ShowMaylene
	call_if_eq VAR_RESORT_VILLA_STATE, 6, ResortArea_EventScript_ShowByron
	end

ResortArea_EventScript_ShowRowan::
	clearflag FLAG_HIDE_RESORT_AREA_VILLA_ROWAN
	return

ResortArea_EventScript_ShowRoark::
	clearflag FLAG_HIDE_RESORT_AREA_VILLA_ROARK
	return

ResortArea_EventScript_ShowGardenia::
	clearflag FLAG_HIDE_RESORT_AREA_VILLA_GARDENIA
	return

ResortArea_EventScript_ShowMaylene::
	clearflag FLAG_HIDE_RESORT_AREA_VILLA_MAYLENE
	return

ResortArea_EventScript_ShowByron::
	clearflag FLAG_HIDE_RESORT_AREA_VILLA_BYRON
	return

ResortArea_EventScript_VillaSchoolKid::
	end

ResortArea_EventScript_VillaSchoolKidTrigger::
	lockall
	clearflag FLAG_HIDE_RESORT_AREA_VILLA_SCHOOL_KID
	addobject LOCALID_RESORT_AREA_VILLA_SCHOOL_KID
	getplayerxy VAR_0x8004, VAR_0x8005
	call_if_eq VAR_0x8005, 24, ResortArea_EventScript_SchoolKidApproachTop
	call_if_eq VAR_0x8005, 25, ResortArea_EventScript_SchoolKidApproachMiddle
	call_if_eq VAR_0x8005, 26, ResortArea_EventScript_SchoolKidApproachBottom
	msgbox ResortArea_Text_SchoolKidOfferVilla, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ResortArea_EventScript_SchoolKidDeclined
	msgbox ResortArea_Text_SchoolKidVillaYours, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_0x8005, 24, ResortArea_EventScript_WalkToVillaTop
	call_if_eq VAR_0x8005, 25, ResortArea_EventScript_WalkToVillaMiddle
	call_if_eq VAR_0x8005, 26, ResortArea_EventScript_WalkToVillaBottom
	msgbox ResortArea_Text_SchoolKidComeInside, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_RESORT_AREA_VILLA_SCHOOL_KID, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	opendoor 22, 21
	waitdooranim
	applymovement LOCALID_RESORT_AREA_VILLA_SCHOOL_KID, ResortArea_Movement_SchoolKidEnterVilla
	applymovement LOCALID_PLAYER, ResortArea_Movement_PlayerEnterVilla
	waitmovement 0
	closedoor 22, 21
	waitdooranim
	removeobject LOCALID_RESORT_AREA_VILLA_SCHOOL_KID
	setflag FLAG_HIDE_RESORT_AREA_VILLA_SCHOOL_KID
	setflag FLAG_RESORT_VILLA_OWNED
	setvar VAR_RESORT_VILLA_STATE, 1
	clearflag FLAG_HIDE_RESORT_VILLA_SCHOOL_KID
	warp MAP_RESORT_AREA_VILLA, 10, 6
	waitstate
	releaseall
	end

ResortArea_EventScript_SchoolKidDeclined::
	msgbox ResortArea_Text_SchoolKidDeclined, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Common_Movement_WalkLeft
	waitmovement 0
	removeobject LOCALID_RESORT_AREA_VILLA_SCHOOL_KID
	setflag FLAG_HIDE_RESORT_AREA_VILLA_SCHOOL_KID
	releaseall
	end

ResortArea_EventScript_SchoolKidApproachTop::
	applymovement LOCALID_RESORT_AREA_VILLA_SCHOOL_KID, ResortArea_Movement_SchoolKidUp
	waitmovement 0
	return

ResortArea_EventScript_SchoolKidApproachMiddle::
	applymovement LOCALID_RESORT_AREA_VILLA_SCHOOL_KID, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	return

ResortArea_EventScript_SchoolKidApproachBottom::
	applymovement LOCALID_RESORT_AREA_VILLA_SCHOOL_KID, ResortArea_Movement_SchoolKidDown
	waitmovement 0
	return

ResortArea_EventScript_WalkToVillaTop::
	applymovement LOCALID_RESORT_AREA_VILLA_SCHOOL_KID, ResortArea_Movement_SchoolKidToVillaTop
	applymovement LOCALID_PLAYER, ResortArea_Movement_PlayerToVillaTop
	waitmovement 0
	return

ResortArea_EventScript_WalkToVillaMiddle::
	applymovement LOCALID_RESORT_AREA_VILLA_SCHOOL_KID, ResortArea_Movement_SchoolKidToVillaMiddle
	applymovement LOCALID_PLAYER, ResortArea_Movement_PlayerToVillaMiddle
	waitmovement 0
	return

ResortArea_EventScript_WalkToVillaBottom::
	applymovement LOCALID_RESORT_AREA_VILLA_SCHOOL_KID, ResortArea_Movement_SchoolKidToVillaBottom
	applymovement LOCALID_PLAYER, ResortArea_Movement_PlayerToVillaBottom
	waitmovement 0
	return

ResortArea_Movement_SchoolKidUp:
	walk_up
	face_left
	step_end

ResortArea_Movement_SchoolKidDown:
	walk_down
	face_left
	step_end

@ kid starts at (16,25)
ResortArea_Movement_SchoolKidToVillaTop:
	walk_right
	walk_up
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	face_up
	step_end

ResortArea_Movement_PlayerToVillaTop:
	walk_up
	walk_right
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	face_up
	step_end

ResortArea_Movement_SchoolKidToVillaMiddle:
	walk_up
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	face_up
	step_end

ResortArea_Movement_PlayerToVillaMiddle:
	walk_right
	walk_up
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	face_up
	step_end

ResortArea_Movement_SchoolKidToVillaBottom:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	face_up
	step_end

ResortArea_Movement_PlayerToVillaBottom:
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	face_up
	step_end

ResortArea_Movement_SchoolKidEnterVilla:
	walk_up
	set_invisible
	step_end

ResortArea_Movement_PlayerEnterVilla:
	walk_up
	walk_up
	set_invisible
	step_end

@ Callers waiting outside the villa
ResortArea_EventScript_VillaVisitorRowan::
	lock
	faceplayer
	msgbox ResortArea_Text_RowanAskVisit, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ResortArea_EventScript_VisitorDeclined
	msgbox ResortArea_Text_RowanVisitAccepted, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_HIDE_RESORT_AREA_VILLA_ROWAN
	setflag FLAG_RESORT_VILLA_VISITOR_INSIDE
	warp MAP_RESORT_AREA_VILLA, 8, 12
	waitstate
	release
	end

ResortArea_EventScript_VillaVisitorRoark::
	lock
	faceplayer
	msgbox ResortArea_Text_RoarkAskVisit, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ResortArea_EventScript_VisitorDeclined
	msgbox ResortArea_Text_RoarkVisitAccepted, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_HIDE_RESORT_AREA_VILLA_ROARK
	setflag FLAG_RESORT_VILLA_VISITOR_INSIDE
	warp MAP_RESORT_AREA_VILLA, 8, 12
	waitstate
	release
	end

ResortArea_EventScript_VillaVisitorGardenia::
	lock
	faceplayer
	msgbox ResortArea_Text_GardeniaAskVisit, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ResortArea_EventScript_VisitorDeclined
	msgbox ResortArea_Text_GardeniaVisitAccepted, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_HIDE_RESORT_AREA_VILLA_GARDENIA
	setflag FLAG_RESORT_VILLA_VISITOR_INSIDE
	warp MAP_RESORT_AREA_VILLA, 8, 12
	waitstate
	release
	end

ResortArea_EventScript_VillaVisitorMaylene::
	lock
	faceplayer
	msgbox ResortArea_Text_MayleneAskVisit, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ResortArea_EventScript_VisitorDeclined
	msgbox ResortArea_Text_MayleneVisitAccepted, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_HIDE_RESORT_AREA_VILLA_MAYLENE
	setflag FLAG_RESORT_VILLA_VISITOR_INSIDE
	warp MAP_RESORT_AREA_VILLA, 8, 12
	waitstate
	release
	end

ResortArea_EventScript_VillaVisitorByron::
	lock
	faceplayer
	msgbox ResortArea_Text_ByronAskVisit, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ResortArea_EventScript_VisitorDeclined
	msgbox ResortArea_Text_ByronVisitAccepted, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_HIDE_RESORT_AREA_VILLA_BYRON
	setflag FLAG_RESORT_VILLA_VISITOR_INSIDE
	warp MAP_RESORT_AREA_VILLA, 8, 12
	waitstate
	release
	end

ResortArea_EventScript_VisitorDeclined::
	msgbox ResortArea_Text_VisitorDeclined, MSGBOX_DEFAULT
	release
	end

ResortArea_Text_SchoolKidOfferVilla:
	.string "Psst! Hey, trainer!\n"
	.string "See that big house up the path?\l"
	.string "It's a villa, and nobody uses it.\p"
	.string "My family is moving away, so it's\n"
	.string "yours if you want it. No charge!\l"
	.string "Will you take the villa?$"

ResortArea_Text_SchoolKidVillaYours:
	.string "Great! Then it's settled.\n"
	.string "The villa belongs to you now.\l"
	.string "Come on, let me show you in!$"

ResortArea_Text_SchoolKidComeInside:
	.string "Here it is. Go ahead, step inside!$"

ResortArea_Text_SchoolKidDeclined:
	.string "Aw, really? Well, the villa\n"
	.string "isn't going anywhere. If you\l"
	.string "reconsider, I'll be right here.$"

ResortArea_Text_RowanAskVisit:
	.string "Ah, so this is your villa.\n"
	.string "I was passing through and hoped\l"
	.string "to see how you are settling in.\l"
	.string "May I come in for a while?$"

ResortArea_Text_RowanVisitAccepted:
	.string "Splendid. Let us go in, then.$"

ResortArea_Text_RoarkAskVisit:
	.string "Hey! I heard you got a villa here.\n"
	.string "Mind if I drop by and have a look\l"
	.string "around inside?$"

ResortArea_Text_RoarkVisitAccepted:
	.string "Awesome! Lead the way!$"

ResortArea_Text_GardeniaAskVisit:
	.string "Oh, hello! So this lovely villa\n"
	.string "is yours now? I'd love to see it.\l"
	.string "Could I visit for a little while?$"

ResortArea_Text_GardeniaVisitAccepted:
	.string "Thank you! Let's head inside.$"

ResortArea_Text_MayleneAskVisit:
	.string "Hi there! Word got around that\n"
	.string "you own this villa.\l"
	.string "May I come in and visit?$"

ResortArea_Text_MayleneVisitAccepted:
	.string "Thanks! After you.$"

ResortArea_Text_ByronAskVisit:
	.string "Hoho! So you're the new owner\n"
	.string "of this villa, eh?\l"
	.string "Would you let an old man visit?$"

ResortArea_Text_ByronVisitAccepted:
	.string "Much obliged! Let's go in.$"

ResortArea_Text_VisitorDeclined:
	.string "I see. Maybe another time, then.\n"
	.string "I'll wait here a while longer.$"
