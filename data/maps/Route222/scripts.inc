Route222_MapScripts::
	.byte 0

Route222_EventScript_FishermanBrett::
	trainerbattle_single TRAINER_FISHERMAN_BRETT, Route222_Text_BrettIntro, Route222_Text_BrettDefeat
	msgbox Route222_Text_BrettAfter, MSGBOX_AUTOCLOSE
	end

Route222_Text_BrettIntro:
	.string "The current along this beach is lazy.\n"
	.string "My POLIWAG still wants a real fight!$"

Route222_Text_BrettDefeat:
	.string "Reeled in the wrong way.$"

Route222_Text_BrettAfter:
	.string "If you are heading east, pack a snack.\n"
	.string "The path to the gate is longer than it looks.$"

Route222_EventScript_FishermanAlec::
	trainerbattle_single TRAINER_FISHERMAN_ALEC, Route222_Text_AlecIntro, Route222_Text_AlecDefeat
	msgbox Route222_Text_AlecAfter, MSGBOX_AUTOCLOSE
	end

Route222_Text_AlecIntro:
	.string "I came for shellfish and found a TRAINER.\n"
	.string "That is a fair trade!$"

Route222_Text_AlecDefeat:
	.string "The tide took my luck.$"

Route222_Text_AlecAfter:
	.string "Watch the jump down to the sand.\n"
	.string "The stairs are safer than a scratch from a ledge.$"

Route222_EventScript_FishermanGeorge::
	trainerbattle_single TRAINER_FISHERMAN_GEORGE, Route222_Text_GeorgeIntro, Route222_Text_GeorgeDefeat
	msgbox Route222_Text_GeorgeAfter, MSGBOX_AUTOCLOSE
	end

Route222_Text_GeorgeIntro:
	.string "Breakfast was bait.\n"
	.string "Lunch can be a battle!$"

Route222_Text_GeorgeDefeat:
	.string "I should have stuck to breakfast.$"

Route222_Text_GeorgeAfter:
	.string "Sunyshore glows even from this beach.\n"
	.string "Those panels drink the afternoon dry.$"

Route222_EventScript_FishermanCole::
	trainerbattle_single TRAINER_FISHERMAN_COLE, Route222_Text_ColeIntro, Route222_Text_ColeDefeat
	msgbox Route222_Text_ColeAfter, MSGBOX_AUTOCLOSE
	end

Route222_Text_ColeIntro:
	.string "Cast once for a bite.\n"
	.string "Cast twice for a challenger!$"

Route222_Text_ColeDefeat:
	.string "Line snapped.$"

Route222_Text_ColeAfter:
	.string "The hotel by the lake is behind you.\n"
	.string "The city gate is ahead. Easy to mix them up.$"

Route222_EventScript_BeautyNicola::
	trainerbattle_single TRAINER_BEAUTY_NICOLA, Route222_Text_NicolaIntro, Route222_Text_NicolaDefeat
	msgbox Route222_Text_NicolaAfter, MSGBOX_AUTOCLOSE
	end

Route222_Text_NicolaIntro:
	.string "The sea breeze did my hair a favor.\n"
	.string "Your team can try to undo it!$"

Route222_Text_NicolaDefeat:
	.string "All that salt, and I still lost.$"

Route222_Text_NicolaAfter:
	.string "I walk this cliff for the view, not the sand.\n"
	.string "The beach is lovely. The climb back is not.$"

Route222_EventScript_TuberConner::
	trainerbattle_single TRAINER_TUBER_CONNER, Route222_Text_ConnerIntro, Route222_Text_ConnerDefeat
	msgbox Route222_Text_ConnerAfter, MSGBOX_AUTOCLOSE
	end

Route222_Text_ConnerIntro:
	.string "I am not tired of swimming yet!\n"
	.string "Race you to a faint!$"

Route222_Text_ConnerDefeat:
	.string "Okay. Now I am tired.$"

Route222_Text_ConnerAfter:
	.string "Mom said not to go past the gate alone.\n"
	.string "The city has really tall walkways.$"

Route222_EventScript_RichBoyTrey::
	trainerbattle_single TRAINER_RICH_BOY_TREY, Route222_Text_TreyIntro, Route222_Text_TreyDefeat
	msgbox Route222_Text_TreyAfter, MSGBOX_AUTOCLOSE
	end

Route222_Text_TreyIntro:
	.string "This route is my private promenade.\n"
	.string "Kindly lose, and quickly.$"

