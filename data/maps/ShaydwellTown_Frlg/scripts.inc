ShaydwellTown_Frlg_MapScripts::
	.byte 0


ShaydwellTown_Trigger_Dad0::
# 9 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	lockall
# 10 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	setvar VAR_TEMP_1, 1
# 11 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	goto ShaydwellTown_EventScript_DadGiveMon
	end


ShaydwellTown_Trigger_Dad1::
# 16 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	lockall
# 17 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	setvar VAR_TEMP_1, 2
# 18 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	goto ShaydwellTown_EventScript_DadGiveMon
	end


ShaydwellTown_Trigger_Dad2::
# 23 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	lockall
# 24 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	setvar VAR_TEMP_1, 3
# 25 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	goto ShaydwellTown_EventScript_DadGiveMon
	end


ShaydwellTown_Trigger_Dad3::
# 30 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	lockall
# 31 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	setvar VAR_TEMP_1, 4
# 32 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	goto ShaydwellTown_EventScript_DadGiveMon
	end


ShaydwellTown_Trigger_Dad4::
# 37 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	lockall
# 38 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	setvar VAR_TEMP_1, 5
# 39 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	goto ShaydwellTown_EventScript_DadGiveMon
	end


ShaydwellTown_Trigger_Dad5::
# 44 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	lockall
# 45 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	setvar VAR_TEMP_1, 6
# 46 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	goto ShaydwellTown_EventScript_DadGiveMon
	end


ShaydwellTown_Trigger_Dad6::
# 51 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	lockall
# 52 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	setvar VAR_TEMP_1, 7
# 53 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	goto ShaydwellTown_EventScript_DadGiveMon
	end


ShaydwellTown_Trigger_Dad7::
# 58 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	lockall
# 59 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	setvar VAR_TEMP_1, 8
# 60 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	goto ShaydwellTown_EventScript_DadGiveMon
	end


ShaydwellTown_EventScript_DadGiveMon::
# 65 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	goto_if_unset FLAG_SYS_POKEMON_GET, ShaydwellTown_EventScript_DadGiveMon_1
# 127 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	lock
# 128 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	faceplayer
# 129 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	msgbox ShaydwellTown_EventScript_DadGiveMon_Text_5
# 130 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	release
	return

ShaydwellTown_EventScript_DadGiveMon_1:
# 66 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	lock
# 67 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	applymovement 1, ShaydwellTown_EventScript_DadGiveMon_Movement_0
# 70 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	msgbox ShaydwellTown_EventScript_DadGiveMon_Text_0
# 71 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	closemessage
# 72 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	switch VAR_TEMP_1
# 73 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	case 0, ShaydwellTown_EventScript_DadGiveMon_6
# 75 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	case 1, ShaydwellTown_EventScript_DadGiveMon_7
# 78 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	case 2, ShaydwellTown_EventScript_DadGiveMon_8
# 81 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	case 3, ShaydwellTown_EventScript_DadGiveMon_9
# 84 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	case 4, ShaydwellTown_EventScript_DadGiveMon_10
# 87 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	case 5, ShaydwellTown_EventScript_DadGiveMon_11
# 90 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	case 6, ShaydwellTown_EventScript_DadGiveMon_12
# 93 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	case 7, ShaydwellTown_EventScript_DadGiveMon_13
# 96 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	case 8, ShaydwellTown_EventScript_DadGiveMon_14
ShaydwellTown_EventScript_DadGiveMon_4:
# 101 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	waitmovement 0
# 102 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	msgbox ShaydwellTown_EventScript_DadGiveMon_Text_1
# 103 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	givemon SPECIES_TYROGUE, 5
# 104 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	compare VAR_RESULT, MON_GIVEN_TO_PARTY
	goto_if_eq ShaydwellTown_EventScript_DadGiveMon_16
# 110 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	compare VAR_RESULT, MON_GIVEN_TO_PC
	goto_if_eq ShaydwellTown_EventScript_DadGiveMon_17
# 117 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	hidemonpic
# 118 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	msgbox ShaydwellTown_EventScript_DadGiveMon_Text_3
ShaydwellTown_EventScript_DadGiveMon_15:
# 120 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	msgbox ShaydwellTown_EventScript_DadGiveMon_Text_4
# 121 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	setflag FLAG_SYS_POKEMON_GET
# 122 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	setvar VAR_SHAYDWELL_INTRO_STATE, 2
# 123 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	waitmessage
# 124 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	release
	return

