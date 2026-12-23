HearthomeCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, HearthomeCity_OnTransition
	.byte 0

HearthomeCity_OnTransition:
	setflag FLAG_VISITED_HEARTHOME_CITY
	end

HearthomeCity_EventScript_BarryTrigger::
	lockall
	goto_if_set FLAG_HIDE_HEARTHOME_BARRY, HearthomeCity_EventScript_BarryAlreadyDone
	playse SE_PIN
	applymovement LOCALID_HEARTHOME_BARRY, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_HEARTHOME_BARRY, Common_Movement_FacePlayer
	waitmovement 0
	msgbox HearthomeCity_Text_BarryIntro, MSGBOX_DEFAULT
	closemessage
	msgbox HearthomeCity_Text_BarryChallenge, MSGBOX_DEFAULT
	closemessage
	switch VAR_ROUTE201_BARRY_MON
	case 0, HearthomeCity_EventScript_BattleChimchar
	case 1, HearthomeCity_EventScript_BattlePiplup
	case 2, HearthomeCity_EventScript_BattleTurtwig
	end

HearthomeCity_EventScript_BarryAlreadyDone::
	releaseall
	end

HearthomeCity_EventScript_BattleChimchar::
	trainerbattle_no_intro TRAINER_BARRY_3_CHIMCHAR, HearthomeCity_Text_BarryDefeat
	goto HearthomeCity_EventScript_AfterBarry
	end

HearthomeCity_EventScript_BattlePiplup::
	trainerbattle_no_intro TRAINER_BARRY_3_PIPLUP, HearthomeCity_Text_BarryDefeat
	goto HearthomeCity_EventScript_AfterBarry
	end

HearthomeCity_EventScript_BattleTurtwig::
	trainerbattle_no_intro TRAINER_BARRY_3_TURTWIG, HearthomeCity_Text_BarryDefeat
	goto HearthomeCity_EventScript_AfterBarry
	end

HearthomeCity_EventScript_AfterBarry::
	fadescreen FADE_FROM_BLACK
	msgbox HearthomeCity_Text_BarryAfter, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_HEARTHOME_BARRY, HearthomeCity_Movement_BarryLeave
	waitmovement 0
	removeobject LOCALID_HEARTHOME_BARRY
	setflag FLAG_HIDE_HEARTHOME_BARRY
	settrainerflag TRAINER_BARRY_3_CHIMCHAR
	settrainerflag TRAINER_BARRY_3_PIPLUP
	settrainerflag TRAINER_BARRY_3_TURTWIG
	setvar VAR_HEARTHOME_CITY_STATE, 1
	releaseall
	end

HearthomeCity_EventScript_Barry::
	msgbox HearthomeCity_Text_BarryWait, MSGBOX_NPC
	end

HearthomeCity_Movement_BarryLeave:
	walk_fast_up
	walk_fast_up
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

HearthomeCity_EventScript_KeiraTrigger::
	lockall
	clearflag FLAG_HIDE_HEARTHOME_CITY_KEIRA
	clearflag FLAG_HIDE_HEARTHOME_CITY_BUNEARY
	addobject LOCALID_HEARTHOME_KEIRA
	addobject LOCALID_HEARTHOME_BUNEARY
	applymovement LOCALID_HEARTHOME_BUNEARY, HearthomeCity_Movement_BunearyHop
	playmoncry SPECIES_SKITTY, CRY_MODE_NORMAL
	applymovement LOCALID_HEARTHOME_KEIRA, HearthomeCity_Movement_KeiraEnter
	waitmovement 0
	waitmoncry
	removeobject LOCALID_HEARTHOME_BUNEARY
	setflag FLAG_HIDE_HEARTHOME_CITY_BUNEARY
	msgbox HearthomeCity_Text_ImKeira, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_HEARTHOME_KEIRA, HearthomeCity_Movement_KeiraLeave
	waitmovement 0
	removeobject LOCALID_HEARTHOME_KEIRA
	setflag FLAG_HIDE_HEARTHOME_CITY_KEIRA
	setvar VAR_HEARTHOME_CITY_STATE, 2
	releaseall
	end

HearthomeCity_EventScript_Keira::
	msgbox HearthomeCity_Text_ImKeira, MSGBOX_NPC
	end

HearthomeCity_EventScript_Buneary::
	playmoncry SPECIES_SKITTY, CRY_MODE_NORMAL
	msgbox HearthomeCity_Text_Buneary, MSGBOX_NPC
	waitmoncry
	end

HearthomeCity_Movement_BunearyHop:
	walk_fast_left
	walk_fast_left
	walk_fast_left
	step_end

HearthomeCity_Movement_KeiraEnter:
	walk_fast_left
	walk_fast_left
	walk_fast_left
	step_end

