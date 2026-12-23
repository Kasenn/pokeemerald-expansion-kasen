#ifndef GUARD_CONSTANTS_VARS_H
#define GUARD_CONSTANTS_VARS_H

#define VARS_START 0x4000

// temporary vars
// The first 0x10 vars are temporary--they are cleared every time a map is loaded.
#define TEMP_VARS_START            0x4000
#define VAR_TEMP_0                 (TEMP_VARS_START + 0x0)
#define VAR_TEMP_1                 (TEMP_VARS_START + 0x1)
#define VAR_TEMP_2                 (TEMP_VARS_START + 0x2)
#define VAR_TEMP_3                 (TEMP_VARS_START + 0x3) // Note: Used when the player checks a TV
#define VAR_TEMP_4                 (TEMP_VARS_START + 0x4)
#define VAR_TEMP_5                 (TEMP_VARS_START + 0x5)
#define VAR_TEMP_6                 (TEMP_VARS_START + 0x6)
#define VAR_TEMP_7                 (TEMP_VARS_START + 0x7)
#define VAR_TEMP_8                 (TEMP_VARS_START + 0x8)
#define VAR_TEMP_9                 (TEMP_VARS_START + 0x9)
#define VAR_TEMP_A                 (TEMP_VARS_START + 0xA)
#define VAR_TEMP_B                 (TEMP_VARS_START + 0xB)
#define VAR_TEMP_C                 (TEMP_VARS_START + 0xC)
#define VAR_TEMP_D                 (TEMP_VARS_START + 0xD)
#define VAR_TEMP_E                 (TEMP_VARS_START + 0xE)
#define VAR_TEMP_F                 (TEMP_VARS_START + 0xF)
#define TEMP_VARS_END              VAR_TEMP_F
#define NUM_TEMP_VARS              (TEMP_VARS_END - TEMP_VARS_START + 1)

// object gfx id vars
// These 0x10 vars are used to dynamically control a map object's sprite.
// For example, the rival's sprite id is dynamically set based on the player's gender.
// See VarGetObjectEventGraphicsId().
#define VAR_OBJ_GFX_ID_0           0x4010
#define VAR_OBJ_GFX_ID_1           0x4011
#define VAR_OBJ_GFX_ID_2           0x4012
#define VAR_OBJ_GFX_ID_3           0x4013
#define VAR_OBJ_GFX_ID_4           0x4014
#define VAR_OBJ_GFX_ID_5           0x4015
#define VAR_OBJ_GFX_ID_6           0x4016
#define VAR_OBJ_GFX_ID_7           0x4017
#define VAR_OBJ_GFX_ID_8           0x4018
#define VAR_OBJ_GFX_ID_9           0x4019
#define VAR_OBJ_GFX_ID_A           0x401A
#define VAR_OBJ_GFX_ID_B           0x401B
#define VAR_OBJ_GFX_ID_C           0x401C
#define VAR_OBJ_GFX_ID_D           0x401D
#define VAR_OBJ_GFX_ID_E           0x401E
#define VAR_OBJ_GFX_ID_F           0x401F

#if IS_FRLG

#include "constants/vars_frlg.h"

#else

// general purpose vars
#define VAR_SERPENTCAVE_WATER_LEVEL                                0x4020
#define VAR_REPEL_STEP_COUNT                             0x4021
#define VAR_ICE_STEP_COUNT                               0x4022
#define VAR_STARTER_MON                                  0x4023 // 0=Treecko, 1=Torchic, 2=Mudkip
#define VAR_MIRAGE_RND_H                                 0x4024 // Unused if OW_USE_DAILY_SEED_FOR_VANILLA_VARIABLES is TRUE
#define VAR_MIRAGE_RND_L                                 0x4025 // Unused if OW_USE_DAILY_SEED_FOR_VANILLA_VARIABLES is TRUE
#define VAR_GROTTO_STEP_COUNT                            0x4026
#define VAR_CYCLING_ROAD_RECORD_COLLISIONS               0x4027
#define VAR_CYCLING_ROAD_RECORD_TIME_L                   0x4028
#define VAR_CYCLING_ROAD_RECORD_TIME_H                   0x4029
#define VAR_FRIENDSHIP_STEP_COUNTER                      0x402A
#define VAR_BOULDER_ID                          0x402B
#define VAR_RESET_RTC_ENABLE                             0x402C
#define VAR_ENIGMA_BERRY_AVAILABLE                       0x402D
#define VAR_WONDER_NEWS_STEP_COUNTER                     0x402E

