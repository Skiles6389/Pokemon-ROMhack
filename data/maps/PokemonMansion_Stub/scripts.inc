PokemonMansion_Stub_MapScripts::
	.byte 0

PokemonMansion_Stub_EventScript_Butler::
	msgbox PokemonMansion_Stub_Text_Butler, MSGBOX_NPC
	end

PokemonMansion_Stub_EventScript_Backlot::
	msgbox PokemonMansion_Stub_Text_Backlot, MSGBOX_NPC
	end

PokemonMansion_Stub_EventScript_Maid::
	msgbox PokemonMansion_Stub_Text_Maid, MSGBOX_NPC
	end

PokemonMansion_Stub_EventScript_Portrait::
	msgbox PokemonMansion_Stub_Text_Portrait, MSGBOX_SIGN
	end

PokemonMansion_Stub_EventScript_Clock::
	msgbox PokemonMansion_Stub_Text_Clock, MSGBOX_SIGN
	end

PokemonMansion_Stub_EventScript_Trophy::
	msgbox PokemonMansion_Stub_Text_Trophy, MSGBOX_SIGN
	end

PokemonMansion_Stub_EventScript_ItemNugget::
	finditem ITEM_NUGGET
	end

PokemonMansion_Stub_Text_Butler:
	.string "Good day. Welcome to the POKéMON\n"
	.string "MANSION. I keep the house in order.\p"
	.string "The master enjoys showing guests his\n"
	.string "collection, so please look around.$"

PokemonMansion_Stub_Text_Backlot:
	.string "MR. BACKLOT: Ah, a visitor! Delightful!\p"
	.string "Behind this mansion lies my TROPHY\n"
	.string "GARDEN. Rare POKéMON wander in daily.\p"
	.string "Some days you'll spot a visitor you'd\n"
	.string "never meet anywhere else on the route.$"

PokemonMansion_Stub_Text_Maid:
	.string "I polish every frame in this hall each\n"
	.string "morning. The master is quite proud.\p"
	.string "If you head out back, watch for wild\n"
	.string "POKéMON among the hedges.$"

PokemonMansion_Stub_Text_Portrait:
	.string "A portrait of a POKéMON hangs here.\n"
	.string "A brass plate reads: GARDEN GUEST.$"

PokemonMansion_Stub_Text_Clock:
	.string "An antique clock ticks softly.\n"
	.string "It's polished to a perfect shine.$"

PokemonMansion_Stub_Text_Trophy:
	.string "A framed keepsake from the TROPHY\n"
	.string "GARDEN. Someone cared for it dearly.$"
