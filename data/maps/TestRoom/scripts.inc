TestRoom_MapScripts::
# 29 "data/maps/TestRoom/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, TestRoom_MapScripts_MAP_SCRIPT_ON_TRANSITION
	.byte 0

TestRoom_MapScripts_MAP_SCRIPT_ON_TRANSITION:
# 30 "data/maps/TestRoom/scripts.pory"
	setvar VAR_HOUR_OVERRIDE, 1
# 31 "data/maps/TestRoom/scripts.pory"
	setvar VAR_MINUTE_OVERRIDE, 1
# 32 "data/maps/TestRoom/scripts.pory"
	setflag FLAG_TEMP_HIDE_FOLLOWER
# 33 "data/maps/TestRoom/scripts.pory"
	setvar VAR_ROTATE_SPEED, 1
	return


TestFollowerMacro::
# 42 "data/maps/TestRoom/scripts.pory"
	setobjectxy OBJ_EVENT_ID_FOLLOWER, 6, 25
# 43 "data/maps/TestRoom/scripts.pory"
	showobjectat OBJ_EVENT_ID_FOLLOWER, MAP_TEST_ROOM
# 44 "data/maps/TestRoom/scripts.pory"
	turnobject OBJ_EVENT_ID_FOLLOWER, DIR_SOUTH
# 45 "data/maps/TestRoom/scripts.pory"
	setvar VAR_TEMP_0, 1
# 46 "data/maps/TestRoom/scripts.pory"
	release
	return


DoBoulderCheck::
# 49 "data/maps/TestRoom/scripts.pory"
	getobjectxy 4
# 50 "data/maps/TestRoom/scripts.pory"
	compare VAR_0x8002, 25
	goto_if_ne DoBoulderCheck_2
# 54 "data/maps/TestRoom/scripts.pory"
	safefollow
# 55 "data/maps/TestRoom/scripts.pory"
	applymovement 4, MoveBoulderFast
# 56 "data/maps/TestRoom/scripts.pory"
	waitmovement 0
# 57 "data/maps/TestRoom/scripts.pory"
	setobjectxy 4, 9, 25
# 58 "data/maps/TestRoom/scripts.pory"
	setobjectxyperm 4, 9, 25
# 59 "data/maps/TestRoom/scripts.pory"
	setvar VAR_TEMP_0, 0
DoBoulderCheck_1:
# 61 "data/maps/TestRoom/scripts.pory"
	release
	return

DoBoulderCheck_2:
# 51 "data/maps/TestRoom/scripts.pory"
	setvar VAR_TEMP_0, 0
	goto DoBoulderCheck_1


# 63 "data/maps/TestRoom/scripts.pory"
MoveBoulderFast:
# 64 "data/maps/TestRoom/scripts.pory"
	walk_fast_left
# 64 "data/maps/TestRoom/scripts.pory"
	walk_fast_left
# 64 "data/maps/TestRoom/scripts.pory"
	walk_fast_left
# 64 "data/maps/TestRoom/scripts.pory"
	walk_fast_left
# 64 "data/maps/TestRoom/scripts.pory"
	walk_fast_left
# 64 "data/maps/TestRoom/scripts.pory"
	walk_fast_left
# 64 "data/maps/TestRoom/scripts.pory"
	walk_fast_left
# 64 "data/maps/TestRoom/scripts.pory"
	walk_fast_left
# 64 "data/maps/TestRoom/scripts.pory"
	walk_fast_left
# 64 "data/maps/TestRoom/scripts.pory"
	walk_fast_left
# 64 "data/maps/TestRoom/scripts.pory"
	walk_fast_left
	step_end

SetTestFlag::
# 67 "data/maps/TestRoom/scripts.pory"
	setflag FLAG_TEMP_1
# 68 "data/maps/TestRoom/scripts.pory"
	setflag FLAG_TEMP_2
# 69 "data/maps/TestRoom/scripts.pory"
	setflag FLAG_TEMP_3
# 70 "data/maps/TestRoom/scripts.pory"
	setvar VAR_OBJ_GFX_ID_2, OBJ_EVENT_GFX_YOUNGSTER
	return