#define VAR_FRONTIER_MANIAC_FACILITY                     0x402F
#define VAR_FRONTIER_GAMBLER_CHALLENGE                   0x4030
#define VAR_FRONTIER_GAMBLER_SET_CHALLENGE               0x4031
#define VAR_FRONTIER_GAMBLER_AMOUNT_BET                  0x4032
#define VAR_FRONTIER_GAMBLER_STATE                       0x4033

#define VAR_DEOXYS_ROCK_STEP_COUNT                       0x4034
#define VAR_DEOXYS_ROCK_LEVEL                            0x4035
#define VAR_PC_BOX_TO_SEND_MON                           0x4036
#define VAR_ABNORMAL_WEATHER_LOCATION                    0x4037
#define VAR_ABNORMAL_WEATHER_STEP_COUNTER                0x4038
#define VAR_SHOULD_END_ABNORMAL_WEATHER                  0x4039
#define VAR_FARAWAY_ISLAND_STEP_COUNTER                  0x403A
#define VAR_REGICE_STEPS_1                               0x403B
#define VAR_REGICE_STEPS_2                               0x403C
#define VAR_REGICE_STEPS_3                               0x403D
#define VAR_ALTERING_CAVE_WILD_SET                       0x403E
#define VAR_DISTRIBUTE_EON_TICKET                        0x403F // This var is read and written, but is always zero. The only way to obtain the Eon Ticket in Emerald is via Record Mixing
#define VAR_DAYS                                         0x4040
#define VAR_FANCLUB_FAN_COUNTER                          0x4041
#define VAR_FANCLUB_LOSE_FAN_TIMER                       0x4042
#define VAR_DEPT_STORE_FLOOR                             0x4043
#define VAR_TRICK_HOUSE_LEVEL                            0x4044
#define VAR_POKELOT_PRIZE_ITEM                           0x4045
#define VAR_NATIONAL_DEX                                 0x4046
#define VAR_SEEDOT_SIZE_RECORD                           0x4047
#define VAR_ASH_GATHER_COUNT                             0x4048
#define VAR_BIRCH_STATE                                  0x4049
#define VAR_CRUISE_STEP_COUNT                            0x404A
#define VAR_POKELOT_RND1                                 0x404B // Unused if OW_USE_DAILY_SEED_FOR_VANILLA_VARIABLES is TRUE
#define VAR_POKELOT_RND2                                 0x404C // Unused if OW_USE_DAILY_SEED_FOR_VANILLA_VARIABLES is TRUE
#define VAR_POKELOT_PRIZE_PLACE                          0x404D
#define VAR_PEARLWOOD_TOWN_STATE                         0x404E // PEARLWOOD, 1ST TOWN
#define VAR_LOTAD_SIZE_RECORD                            0x404F
#define VAR_LITTLEROOT_TOWN_STATE                        0x4050
#define VAR_SHINY_MULTIPLIER                            0x4051
#define VAR_MINA_INTRO_QUEST                          0x4052 // USED TO CONTROL THE BACKDOOR TO PRIMROSE TOWN NECTAR MANIAC'S HOUSE
#define VAR_LAVARIDGE_TOWN_STATE                         0x4053
#define VAR_CURRENT_SECRET_BASE                          0x4054 // was probably allocated for VAR_FALLARBOR_TOWN_STATE at one point
#define VAR_WINDYWOODS_STATE                        0x4055 // Used for Windy Woods events
#define VAR_AMBEROCK_STORY                        0x4056 // Used for Amberock Town events
#define VAR_PETALBURG_CITY_STATE                         0x4057
#define VAR_SLATEPORT_CITY_STATE                         0x4058
#define VAR_MAIN_STORY_BITS                          0x4059
#define VAR_GROTTO_5                          0x405A
#define VAR_WIND_SPEED                           0x405B // used to set the wind speed
#define VAR_DESERT_BYPASS                          0x405C // used to deal with triggers around desert
#define VAR_MOSSDEEP_CITY_STATE                          0x405D
#define VAR_SOOTOPOLIS_CITY_STATE                        0x405E
#define VAR_SANDSTONE_GYM_CHECKPOINTS                       0x405F
#define VAR_ROUTE101_STATE                               0x4060
#define VAR_TEMP_DESERTRUINSFOUND                               0x4061
#define VAR_POKERANCH                              0x4062
#define VAR_ROUTE104_STATE                               0x4063
#define VAR_ALDELEAF_GYM_STEPS                               0x4064
#define VAR_TIME_CONTROL                              0x4065
#define VAR_ALDELEAF_HOUSE                               0x4066 // used for the aldeleaf mimikyu event
#define VAR_KAOLISLE_BIRDS                               0x4067
#define VAR_FCCAVE                               0x4068 
#define VAR_ROUTE110_STATE                               0x4069
#define VAR_GOGOAT_RACE                               0x406A // Used to track the amount of correct steps in weird cave
#define VAR_WEIRDCAVEROCKFORMATION                               0x406B // used to rotate the rock in weird cave Var
#define VAR_WEIRDCAVE_PART2                               0x406C // used to set bgm after picking up the stone sphere
#define VAR_CASTELIACONES_BOUGHT                               0x406D // 
#define VAR_SANDSTONEPORYGON_STATE                               0x406E // 
#define VAR_ROUTE116_STATE                               0x406F
#define VAR_DESERT_TRAINERS                               0x4070 // tracks beaten trainers at desert
#define VAR_ROUTE118_STATE                               0x4071
#define VAR_ROUTE119_STATE                               0x4072
#define VAR_DEBUG                               0x4073 //
#define VAR_ROUTE121_STATE                               0x4074
#define VAR_GROTTO_1                               0x4075 // Used to determine windy woods grotto outcome
#define VAR_GROTTO_2                               0x4076 // Used to determine route 7 grotto outcome
#define VAR_RELIC_SOLD                               0x4077 // 
#define VAR_R11_TRAINERS                               0x4078 // 
#define VAR_GYM_TELEPORT                               0x4079 //
#define VAR_TOWER_PARTNER                               0x407A // 
#define VAR_ROUTE128_STATE                               0x407B
#define VAR_RANCH_AMPHAROS                               0x407C //
#define VAR_ZYGARDE_CORES                              0x407D
#define VAR_MUD_REWARD_1                                 0x407E // MUD REWARD
#define VAR_MUD_REWARD_2                                 0x407F // MUD REWARD
#define VAR_MUD_REWARD_3                                 0x4080 // MUD REWARD
#define VAR_MUD_REWARD_4                                 0x4081 // MUD REWARD
#define VAR_MUD_REWARD_5                                 0x4082 // MUD REWARD
#define VAR_MUD_REWARD_6                                 0x4083 // MUD REWARD
#define VAR_MUD_REWARD_7                                 0x4084 // MUD REWARD
#define VAR_MUD_REWARD_8                                 0x4085 // MUD REWARD
#define VAR_CONTEST_HALL_STATE                           0x4086
#define VAR_CABLE_CLUB_STATE                             0x4087
#define VAR_CONTEST_TYPE                                 0x4088
#define VAR_SECRET_BASE_INITIALIZED                      0x4089
#define VAR_CONTEST_PRIZE_PICKUP                         0x408A
#define VAR_TENT_SPECIAL_PRIZE                                0x408B 
#define VAR_LITTLEROOT_HOUSES_STATE_BRENDAN              0x408C
#define VAR_LITTLEROOT_RIVAL_STATE                       0x408D
#define VAR_BOARD_BRINEY_BOAT_STATE                      0x408E
#define VAR_DEVON_CORP_3F_STATE                          0x408F
#define VAR_BRINEY_HOUSE_STATE                           0x4090
#define VAR_MUD_REWARD_9                                0x4091 
#define VAR_LITTLEROOT_INTRO_STATE                       0x4092
#define VAR_MAUVILLE_GYM_STATE                           0x4093
#define VAR_LILYCOVE_MUSEUM_2F_STATE                     0x4094
#define VAR_LILYCOVE_FAN_CLUB_STATE                      0x4095
#define VAR_BRINEY_LOCATION                              0x4096
#define VAR_INIT_SECRET_BASE                             0x4097
#define VAR_PETALBURG_WOODS_STATE                        0x4098
#define VAR_LILYCOVE_CONTEST_LOBBY_STATE                 0x4099
#define VAR_RUSTURF_TUNNEL_STATE                         0x409A
#define VAR_GROTTO_3                                0x409B 
#define VAR_ELITE_4_STATE                                0x409C
#define VAR_GROTTO_4                                0x409D
#define VAR_MOSSDEEP_SPACE_CENTER_STAIR_GUARD_STATE      0x409E
#define VAR_MOSSDEEP_SPACE_CENTER_STATE                  0x409F
#define VAR_SLATEPORT_HARBOR_STATE                       0x40A0
#define VAR_SPECIAL_BATTLE_LEVEL                                0x40A1
#define VAR_SEAFLOOR_CAVERN_STATE                        0x40A2
#define VAR_CABLE_CAR_STATION_STATE                      0x40A3
#define VAR_SAFARI_WARP_STATE                            0x40A4 // see include/constants/safaris.h
#define VAR_TRICK_HOUSE_BEING_WATCHED_STATE              0x40A5
#define VAR_TRICK_HOUSE_FOUND_TRICK_MASTER               0x40A6
#define VAR_TRICK_HOUSE_ENTRANCE_STATE                   0x40A7
#define VAR_FANCLUB_TRADE                                0x40A8 
#define VAR_CYCLING_CHALLENGE_STATE                      0x40A9
#define VAR_SLATEPORT_MUSEUM_1F_STATE                    0x40AA
#define VAR_TRICK_HOUSE_PUZZLE_1_STATE                   0x40AB
#define VAR_TRICK_HOUSE_PUZZLE_2_STATE                   0x40AC
#define VAR_TRICK_HOUSE_PUZZLE_3_STATE                   0x40AD
#define VAR_TRICK_HOUSE_PUZZLE_4_STATE                   0x40AE
#define VAR_TRICK_HOUSE_PUZZLE_5_STATE                   0x40AF
#define VAR_TRICK_HOUSE_PUZZLE_6_STATE                   0x40B0
#define VAR_TRICK_HOUSE_PUZZLE_7_STATE                   0x40B1
#define VAR_TRICK_HOUSE_PUZZLE_8_STATE                   0x40B2
#define VAR_WEATHER_INSTITUTE_STATE                      0x40B3
#define VAR_SS_TIDAL_STATE                               0x40B4
#define VAR_TRICK_HOUSE_ENTER_FROM_CORRIDOR              0x40B5
#define VAR_MUD_REWARD_10                                0x40B6 // MUD_REWARD
#define VAR_SLATEPORT_FAN_CLUB_STATE                     0x40B7
#define VAR_ZYGARDE_CELLS                                0x40B8 //  VAR_ZYGARDE_CELLS
#define VAR_MT_PYRE_STATE                                0x40B9
#define VAR_NEW_MAUVILLE_STATE                           0x40BA
#define VAR_POKECENTER_TRAINING                                0x40BB 
#define VAR_BRAVO_TRAINER_BATTLE_TOWER_ON                0x40BC
#define VAR_JAGGED_PASS_ASH_WEATHER                      0x40BD
#define VAR_GLASS_WORKSHOP_STATE                         0x40BE
#define VAR_METEOR_FALLS_STATE                           0x40BF
#define VAR_SOOTOPOLIS_MYSTERY_EVENTS_STATE              0x40C0
#define VAR_TRICK_HOUSE_PRIZE_PICKUP                     0x40C1
#define VAR_PACIFIDLOG_TM_RECEIVED_DAY                   0x40C2
#define VAR_VICTORY_ROAD_1F_STATE                        0x40C3
#define VAR_FOSSIL_RESURRECTION_STATE                    0x40C4
#define VAR_WHICH_FOSSIL_REVIVED                         0x40C5
#define VAR_STEVENS_HOUSE_STATE                          0x40C6
#define VAR_OLDALE_RIVAL_STATE                           0x40C7
#define VAR_JAGGED_PASS_STATE                            0x40C8
#define VAR_SCOTT_PETALBURG_ENCOUNTER                    0x40C9
#define VAR_SKY_PILLAR_STATE                             0x40CA
#define VAR_MIRAGE_TOWER_STATE                           0x40CB
#define VAR_FOSSIL_MANIAC_STATE                          0x40CC
#define VAR_SERPENTCAVE_STORY                    0x40CD
#define VAR_FRONTIER_BATTLE_MODE                         0x40CE
#define VAR_FRONTIER_FACILITY                            0x40CF
#define VAR_HAS_ENTERED_BATTLE_FRONTIER                  0x40D0 // Var is used like a flag.
#define VAR_SCOTT_STATE                                  0x40D1
#define VAR_SLATEPORT_OUTSIDE_MUSEUM_STATE               0x40D2
#define VAR_DEX_UPGRADE_JOHTO_STARTER_STATE              0x40D3
#define VAR_SS_TIDAL_SCOTT_STATE                         0x40D4 // Always equal to FLAG_OLD_WORLD_FLAG
#define VAR_ROAMER_POKEMON                               0x40D5 // 0 = Latias, 1 = Latios
#define VAR_TRAINER_HILL_IS_ACTIVE                       0x40D6
#define VAR_SKY_PILLAR_RAYQUAZA_CRY_DONE                 0x40D7
#define VAR_SOOTOPOLIS_WALLACE_STATE                     0x40D8
#define VAR_HAS_TALKED_TO_SEAFLOOR_CAVERN_ENTRANCE_GRUNT 0x40D9
#define VAR_REGISTER_BIRCH_STATE                         0x40DA
#define VAR_ZYGARDE_PROGRESS                                0x40DB 
#define VAR_CHOSEN_OUTFIT                                0x40DC 
#define VAR_GIFT_PICHU_SLOT                              0x40DD
#define VAR_FIRST_MON                                0x40DE // Var is written to, but never read
#define VAR_SECOND_MON                                0x40DF // Var is written to, but never read
#define VAR_THIRD_MON                                0x40E0 // Var is written to, but never read
#define VAR_MUD_BAD_LUCK_PROTECTION                                0x40E1 // Var is written to, but never read
#define VAR_MUD_X                                0x40E2
#define VAR_MUD_Y                                0x40E3
#define VAR_MUD_REWARD                                0x40E4
#define VAR_MUD_SAMPLES                                0x40E5
#define VAR_DAILY_SLOTS                                  0x40E6
#define VAR_DAILY_WILDS                                  0x40E7
#define VAR_DAILY_BLENDER                                0x40E8
#define VAR_DAILY_PLANTED_BERRIES                        0x40E9
#define VAR_DAILY_PICKED_BERRIES                         0x40EA
#define VAR_DAILY_ROULETTE                               0x40EB
#define VAR_SECRET_BASE_STEP_COUNTER                     0x40EC // Used by Secret Base TV programs
#define VAR_SECRET_BASE_LAST_ITEM_USED                   0x40ED // Used by Secret Base TV programs
#define VAR_SECRET_BASE_LOW_TV_FLAGS                     0x40EE // Used by Secret Base TV programs
#define VAR_SECRET_BASE_HIGH_TV_FLAGS                    0x40EF // Used by Secret Base TV programs
#define VAR_SECRET_BASE_IS_NOT_LOCAL                     0x40F0 // Set to TRUE while in another player's secret base.
#define VAR_DAILY_BP                                     0x40F1
#define VAR_WALLY_CALL_STEP_COUNTER                      0x40F2
#define VAR_SCOTT_FORTREE_CALL_STEP_COUNTER              0x40F3
#define VAR_ROXANNE_CALL_STEP_COUNTER                    0x40F4
#define VAR_SCOTT_BF_CALL_STEP_COUNTER                   0x40F5
#define VAR_RIVAL_RAYQUAZA_CALL_STEP_COUNTER             0x40F6
#define VAR_HEARTSCALEMOVE                                0x40F7 // Used to determine the move the woman in hotel asks to see
#define VAR_KAOLISLE_HOTEL_STATE                              0x40F8 // used for an event at hotel
#define VAR_BPBEAUTY_STATE                                0x40F9 // States for the heart scale beauty
#define VAR_HEARTSCALEMOVE2                                0x40FA
#define VAR_SPHERES_FOUND                                0x40FB
#define VAR_ROUTE14_ROCKET_EVENT                                0x40FC
#define VAR_DRISLEDGE_TOWN_STATE                                0x40FD // 
#define VAR_BASALEK_LEVEL_CHECK                                0x40FE // 
#define VAR_UNUSED_VAR                                0x40FF //