ShaydwellTown_EventScript_DadGiveMon_6:
# 74 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	waitmovement 0
	goto ShaydwellTown_EventScript_DadGiveMon_4

ShaydwellTown_EventScript_DadGiveMon_7:
# 76 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, ShaydwellTown_EventScript_DadGiveMon_Movement_1
# 77 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	waitmovement 0
	goto ShaydwellTown_EventScript_DadGiveMon_4

ShaydwellTown_EventScript_DadGiveMon_8:
# 79 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, ShaydwellTown_EventScript_DadGiveMon_Movement_1
# 80 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	applymovement 1, ShaydwellTown_EventScript_DadGiveMon_Movement_2
	goto ShaydwellTown_EventScript_DadGiveMon_4

ShaydwellTown_EventScript_DadGiveMon_9:
# 82 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, ShaydwellTown_EventScript_DadGiveMon_Movement_1
# 83 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	applymovement 1, ShaydwellTown_EventScript_DadGiveMon_Movement_3
	goto ShaydwellTown_EventScript_DadGiveMon_4

ShaydwellTown_EventScript_DadGiveMon_10:
# 85 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, ShaydwellTown_EventScript_DadGiveMon_Movement_1
# 86 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	applymovement 1, ShaydwellTown_EventScript_DadGiveMon_Movement_4
	goto ShaydwellTown_EventScript_DadGiveMon_4

ShaydwellTown_EventScript_DadGiveMon_11:
# 88 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, ShaydwellTown_EventScript_DadGiveMon_Movement_1
# 89 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	applymovement 1, ShaydwellTown_EventScript_DadGiveMon_Movement_5
	goto ShaydwellTown_EventScript_DadGiveMon_4

ShaydwellTown_EventScript_DadGiveMon_12:
# 91 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, ShaydwellTown_EventScript_DadGiveMon_Movement_1
# 92 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	applymovement 1, ShaydwellTown_EventScript_DadGiveMon_Movement_6
	goto ShaydwellTown_EventScript_DadGiveMon_4

ShaydwellTown_EventScript_DadGiveMon_13:
# 94 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, ShaydwellTown_EventScript_DadGiveMon_Movement_1
# 95 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	applymovement 1, ShaydwellTown_EventScript_DadGiveMon_Movement_7
	goto ShaydwellTown_EventScript_DadGiveMon_4

ShaydwellTown_EventScript_DadGiveMon_14:
# 97 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, ShaydwellTown_EventScript_DadGiveMon_Movement_1
# 98 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	applymovement 1, ShaydwellTown_EventScript_DadGiveMon_Movement_8
	goto ShaydwellTown_EventScript_DadGiveMon_4

ShaydwellTown_EventScript_DadGiveMon_16:
# 105 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 106 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	msgbox ShaydwellTown_EventScript_DadGiveMon_Text_2
# 107 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	waitfanfare
# 108 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	call NicknamePartyMon
	goto ShaydwellTown_EventScript_DadGiveMon_15

ShaydwellTown_EventScript_DadGiveMon_17:
# 111 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	playfanfare MUS_OBTAIN_ITEM
# 112 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	msgbox ShaydwellTown_EventScript_DadGiveMon_Text_2
# 113 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	waitfanfare
# 114 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	call NicknamePartyMon
	goto ShaydwellTown_EventScript_DadGiveMon_15


NicknamePartyMon::
# 135 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	msgbox NicknamePartyMon_Text_0, MSGBOX_YESNO
# 136 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	hidemonpic
# 137 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq NicknamePartyMon_1
	return

NicknamePartyMon_1:
# 138 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	call Common_EventScript_GetGiftMonPartySlot
# 139 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	call Common_EventScript_NameReceivedPartyMon
	return


NicknameBoxMon::
# 144 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	msgbox NicknamePartyMon_Text_0, MSGBOX_YESNO
# 145 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	hidemonpic
# 146 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq NicknameBoxMon_2
NicknameBoxMon_1:
# 149 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	msgbox NicknameBoxMon_Text_0
	return

