Kaolisle_Hotel_Elevator_MapScripts::
	.byte 0


Hotel_Elevator_Attendant::
# 6 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	lock
# 7 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	faceplayer
# 8 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	specialvar VAR_0x8007, GetHotelDefaultFloorChoice
# 9 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	setvar VAR_0x8004, 0
# 10 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	goto_if_unset FLAG_TEMP_2, Hotel_Elevator_Attendant_2
Hotel_Elevator_Attendant_1:
# 21 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	copyvar VAR_0x8005, VAR_DEPT_STORE_FLOOR
# 22 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	special ShowDeptStoreElevatorFloorSelect
# 23 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	message gText_WhichFloorWouldYouLikeHotel
# 24 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	waitmessage
# 25 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	switch VAR_0x8007
# 27 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	case MAP_NUM ( MAP_KAOLISLE_HOTEL_5F ), Hotel_Elevator_Attendant_6
# 28 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	case MAP_NUM ( MAP_KAOLISLE_HOTEL_4F ), Hotel_Elevator_Attendant_7
# 29 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	case MAP_NUM ( MAP_KAOLISLE_HOTEL_3F ), Hotel_Elevator_Attendant_8
# 30 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	case MAP_NUM ( MAP_KAOLISLE_HOTEL_2F ), Hotel_Elevator_Attendant_9
# 31 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	case MAP_NUM ( MAP_KAOLISLE_HOTEL_1F ), Hotel_Elevator_Attendant_10
Hotel_Elevator_Attendant_4:
# 33 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	goto Hotel_Elevator_ChooseFloor
	end

Hotel_Elevator_Attendant_2:
# 11 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	switch VAR_0x8007
# 14 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	case MAP_NUM ( MAP_KAOLISLE_HOTEL_1F ), Hotel_Elevator_Attendant_12
# 15 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	case MAP_NUM ( MAP_KAOLISLE_HOTEL_2F ), Hotel_Elevator_Attendant_13
# 16 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	case MAP_NUM ( MAP_KAOLISLE_HOTEL_3F ), Hotel_Elevator_Attendant_14
# 17 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	case MAP_NUM ( MAP_KAOLISLE_HOTEL_4F ), Hotel_Elevator_Attendant_15
# 18 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	case MAP_NUM ( MAP_KAOLISLE_HOTEL_5F ), Hotel_Elevator_Attendant_16
Hotel_Elevator_Attendant_12:
# 14 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	setvar VAR_DEPT_STORE_FLOOR, DEPT_STORE_FLOORNUM_1F
	goto Hotel_Elevator_Attendant_1

Hotel_Elevator_Attendant_6:
# 27 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	multichoicedefault 0, 0, MULTI_FLOORS, 0, FALSE
	goto Hotel_Elevator_Attendant_4

Hotel_Elevator_Attendant_7:
# 28 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	multichoicedefault 0, 0, MULTI_FLOORS, 1, FALSE
	goto Hotel_Elevator_Attendant_4

Hotel_Elevator_Attendant_8:
# 29 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	multichoicedefault 0, 0, MULTI_FLOORS, 2, FALSE
	goto Hotel_Elevator_Attendant_4

Hotel_Elevator_Attendant_9:
# 30 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	multichoicedefault 0, 0, MULTI_FLOORS, 3, FALSE
	goto Hotel_Elevator_Attendant_4

Hotel_Elevator_Attendant_10:
# 31 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	multichoicedefault 0, 0, MULTI_FLOORS, 4, FALSE
	goto Hotel_Elevator_Attendant_4

Hotel_Elevator_Attendant_13:
# 15 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	setvar VAR_DEPT_STORE_FLOOR, DEPT_STORE_FLOORNUM_2F
	goto Hotel_Elevator_Attendant_1

Hotel_Elevator_Attendant_14:
# 16 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	setvar VAR_DEPT_STORE_FLOOR, DEPT_STORE_FLOORNUM_3F
	goto Hotel_Elevator_Attendant_1

Hotel_Elevator_Attendant_15:
# 17 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	setvar VAR_DEPT_STORE_FLOOR, DEPT_STORE_FLOORNUM_4F
	goto Hotel_Elevator_Attendant_1