TestBoundary::
# 79 "data/maps/TestRoom/scripts.pory"
	lock
# 80 "data/maps/TestRoom/scripts.pory"
	showobjectat 16, MAP_TEST_ROOM
# 81 "data/maps/TestRoom/scripts.pory"
	hideobjectat 15, MAP_TEST_ROOM
# 82 "data/maps/TestRoom/scripts.pory"
	applymovement 16, Walk6Left
# 83 "data/maps/TestRoom/scripts.pory"
	applymovement LOCALID_PLAYER, Walk6invis
# 84 "data/maps/TestRoom/scripts.pory"
	waitmovement 0
# 87 "data/maps/TestRoom/scripts.pory"
	turnobject 10, DIR_WEST
# 88 "data/maps/TestRoom/scripts.pory"
	showobjectat 10, MAP_PETALBURG_CITY
# 89 "data/maps/TestRoom/scripts.pory"
	applymovement 16, TurnInvisible, MAP_TEST_ROOM
# 90 "data/maps/TestRoom/scripts.pory"
	applymovement LOCALID_PLAYER, MakeVisible
# 91 "data/maps/TestRoom/scripts.pory"
	waitmovement 0, MAP_TEST_ROOM
# 92 "data/maps/TestRoom/scripts.pory"
	release
	return


# 95 "data/maps/TestRoom/scripts.pory"
Walk6invis:
# 96 "data/maps/TestRoom/scripts.pory"
	set_invisible
# 97 "data/maps/TestRoom/scripts.pory"
	walk_left
# 97 "data/maps/TestRoom/scripts.pory"
	walk_left
# 97 "data/maps/TestRoom/scripts.pory"
	walk_left
# 97 "data/maps/TestRoom/scripts.pory"
	walk_left
# 97 "data/maps/TestRoom/scripts.pory"
	walk_left
# 97 "data/maps/TestRoom/scripts.pory"
	walk_left
	step_end

# 100 "data/maps/TestRoom/scripts.pory"
MakeVisible:
# 101 "data/maps/TestRoom/scripts.pory"
	set_visible
	step_end

# 104 "data/maps/TestRoom/scripts.pory"
TurnInvisible:
# 105 "data/maps/TestRoom/scripts.pory"
	set_invisible
	step_end

TestMovementScript::
# 110 "data/maps/TestRoom/scripts.pory"
	setflag FLAG_SAFE_FOLLOWER_MOVEMENT
# 111 "data/maps/TestRoom/scripts.pory"
	buffernumberstring STR_VAR_1, VAR_TEMP_0
# 112 "data/maps/TestRoom/scripts.pory"
	compare VAR_TEMP_0, 0
	goto_if_eq TestMovementScript_2
# 116 "data/maps/TestRoom/scripts.pory"
	msgbox TestMovementScript_Text_1, MSGBOX_NPC
TestMovementScript_1:
# 118 "data/maps/TestRoom/scripts.pory"
	applymovement LOCALID_PLAYER, Walk3Up
# 119 "data/maps/TestRoom/scripts.pory"
	waitmovement 0
# 120 "data/maps/TestRoom/scripts.pory"
	addvar VAR_TEMP_0, 1
# 121 "data/maps/TestRoom/scripts.pory"
	release
	return

TestMovementScript_2:
# 113 "data/maps/TestRoom/scripts.pory"
	msgbox TestMovementScript_Text_0, MSGBOX_NPC
	goto TestMovementScript_1


HideKrokorokOrPlayer::
# 142 "data/maps/TestRoom/scripts.pory"
	setflag FLAG_TEMP_3
	return


KrokorokPlayer::
# 146 "data/maps/TestRoom/scripts.pory"
	lock
# 147 "data/maps/TestRoom/scripts.pory"
	faceplayer
# 148 "data/maps/TestRoom/scripts.pory"
	msgbox ReturnKrokorok, MSGBOX_YESNO
# 149 "data/maps/TestRoom/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq KrokorokPlayer_2
# 153 "data/maps/TestRoom/scripts.pory"
	closemessage
