ShaydwellTown_PlayersHouse_2F_Frlg_MapScripts::
# 2 "data/maps/ShaydwellTown_PlayersHouse_2F_Frlg/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, ShaydwellTown_PlayersHouse_2F_EventScript_SetRespawn
	.byte 0


ShaydwellTown_PlayersHouse_2F_EventScript_SetRespawn::
# 6 "data/maps/ShaydwellTown_PlayersHouse_2F_Frlg/scripts.pory"
	setrespawn HEAL_LOCATION_SHAYDWELL_TOWN_FRLG
	end


ShaydwellTown_PlayersHouse_2F_Text_PlayedWithNES::
# 11 "data/maps/ShaydwellTown_PlayersHouse_2F_Frlg/scripts.pory"
	msgbox ShaydwellTown_PlayersHouse_2F_Text_PlayedWithNES_Text_0
# 12 "data/maps/ShaydwellTown_PlayersHouse_2F_Frlg/scripts.pory"
	release
	return


EventScript_ShaydwellTown_PlayersHouse_2F_TipsSign::
# 16 "data/maps/ShaydwellTown_PlayersHouse_2F_Frlg/scripts.pory"
	lock
# 17 "data/maps/ShaydwellTown_PlayersHouse_2F_Frlg/scripts.pory"
	msgbox EventScript_ShaydwellTown_PlayersHouse_2F_TipsSign_Text_0
# 18 "data/maps/ShaydwellTown_PlayersHouse_2F_Frlg/scripts.pory"
	release
	return


ShaydwellTown_PlayersHouse_2F_Text_PlayedWithNES_Text_0:
# 11 "data/maps/ShaydwellTown_PlayersHouse_2F_Frlg/scripts.pory"
	.string "{PLAYER} played with the NES.\p"
	.string "...Okay!\n"
	.string "It's time to go!$"

EventScript_ShaydwellTown_PlayersHouse_2F_TipsSign_Text_0:
# 17 "data/maps/ShaydwellTown_PlayersHouse_2F_Frlg/scripts.pory"
	.string "{COLOR BLUE}{SHADOW LIGHT_BLUE}Hold B {COLOR DARK_GRAY}{SHADOW LIGHT_GRAY}while moving to run.\p"
	.string "Alternatively, you can {COLOR BLUE}{SHADOW LIGHT_BLUE}press L {COLOR DARK_GRAY}{SHADOW LIGHT_GRAY}to\n"
	.string "toggle auto run.$"
