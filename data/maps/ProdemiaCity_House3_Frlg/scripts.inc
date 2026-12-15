ProdemiaCity_House3_Frlg_MapScripts::
	.byte 0


ProdemiaCity_House3_EventScript_WiseMan::
# 5 "data/maps/ProdemiaCity_House3_Frlg/scripts.pory"
	lock
# 6 "data/maps/ProdemiaCity_House3_Frlg/scripts.pory"
	faceplayer
# 7 "data/maps/ProdemiaCity_House3_Frlg/scripts.pory"
	goto_if_unset FLAG_RECEIVED_WISE_GLASSES_FROM_MAN, ProdemiaCity_House3_EventScript_WiseMan_2
# 25 "data/maps/ProdemiaCity_House3_Frlg/scripts.pory"
	msgbox ProdemiaCity_House3_EventScript_WiseMan_Text_3
ProdemiaCity_House3_EventScript_WiseMan_1:
# 27 "data/maps/ProdemiaCity_House3_Frlg/scripts.pory"
	release
	return

ProdemiaCity_House3_EventScript_WiseMan_2:
# 8 "data/maps/ProdemiaCity_House3_Frlg/scripts.pory"
	msgbox ProdemiaCity_House3_EventScript_WiseMan_Text_0
# 9 "data/maps/ProdemiaCity_House3_Frlg/scripts.pory"
	chooseboxmon
# 10 "data/maps/ProdemiaCity_House3_Frlg/scripts.pory"
	waitstate
# 11 "data/maps/ProdemiaCity_House3_Frlg/scripts.pory"
	compare VAR_0x8004, PARTY_SLOT_CANCEL
	goto_if_eq ProdemiaCity_House3_EventScript_WiseMan_6
# 14 "data/maps/ProdemiaCity_House3_Frlg/scripts.pory"
	specialvar VAR_RESULT, IsSpeciesFullyEvolved
# 15 "data/maps/ProdemiaCity_House3_Frlg/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq ProdemiaCity_House3_EventScript_WiseMan_8
# 21 "data/maps/ProdemiaCity_House3_Frlg/scripts.pory"
	msgbox ProdemiaCity_House3_EventScript_WiseMan_Text_2
	goto ProdemiaCity_House3_EventScript_WiseMan_1

ProdemiaCity_House3_EventScript_WiseMan_6:
	end

ProdemiaCity_House3_EventScript_WiseMan_8:
# 16 "data/maps/ProdemiaCity_House3_Frlg/scripts.pory"
	msgbox ProdemiaCity_House3_EventScript_WiseMan_Text_1
# 17 "data/maps/ProdemiaCity_House3_Frlg/scripts.pory"
	giveitem ITEM_WISE_GLASSES, 1
# 18 "data/maps/ProdemiaCity_House3_Frlg/scripts.pory"
	setflag FLAG_RECEIVED_WISE_GLASSES_FROM_MAN
	goto ProdemiaCity_House3_EventScript_WiseMan_1


ProdemiaCity_House3_EventScript_WiseMan_Text_0:
# 8 "data/maps/ProdemiaCity_House3_Frlg/scripts.pory"
	.string "This city has changed a lot since I was\n"
	.string "a child.\p"
	.string "But “different” doesn't have to mean\n"
	.string "“bad”.\p"
	.string "Sure, the constant construction\n"
	.string "bothers me at times.\p"
	.string "But it's also a sign that Prodemia is\n"
	.string "thriving.\p"
	.string "Show me a Pokémon that has embraced\n"
	.string "change, and I'll give you something\l"
	.string "special.$"

ProdemiaCity_House3_EventScript_WiseMan_Text_1:
# 16 "data/maps/ProdemiaCity_House3_Frlg/scripts.pory"
	.string "Ah, this Pokémon appears to have fully\n"
	.string "embraced change!\p"
	.string "Take this as a reward for your\n"
	.string "open-mindedness.$"

ProdemiaCity_House3_EventScript_WiseMan_Text_2:
# 21 "data/maps/ProdemiaCity_House3_Frlg/scripts.pory"
	.string "Hm, this Pokémon does not seem to have\n"
	.string "embraced change.\p"
	.string "Come back and show me one that has.$"

ProdemiaCity_House3_EventScript_WiseMan_Text_3:
# 25 "data/maps/ProdemiaCity_House3_Frlg/scripts.pory"
	.string "The only constant in life is change.\p"
	.string "Embrace this fact, and you will find\n"
	.string "peace.$"