# 154 "data/maps/TestRoom/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 155 "data/maps/TestRoom/scripts.pory"
	setobjectxy 1, VAR_TEMP_0, VAR_TEMP_1
# 156 "data/maps/TestRoom/scripts.pory"
	setobjectxyperm 1, VAR_TEMP_0, VAR_TEMP_1
# 157 "data/maps/TestRoom/scripts.pory"
	clearflag FLAG_TEMP_1
# 158 "data/maps/TestRoom/scripts.pory"
	addobject 1
# 159 "data/maps/TestRoom/scripts.pory"
	switch VAR_FACING
# 160 "data/maps/TestRoom/scripts.pory"
	case DIR_NORTH, KrokorokPlayer_6
# 163 "data/maps/TestRoom/scripts.pory"
	case DIR_EAST, KrokorokPlayer_7
# 166 "data/maps/TestRoom/scripts.pory"
	case DIR_WEST, KrokorokPlayer_8
# 169 "data/maps/TestRoom/scripts.pory"
	case DIR_SOUTH, KrokorokPlayer_9
KrokorokPlayer_4:
# 173 "data/maps/TestRoom/scripts.pory"
	waitmovement 0
# 174 "data/maps/TestRoom/scripts.pory"
	setkrokorokdisguise
# 175 "data/maps/TestRoom/scripts.pory"
	applymovement LOCALID_PLAYER, SetObjectVisible
# 176 "data/maps/TestRoom/scripts.pory"
	waitmovement 0
# 177 "data/maps/TestRoom/scripts.pory"
	removeobject 2
# 178 "data/maps/TestRoom/scripts.pory"
	clearflag FLAG_TEMP_HIDE_FOLLOWER
# 179 "data/maps/TestRoom/scripts.pory"
	callnative UpdateFollowingPokemon
# 180 "data/maps/TestRoom/scripts.pory"
	clearflag FLAG_SYS_USE_STRENGTH
# 181 "data/maps/TestRoom/scripts.pory"
	setflag FLAG_SYS_B_DASH
# 182 "data/maps/TestRoom/scripts.pory"
	delay 15
# 183 "data/maps/TestRoom/scripts.pory"
	release
	return

KrokorokPlayer_2:
# 150 "data/maps/TestRoom/scripts.pory"
	release
	end

KrokorokPlayer_6:
# 161 "data/maps/TestRoom/scripts.pory"
	turnobject 1, DIR_NORTH
# 162 "data/maps/TestRoom/scripts.pory"
	applymovement LOCALID_PLAYER, MovePlayerToKrokorokNorth
	goto KrokorokPlayer_4

KrokorokPlayer_7:
# 164 "data/maps/TestRoom/scripts.pory"
	turnobject 1, DIR_EAST
# 165 "data/maps/TestRoom/scripts.pory"
	applymovement LOCALID_PLAYER, MovePlayerToKrokorokEast
	goto KrokorokPlayer_4

KrokorokPlayer_8:
# 167 "data/maps/TestRoom/scripts.pory"
	turnobject 1, DIR_WEST
# 168 "data/maps/TestRoom/scripts.pory"
	applymovement LOCALID_PLAYER, MovePlayerToKrokorokWest
	goto KrokorokPlayer_4

KrokorokPlayer_9:
# 170 "data/maps/TestRoom/scripts.pory"
	turnobject 1, DIR_SOUTH
# 171 "data/maps/TestRoom/scripts.pory"
	applymovement LOCALID_PLAYER, MovePlayerToKrokorokSouth
	goto KrokorokPlayer_4


KrokorokScript::
# 187 "data/maps/TestRoom/scripts.pory"
	lock
# 188 "data/maps/TestRoom/scripts.pory"
	faceplayer
# 189 "data/maps/TestRoom/scripts.pory"
	msgbox SwitchToKrokorok, MSGBOX_YESNO
# 190 "data/maps/TestRoom/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq KrokorokScript_2
# 194 "data/maps/TestRoom/scripts.pory"
	closemessage
# 195 "data/maps/TestRoom/scripts.pory"
	delay 15