NicknameBoxMon_2:
# 147 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	call Common_EventScript_NameReceivedBoxMon
	goto NicknameBoxMon_1


ShaydwellTown_Text_TownSign::
# 156 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	lockall
# 157 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	msgbox ShaydwellTown_Text_TownSign_Text_0, MSGBOX_SIGN
# 158 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	releaseall
	return


ShaydwellTown_Text_PlayerHouseSign::
# 162 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	lockall
# 163 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	msgbox ShaydwellTown_Text_PlayerHouseSign_Text_0, MSGBOX_SIGN
# 164 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	releaseall
	return


ShaydwellTown_Text_CodyHouseSign::
# 168 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	lockall
# 169 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	msgbox ShaydwellTown_Text_CodyHouseSign_Text_0, MSGBOX_SIGN
# 170 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	releaseall
	return


ShaydwellTown_EventScript_OldWoman::
# 178 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	lock
# 179 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	faceplayer
# 180 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	msgbox ShaydwellTown_EventScript_OldWoman_Text_0
# 181 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	release
	return


ShaydwellTown_EventScript_Walking_Boy::
# 185 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	lock
# 186 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	faceplayer
# 187 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	msgbox ShaydwellTown_EventScript_Walking_Boy_Text_0
	checkitem ITEM_BIG_MALASADA, 1
# 0 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq ShaydwellTown_EventScript_Walking_Boy_23
ShaydwellTown_EventScript_Walking_Boy_21:
	checkitem ITEM_RAGE_CANDY_BAR, 1
# 0 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq ShaydwellTown_EventScript_Walking_Boy_20
ShaydwellTown_EventScript_Walking_Boy_18:
	checkitem ITEM_OLD_GATEAU, 1
# 0 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq ShaydwellTown_EventScript_Walking_Boy_17
ShaydwellTown_EventScript_Walking_Boy_15:
	checkitem ITEM_LAVA_COOKIE, 1
# 0 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq ShaydwellTown_EventScript_Walking_Boy_14
ShaydwellTown_EventScript_Walking_Boy_12:
	checkitem ITEM_CASTELIACONE, 1
# 0 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq ShaydwellTown_EventScript_Walking_Boy_11
ShaydwellTown_EventScript_Walking_Boy_9:
	checkitem ITEM_PEWTER_CRUNCHIES, 1
# 0 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq ShaydwellTown_EventScript_Walking_Boy_8
ShaydwellTown_EventScript_Walking_Boy_7:
# 303 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	release
	return

ShaydwellTown_EventScript_Walking_Boy_1:
# 190 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	msgbox ShaydwellTown_EventScript_Walking_Boy_Text_1, MSGBOX_YESNO
# 191 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq ShaydwellTown_EventScript_Walking_Boy_26
# 202 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	msgbox ShaydwellTown_EventScript_Walking_Boy_Text_3
# 203 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	release
	end

ShaydwellTown_EventScript_Walking_Boy_2:
# 209 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	msgbox ShaydwellTown_EventScript_Walking_Boy_Text_4, MSGBOX_YESNO
# 210 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq ShaydwellTown_EventScript_Walking_Boy_29
# 221 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	msgbox ShaydwellTown_EventScript_Walking_Boy_Text_3
# 222 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	release
	end

ShaydwellTown_EventScript_Walking_Boy_3:
# 228 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	msgbox ShaydwellTown_EventScript_Walking_Boy_Text_5, MSGBOX_YESNO
# 229 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq ShaydwellTown_EventScript_Walking_Boy_32
# 240 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	msgbox ShaydwellTown_EventScript_Walking_Boy_Text_3
# 241 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	release
	end

ShaydwellTown_EventScript_Walking_Boy_4:
# 247 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	msgbox ShaydwellTown_EventScript_Walking_Boy_Text_6, MSGBOX_YESNO
# 248 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq ShaydwellTown_EventScript_Walking_Boy_35
# 259 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	msgbox ShaydwellTown_EventScript_Walking_Boy_Text_3
# 260 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	release
	end

ShaydwellTown_EventScript_Walking_Boy_5:
# 266 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	msgbox ShaydwellTown_EventScript_Walking_Boy_Text_7, MSGBOX_YESNO
# 267 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq ShaydwellTown_EventScript_Walking_Boy_38
# 278 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	msgbox ShaydwellTown_EventScript_Walking_Boy_Text_3
# 279 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	release
	end