#define VAR_BASALEK_LEVEL_REWARD                               0x4100
#define VAR_HOUNDOOMS_DEFEATED                               0x4101
#define VAR_ROCK_CLIMB_USED                               0x4102
#define VAR_FROSTHEARTH_TYPE_CHECK                               0x4103
#define VAR_MOTEL_CUSTOMERS                               0x4104
#define VAR_FROSTHEARTH_TRADE_MON                               0x4105
#define VAR_FROSTHEARTH_RUFFLET                               0x4106
#define VAR_FROSTHEARTH_HARD_ROCK                               0x4107
#define VAR_SNOW_DEPTH                               0x4108
#define VAR_WINS_AT_PWT                               0x4109
#define VAR_CURRENT_QUEST                               0x410A
#define VAR_HOUR_OVERRIDE                               0x410B
#define VAR_MINUTE_OVERRIDE                               0x410C
#define VAR_POISON_STEP_COUNTER                               0x410D
#define VAR_DIRECTION_OVERRIDE                               0x410E
#define VAR_SKY_BATTLE                               0x410F

#define VAR_HIDDEN_FOREST_STEPS                               0x4110
#define VAR_HIDDEN_GROTTO_INTRO                               0x4111
#define VAR_GROTTO_6                               0x4112
#define VAR_UNUSED_0x4113                               0x4113
#define VAR_UNUSED_0x4114                               0x4114
#define VAR_UNUSED_0x4115                               0x4115
#define VAR_UNUSED_0x4116                               0x4116
#define VAR_UNUSED_0x4117                               0x4117
#define VAR_UNUSED_0x4118                               0x4118
#define VAR_UNUSED_0x4119                               0x4119
#define VAR_UNUSED_0x411A                               0x411A
#define VAR_UNUSED_0x411B                               0x411B
#define VAR_UNUSED_0x411C                               0x411C
#define VAR_UNUSED_0x411D                               0x411D
#define VAR_UNUSED_0x411E                               0x411E
#define VAR_UNUSED_0x411F                               0x411F