# 197 "data/maps/TestRoom/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 198 "data/maps/TestRoom/scripts.pory"
	setobjectxy 2, VAR_TEMP_0, VAR_TEMP_1
# 199 "data/maps/TestRoom/scripts.pory"
	setobjectxyperm 2, VAR_TEMP_0, VAR_TEMP_1
# 201 "data/maps/TestRoom/scripts.pory"
	clearflag FLAG_TEMP_3
# 202 "data/maps/TestRoom/scripts.pory"
	addobject 2
# 203 "data/maps/TestRoom/scripts.pory"
	switch VAR_FACING
# 204 "data/maps/TestRoom/scripts.pory"
	case DIR_NORTH, KrokorokScript_6
# 206 "data/maps/TestRoom/scripts.pory"
	case DIR_EAST, KrokorokScript_7
# 208 "data/maps/TestRoom/scripts.pory"
	case DIR_WEST, KrokorokScript_8
# 210 "data/maps/TestRoom/scripts.pory"
	case DIR_SOUTH, KrokorokScript_9
KrokorokScript_4:
# 214 "data/maps/TestRoom/scripts.pory"
	switch VAR_FACING
# 215 "data/maps/TestRoom/scripts.pory"
	case DIR_NORTH, KrokorokScript_12
# 217 "data/maps/TestRoom/scripts.pory"
	case DIR_EAST, KrokorokScript_13
# 219 "data/maps/TestRoom/scripts.pory"
	case DIR_WEST, KrokorokScript_14
# 221 "data/maps/TestRoom/scripts.pory"
	case DIR_SOUTH, KrokorokScript_15
KrokorokScript_10:
# 224 "data/maps/TestRoom/scripts.pory"
	waitmovement 0
# 225 "data/maps/TestRoom/scripts.pory"
	setkrokorokdisguise
# 226 "data/maps/TestRoom/scripts.pory"
	applymovement LOCALID_PLAYER, SetObjectVisible
# 227 "data/maps/TestRoom/scripts.pory"
	waitmovement 0
# 228 "data/maps/TestRoom/scripts.pory"
	setflag FLAG_TEMP_HIDE_FOLLOWER
# 229 "data/maps/TestRoom/scripts.pory"
	callnative UpdateFollowingPokemon
# 230 "data/maps/TestRoom/scripts.pory"
	setflag FLAG_SYS_USE_STRENGTH
# 231 "data/maps/TestRoom/scripts.pory"
	removeobject 1
# 232 "data/maps/TestRoom/scripts.pory"
	clearflag FLAG_SYS_B_DASH
# 233 "data/maps/TestRoom/scripts.pory"
	delay 15
# 234 "data/maps/TestRoom/scripts.pory"
	release
	return

KrokorokScript_2:
# 191 "data/maps/TestRoom/scripts.pory"
	release
	end

KrokorokScript_6:
# 205 "data/maps/TestRoom/scripts.pory"
	turnobject 2, DIR_NORTH
	goto KrokorokScript_4

KrokorokScript_7:
# 207 "data/maps/TestRoom/scripts.pory"
	turnobject 2, DIR_EAST
	goto KrokorokScript_4

KrokorokScript_8:
# 209 "data/maps/TestRoom/scripts.pory"
	turnobject 2, DIR_WEST
	goto KrokorokScript_4

KrokorokScript_9:
# 211 "data/maps/TestRoom/scripts.pory"
	turnobject 2, DIR_SOUTH
	goto KrokorokScript_4

KrokorokScript_12:
# 216 "data/maps/TestRoom/scripts.pory"
	applymovement LOCALID_PLAYER, MovePlayerToKrokorokNorth
	goto KrokorokScript_10

KrokorokScript_13:
# 218 "data/maps/TestRoom/scripts.pory"
	applymovement LOCALID_PLAYER, MovePlayerToKrokorokEast
	goto KrokorokScript_10

KrokorokScript_14:
# 220 "data/maps/TestRoom/scripts.pory"
	applymovement LOCALID_PLAYER, MovePlayerToKrokorokWest
	goto KrokorokScript_10