ShaydwellTown_EventScript_Walking_Boy_6:
# 285 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	msgbox ShaydwellTown_EventScript_Walking_Boy_Text_8, MSGBOX_YESNO
# 286 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq ShaydwellTown_EventScript_Walking_Boy_41
# 297 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	msgbox ShaydwellTown_EventScript_Walking_Boy_Text_3
# 298 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	release
	end

ShaydwellTown_EventScript_Walking_Boy_8:
# 284 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	goto_if_unset FLAG_GAVE_WALKING_BOY_PEWTER_CRUNCHIES, ShaydwellTown_EventScript_Walking_Boy_6
	goto ShaydwellTown_EventScript_Walking_Boy_7

ShaydwellTown_EventScript_Walking_Boy_11:
# 265 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	goto_if_unset FLAG_GAVE_WALKING_BOY_CASTELIACONE, ShaydwellTown_EventScript_Walking_Boy_5
	goto ShaydwellTown_EventScript_Walking_Boy_9

ShaydwellTown_EventScript_Walking_Boy_14:
# 246 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	goto_if_unset FLAG_GAVE_WALKING_BOY_LAVA_COOKIE, ShaydwellTown_EventScript_Walking_Boy_4
	goto ShaydwellTown_EventScript_Walking_Boy_12

ShaydwellTown_EventScript_Walking_Boy_17:
# 227 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	goto_if_unset FLAG_GAVE_WALKING_BOY_OLD_GATEAU, ShaydwellTown_EventScript_Walking_Boy_3
	goto ShaydwellTown_EventScript_Walking_Boy_15

ShaydwellTown_EventScript_Walking_Boy_20:
# 208 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	goto_if_unset FLAG_GAVE_WALKING_BOY_RAGE_CANDY_BAR, ShaydwellTown_EventScript_Walking_Boy_2
	goto ShaydwellTown_EventScript_Walking_Boy_18

ShaydwellTown_EventScript_Walking_Boy_23:
# 189 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	goto_if_unset FLAG_GAVE_WALKING_BOY_BIG_MALASADA, ShaydwellTown_EventScript_Walking_Boy_1
	goto ShaydwellTown_EventScript_Walking_Boy_21

ShaydwellTown_EventScript_Walking_Boy_26:
# 192 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	msgbox ShaydwellTown_EventScript_Walking_Boy_Text_2
# 193 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	giveitem ITEM_POWER_WEIGHT, 1
# 194 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
# 195 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	waitfanfare
# 196 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	removeitem ITEM_BIG_MALASADA, 1
# 197 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	setflag FLAG_GAVE_WALKING_BOY_BIG_MALASADA
# 198 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	release
	end

ShaydwellTown_EventScript_Walking_Boy_29:
# 211 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	msgbox ShaydwellTown_EventScript_Walking_Boy_Text_2
# 212 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	giveitem ITEM_POWER_BRACER, 1
# 213 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
# 214 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	waitfanfare
# 215 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	removeitem ITEM_RAGE_CANDY_BAR, 1
# 216 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	setflag FLAG_GAVE_WALKING_BOY_RAGE_CANDY_BAR
# 217 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	release
	end

ShaydwellTown_EventScript_Walking_Boy_32:
# 230 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	msgbox ShaydwellTown_EventScript_Walking_Boy_Text_2
# 231 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	giveitem ITEM_POWER_BELT, 1
# 232 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
# 233 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	waitfanfare
# 234 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	removeitem ITEM_OLD_GATEAU, 1
# 235 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	setflag FLAG_GAVE_WALKING_BOY_OLD_GATEAU
# 236 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	release
	end

ShaydwellTown_EventScript_Walking_Boy_35:
# 249 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	msgbox ShaydwellTown_EventScript_Walking_Boy_Text_2
# 250 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	giveitem ITEM_POWER_LENS, 1
# 251 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
# 252 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	waitfanfare
# 253 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	removeitem ITEM_LAVA_COOKIE, 1
# 254 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	setflag FLAG_GAVE_WALKING_BOY_LAVA_COOKIE
# 255 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	release
	end