HearthomeCity_Movement_KeiraLeave:
	walk_fast_right
	walk_fast_right
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

HearthomeCity_EventScript_GymGuide::
	msgbox HearthomeCity_Text_GymGuide, MSGBOX_NPC
	end

HearthomeCity_EventScript_Fisherman::
	msgbox HearthomeCity_Text_Fisherman, MSGBOX_NPC
	end

HearthomeCity_EventScript_PokefanM1::
	msgbox HearthomeCity_Text_PokefanM1, MSGBOX_NPC
	end

HearthomeCity_EventScript_BreederF1::
	msgbox HearthomeCity_Text_BreederF1, MSGBOX_NPC
	end

HearthomeCity_EventScript_Baby1::
	msgbox HearthomeCity_Text_Baby, MSGBOX_NPC
	end

HearthomeCity_EventScript_BreederM1::
	msgbox HearthomeCity_Text_BreederM1, MSGBOX_NPC
	end

HearthomeCity_EventScript_PokefanF::
	msgbox HearthomeCity_Text_PokefanF, MSGBOX_NPC
	end

HearthomeCity_EventScript_MrGoods::
	msgbox HearthomeCity_Text_MrGoods, MSGBOX_NPC
	end

HearthomeCity_EventScript_BattleGirl1::
	msgbox HearthomeCity_Text_BattleGirl1, MSGBOX_NPC
	end

HearthomeCity_EventScript_BattleGirl2::
	msgbox HearthomeCity_Text_BattleGirl2, MSGBOX_NPC
	end

HearthomeCity_EventScript_Hiker1::
	msgbox HearthomeCity_Text_Hiker1, MSGBOX_NPC
	end

HearthomeCity_EventScript_Pachirisu::
	playmoncry SPECIES_PIKACHU, CRY_MODE_NORMAL
	msgbox HearthomeCity_Text_Pachirisu, MSGBOX_NPC
	waitmoncry
	end

HearthomeCity_EventScript_PokefanM2::
	msgbox HearthomeCity_Text_EastBlock, MSGBOX_NPC
	end

HearthomeCity_EventScript_Hiker2::
	msgbox HearthomeCity_Text_EastBlock, MSGBOX_NPC
	end

HearthomeCity_EventScript_Hiker3::
	msgbox HearthomeCity_Text_Hiker3, MSGBOX_NPC
	end

HearthomeCity_EventScript_BreederF2::
	msgbox HearthomeCity_Text_BreederF2, MSGBOX_NPC
	end

HearthomeCity_EventScript_BlackBelt1::
	msgbox HearthomeCity_Text_BlackBelt1, MSGBOX_NPC
	end

HearthomeCity_EventScript_Baby2::
	msgbox HearthomeCity_Text_Baby, MSGBOX_NPC
	end

HearthomeCity_EventScript_BreederM2::
	msgbox HearthomeCity_Text_BreederM2, MSGBOX_NPC
	end

HearthomeCity_EventScript_Artist::
	msgbox HearthomeCity_Text_Artist, MSGBOX_NPC
	end

HearthomeCity_EventScript_BlackBelt2::
	msgbox HearthomeCity_Text_BlackBelt2, MSGBOX_NPC
	end

HearthomeCity_EventScript_SignWest::
	msgbox HearthomeCity_Text_SignWest, MSGBOX_SIGN
	end

HearthomeCity_EventScript_SignEast::
	msgbox HearthomeCity_Text_SignEast, MSGBOX_SIGN
	end

HearthomeCity_EventScript_SignAmityWest::
	msgbox HearthomeCity_Text_SignAmity, MSGBOX_SIGN
	end

HearthomeCity_EventScript_SignAmityEast::
	msgbox HearthomeCity_Text_SignAmity, MSGBOX_SIGN
	end

HearthomeCity_EventScript_ContestSign::
	msgbox HearthomeCity_Text_ContestSign, MSGBOX_SIGN
	end

HearthomeCity_EventScript_FanClubSign::
	msgbox HearthomeCity_Text_FanClubSign, MSGBOX_SIGN
	end

HearthomeCity_EventScript_GymSign::
	msgbox HearthomeCity_Text_GymSign, MSGBOX_SIGN
	end

HearthomeCity_EventScript_CitySign::
	msgbox HearthomeCity_Text_CitySign, MSGBOX_SIGN
	end

HearthomeCity_EventScript_PoffinSign::
	msgbox HearthomeCity_Text_PoffinSign, MSGBOX_SIGN
	end

HearthomeCity_Text_BarryIntro:
	.string "BARRY: {PLAYER}! You crawled out of\n"
	.string "that mountain too?\p"
	.string "This city is huge! I almost got lost\n"
	.string "looking for the GYM.$"

