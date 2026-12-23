SunyshoreCity_MapScripts::
	.byte 0

SunyshoreCity_EventScript_Sailor1::
	msgbox SunyshoreCity_Text_Sailor1, MSGBOX_NPC
	end

SunyshoreCity_Text_Sailor1:
	.string "Those raised walks are solar decks.\n"
	.string "They stay warm even after sunset.$"

SunyshoreCity_EventScript_PokefanF::
	msgbox SunyshoreCity_Text_PokefanF, MSGBOX_NPC
	end

SunyshoreCity_Text_PokefanF:
	.string "I send my team to the CENTER first.\n"
	.string "The GYM is a maze of live circuits.$"

SunyshoreCity_EventScript_BreederF::
	msgbox SunyshoreCity_Text_BreederF, MSGBOX_NPC
	end

SunyshoreCity_Text_BreederF:
	.string "The MARKET sells fresh bait and wire.\n"
	.string "Only in Sunyshore would that share a shelf.$"

SunyshoreCity_EventScript_Worker::
	msgbox SunyshoreCity_Text_Worker, MSGBOX_NPC
	end

SunyshoreCity_Text_Worker:
	.string "I oil the lighthouse lift at dawn.\n"
	.string "If the lamp dies, every boat starts shouting.$"

SunyshoreCity_EventScript_Sailor2::
	msgbox SunyshoreCity_Text_Sailor2, MSGBOX_NPC
	end

SunyshoreCity_Text_Sailor2:
	.string "The League dock is north, past the pier.\n"
	.string "The current on Route 223 is not a rumor.$"

SunyshoreCity_EventScript_Jasmine::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_HM_WATERFALL, SunyshoreCity_EventScript_JasmineAfter
	goto_if_unset FLAG_BADGE08_GET, SunyshoreCity_EventScript_JasmineBeforeBadge
	msgbox SunyshoreCity_Text_JasmineOfferWaterfall, MSGBOX_DEFAULT
	giveitem ITEM_HM_WATERFALL
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_HM_WATERFALL
	msgbox SunyshoreCity_Text_JasmineAfter, MSGBOX_DEFAULT
	release
	end

SunyshoreCity_EventScript_JasmineBeforeBadge::
	msgbox SunyshoreCity_Text_Jasmine, MSGBOX_DEFAULT
	release
	end

SunyshoreCity_EventScript_JasmineAfter::
	msgbox SunyshoreCity_Text_JasmineAfter, MSGBOX_DEFAULT
	release
	end

SunyshoreCity_Text_Jasmine:
	.string "The lamp in Vista Lighthouse is older\n"
	.string "than the panels, but it still does the hard work.\p"
	.string "Come back after you earn Sunyshore's\n"
	.string "badge. I saved a useful HM for you.$"

SunyshoreCity_Text_JasmineOfferWaterfall:
	.string "That shine on your case... you bested\n"
	.string "VOLKNER and won the Beacon Badge.\p"
	.string "North of this beach, steep falls guard\n"
	.string "the League approach. Please take this.$"

SunyshoreCity_Text_JasmineAfter:
	.string "HM07 Waterfall lets a steady partner\n"
	.string "climb straight up roaring cascades.\p"
	.string "Safe seas on Route 223, challenger.$"

SunyshoreCity_EventScript_Flint::
	msgbox SunyshoreCity_Text_Flint, MSGBOX_NPC
	end

SunyshoreCity_Text_Flint:
	.string "VOLKNER is in the GYM when the mood hits.\n"
	.string "If the lights are on, go pick a fight.$"

SunyshoreCity_EventScript_Barry::
	msgbox SunyshoreCity_Text_Barry, MSGBOX_NPC
	end

SunyshoreCity_Text_Barry:
	.string "I already checked the dock!\n"
	.string "We are not sailing until you have that badge.$"

SunyshoreCity_EventScript_Route223Closed::
	msgbox SunyshoreCity_Text_Route223Open, MSGBOX_NPC
	end

SunyshoreCity_Text_Route223Open:
	.string "Route 223 is open water from this dock\n"
	.string "all the way to the League falls.\p"
	.string "Surf north when you are ready. I will\n"
	.string "keep the pier lights on.$"

SunyshoreCity_EventScript_SignMarket::
	msgbox SunyshoreCity_Text_SignMarket, MSGBOX_SIGN
	end

SunyshoreCity_Text_SignMarket:
	.string "Sunyshore Market\n"
	.string "Bait, bolts, and boxed lunches.$"

SunyshoreCity_EventScript_MapSign::
	msgbox SunyshoreCity_Text_MapSign, MSGBOX_SIGN
	end

SunyshoreCity_Text_MapSign:
	.string "SUNYSHORE CITY\n"
	.string "The city that bottles sunlight.$"

SunyshoreCity_EventScript_GymSign::
	msgbox SunyshoreCity_Text_GymSign, MSGBOX_SIGN
	end

SunyshoreCity_Text_GymSign:
	.string "Sunyshore City POKEMON GYM\n"
	.string "Leader: VOLKNER  The sharp circuit.$"

SunyshoreCity_EventScript_SignLighthouse::
	msgbox SunyshoreCity_Text_SignLighthouse, MSGBOX_SIGN
	end

SunyshoreCity_Text_SignLighthouse:
	.string "Vista Lighthouse\n"
	.string "Please keep the stairs clear.$"

SunyshoreCity_EventScript_SignJulia::
	msgbox SunyshoreCity_Text_SignJulia, MSGBOX_SIGN
	end

SunyshoreCity_Text_SignJulia:
	.string "A quiet house on the north terrace.$"

SunyshoreCity_EventScript_SignRock::
	msgbox SunyshoreCity_Text_SignRock, MSGBOX_SIGN
	end

SunyshoreCity_Text_SignRock:
	.string "POKEMON Rock Stage\n"
	.string "Amps off after nine.$"

SunyshoreCity_EventScript_SignBlank::
	msgbox SunyshoreCity_Text_SignBlank, MSGBOX_SIGN
	end

SunyshoreCity_Text_SignBlank:
	.string "Solar Walk\n"
	.string "Stay on the panels. The drop is real.$"
