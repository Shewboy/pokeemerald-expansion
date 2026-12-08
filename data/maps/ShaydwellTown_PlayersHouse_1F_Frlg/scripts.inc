ShaydwellTown_PlayersHouse_1F_Frlg_MapScripts::
# 2 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, ShaydwellTown_PlayersHouse_1F_EventScript_SetRespawn
# 3 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, ShaydwellTown_PlayersHouse_1F_Frlg_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

ShaydwellTown_PlayersHouse_1F_Frlg_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 4 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	map_script_2 VAR_SHAYDWELL_INTRO_STATE, 0, ShaydwellTown_PlayersHouse_1F_Mom_Go_Help_Dad
# 5 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	map_script_2 VAR_SHAYDWELL_INTRO_STATE, 2, ShaydwellTown_PlayersHouse_1F_Mom_PokeBalls
	.2byte 0


ShaydwellTown_PlayersHouse_1F_EventScript_SetRespawn::
# 10 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	setrespawn HEAL_LOCATION_SHAYDWELL_TOWN_FRLG
	end


ShaydwellTown_PlayersHouse_1F_Mom_Go_Help_Dad::
# 15 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	lock
# 16 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, ShaydwellTown_PlayersHouse_1F_Mom_Go_Help_Dad_Movement_0
# 17 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	waitmovement
# 18 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	applymovement 1, ShaydwellTown_PlayersHouse_1F_Mom_Go_Help_Dad_Movement_1
# 19 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	waitmovement
# 20 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	msgbox ShaydwellTown_PlayersHouse_1F_Mom_Go_Help_Dad_Text_0
# 21 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	setvar VAR_SHAYDWELL_INTRO_STATE, 1
# 22 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	release
	return


ShaydwellTown_PlayersHouse_1F_Trigger_Dont_Leave::
# 26 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	lock
# 27 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	applymovement 1, ShaydwellTown_PlayersHouse_1F_Trigger_Dont_Leave_Movement_0
# 30 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	msgbox ShaydwellTown_PlayersHouse_1F_Trigger_Dont_Leave_Text_0
# 31 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	closemessage
# 32 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, ShaydwellTown_PlayersHouse_1F_Trigger_Dont_Leave_Movement_1
# 35 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	waitmovement 0
# 36 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	release
	return


ShaydwellTown_PlayersHouse_1F_Mom_PokeBalls::
# 40 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	lock
# 41 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, ShaydwellTown_PlayersHouse_1F_Mom_PokeBalls_Movement_0
# 42 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	waitmovement
# 43 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	applymovement 1, ShaydwellTown_PlayersHouse_1F_Mom_Go_Help_Dad_Movement_1
# 44 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	waitmovement
# 45 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	msgbox ShaydwellTown_PlayersHouse_1F_Mom_PokeBalls_Text_0
# 46 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	giveitem ITEM_POKE_BALL, 5
# 47 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	waitfanfare
# 48 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	msgbox ShaydwellTown_PlayersHouse_1F_Mom_PokeBalls_Text_1
# 49 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	setvar VAR_SHAYDWELL_INTRO_STATE, 3
# 50 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	release
	return


ShaydwellTown_PlayersHouse_1F_EventScript_Mom::
# 54 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	compare VAR_SHAYDWELL_INTRO_STATE, 1
	goto_if_eq ShaydwellTown_PlayersHouse_1F_EventScript_Mom_1
# 60 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	compare VAR_SHAYDWELL_INTRO_STATE, 2
	goto_if_eq ShaydwellTown_PlayersHouse_1F_EventScript_Mom_2
# 71 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	lock
# 72 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	faceplayer
# 73 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	msgbox ShaydwellTown_PlayersHouse_1F_EventScript_Mom_Text_1
# 74 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	closemessage
# 75 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	call Common_EventScript_OutOfCenterPartyHeal
# 76 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	msgbox ShaydwellTown_PlayersHouse_1F_EventScript_Mom_Text_2
# 77 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	release
	return

ShaydwellTown_PlayersHouse_1F_EventScript_Mom_1:
# 55 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	lock
# 56 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	faceplayer
# 57 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	msgbox ShaydwellTown_PlayersHouse_1F_EventScript_Mom_Text_0
# 58 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	release
	return