Route222_Text_TreyDefeat:
	.string "I will invoice the sea for this.$"

Route222_Text_TreyAfter:
	.string "The fan club in the east house talks\n"
	.string "about PIKACHU all afternoon. I keep walking.$"

Route222_EventScript_SailorLuther::
	trainerbattle_single TRAINER_SAILOR_LUTHER, Route222_Text_LutherIntro, Route222_Text_LutherDefeat
	msgbox Route222_Text_LutherAfter, MSGBOX_AUTOCLOSE
	end

Route222_Text_LutherIntro:
	.string "Shore leave means I fight on solid ground.\n"
	.string "Try not to make me miss the ship!$"

Route222_Text_LutherDefeat:
	.string "Back to mopping decks, then.$"

Route222_Text_LutherAfter:
	.string "Vista Lighthouse keeps the harbor honest.\n"
	.string "You can see the lamp from the last bend.$"

Route222_EventScript_PolicemanThomas::
	trainerbattle_single TRAINER_POLICEMAN_THOMAS, Route222_Text_ThomasIntro, Route222_Text_ThomasDefeat
	msgbox Route222_Text_ThomasAfter, MSGBOX_AUTOCLOSE
	end

Route222_Text_ThomasIntro:
	.string "Routine check.\n"
	.string "Please present a strong team.$"

Route222_Text_ThomasDefeat:
	.string "Papers are in order. So is your skill.$"

Route222_Text_ThomasAfter:
	.string "Keep the path two tiles wide in your head.\n"
	.string "Tourists wander onto the sand and get lost.$"

Route222_EventScript_TuberHolly::
	trainerbattle_single TRAINER_TUBER_HOLLY, Route222_Text_HollyIntro, Route222_Text_HollyDefeat
	msgbox Route222_Text_HollyAfter, MSGBOX_AUTOCLOSE
	end

Route222_Text_HollyIntro:
	.string "My inner tube is luckier than yours!\n"
	.string "Want to bet a battle on it?$"

Route222_Text_HollyDefeat:
	.string "The tube cannot fight for me...$"

Route222_Text_HollyAfter:
	.string "If you find a HEART SCALE in the sand,\n"
	.string "it is probably mine. You can keep it.$"

Route222_EventScript_SailorMarc::
	trainerbattle_single TRAINER_SAILOR_MARC, Route222_Text_MarcIntro, Route222_Text_MarcDefeat
	msgbox Route222_Text_MarcAfter, MSGBOX_AUTOCLOSE
	end

Route222_Text_MarcIntro:
	.string "The gate is close. One more bout\n"
	.string "before the city noise starts!$"

Route222_Text_MarcDefeat:
	.string "That was louder than the city.$"

Route222_Text_MarcAfter:
	.string "Take the gate on your right.\n"
	.string "The beach does not go through the wall.$"

Route222_EventScript_FishermanNpc::
	msgbox Route222_Text_FishermanNpc, MSGBOX_NPC
	end

Route222_Text_FishermanNpc:
	.string "I have been on this rock since breakfast.\n"
	.string "The MAGIKARP here think they are funny.$"

Route222_EventScript_RichBoyNpc::
	msgbox Route222_Text_RichBoyNpc, MSGBOX_NPC
	end

Route222_Text_RichBoyNpc:
	.string "Do not scuff the sand near my shoes.\n"
	.string "I am waiting for a cousin who is always late.$"

Route222_EventScript_SignFanClub::
	msgbox Route222_Text_SignFanClub, MSGBOX_SIGN
	end

Route222_Text_SignFanClub:
	.string "PIKACHU Fan Club\n"
	.string "Cheering louder than the surf.$"

Route222_EventScript_SignSizeContest::
	msgbox Route222_Text_SignSize, MSGBOX_SIGN
	end

Route222_Text_SignSize:
	.string "POKEMON Size Corner\n"
	.string "Bring a big one. Stories do not count.$"

Route222_EventScript_SignSunyshore::
	msgbox Route222_Text_SignSunyshore, MSGBOX_SIGN
	end

Route222_Text_SignSunyshore:
	.string "EAST: Sunyshore City\n"
	.string "Use the gate. The wall is not a suggestion.$"

Route222_EventScript_SignHotel::
	msgbox Route222_Text_SignHotel, MSGBOX_SIGN
	end

Route222_Text_SignHotel:
	.string "WEST: Valor Lakefront\n"
	.string "Hotel and lakeside trail.$"
