CoralgroveElevatorInt_MapScripts::
# 2 "data/maps/CoralgroveElevatorInt/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, CoralgroveElevatorInt_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

CoralgroveElevatorInt_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 3 "data/maps/CoralgroveElevatorInt/scripts.pory"
	map_script_2 VAR_TEMP_0, 0, CoralgroveElevatorInt_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE_0
	.2byte 0

CoralgroveElevatorInt_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE_0:
# 4 "data/maps/CoralgroveElevatorInt/scripts.pory"
	setvar VAR_0x8005, 7
# 5 "data/maps/CoralgroveElevatorInt/scripts.pory"
	setvar VAR_0x8006, 1
# 6 "data/maps/CoralgroveElevatorInt/scripts.pory"
	call DoElevatorMovement
# 7 "data/maps/CoralgroveElevatorInt/scripts.pory"
	warp MAP_CORALGROVE_ELEVATOR2, 1, 9
# 8 "data/maps/CoralgroveElevatorInt/scripts.pory"
	waitstate
# 9 "data/maps/CoralgroveElevatorInt/scripts.pory"
	release
	end


# 15 "data/maps/CoralgroveElevatorInt/scripts.pory"
WalkUpAndSpinAround:
# 16 "data/maps/CoralgroveElevatorInt/scripts.pory"
	walk_up
# 17 "data/maps/CoralgroveElevatorInt/scripts.pory"
	walk_in_place_down
	step_end

DoElevatorMovement::
# 21 "data/maps/CoralgroveElevatorInt/scripts.pory"
	applymovement LOCALID_PLAYER, WalkUpAndSpinAround
# 22 "data/maps/CoralgroveElevatorInt/scripts.pory"
	waitmovement 0
# 23 "data/maps/CoralgroveElevatorInt/scripts.pory"
	special MoveElevator
# 24 "data/maps/CoralgroveElevatorInt/scripts.pory"
	waitse
# 25 "data/maps/CoralgroveElevatorInt/scripts.pory"
	applymovement LOCALID_PLAYER, Walk1Down
# 26 "data/maps/CoralgroveElevatorInt/scripts.pory"
	waitmovement 0
	return