ShaydwellTown_EventScript_Walking_Boy_38:
# 268 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	msgbox ShaydwellTown_EventScript_Walking_Boy_Text_2
# 269 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	giveitem ITEM_POWER_BAND, 1
# 270 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
# 271 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	waitfanfare
# 272 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	removeitem ITEM_CASTELIACONE, 1
# 273 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	setflag FLAG_GAVE_WALKING_BOY_CASTELIACONE
# 274 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	release
	end

ShaydwellTown_EventScript_Walking_Boy_41:
# 287 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	msgbox ShaydwellTown_EventScript_Walking_Boy_Text_2
# 288 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	giveitem ITEM_POWER_ANKLET, 1
# 289 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
# 290 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	waitfanfare
# 291 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	removeitem ITEM_PEWTER_CRUNCHIES, 1
# 292 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	setflag FLAG_GAVE_WALKING_BOY_PEWTER_CRUNCHIES
# 293 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	release
	end


ShaydwellTown_EventScript_Policeman::
# 308 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	lock
# 309 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	faceplayer
# 310 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	msgbox ShaydwellTown_EventScript_Policeman_Text_0
# 311 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	release
	return


ShaydwellTown_EventScript_Science_Rules::
# 315 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	lock
# 316 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	faceplayer
# 317 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	msgbox ShaydwellTown_EventScript_Science_Rules_Text_0
# 318 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	release
	return


ShaydwellTown_Trigger_BlockPathNorth::
# 324 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	lock
# 325 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	applymovement 4, ShaydwellTown_EventScript_DadGiveMon_Movement_0
# 328 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	msgbox ShaydwellTown_Trigger_BlockPathNorth_Text_0
# 329 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	closemessage
# 330 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, ShaydwellTown_Trigger_BlockPathNorth_Movement_0
# 333 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	waitmovement 0
# 334 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	release
	return


# 67 "data/maps/ShaydwellTown_Frlg/scripts.pory"
ShaydwellTown_EventScript_DadGiveMon_Movement_0:
# 68 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	face_player
	step_end

# 76 "data/maps/ShaydwellTown_Frlg/scripts.pory"
ShaydwellTown_EventScript_DadGiveMon_Movement_1:
# 76 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	face_left
	step_end

# 80 "data/maps/ShaydwellTown_Frlg/scripts.pory"
ShaydwellTown_EventScript_DadGiveMon_Movement_2:
# 80 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	walk_right
	step_end

# 83 "data/maps/ShaydwellTown_Frlg/scripts.pory"
ShaydwellTown_EventScript_DadGiveMon_Movement_3:
# 83 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	walk_right
# 83 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	walk_right
	step_end

# 86 "data/maps/ShaydwellTown_Frlg/scripts.pory"
ShaydwellTown_EventScript_DadGiveMon_Movement_4:
# 86 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	walk_right
# 86 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	walk_right
# 86 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	walk_right
	step_end

# 89 "data/maps/ShaydwellTown_Frlg/scripts.pory"
ShaydwellTown_EventScript_DadGiveMon_Movement_5:
# 89 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	walk_right
# 89 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	walk_right
# 89 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	walk_right
# 89 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	walk_right
	step_end

# 92 "data/maps/ShaydwellTown_Frlg/scripts.pory"
ShaydwellTown_EventScript_DadGiveMon_Movement_6:
# 92 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	walk_right
# 92 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	walk_right
# 92 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	walk_right
# 92 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	walk_right
# 92 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	walk_right
	step_end

# 95 "data/maps/ShaydwellTown_Frlg/scripts.pory"
ShaydwellTown_EventScript_DadGiveMon_Movement_7:
# 95 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	walk_right
# 95 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	walk_right
# 95 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	walk_right
# 95 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	walk_right
# 95 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	walk_right
# 95 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	walk_right
	step_end

# 98 "data/maps/ShaydwellTown_Frlg/scripts.pory"
ShaydwellTown_EventScript_DadGiveMon_Movement_8:
# 98 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	walk_right
# 98 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	walk_right
# 98 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	walk_right
# 98 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	walk_right
# 98 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	walk_right
# 98 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	walk_right
# 98 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	walk_right
	step_end