KrokorokScript_15:
# 222 "data/maps/TestRoom/scripts.pory"
	applymovement LOCALID_PLAYER, MovePlayerToKrokorokSouth
	goto KrokorokScript_10


# 247 "data/maps/TestRoom/scripts.pory"
MovePlayerToKrokorokNorth:
# 248 "data/maps/TestRoom/scripts.pory"
	set_invisible
# 249 "data/maps/TestRoom/scripts.pory"
	walk_up
# 250 "data/maps/TestRoom/scripts.pory"
	walk_in_place_fast_down
	step_end

# 252 "data/maps/TestRoom/scripts.pory"
MovePlayerFromKrokorokSouth:
# 253 "data/maps/TestRoom/scripts.pory"
	set_invisible
# 254 "data/maps/TestRoom/scripts.pory"
	walk_down
# 255 "data/maps/TestRoom/scripts.pory"
	walk_in_place_fast_up
	step_end

# 257 "data/maps/TestRoom/scripts.pory"
SetObjectVisible:
# 258 "data/maps/TestRoom/scripts.pory"
	set_visible
	step_end

# 261 "data/maps/TestRoom/scripts.pory"
MovePlayerToKrokorokEast:
# 262 "data/maps/TestRoom/scripts.pory"
	set_invisible
# 263 "data/maps/TestRoom/scripts.pory"
	walk_right
# 264 "data/maps/TestRoom/scripts.pory"
	walk_in_place_fast_left
	step_end

# 267 "data/maps/TestRoom/scripts.pory"
MovePlayerToKrokorokSouth:
# 268 "data/maps/TestRoom/scripts.pory"
	set_invisible
# 269 "data/maps/TestRoom/scripts.pory"
	walk_down
# 270 "data/maps/TestRoom/scripts.pory"
	walk_in_place_fast_up
	step_end

# 273 "data/maps/TestRoom/scripts.pory"
MovePlayerToKrokorokWest:
# 274 "data/maps/TestRoom/scripts.pory"
	set_invisible
# 275 "data/maps/TestRoom/scripts.pory"
	walk_left
# 276 "data/maps/TestRoom/scripts.pory"
	walk_in_place_fast_right
	step_end

TestTrigger1::
# 280 "data/maps/TestRoom/scripts.pory"
	setvar VAR_TEMP_2, 1
# 281 "data/maps/TestRoom/scripts.pory"
	goto MainReflectionTrigger
	return


TestTrigger2::
# 284 "data/maps/TestRoom/scripts.pory"
	setvar VAR_TEMP_2, 2
# 285 "data/maps/TestRoom/scripts.pory"
	goto MainReflectionTrigger
	return


TestTrigger3::
# 288 "data/maps/TestRoom/scripts.pory"
	setvar VAR_TEMP_2, 3
# 289 "data/maps/TestRoom/scripts.pory"
	goto MainReflectionTrigger
	return


TestTrigger4::
# 292 "data/maps/TestRoom/scripts.pory"
	setvar VAR_TEMP_2, 4
# 293 "data/maps/TestRoom/scripts.pory"
	goto MainReflectionTrigger
	return


TestTrigger5::
# 296 "data/maps/TestRoom/scripts.pory"
	setvar VAR_TEMP_2, 5
# 297 "data/maps/TestRoom/scripts.pory"
	goto MainReflectionTrigger
	return


TestTrigger6::
# 300 "data/maps/TestRoom/scripts.pory"
	setvar VAR_TEMP_2, 6
# 301 "data/maps/TestRoom/scripts.pory"
	goto MainReflectionTrigger
	return


TestTrigger7::
# 304 "data/maps/TestRoom/scripts.pory"
	setvar VAR_TEMP_2, 7
# 305 "data/maps/TestRoom/scripts.pory"
	goto MainReflectionTrigger
	return


TestTrigger8::
# 308 "data/maps/TestRoom/scripts.pory"
	setvar VAR_TEMP_2, 8
# 309 "data/maps/TestRoom/scripts.pory"
	goto MainReflectionTrigger
	return


TestTrigger9::
# 312 "data/maps/TestRoom/scripts.pory"
	setvar VAR_TEMP_2, 9
