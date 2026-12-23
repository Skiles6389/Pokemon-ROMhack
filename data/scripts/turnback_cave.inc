@ Turnback Cave room maze, following the Platinum rules:
@  - every room has north, east, south and west doors
@  - leaving by the door you came in through sends you back to the entrance
@  - any other door: 1-in-4 chance of the next pillar room, else one of the three rock rooms
@  - after the third pillar room, the next door leads to Giratina's room (even the entry door)
@  - after 30 rooms, the next door sends you back to the entrance
@  - every door in Giratina's room leads back to the entrance
@ Vars reuse unused Hoenn town-state vars.
@ VAR_VERDANTURF_TOWN_STATE: pillars seen
@ VAR_PACIFIDLOG_TOWN_STATE: rooms visited
@ VAR_DEWFORD_TOWN_STATE: door this room was entered by (1 N, 2 E, 3 S, 4 W; 0 = none)
@ All room doors have dest_map MAP_DYNAMIC; the coord trigger just inside each door
@ sets the dynamic warp before the player steps onto the door.

TurnbackCave_Common_OnTransitionEntrance::
	setdynamicwarp MAP_TURNBACK_CAVE_ENTRANCE, -1, 11, 18
	setvar VAR_VERDANTURF_TOWN_STATE, 0
	setvar VAR_PACIFIDLOG_TOWN_STATE, 0
	setvar VAR_DEWFORD_TOWN_STATE, 0
	end

TurnbackCave_Common_OnTransitionPillar::
	setdynamicwarp MAP_TURNBACK_CAVE_ENTRANCE, -1, 11, 18
	addvar VAR_VERDANTURF_TOWN_STATE, 1
	addvar VAR_PACIFIDLOG_TOWN_STATE, 1
	end

TurnbackCave_Common_OnTransitionRoom::
	setdynamicwarp MAP_TURNBACK_CAVE_ENTRANCE, -1, 11, 18
	addvar VAR_PACIFIDLOG_TOWN_STATE, 1
	end

TurnbackCave_Common_OnTransitionGiratina::
	setdynamicwarp MAP_TURNBACK_CAVE_ENTRANCE, -1, 11, 18
	end

@ VAR_0x8008 = door used (1 N, 2 E, 3 S, 4 W)
TurnbackCave_Common_DoorNorth::
	setvar VAR_0x8008, 1
	goto TurnbackCave_Common_Door
TurnbackCave_Common_DoorEast::
	setvar VAR_0x8008, 2
	goto TurnbackCave_Common_Door
TurnbackCave_Common_DoorSouth::
	setvar VAR_0x8008, 3
	goto TurnbackCave_Common_Door
TurnbackCave_Common_DoorWest::
	setvar VAR_0x8008, 4
	goto TurnbackCave_Common_Door

TurnbackCave_Common_GiratinaDoor::
	goto TurnbackCave_Common_ToEntrance

TurnbackCave_Common_Door:
	goto_if_ge VAR_VERDANTURF_TOWN_STATE, 3, TurnbackCave_Common_PickGiratina
	goto_if_ge VAR_PACIFIDLOG_TOWN_STATE, 30, TurnbackCave_Common_ToEntrance
	goto_if_eq VAR_DEWFORD_TOWN_STATE, 0, TurnbackCave_Common_Roll
	copyvar VAR_0x800A, VAR_DEWFORD_TOWN_STATE
	goto_if_eq VAR_0x8008, VAR_0x800A, TurnbackCave_Common_ToEntrance
TurnbackCave_Common_Roll:
	random 4
	goto_if_eq VAR_RESULT, 0, TurnbackCave_Common_PickPillar
	random 3
	goto_if_eq VAR_RESULT, 0, TurnbackCave_Common_PickRandom1
	goto_if_eq VAR_RESULT, 1, TurnbackCave_Common_PickRandom2
	setvar VAR_0x8009, 3
	goto TurnbackCave_Common_Arrive
TurnbackCave_Common_PickPillar:
	setvar VAR_0x8009, 0
	goto TurnbackCave_Common_Arrive
TurnbackCave_Common_PickRandom1:
	setvar VAR_0x8009, 1
	goto TurnbackCave_Common_Arrive
TurnbackCave_Common_PickRandom2:
	setvar VAR_0x8009, 2
	goto TurnbackCave_Common_Arrive
TurnbackCave_Common_PickGiratina:
	setvar VAR_0x8009, 4
	goto TurnbackCave_Common_Arrive

TurnbackCave_Common_ToEntrance:
	setvar VAR_DEWFORD_TOWN_STATE, 0
	setdynamicwarp MAP_TURNBACK_CAVE_ENTRANCE, -1, 11, 18
	end

@ arrive just inside the door opposite the one used; that door becomes the entry door
TurnbackCave_Common_Arrive:
	goto_if_eq VAR_0x8008, 1, TurnbackCave_Common_ArriveSouth
	goto_if_eq VAR_0x8008, 2, TurnbackCave_Common_ArriveWest
	goto_if_eq VAR_0x8008, 3, TurnbackCave_Common_ArriveNorth
	goto TurnbackCave_Common_ArriveEast

	.macro tb_arrive label:req, x:req, y:req, entry:req
TurnbackCave_Common_\label:
	setvar VAR_DEWFORD_TOWN_STATE, \entry
	goto_if_eq VAR_0x8009, 0, TurnbackCave_Common_\label\()_Pillar
	goto_if_eq VAR_0x8009, 1, TurnbackCave_Common_\label\()_R1
	goto_if_eq VAR_0x8009, 2, TurnbackCave_Common_\label\()_R2
	goto_if_eq VAR_0x8009, 3, TurnbackCave_Common_\label\()_R3
	setdynamicwarp MAP_TURNBACK_CAVE_GIRATINA, -1, \x, \y
	end
TurnbackCave_Common_\label\()_Pillar:
	setdynamicwarp MAP_TURNBACK_CAVE_PILLAR1, -1, \x, \y
	end
TurnbackCave_Common_\label\()_R1:
	setdynamicwarp MAP_TURNBACK_CAVE_PILLAR2, -1, \x, \y
	end
TurnbackCave_Common_\label\()_R2:
	setdynamicwarp MAP_TURNBACK_CAVE_PILLAR3, -1, \x, \y
	end
TurnbackCave_Common_\label\()_R3:
	setdynamicwarp MAP_TURNBACK_CAVE_RANDOM3, -1, \x, \y
	end
	.endm

	tb_arrive ArriveSouth, 11, 19, 3
	tb_arrive ArriveWest, 3, 11, 4
	tb_arrive ArriveNorth, 11, 2, 1
	tb_arrive ArriveEast, 19, 11, 2

TurnbackCave_Pillar1_EventScript_Pillar::
	lockall
	copyvar VAR_0x8004, VAR_VERDANTURF_TOWN_STATE
	copyvar VAR_0x8005, VAR_PACIFIDLOG_TOWN_STATE
	buffernumberstring STR_VAR_1, VAR_0x8004
	buffernumberstring STR_VAR_2, VAR_0x8005
	msgbox TurnbackCave_Pillar1_Text_Pillar, MSGBOX_DEFAULT
	releaseall
	end

TurnbackCave_Pillar1_Text_Pillar:
	.string "Pillars found so far: {STR_VAR_1}.\n"
	.string "Rooms crossed so far: {STR_VAR_2}.$"