# 330 "data/maps/ShaydwellTown_Frlg/scripts.pory"
ShaydwellTown_Trigger_BlockPathNorth_Movement_0:
# 331 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	walk_down
	step_end

ShaydwellTown_EventScript_DadGiveMon_Text_0:
# 70 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	.string "Hey bubby! Did Mom send you out here?$"

ShaydwellTown_EventScript_DadGiveMon_Text_1:
# 102 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	.string "Nevermind the yard work. I've got a\n"
	.string "surprise for you.\p"
	.string "I think you're finally old enough to\n"
	.string "have your very own Pokémon.\p"
	.string "I got this from one of my old\n"
	.string "construction buddies. He said to give it\l"
	.string "a good home!$"

ShaydwellTown_EventScript_DadGiveMon_Text_2:
# 106 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	.string "Received Tyrogue!$"

ShaydwellTown_EventScript_DadGiveMon_Text_3:
# 118 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	.string "No more room$"

ShaydwellTown_EventScript_DadGiveMon_Text_4:
# 120 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	.string "It feels like just yesterday you were\n"
	.string "taking your first steps! Time really\l"
	.string "does fly, huh?\p"
	.string "Anyway, why don't you practice battling\n"
	.string "against some of the Pokémon in our\l"
	.string "backyard?$"

ShaydwellTown_EventScript_DadGiveMon_Text_5:
# 129 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	.string "I love you, bubby! You make me proud\n"
	.string "every day.$"

NicknamePartyMon_Text_0:
# 135 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	.string "Give it a nickname?$"

NicknameBoxMon_Text_0:
# 149 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	.string "Transferred to PC$"

ShaydwellTown_Text_TownSign_Text_0:
# 157 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	.string "Shaydwell Town\n“A premier community”$"

ShaydwellTown_Text_PlayerHouseSign_Text_0:
# 163 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	.string "{PLAYER}'s House$"

ShaydwellTown_Text_CodyHouseSign_Text_0:
# 169 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	.string "Cody's House$"

ShaydwellTown_EventScript_OldWoman_Text_0:
# 180 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	.string "Bronzong Lake is so named because of\n"
	.string "an old legend.\p"
	.string "The legend tells of a Bronzong who\n"
	.string "summoned a rainstorm that lasted\l"
	.string "thirty days, thus creating the lake.$"

ShaydwellTown_EventScript_Walking_Boy_Text_0:
# 187 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	.string ".....\p"
	.string "..................................\p"
	.string ".................................................................{PAUSE 30}.{PAUSE 30}.{PAUSE 30}?$"

ShaydwellTown_EventScript_Walking_Boy_Text_1:
# 190 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	.string "Give the walking boy your Big Malasada?$"

ShaydwellTown_EventScript_Walking_Boy_Text_2:
# 192 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	.string ".....!$"

ShaydwellTown_EventScript_Walking_Boy_Text_3:
# 202 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	.string ".....$"

ShaydwellTown_EventScript_Walking_Boy_Text_4:
# 209 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	.string "Give the walking boy your Rage Candy\n"
	.string "Bar?$"

ShaydwellTown_EventScript_Walking_Boy_Text_5:
# 228 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	.string "Give the walking boy your Old Gateau?$"

ShaydwellTown_EventScript_Walking_Boy_Text_6:
# 247 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	.string "Give the walking boy your Lava Cookie?$"

ShaydwellTown_EventScript_Walking_Boy_Text_7:
# 266 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	.string "Give the walking boy your Casteliacone?$"

ShaydwellTown_EventScript_Walking_Boy_Text_8:
# 285 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	.string "Give the walking boy your Pewter\n"
	.string "Crunchies?$"

ShaydwellTown_EventScript_Policeman_Text_0:
# 310 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	.string "We've seen a lot of criminal activity on\n"
	.string "Route 11.\p"
	.string "So, we're only allowing trainers with at\n"
	.string "least seven badges to pass.$"

ShaydwellTown_EventScript_Science_Rules_Text_0:
# 317 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	.string "The power of science is amazing!\p"
	.string "Now you can make your very own Pokémon\n"
	.string "game!$"

ShaydwellTown_Trigger_BlockPathNorth_Text_0:
# 328 "data/maps/ShaydwellTown_Frlg/scripts.pory"
	.string "Hey, kid! It's not safe past here.$"
