JubilifeCity_GlobalTerminal_1F_MapScripts::
	.byte 0

JubilifeCity_GlobalTerminal_1F_EventScript_Attendant::
	msgbox JubilifeCity_GlobalTerminal_1F_Text_Attendant, MSGBOX_NPC
	end

JubilifeCity_GlobalTerminal_1F_Text_Attendant:
	.string "This is the Global Terminal hall,\nwhere travelers swap stories from afar.$"

JubilifeCity_GlobalTerminal_1F_EventScript_Traveler::
	msgbox JubilifeCity_GlobalTerminal_1F_Text_Traveler, MSGBOX_NPC
	end

JubilifeCity_GlobalTerminal_1F_Text_Traveler:
	.string "Watching the world map glow makes me\nwant to sail out to a distant region.$"