Hotel_Elevator_Attendant_16:
# 18 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	setvar VAR_DEPT_STORE_FLOOR, DEPT_STORE_FLOORNUM_5F
	goto Hotel_Elevator_Attendant_1


Hotel_Elevator_ChooseFloor::
# 43 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	switch VAR_RESULT
# 44 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	case 0, Hotel_Elevator_ChooseFloor_3
# 47 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	case 1, Hotel_Elevator_ChooseFloor_4
# 50 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	case 2, Hotel_Elevator_ChooseFloor_5
# 53 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	case 3, Hotel_Elevator_ChooseFloor_6
# 56 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	case 4, Hotel_Elevator_ChooseFloor_7
# 59 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	case 5, Hotel_Elevator_ChooseFloor_8
# 60 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	case MULTI_B_PRESSED, Hotel_Elevator_ChooseFloor_8
Hotel_Elevator_ChooseFloor_1:
# 63 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	compare VAR_DEPT_STORE_FLOOR, VAR_0x8006
	goto_if_eq Hotel_Elevator_ChooseFloor_10
Hotel_Elevator_ChooseFloor_9:
# 66 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	call Hotel_Elevator_MoveElevator
	return

Hotel_Elevator_ChooseFloor_3:
# 45 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	setvar VAR_0x8006, DEPT_STORE_FLOORNUM_5F
# 46 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	setdynamicwarp MAP_KAOLISLE_HOTEL_5F, 10, 5
	goto Hotel_Elevator_ChooseFloor_1

Hotel_Elevator_ChooseFloor_4:
# 48 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	setvar VAR_0x8006, DEPT_STORE_FLOORNUM_4F
# 49 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	setdynamicwarp MAP_KAOLISLE_HOTEL_4F, 10, 5
	goto Hotel_Elevator_ChooseFloor_1

Hotel_Elevator_ChooseFloor_5:
# 51 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	setvar VAR_0x8006, DEPT_STORE_FLOORNUM_3F
# 52 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	setdynamicwarp MAP_KAOLISLE_HOTEL_3F, 10, 5
	goto Hotel_Elevator_ChooseFloor_1

Hotel_Elevator_ChooseFloor_6:
# 54 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	setvar VAR_0x8006, DEPT_STORE_FLOORNUM_2F
# 55 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	setdynamicwarp MAP_KAOLISLE_HOTEL_2F, 10, 5
	goto Hotel_Elevator_ChooseFloor_1

Hotel_Elevator_ChooseFloor_7:
# 57 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	setvar VAR_0x8006, DEPT_STORE_FLOORNUM_1F
# 58 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	setdynamicwarp MAP_KAOLISLE_HOTEL_1F, 18, 2
	goto Hotel_Elevator_ChooseFloor_1

Hotel_Elevator_ChooseFloor_8:
# 61 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	goto Hotel_Elevator_ExitFloorSelect
	goto Hotel_Elevator_ChooseFloor_1

Hotel_Elevator_ChooseFloor_10:
# 64 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	goto Hotel_Elevator_ExitFloorSelect
	goto Hotel_Elevator_ChooseFloor_9


Hotel_Elevator_MoveElevator::
# 70 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	special CloseDeptStoreElevatorWindow
# 71 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	closemessage
# 72 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	safefollow
# 73 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	applymovement VAR_LAST_TALKED, Common_Movement_WalkInPlaceFasterDown
# 74 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	waitmovement 0
# 75 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	waitse
# 76 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	special MoveElevator
# 77 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	setflag FLAG_TEMP_2
# 78 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	copyvar VAR_DEPT_STORE_FLOOR, VAR_0x8006
# 79 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
Hotel_Elevator_ExitFloorSelect:
# 80 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	special CloseDeptStoreElevatorWindow
# 81 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	release
	end


gText_WhichFloorWouldYouLikeHotel::
# 37 "data/maps/Kaolisle_Hotel_Elevator/scripts.pory"
	.string "Welcome to Kaolisle Grand Resort.\p"
	.string "Which floor would you like?$"