# 313 "data/maps/TestRoom/scripts.pory"
	goto MainReflectionTrigger
	return


TestTrigger10::
# 316 "data/maps/TestRoom/scripts.pory"
	setvar VAR_TEMP_2, 10
# 317 "data/maps/TestRoom/scripts.pory"
	goto MainReflectionTrigger
	return


TestTrigger11::
# 320 "data/maps/TestRoom/scripts.pory"
	setvar VAR_TEMP_2, 11
# 321 "data/maps/TestRoom/scripts.pory"
	goto MainReflectionTrigger
	return


MainReflectionTrigger::
# 325 "data/maps/TestRoom/scripts.pory"
	switch VAR_TEMP_2
# 326 "data/maps/TestRoom/scripts.pory"
	case 1, MainReflectionTrigger_3
# 328 "data/maps/TestRoom/scripts.pory"
	case 2, MainReflectionTrigger_4
# 330 "data/maps/TestRoom/scripts.pory"
	case 3, MainReflectionTrigger_5
# 332 "data/maps/TestRoom/scripts.pory"
	case 4, MainReflectionTrigger_6
# 334 "data/maps/TestRoom/scripts.pory"
	case 5, MainReflectionTrigger_7
# 336 "data/maps/TestRoom/scripts.pory"
	case 6, MainReflectionTrigger_8
# 338 "data/maps/TestRoom/scripts.pory"
	case 7, MainReflectionTrigger_9
# 340 "data/maps/TestRoom/scripts.pory"
	case 8, MainReflectionTrigger_10
# 342 "data/maps/TestRoom/scripts.pory"
	case 9, MainReflectionTrigger_11
# 344 "data/maps/TestRoom/scripts.pory"
	case 10, MainReflectionTrigger_12
# 346 "data/maps/TestRoom/scripts.pory"
	case 11, MainReflectionTrigger_13
MainReflectionTrigger_1:
# 349 "data/maps/TestRoom/scripts.pory"
	release
	end

MainReflectionTrigger_3:
# 327 "data/maps/TestRoom/scripts.pory"
	setobjectxy 37, 7, 16
	goto MainReflectionTrigger_1

MainReflectionTrigger_4:
# 329 "data/maps/TestRoom/scripts.pory"
	setobjectxy 37, 7, 15
	goto MainReflectionTrigger_1

MainReflectionTrigger_5:
# 331 "data/maps/TestRoom/scripts.pory"
	setobjectxy 37, 8, 14
	goto MainReflectionTrigger_1

MainReflectionTrigger_6:
# 333 "data/maps/TestRoom/scripts.pory"
	setobjectxy 37, 9, 14
	goto MainReflectionTrigger_1

MainReflectionTrigger_7:
# 335 "data/maps/TestRoom/scripts.pory"
	setobjectxy 37, 10, 14
	goto MainReflectionTrigger_1

MainReflectionTrigger_8:
# 337 "data/maps/TestRoom/scripts.pory"
	setobjectxy 37, 11, 14
	goto MainReflectionTrigger_1

MainReflectionTrigger_9:
# 339 "data/maps/TestRoom/scripts.pory"
	setobjectxy 37, 12, 14
	goto MainReflectionTrigger_1

MainReflectionTrigger_10:
# 341 "data/maps/TestRoom/scripts.pory"
	setobjectxy 37, 13, 14
	goto MainReflectionTrigger_1

MainReflectionTrigger_11:
# 343 "data/maps/TestRoom/scripts.pory"
	setobjectxy 37, 14, 14
	goto MainReflectionTrigger_1

MainReflectionTrigger_12:
# 345 "data/maps/TestRoom/scripts.pory"
	setobjectxy 37, 15, 15
	goto MainReflectionTrigger_1

MainReflectionTrigger_13:
# 347 "data/maps/TestRoom/scripts.pory"
	setobjectxy 37, 15, 16
	goto MainReflectionTrigger_1


TestFollowerDespawning::
# 415 "data/maps/TestRoom/scripts.pory"
	setflag FLAG_TEMP_HIDE_FOLLOWER