#define VAR_UNUSED_0x4120                               0x4120
#define VAR_UNUSED_0x4121                               0x4121
#define VAR_UNUSED_0x4122                               0x4122
#define VAR_UNUSED_0x4123                               0x4123
#define VAR_UNUSED_0x4124                               0x4124
#define VAR_UNUSED_0x4125                               0x4125
#define VAR_UNUSED_0x4126                               0x4126
#define VAR_UNUSED_0x4127                               0x4127
#define VAR_UNUSED_0x4128                               0x4128
#define VAR_UNUSED_0x4129                               0x4129
#define VAR_UNUSED_0x412A                               0x412A
#define VAR_UNUSED_0x412B                               0x412B
#define VAR_UNUSED_0x412C                               0x412C
#define VAR_UNUSED_0x412D                               0x412D
#define VAR_UNUSED_0x412E                               0x412E
#define VAR_UNUSED_0x412F                               0x412F

#define VAR_UNUSED_0x4130                               0x4130
#define VAR_UNUSED_0x4131                               0x4131
#define VAR_UNUSED_0x4132                               0x4132
#define VAR_UNUSED_0x4133                               0x4133
#define VAR_UNUSED_0x4134                               0x4134
#define VAR_UNUSED_0x4135                               0x4135
#define VAR_UNUSED_0x4136                               0x4136
#define VAR_UNUSED_0x4137                               0x4137
#define VAR_UNUSED_0x4138                               0x4138
#define VAR_UNUSED_0x4139                               0x4139
#define VAR_UNUSED_0x413A                               0x413A
#define VAR_UNUSED_0x413B                               0x413B
#define VAR_UNUSED_0x413C                               0x413C
#define VAR_UNUSED_0x413D                               0x413D
#define VAR_UNUSED_0x413E                               0x413E
#define VAR_UNUSED_0x413F                               0x413F

