Route6_SJ_WestEntrance_Frlg_MapScripts::
	.byte 0


Route6_SJ_WestEntrance_EventScript_Guard::
# 5 "data/maps/Route6_SJ_WestEntrance_Frlg/scripts.pory"
	lock
# 6 "data/maps/Route6_SJ_WestEntrance_Frlg/scripts.pory"
	faceplayer
# 7 "data/maps/Route6_SJ_WestEntrance_Frlg/scripts.pory"
	msgbox Route6_SJ_WestEntrance_EventScript_Guard_Text_0
# 8 "data/maps/Route6_SJ_WestEntrance_Frlg/scripts.pory"
	release
	return


Route6_SJ_WestEntrance_EventScript_Guard_Text_0:
# 7 "data/maps/Route6_SJ_WestEntrance_Frlg/scripts.pory"
	.string "The trek between Prodemia and Amusea\n"
	.string "is quite challenging, so most people opt\l"
	.string "to fly instead.$"