# 416 "data/maps/TestRoom/scripts.pory"
	release
	return


TestFollowerSpawning::
# 420 "data/maps/TestRoom/scripts.pory"
	clearflag FLAG_TEMP_HIDE_FOLLOWER
# 421 "data/maps/TestRoom/scripts.pory"
	release
	return


TurnHikerTest::
# 430 "data/maps/TestRoom/scripts.pory"
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 431 "data/maps/TestRoom/scripts.pory"
	switch VAR_FACING
# 433 "data/maps/TestRoom/scripts.pory"
	case DIR_NORTH, TurnHikerTest_3
# 437 "data/maps/TestRoom/scripts.pory"
	case DIR_WEST, TurnHikerTest_4
# 441 "data/maps/TestRoom/scripts.pory"
	case DIR_EAST, TurnHikerTest_5
# 445 "data/maps/TestRoom/scripts.pory"
	case DIR_SOUTH, TurnHikerTest_6
TurnHikerTest_1:
# 450 "data/maps/TestRoom/scripts.pory"
	setmetatile VAR_TEMP_0, VAR_TEMP_1, VAR_TEMP_3, TRUE
# 451 "data/maps/TestRoom/scripts.pory"
	subvar VAR_TEMP_1, 1
# 452 "data/maps/TestRoom/scripts.pory"
	setmetatile VAR_TEMP_0, VAR_TEMP_1, VAR_TEMP_2, FALSE
# 453 "data/maps/TestRoom/scripts.pory"
	special DrawWholeMapView
# 454 "data/maps/TestRoom/scripts.pory"
	msgbox TurnHikerTest_Text_0, MSGBOX_AUTOCLOSE
	return

TurnHikerTest_3:
# 434 "data/maps/TestRoom/scripts.pory"
	setvar VAR_TEMP_2, 0x0A2
# 435 "data/maps/TestRoom/scripts.pory"
	setvar VAR_TEMP_3, 0x0AA
# 436 "data/maps/TestRoom/scripts.pory"
	subvar VAR_TEMP_1, 1
	goto TurnHikerTest_1

TurnHikerTest_4:
# 438 "data/maps/TestRoom/scripts.pory"
	setvar VAR_TEMP_2, 0x0A2 + 3
# 439 "data/maps/TestRoom/scripts.pory"
	setvar VAR_TEMP_3, 0x0AA + 3
# 440 "data/maps/TestRoom/scripts.pory"
	subvar VAR_TEMP_0, 1
	goto TurnHikerTest_1

TurnHikerTest_5:
# 442 "data/maps/TestRoom/scripts.pory"
	setvar VAR_TEMP_2, 0x0A2 + 2
# 443 "data/maps/TestRoom/scripts.pory"
	setvar VAR_TEMP_3, 0x0AA + 2
# 444 "data/maps/TestRoom/scripts.pory"
	addvar VAR_TEMP_0, 1
	goto TurnHikerTest_1

TurnHikerTest_6:
# 446 "data/maps/TestRoom/scripts.pory"
	setvar VAR_TEMP_2, 0x0A2 + 1
# 447 "data/maps/TestRoom/scripts.pory"
	setvar VAR_TEMP_3, 0x0AA + 1
# 448 "data/maps/TestRoom/scripts.pory"
	addvar VAR_TEMP_1, 1
	goto TurnHikerTest_1


TestMovementScript_Text_0:
# 113 "data/maps/TestRoom/scripts.pory"
	.string "0$"

TestMovementScript_Text_1:
# 116 "data/maps/TestRoom/scripts.pory"
	.string "{STR_VAR_1}$"

TurnHikerTest_Text_0:
# 454 "data/maps/TestRoom/scripts.pory"
	.string "I am not a sprite.\nI'm a sign!$"

ReturnKrokorok::
# 237 "data/maps/TestRoom/scripts.pory"
	.string "Stop giving Krokorok orders?$"

SwitchToKrokorok::
# 241 "data/maps/TestRoom/scripts.pory"
	.string "The Krokorok looks at you\n"
	.string "expectantly.\p"
	.string "Start giving it orders?$"