#define VAR_UNUSED_0x4140                               0x4140
#define VAR_UNUSED_0x4141                               0x4141
#define VAR_UNUSED_0x4142                               0x4142
#define VAR_UNUSED_0x4143                               0x4143
#define VAR_UNUSED_0x4144                               0x4144
#define VAR_UNUSED_0x4145                               0x4145
#define VAR_UNUSED_0x4146                               0x4146
#define VAR_UNUSED_0x4147                               0x4147
#define VAR_UNUSED_0x4148                               0x4148
#define VAR_UNUSED_0x4149                               0x4149
#define VAR_UNUSED_0x414A                               0x414A
#define VAR_UNUSED_0x414B                               0x414B
#define VAR_UNUSED_0x414C                               0x414C
#define VAR_UNUSED_0x414D                               0x414D
#define VAR_UNUSED_0x414E                               0x414E
#define VAR_UNUSED_0x414F                               0x414F

#define VAR_UNUSED_0x4150                               0x4150
#define VAR_UNUSED_0x4151                               0x4151
#define VAR_UNUSED_0x4152                               0x4152
#define VAR_UNUSED_0x4153                               0x4153
#define VAR_UNUSED_0x4154                               0x4154
#define VAR_UNUSED_0x4155                               0x4155
#define VAR_UNUSED_0x4156                               0x4156
#define VAR_UNUSED_0x4157                               0x4157
#define VAR_UNUSED_0x4158                               0x4158
#define VAR_UNUSED_0x4159                               0x4159
#define VAR_UNUSED_0x415A                               0x415A
#define VAR_UNUSED_0x415B                               0x415B
#define VAR_UNUSED_0x415C                               0x415C
#define VAR_UNUSED_0x415D                               0x415D
#define VAR_UNUSED_0x415E                               0x415E
#define VAR_UNUSED_0x415F                               0x415F

