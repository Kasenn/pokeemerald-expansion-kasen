CoralgroveElevatorInt2_MapScripts::
# 2 "data/maps/CoralgroveElevatorInt2/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, CoralgroveElevatorInt2_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

CoralgroveElevatorInt2_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 3 "data/maps/CoralgroveElevatorInt2/scripts.pory"
	map_script_2 VAR_TEMP_0, 0, CoralgroveElevatorInt2_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE_0
	.2byte 0

CoralgroveElevatorInt2_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE_0:
# 4 "data/maps/CoralgroveElevatorInt2/scripts.pory"
	setvar VAR_0x8005, 1
# 5 "data/maps/CoralgroveElevatorInt2/scripts.pory"
	setvar VAR_0x8006, 7
# 6 "data/maps/CoralgroveElevatorInt2/scripts.pory"
	call DoElevatorMovement
# 7 "data/maps/CoralgroveElevatorInt2/scripts.pory"
	warp MAP_CORALGROVE_ELEVATOR1, 11, 1
# 8 "data/maps/CoralgroveElevatorInt2/scripts.pory"
	waitstate
# 9 "data/maps/CoralgroveElevatorInt2/scripts.pory"
	release
	end