ShaydwellTown_PlayersHouse_1F_EventScript_Mom_2:
# 61 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	lock
# 62 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	faceplayer
# 63 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	msgbox ShaydwellTown_PlayersHouse_1F_Mom_PokeBalls_Text_0
# 64 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	giveitem ITEM_POKE_BALL, 5
# 65 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	waitfanfare
# 66 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	msgbox ShaydwellTown_PlayersHouse_1F_Mom_PokeBalls_Text_1
# 67 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	setvar VAR_SHAYDWELL_INTRO_STATE, 3
# 68 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	release
	return


ShaydwellTown_PlayersHouse_1F_Little_Sister::
# 82 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	compare VAR_SHAYDWELL_INTRO_STATE, 1
	goto_if_eq ShaydwellTown_PlayersHouse_1F_Little_Sister_1
# 89 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	lock
# 90 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	faceplayer
# 91 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	msgbox ShaydwellTown_PlayersHouse_1F_Little_Sister_Text_1
# 92 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	release
	return

ShaydwellTown_PlayersHouse_1F_Little_Sister_1:
# 83 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	lock
# 84 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	faceplayer
# 85 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	msgbox ShaydwellTown_PlayersHouse_1F_Little_Sister_Text_0
# 86 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	release
	return


# 16 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
ShaydwellTown_PlayersHouse_1F_Mom_Go_Help_Dad_Movement_0:
# 16 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	walk_left
# 16 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	walk_left
# 16 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	walk_left
# 16 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	walk_left
# 16 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	walk_left
	step_end

# 18 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
ShaydwellTown_PlayersHouse_1F_Mom_Go_Help_Dad_Movement_1:
# 18 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	face_right
	step_end

# 27 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
ShaydwellTown_PlayersHouse_1F_Trigger_Dont_Leave_Movement_0:
# 28 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	face_player
	step_end

# 32 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
ShaydwellTown_PlayersHouse_1F_Trigger_Dont_Leave_Movement_1:
# 33 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	walk_up
	step_end

# 41 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
ShaydwellTown_PlayersHouse_1F_Mom_PokeBalls_Movement_0:
# 41 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	face_left
# 41 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	walk_left
# 41 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	walk_left
# 41 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	walk_left
	step_end

ShaydwellTown_PlayersHouse_1F_Mom_Go_Help_Dad_Text_0:
# 20 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	.string "Oh good, {PLAYER}, you're awake.\p"
	.string "Your father is in the backyard doing\n"
	.string "yard work. Why don't you lend him a\l"
	.string "hand?$"

ShaydwellTown_PlayersHouse_1F_Trigger_Dont_Leave_Text_0:
# 30 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	.string "Really? Your dad could use your help!$"

ShaydwellTown_PlayersHouse_1F_Mom_PokeBalls_Text_0:
# 45 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	.string "So, were you surprised? I hope I didn't\n"
	.string "spoil it!\p"
	.string "Did Dad give you any Poké Balls?\p"
	.string "He must have gotten so worked up that\n"
	.string "he forgot.$"

ShaydwellTown_PlayersHouse_1F_Mom_PokeBalls_Text_1:
# 48 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	.string "The world is your Cloyster now, honey.\p"
	.string "Just don't forget to call us once in a\n"
	.string "while, okay?\p"
	.string "And be safe!$"

ShaydwellTown_PlayersHouse_1F_EventScript_Mom_Text_0:
# 57 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	.string "Why don't you lend your father a hand?$"

ShaydwellTown_PlayersHouse_1F_EventScript_Mom_Text_1:
# 73 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	.string "You look tired. Why don't you rest up?$"

ShaydwellTown_PlayersHouse_1F_EventScript_Mom_Text_2:
# 76 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	.string "Much better! Keep doing your best,\n"
	.string "{PLAYER}.$"

ShaydwellTown_PlayersHouse_1F_Little_Sister_Text_0:
# 85 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	.string "Ooooo, {PLAYER} is in trouble.$"

ShaydwellTown_PlayersHouse_1F_Little_Sister_Text_1:
# 91 "data/maps/ShaydwellTown_PlayersHouse_1F_Frlg/scripts.pory"
	.string "I want a Pokémon, too!$"