#define VARS_END                                         0x415F
#define VARS_COUNT                                       (VARS_END - VARS_START + 1)

// FRLG vars
#define VAR_MASSAGE_COOLDOWN_STEP_COUNTER   0
#define VAR_ELEVATOR_FLOOR                  0
#define VAR_RESORT_GORGEOUS_REQUESTED_MON   0
#define VAR_RESORT_GORGEOUS_REWARD          0
#define VAR_RESORT_GOREGEOUS_STEP_COUNTER   0
#define VAR_TRAINER_CARD_MON_ICON_TINT_IDX  0
#define VAR_TRAINER_CARD_MON_ICON_1         0
#define VAR_TRAINER_CARD_MON_ICON_2         0
#define VAR_TRAINER_CARD_MON_ICON_3         0
#define VAR_TRAINER_CARD_MON_ICON_4         0
#define VAR_TRAINER_CARD_MON_ICON_5         0
#define VAR_TRAINER_CARD_MON_ICON_6         0
#define VAR_HERACROSS_SIZE_RECORD           0
#define VAR_MAGIKARP_SIZE_RECORD            0
#define VAR_HOF_BRAG_STATE                  0
#define VAR_EGG_BRAG_STATE                  0
#define VAR_LINK_WIN_BRAG_STATE             0
#define VAR_RENEWABLE_ITEM_STEP_COUNTER     0

