Route5_SJ_NorthEntrance_Frlg_MapScripts::
	.byte 0


Route5_SJ_NorthEntrance_EventScript_GuardTrigger::
# 5 "data/maps/Route5_SJ_NorthEntrance_Frlg/scripts.pory"
	lockall
# 6 "data/maps/Route5_SJ_NorthEntrance_Frlg/scripts.pory"
	faceplayer
# 7 "data/maps/Route5_SJ_NorthEntrance_Frlg/scripts.pory"
	msgbox Route5_SJ_NorthEntrance_EventScript_GuardTrigger_Text_0
# 8 "data/maps/Route5_SJ_NorthEntrance_Frlg/scripts.pory"
	closemessage
# 9 "data/maps/Route5_SJ_NorthEntrance_Frlg/scripts.pory"
	applymovement LOCALID_PLAYER, Route5_SJ_NorthEntrance_EventScript_GuardTrigger_Movement_0
# 10 "data/maps/Route5_SJ_NorthEntrance_Frlg/scripts.pory"
	waitmovement
# 11 "data/maps/Route5_SJ_NorthEntrance_Frlg/scripts.pory"
	releaseall
# 12 "data/maps/Route5_SJ_NorthEntrance_Frlg/scripts.pory"
	closemessage
	return


Route5_SJ_NorthEntrance_EventScript_Guard::
# 16 "data/maps/Route5_SJ_NorthEntrance_Frlg/scripts.pory"
	lock
# 17 "data/maps/Route5_SJ_NorthEntrance_Frlg/scripts.pory"
	faceplayer
# 18 "data/maps/Route5_SJ_NorthEntrance_Frlg/scripts.pory"
	msgbox Route5_SJ_NorthEntrance_EventScript_Guard_Text_0
# 19 "data/maps/Route5_SJ_NorthEntrance_Frlg/scripts.pory"
	release
	return


# 9 "data/maps/Route5_SJ_NorthEntrance_Frlg/scripts.pory"
Route5_SJ_NorthEntrance_EventScript_GuardTrigger_Movement_0:
# 9 "data/maps/Route5_SJ_NorthEntrance_Frlg/scripts.pory"
	walk_up
	step_end

Route5_SJ_NorthEntrance_EventScript_GuardTrigger_Text_0:
# 7 "data/maps/Route5_SJ_NorthEntrance_Frlg/scripts.pory"
	.string "Yo! There's construction on Route 5, so\n"
	.string "this way is temporarily closed.$"

Route5_SJ_NorthEntrance_EventScript_Guard_Text_0:
# 18 "data/maps/Route5_SJ_NorthEntrance_Frlg/scripts.pory"
	.string "Don't think that you can bribe me with\n"
	.string "tea!\p"
	.string "I'm not as gullible as those Kanto\n"
	.string "guards.$"
