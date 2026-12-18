Route2_SJ_EastEntrance_Frlg_MapScripts::
	.byte 0


Route2_SJ_EastEntrance_Trigger_Top::
# 5 "data/maps/Route2_SJ_EastEntrance_Frlg/scripts.pory"
	lockall
# 6 "data/maps/Route2_SJ_EastEntrance_Frlg/scripts.pory"
	setvar VAR_TEMP_1, 0
# 7 "data/maps/Route2_SJ_EastEntrance_Frlg/scripts.pory"
	goto Route2_SJ_EastEntrance_EventScript_GuardThief
	end


Route2_SJ_EastEntrance_Trigger_Mid::
# 12 "data/maps/Route2_SJ_EastEntrance_Frlg/scripts.pory"
	lockall
# 13 "data/maps/Route2_SJ_EastEntrance_Frlg/scripts.pory"
	setvar VAR_TEMP_1, 1
# 14 "data/maps/Route2_SJ_EastEntrance_Frlg/scripts.pory"
	goto Route2_SJ_EastEntrance_EventScript_GuardThief
	end


Route2_SJ_EastEntrance_Trigger_Bottom::
# 19 "data/maps/Route2_SJ_EastEntrance_Frlg/scripts.pory"
	lockall
# 20 "data/maps/Route2_SJ_EastEntrance_Frlg/scripts.pory"
	setvar VAR_TEMP_1, 2
# 21 "data/maps/Route2_SJ_EastEntrance_Frlg/scripts.pory"
	goto Route2_SJ_EastEntrance_EventScript_GuardThief
	end


Route2_SJ_EastEntrance_EventScript_GuardThief::
# 26 "data/maps/Route2_SJ_EastEntrance_Frlg/scripts.pory"
	msgbox Route2_SJ_EastEntrance_EventScript_GuardThief_Text_0
# 27 "data/maps/Route2_SJ_EastEntrance_Frlg/scripts.pory"
	closemessage
# 28 "data/maps/Route2_SJ_EastEntrance_Frlg/scripts.pory"
	switch VAR_TEMP_1
# 29 "data/maps/Route2_SJ_EastEntrance_Frlg/scripts.pory"
	case 0, Route2_SJ_EastEntrance_EventScript_GuardThief_3
# 31 "data/maps/Route2_SJ_EastEntrance_Frlg/scripts.pory"
	case 1, Route2_SJ_EastEntrance_EventScript_GuardThief_4
# 33 "data/maps/Route2_SJ_EastEntrance_Frlg/scripts.pory"
	case 2, Route2_SJ_EastEntrance_EventScript_GuardThief_5
Route2_SJ_EastEntrance_EventScript_GuardThief_1:
# 36 "data/maps/Route2_SJ_EastEntrance_Frlg/scripts.pory"
	waitmovement
# 37 "data/maps/Route2_SJ_EastEntrance_Frlg/scripts.pory"
	msgbox Route2_SJ_EastEntrance_EventScript_GuardThief_Text_1
# 38 "data/maps/Route2_SJ_EastEntrance_Frlg/scripts.pory"
	giveitem ITEM_TM46
# 39 "data/maps/Route2_SJ_EastEntrance_Frlg/scripts.pory"
	msgbox Route2_SJ_EastEntrance_EventScript_GuardThief_Text_2
# 40 "data/maps/Route2_SJ_EastEntrance_Frlg/scripts.pory"
	setvar VAR_MAP_SCENE_ROUTE_2_GATE, 1
# 41 "data/maps/Route2_SJ_EastEntrance_Frlg/scripts.pory"
	releaseall
	return

Route2_SJ_EastEntrance_EventScript_GuardThief_3:
# 30 "data/maps/Route2_SJ_EastEntrance_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, Route2_SJ_EastEntrance_EventScript_GuardThief_Movement_0
	goto Route2_SJ_EastEntrance_EventScript_GuardThief_1

Route2_SJ_EastEntrance_EventScript_GuardThief_4:
# 32 "data/maps/Route2_SJ_EastEntrance_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, Route2_SJ_EastEntrance_EventScript_GuardThief_Movement_1
	goto Route2_SJ_EastEntrance_EventScript_GuardThief_1

Route2_SJ_EastEntrance_EventScript_GuardThief_5:
# 34 "data/maps/Route2_SJ_EastEntrance_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, Route2_SJ_EastEntrance_EventScript_GuardThief_Movement_2
	goto Route2_SJ_EastEntrance_EventScript_GuardThief_1


Route2_SJ_EastEntrance_EventScript_Guard::
# 45 "data/maps/Route2_SJ_EastEntrance_Frlg/scripts.pory"
	lock
# 46 "data/maps/Route2_SJ_EastEntrance_Frlg/scripts.pory"
	faceplayer
# 47 "data/maps/Route2_SJ_EastEntrance_Frlg/scripts.pory"
	msgbox Route2_SJ_EastEntrance_EventScript_Guard_Text_0
# 48 "data/maps/Route2_SJ_EastEntrance_Frlg/scripts.pory"
	release
	return


# 30 "data/maps/Route2_SJ_EastEntrance_Frlg/scripts.pory"
Route2_SJ_EastEntrance_EventScript_GuardThief_Movement_0:
# 30 "data/maps/Route2_SJ_EastEntrance_Frlg/scripts.pory"
	face_up
	step_end

# 32 "data/maps/Route2_SJ_EastEntrance_Frlg/scripts.pory"
Route2_SJ_EastEntrance_EventScript_GuardThief_Movement_1:
# 32 "data/maps/Route2_SJ_EastEntrance_Frlg/scripts.pory"
	walk_up
	step_end

# 34 "data/maps/Route2_SJ_EastEntrance_Frlg/scripts.pory"
Route2_SJ_EastEntrance_EventScript_GuardThief_Movement_2:
# 34 "data/maps/Route2_SJ_EastEntrance_Frlg/scripts.pory"
	walk_up
# 34 "data/maps/Route2_SJ_EastEntrance_Frlg/scripts.pory"
	walk_up
	step_end

Route2_SJ_EastEntrance_EventScript_GuardThief_Text_0:
# 26 "data/maps/Route2_SJ_EastEntrance_Frlg/scripts.pory"
	.string "Wait a sec!$"

Route2_SJ_EastEntrance_EventScript_GuardThief_Text_1:
# 37 "data/maps/Route2_SJ_EastEntrance_Frlg/scripts.pory"
	.string "Are you the kid who chased off that girl\n"
	.string "in the black hoodie?\p"
	.string "She ran through here cussing up a\n"
	.string "storm! You must have really showed her!\p"
	.string "Anyway, she dropped this. I think you\n"
	.string "can put it to good use.$"

Route2_SJ_EastEntrance_EventScript_GuardThief_Text_2:
# 39 "data/maps/Route2_SJ_EastEntrance_Frlg/scripts.pory"
	.string "Keep up the good work! Those Umbra Clan\n"
	.string "goons have been causing us headaches\l"
	.string "for the last few months.$"

Route2_SJ_EastEntrance_EventScript_Guard_Text_0:
# 47 "data/maps/Route2_SJ_EastEntrance_Frlg/scripts.pory"
	.string "Route 2 is packed with kids, so I don't\n"
	.string "usually venture out that way.$"