#define VAR_MAP_SCENE_PALLET_TOWN_OAK                        0
#define VAR_MAP_SCENE_PALLET_TOWN_PROFESSOR_OAKS_LAB         0
#define VAR_MAP_SCENE_PALLET_TOWN_RIVALS_HOUSE               0
#define VAR_MAP_SCENE_VIRIDIAN_CITY_MART                     0
#define VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN                  0
#define VAR_MAP_SCENE_SAFFRON_CITY_POKEMON_TRAINER_FAN_CLUB  0
#define VAR_MAP_SCENE_ROUTE16                                0
#define VAR_MAP_SCENE_ROUTE22                                0
#define VAR_MAP_SCENE_INDIGO_PLATEAU_EXTERIOR                0
#define VAR_MAP_SCENE_POKEMON_LEAGUE                         0
#define VAR_MAP_SCENE_TRAINER_TOWER                          0
#define VAR_MAP_SCENE_POKEMON_CENTER_TEALA                   0

#endif

#define SPECIAL_VARS_START            0x8000
// special vars
// They are commonly used as parameters to commands, or return values from commands.
#define VAR_0x8000                    0x8000
#define VAR_0x8001                    0x8001
#define VAR_0x8002                    0x8002
#define VAR_0x8003                    0x8003
#define VAR_0x8004                    0x8004
#define VAR_0x8005                    0x8005
#define VAR_0x8006                    0x8006
#define VAR_0x8007                    0x8007
#define VAR_0x8008                    0x8008
#define VAR_0x8009                    0x8009
#define VAR_0x800A                    0x800A
#define VAR_0x800B                    0x800B
#define VAR_FACING                    0x800C
#define VAR_RESULT                    0x800D
#define VAR_ITEM_ID                   0x800E
#define VAR_LAST_TALKED               0x800F
#define VAR_CONTEST_RANK              0x8010
#define VAR_CONTEST_CATEGORY          0x8011
#define VAR_MON_BOX_ID                0x8012
#define VAR_MON_BOX_POS               0x8013
#define VAR_UNUSED_0x8014             0x8014
#define VAR_MY_VAR_1                  0x8015
#define VAR_MY_VAR_2                  0x8016
#define VAR_MY_VAR_3                  0x8017
#define VAR_MY_VAR_4                  0x8018
#define VAR_MY_VAR_5                  0x8019
#define VAR_TRAINER_BATTLE_OPPONENT_A 0x801A // Alias of TRAINER_BATTLE_PARAM.opponentA