HearthomeCity_Text_BarryChallenge:
	.string "BARRY: No time to gawk. I'll test you\n"
	.string "right here at the gate!$"

HearthomeCity_Text_BarryDefeat:
	.string "I still can't outpace you...$"

HearthomeCity_Text_BarryAfter:
	.string "BARRY: Fine, you win again.\p"
	.string "I'm going to scout the rest of town.\n"
	.string "Don't slack off while I'm gone!$"

HearthomeCity_Text_BarryWait:
	.string "BARRY: Hold still. I'm not done\n"
	.string "talking yet!$"

HearthomeCity_Text_ImKeira:
	.string "KEIRA: Sorry! My partner bolted the\n"
	.string "second we stepped outside.\p"
	.string "I'm KEIRA. I work at the contest\n"
	.string "hall up the street.\p"
	.string "If you ever want to show off a cute\n"
	.string "routine, come find me there.$"

HearthomeCity_Text_Buneary:
	.string "The little one hops in a tight circle.$"

HearthomeCity_Text_GymGuide:
	.string "The LEADER is away at a pageant.\n"
	.string "The GYM doors are open, but she may\l"
	.string "not be ready for a real challenge yet.$"

HearthomeCity_Text_Fisherman:
	.string "I came for the hall, not the river.\n"
	.string "The stage lights look like lures.$"

HearthomeCity_Text_PokefanM1:
	.string "Folks here fuss over coats and bows.\n"
	.string "My pal just likes a long walk.$"

HearthomeCity_Text_BreederF1:
	.string "The pram isn't just for show.\n"
	.string "A nap now means a brighter smile later.$"

HearthomeCity_Text_Baby:
	.string "The little one waves both hands.$"

HearthomeCity_Text_BreederM1:
	.string "AMITY SQUARE lets a few small pals\n"
	.string "stroll beside you. Ask at the gates.$"

HearthomeCity_Text_PokefanF:
	.string "I rate every shop window on charm.\n"
	.string "This street always scores high.$"

HearthomeCity_Text_MrGoods:
	.string "They used to call me MR. GOODS.\n"
	.string "I still keep an eye on rare trinkets.$"

HearthomeCity_Text_BattleGirl1:
	.string "Cute can still hit hard.\n"
	.string "Don't judge a bow by its ribbon.$"

HearthomeCity_Text_BattleGirl2:
	.string "I stretch in the square before I\n"
	.string "try the hall's practice room.$"

HearthomeCity_Text_Hiker1:
	.string "My pal here loves the quiet park\n"
	.string "more than any mountain trail.$"

HearthomeCity_Text_Pachirisu:
	.string "The little spark chirps and puffs.$"

HearthomeCity_Text_EastBlock:
	.string "The eastern road isn't open to\n"
	.string "travelers just yet. Give it time.$"

HearthomeCity_Text_Hiker3:
	.string "I was told to wait by this corner.\n"
	.string "Someone important may pass later.$"

HearthomeCity_Text_BreederF2:
	.string "The church windows throw colored\n"
	.string "light on the pews at sunset.$"

HearthomeCity_Text_BlackBelt1:
	.string "I guard the north path out of habit.\n"
	.string "Old drills die slowly.$"

HearthomeCity_Text_BreederM2:
	.string "A warm snack from the bake shop\n"
	.string "settles a fussy partner faster than\l"
	.string "any lecture.$"

HearthomeCity_Text_Artist:
	.string "The FAN CLUB door makes a perfect\n"
	.string "frame. I sketch it every week.$"

HearthomeCity_Text_BlackBelt2:
	.string "The LEADER favors graceful moves.\n"
	.string "I practice my footwork in this alley.$"

HearthomeCity_Text_SignWest:
	.string "HEARTHOME CITY\n"
	.string "West: ROUTE 208$"

HearthomeCity_Text_SignEast:
	.string "HEARTHOME CITY\n"
	.string "East: ROUTE 209 (closed)$"

HearthomeCity_Text_SignAmity:
	.string "AMITY SQUARE\n"
	.string "A quiet park for well-mannered pals.$"

HearthomeCity_Text_ContestSign:
	.string "POKéMON CONTEST HALL\n"
	.string "Dress, dance, and dazzle.$"

HearthomeCity_Text_FanClubSign:
	.string "POKéMON FAN CLUB\n"
	.string "Pride, polish, and praise.$"

HearthomeCity_Text_GymSign:
	.string "HEARTHOME GYM\n"
	.string "FANTINA, mistress of the curtain.$"

HearthomeCity_Text_CitySign:
	.string "HEARTHOME CITY\n"
	.string "Where people and POKéMON perform.$"

HearthomeCity_Text_PoffinSign:
	.string "POFFIN HOUSE\n"
	.string "Baked treats for a brighter shine.$"