#define SPECIAL_VARS_END              0x801A

// FRLG special vars (currently zeroed out)
#define VAR_TEXT_COLOR                0
#define VAR_PREV_TEXT_COLOR           0

// Text color ids for VAR_TEXT_COLOR / VAR_PREV_TEXT_COLOR
#define NPC_TEXT_COLOR_MALE      0 // Blue, for male NPCs
#define NPC_TEXT_COLOR_FEMALE    1 // Red, for female NPCs
#define NPC_TEXT_COLOR_MON       2 // Black, for Pokémon
#define NPC_TEXT_COLOR_NEUTRAL   3 // Black, for inanimate objects and messages from the game
#define NPC_TEXT_COLOR_DEFAULT 255 // If an NPC is selected, use the color specified by GetColorFromTextColorTable, otherwise use Neutral.

// If an overworld trigger uses this pseudo-variable as the trigger check,
// then the script will be run using RunScriptImmediately instead of in the
// global script context. This means it will run faster, but cannot do any
// cutscenes nor call a wait command. Used for weather effects in vanilla.
#define TRIGGER_RUN_IMMEDIATELY   0

// Temp var aliases
#define VAR_TEMP_CHALLENGE_STATUS  VAR_TEMP_0

#define VAR_TEMP_MIXED_RECORDS         VAR_TEMP_0
#define VAR_TEMP_RECORD_MIX_GIFT_ITEM  VAR_TEMP_1

#define VAR_TEMP_PLAYING_PYRAMID_MUSIC  VAR_TEMP_E

#define VAR_TEMP_FRONTIER_TUTOR_SELECTION  VAR_TEMP_D
#define VAR_TEMP_FRONTIER_TUTOR_ID         VAR_TEMP_E

#define VAR_TEMP_TRANSFERRED_SPECIES  VAR_TEMP_1

#define VAR_LATIAS_ISLE_SWITCH_2        VAR_TEMP_5
#define VAR_LATIAS_ISLE_SWITCH_3        VAR_TEMP_6
#define VAR_LATIAS_ISLE_SWITCH_4        VAR_TEMP_7
#define VAR_LATIAS_ISLE_SWITCH_5        VAR_TEMP_8
#define VAR_LATIAS_ISLE_SWITCH_6        VAR_TEMP_9
#define VAR_LATIAS_ISLE_SWITCH_7        VAR_TEMP_A
#define VAR_MON_ON_SWITCH_X      VAR_TEMP_0

#if TESTING
#define TESTING_VARS_START                  0x9000
#define TESTING_VAR_TRAINER_SLIDES          (TESTING_VARS_START + 0x1)
#define TESTING_VAR_UNUSED_2                (TESTING_VARS_START + 0x2)
#define TESTING_VAR_UNUSED_3                (TESTING_VARS_START + 0x3)
#define TESTING_VAR_UNUSED_4                (TESTING_VARS_START + 0x4)
#define TESTING_VAR_UNUSED_5                (TESTING_VARS_START + 0x5)
#define TESTING_VAR_UNUSED_6                (TESTING_VARS_START + 0x6)
#define TESTING_VAR_UNUSED_7                (TESTING_VARS_START + 0x7)
#endif // TESTING

#endif // GUARD_CONSTANTS_VARS_H
