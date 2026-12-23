#ifndef GUARD_CONSTANTS_FLAGS_H
#define GUARD_CONSTANTS_FLAGS_H

#include "constants/trainers.h"
#include "constants/opponents.h"
#include "constants/rematches.h"


// Temporary Flags
// These temporary flags are are cleared every time a map is loaded. They are used
// for things like shortening an NPCs introduction text if the player already spoke
// to them once.
#define TEMP_FLAGS_START                                            0x0
#define FLAG_TEMP_1                                                 (TEMP_FLAGS_START + 0x1)
#define FLAG_TEMP_2                                                 (TEMP_FLAGS_START + 0x2)
#define FLAG_TEMP_3                                                 (TEMP_FLAGS_START + 0x3)
#define FLAG_TEMP_4                                                 (TEMP_FLAGS_START + 0x4)
#define FLAG_TEMP_5                                                 (TEMP_FLAGS_START + 0x5)
#define FLAG_TEMP_6                                                 (TEMP_FLAGS_START + 0x6)
#define FLAG_TEMP_7                                                 (TEMP_FLAGS_START + 0x7)
#define FLAG_TEMP_8                                                 (TEMP_FLAGS_START + 0x8)
#define FLAG_TEMP_9                                                 (TEMP_FLAGS_START + 0x9)
#define FLAG_TEMP_A                                                 (TEMP_FLAGS_START + 0xA)
#define FLAG_TEMP_B                                                 (TEMP_FLAGS_START + 0xB)
#define FLAG_TEMP_C                                                 (TEMP_FLAGS_START + 0xC)
#define FLAG_TEMP_D                                                 (TEMP_FLAGS_START + 0xD)
#define FLAG_TEMP_E                                                 (TEMP_FLAGS_START + 0xE)  
#define FLAG_TEMP_F                                                 (TEMP_FLAGS_START + 0xF)
#define FLAG_TEMP_10                                                (TEMP_FLAGS_START + 0x10)
#define FLAG_TEMP_11                                                (TEMP_FLAGS_START + 0x11)
#define FLAG_TEMP_12                                                (TEMP_FLAGS_START + 0x12)
#define FLAG_TEMP_13                                                (TEMP_FLAGS_START + 0x13)
#define FLAG_TEMP_14                                                (TEMP_FLAGS_START + 0x14)
#define FLAG_TEMP_15                                                (TEMP_FLAGS_START + 0x15)
#define FLAG_TEMP_16                                                (TEMP_FLAGS_START + 0x16)
#define FLAG_TEMP_17                                                (TEMP_FLAGS_START + 0x17)
#define FLAG_TEMP_18                                                (TEMP_FLAGS_START + 0x18)
#define FLAG_TEMP_19                                                (TEMP_FLAGS_START + 0x19)
#define FLAG_TEMP_1A                                                (TEMP_FLAGS_START + 0x1A)
#define FLAG_TEMP_1B                                                (TEMP_FLAGS_START + 0x1B)
#define FLAG_TEMP_1C                                                (TEMP_FLAGS_START + 0x1C)
#define FLAG_TEMP_1D                                                (TEMP_FLAGS_START + 0x1D)
#define FLAG_TEMP_1E                                                (TEMP_FLAGS_START + 0x1E) // When set, follower pokemon won't be spawned
#define FLAG_TEMP_1F                                                (TEMP_FLAGS_START + 0x1F) // reserved for item balls. DO NOT USE FOR ANYTHING ELSE!
#define TEMP_FLAGS_END                                              FLAG_TEMP_1F
#define NUM_TEMP_FLAGS                                              (TEMP_FLAGS_END - TEMP_FLAGS_START + 1)

#define FLAG_HIDE_LAB_RIVAL                                         0x20
#define FLAG_INTRO_TO_BP                                            0x21
#define FLAG_GLADE_PUZZLE                                           0x22 // Sets the lost glade flag so the camper changes dialogue
#define FLAG_DEFEATED_RIVAL_HARBOR                                  0x23 // Flag for defeating rival at coralgrove harbor. Also used to define whether the itemfinder has already been obtained
#define FLAG_AZURETIDE_HONEY                                        0x24
#define FLAG_AMPHAROS_CONTROLS_UNLOCKED                             0x25
#define FLAG_NO_TRAINER_SEE                                         0x26
#define FLAG_SYSTEM_TOGGLE_DOUBLE_WILDS                             0x27 // Forces double wild battles
#define FLAG_OBTAINED_PAINTBRUSH                                    0x28
#define FLAG_MET_MOVE_TUTOR                                         0x29
#define FLAG_ROUTE5_ITEM1                                           0x2A
#define FLAG_ROUTE5_ITEM2                                           0x2B
#define FLAG_ROUTE5_ITEM3                                           0x2C
#define FLAG_ROUTE5_ITEM4                                           0x2D
#define FLAG_ROUTE5_HIDDENITEM1                                     0x2E
#define FLAG_ROUTE5_HIDDENITEM2                                     0x2F
#define FLAG_ROUTE5_HIDDENITEM3                                     0x30 
#define FLAG_ROUTE5_HIDDENITEM4                                     0x31
#define FLAG_ROUTE5_HIDDENITEM5                                     0x32
#define FLAG_INCREASED_SHINY_ODDS                                   0x33 // increase shiny odds
#define FLAG_SKYLOCH_JUICE                                          0x34
#define FLAG_SKYLOCH_CASTELIACONE                                   0x35
#define FLAG_SHOWED_BADGE                                           0x36 // Showed badge to gain entry to adamant tower
#define FLAG_PARTNER_HEALS                                          0x37 // disable switching while followed by a partner
#define FLAG_ROUTE8_ITEM1                                           0x38
#define FLAG_ROUTE8_ITEM2                                           0x39
#define FLAG_ROUTE8_ITEM3                                           0x3A
#define FLAG_ROUTE8_ITEM4                                           0x3B
#define FLAG_ROUTE8_ITEM5                                           0x3C
#define FLAG_ROUTE8_ITEM6                                           0x3D
#define FLAG_HIDE_SHORESLATE_BOAT                                   0x3E // Hides shoreslate ferry until devon story is completed
#define FLAG_HELPED_DEVON_CORP                                      0x3F // End flag for the shoreslate devon quest
#define FLAG_SHORESLATE_ITEM1                                       0x40
#define FLAG_GIVEN_CASTELIATOGIRL                                   0x41
#define FLAG_RECEIVED_SHORESLATE_POTION                             0x42
#define FLAG_DEVON_UNDER_ATTACK                                     0x43
#define FLAG_DEVON_RESCUED                                          0x44
#define FLAG_DEVONCORP_BASEMENT_BALL                                0x45
#define FLAG_BASEMENT_SUPERPOTION                                   0x46
#define FLAG_VISITED_MARIGORGE                                      0x47
#define FLAG_DESERT_STEPS                                           0x48 // Used to measure steps taken in the desert
#define FLAG_DESERT_RUINS_OPENED                                    0x49
#define FLAG_KAOLISLE_GYM_SWITCH1                                   0x4A
#define FLAG_KAOLISLE_GYM_SWITCH2                                   0x4B
#define FLAG_KAOLISLE_GYM_SWITCH3                                   0x4C
#define FLAG_KAOLISLE_GYM_SWITCH4                                   0x4D
#define FLAG_KAOLISLE_PLAYINGPIANO                                  0x4E
#define FLAG_PIANOREWARD                                            0x4F

// Scripts
#define FLAG_SYSTEM_NOREWARDBATTLES                                 0x50 // NO EXP OR MONEY FROM BATTLES, used in hotel battle buffet
#define FLAG_RIVAL_MET_IN_SANDSTONE                                 0x51
#define FLAG_RECEIVED_METAL_COAT                                    0x52
#define FLAG_SANDSTONE_LAVACOOKIE                                   0x53
#define FLAG_RECEIVED_LIGHTBALL                                     0x54  // Received light ball after showing 2 raichus in skyloch village
#define FLAG_BUFFET_COMPLETE                                        0x55
#define FLAG_TRADED_SMEARGLE                                        0x56
#define FLAG_MET_RIVAL_MOM                                          0x57
#define FLAG_BIRCH_AIDE_MET                                         0x58
#define FLAG_DECLINED_BIKE                                          0x59
#define FLAG_RECEIVED_BIKE                                          0x5A
#define FLAG_WATTSON_REMATCH_AVAILABLE                              0x5B // Unused, but better left intact
#define FLAG_UNUSED_0x5C                                            0x5C
#define FLAG_GOOD_LUCK_SAFARI_ZONE                                  0x5D // Set after talking to NPC blocking Safari Zone entrance/exit once.
#define FLAG_RECEIVED_WAILMER_PAIL                                  0x5E
#define FLAG_RECEIVED_POKEBLOCK_CASE                                0x5F
#define FLAG_UNUSED_0x60                                            0x60
#define FLAG_POKECENTER_ITEM                                        0x61
#define FLAG_UNUSED_0x62                                            0x62
#define FLAG_UNUSED_0x63                                            0x63
#define FLAG_UNUSED_0x64                                            0x64
#define FLAG_UNUSED_0x65                                            0x65
#define FLAG_UNUSED_0x66                                            0x66
#define FLAG_UNUSED_0x67                                            0x67
#define FLAG_OBTAINED_TROPICALSTONE                                 0x68  // Tropical stone from kaolisle hotel
#define FLAG_OBTAINED_GENGARITE                                     0x69   
#define FLAG_RECEIVED_HM_STRENGTH                                   0x6A
#define FLAG_RECEIVED_HM_ROCK_SMASH                                 0x6B
#define FLAG_UNUSED_0x6C                                            0x6C
#define FLAG_UNUSED_0x6D                                            0x6D
#define FLAG_RECEIVED_FLIGHT_FLUTE                                  0x6E
#define FLAG_UNUSED_0x6F                                            0x6F
#define FLAG_UNUSED_0x70                                            0x70
#define FLAG_OBTAINED_ECHOEDVOICE                                   0x71
#define FLAG_UNUSED_0x72                                            0x72
#define FLAG_UNUSED_0x73                                            0x73
#define FLAG_R14_ITEM3                                              0x74
#define FLAG_UNUSED_0x75                                            0x75
#define FLAG_UNUSED_0x76                                            0x76
#define FLAG_CANCEL_BATTLE_ROOM_CHALLENGE                           0x77 // Unused, but better left intact
#define FLAG_UNUSED_0x78                                            0x78
#define FLAG_UNUSED_0x79                                            0x79
#define FLAG_RECEIVED_HM_SURF                                       0x7A
#define FLAG_UNUSED_0x7B                                            0x7B
#define FLAG_UNUSED_0x7C                                            0x7C
#define FLAG_UNUSED_0x7D                                            0x7D
#define FLAG_UNUSED_0x7E                                            0x7E
#define FLAG_MET_PRETTY_PETAL_SHOP_OWNER                            0x7F
#define FLAG_UNUSED_0x80                                            0x80
#define FLAG_UNUSED_0x81                                            0x81
#define FLAG_DEFEATED_RIVAL_PRIMROSE_MEADOW                         0x82
#define FLAG_MUD_REWARD_WAITING                                     0x83 
#define FLAG_UNUSED_0x84                                            0x84
#define FLAG_UNUSED_0x85                                            0x85
#define FLAG_PENDING_DAYCARE_EGG                                    0x86
#define FLAG_UNUSED_0x87                                            0x87
#define FLAG_UNUSED_0x88                                            0x88
#define FLAG_RECEIVED_HM_CUT                                        0x89
#define FLAG_ROUTE21_ITEM_1                                            0x8A
#define FLAG_ROUTE21_ITEM_2                                            0x8B
#define FLAG_ROUTE21_ITEM_3                                            0x8C
#define FLAG_ROUTE21_ITEM_4                                            0x8D
#define FLAG_ROUTE21_ITEM_HIDDEN_1                                            0x8E
#define FLAG_ROUTE21_ITEM_HIDDEN_2                                            0x8F
#define FLAG_UNUSED_0x90                                            0x90
#define FLAG_UNUSED_0x91                                            0x91
#define FLAG_UNUSED_0x92                                            0x92
#define FLAG_UNUSED_0x93                                            0x93
#define FLAG_SANDSTONE_BALLOON                                      0x94
#define FLAG_UNUSED_0x95                                            0x95
#define FLAG_HIDEJASMINE_HOTEL                                      0x96 // Shows Jasmine at hotel after gym badge 3
#define FLAG_UNUSED_0x97                                            0x97
#define FLAG_UNUSED_0x98                                            0x98
#define FLAG_UNUSED_0x99                                            0x99
#define FLAG_UNUSED_0x9A                                            0x9A
#define FLAG_UNUSED_0x9B                                            0x9B
#define FLAG_UNUSED_0x9C                                            0x9C
#define FLAG_UNUSED_0x9D                                            0x9D
#define FLAG_UNUSED_0x9E                                            0x9E
#define FLAG_UNUSED_0x9F                                            0x9F
#define FLAG_COOL_PAINTING_MADE                                     0xA0
#define FLAG_BEAUTY_PAINTING_MADE                                   0xA1
#define FLAG_CUTE_PAINTING_MADE                                     0xA2
#define FLAG_SMART_PAINTING_MADE                                    0xA3
#define FLAG_TOUGH_PAINTING_MADE                                    0xA4
#define FLAG_UNUSED_0xA5                                            0xA5
#define FLAG_UNUSED_0xA6                                            0xA6
#define FLAG_UNUSED_0xA7                                            0xA7
#define FLAG_UNUSED_0xA8                                            0xA8
#define FLAG_UNUSED_0xA9                                            0xA9
#define FLAG_UNUSED_0xAA                                            0xAA
#define FLAG_UNUSED_0xAB                                            0xAB
#define FLAG_UNUSED_0xAC                                            0xAC
#define FLAG_UNUSED_0xAD                                            0xAD
#define FLAG_RUINS_4F_ITEM1                                         0xAE
#define FLAG_RUINS_4F_ITEM2                                         0xAF
#define FLAG_RUINS_4F_ITEM3                                         0xB0
#define FLAG_RUINS_4F_ITEM4                                         0xB1
#define FLAG_RUINS_4F_ITEM5                                         0xB2
#define FLAG_RUINS_4F_ITEM6                                         0xB3
#define FLAG_OBTAINED_STARTER_STONE                                 0xB4       
#define FLAG_COLLISION_OFF                                          0xB5
#define FLAG_RECEIVED_CAPSULE                                       0xB6       
#define FLAG_SPOKEN_TO_MOM_AFTER_MEGA_RING                          0xB7
#define FLAG_STEELSPHERE_CLUE                                       0xB8
#define FLAG_CORALGROVE_CUTSCENE                                    0xB9
#define FLAG_OBTAINED_PIDGEOTITE                                    0xBA
#define FLAG_R14_ITEM4                                              0xBB   
#define FLAG_UNUSED_0xBC                                            0xBC
#define FLAG_UNUSED_0xBD                                            0xBD
#define FLAG_UNUSED_0xBE                                            0xBE
#define FLAG_UNUSED_0xBF                                            0xBF
#define FLAG_UNUSED_0xC0                                            0xC0
#define FLAG_UNUSED_0xC1                                            0xC1
#define FLAG_OBTAINED_ROSTEBERRIES                                  0xC2
#define FLAG_UNUSED_0xC3                                            0xC3
#define FLAG_UNUSED_0xC4                                            0xC4
#define FLAG_UNUSED_0xC5                                            0xC5
#define FLAG_UNUSED_0xC6                                            0xC6
#define FLAG_UNUSED_0xC7                                            0xC7
#define FLAG_RECEIVED_RED_SCARF                                     0xC8
#define FLAG_RECEIVED_BLUE_SCARF                                    0xC9
#define FLAG_RECEIVED_PINK_SCARF                                    0xCA
#define FLAG_RECEIVED_GREEN_SCARF                                   0xCB
#define FLAG_RECEIVED_YELLOW_SCARF                                  0xCC
#define FLAG_UNUSED_0xCD                                            0xCD
#define FLAG_UNUSED_0xCE                                            0xCE
#define FLAG_MET_STRANGE_SEED_TRADER                                0xCF
#define FLAG_UNUSED_0xD0                                            0xD0
#define FLAG_UNUSED_0xD1                                            0xD1
#define FLAG_UNUSED_0xD2                                            0xD2
#define FLAG_UNUSED_0xD3                                            0xD3
#define FLAG_UNUSED_0xD4                                            0xD4
#define FLAG_UNUSED_0xD5                                            0xD5
#define FLAG_UNUSED_0xD6                                            0xD6
#define FLAG_UNUSED_0xD7                                            0xD7
#define FLAG_UNUSED_0xD8                                            0xD8
#define FLAG_MET_DIVING_TREASURE_HUNTER                             0xD9
#define FLAG_UNUSED_0xDA                                            0xDA
#define FLAG_UNUSED_0xDB                                            0xDB
#define FLAG_UNUSED_0xDC                                            0xDC
#define FLAG_UNUSED_0xDD                                            0xDD
#define FLAG_WINGULL_SENT_ON_ERRAND                                 0xDE //wip, check this event out
#define FLAG_RECEIVED_MENTAL_HERB                                   0xDF
#define FLAG_WINGULL_DELIVERED_MAIL                                 0xE0
#define FLAG_RECEIVED_20_COINS                                      0xE1
#define FLAG_GAME_CORNER_TRASHITEM                                  0xE2
#define FLAG_RECEIVED_GOOD_ROD                                      0xE3
#define FLAG_UNUSED_0xE4                                            0xE4
#define FLAG_UNUSED_0xE5                                            0xE5
#define FLAG_UNUSED_0xE6                                            0xE6
#define FLAG_UNUSED_0xE7                                            0xE7
#define FLAG_UNUSED_0xE8                                            0xE8
#define FLAG_TALKED_TO_JASMINE_AT_HOTEL                             0xE9 // changes dialogue after gym if set
#define FLAG_UNUSED_0xEA                                            0xEA
#define FLAG_UNUSED_0xEB                                            0xEB
#define FLAG_RECEIVED_GLASS_ORNAMENT                                0xEC
#define FLAG_PURCHASED_OUTFIT                                       0xED
#define FLAG_SANDSTONE_DUSKBALLS                                    0xEE
#define FLAG_SANDSTONE_ULTRABALL                                    0xEF
#define FLAG_UNUSED_0xF0                                            0xF0
#define FLAG_UNUSED_0xF1                                            0xF1
#define FLAG_UNUSED_0xF2                                            0xF2
#define FLAG_UNUSED_0xF3                                            0xF3
#define FLAG_UNUSED_0xF4                                            0xF4
#define FLAG_UNUSED_0xF5                                            0xF5
#define FLAG_UNUSED_0xF6                                            0xF6
#define FLAG_UNUSED_0xF7                                            0xF7
#define FLAG_RECEIVED_SPELON_BERRY                                  0xF8
#define FLAG_RECEIVED_PAMTRE_BERRY                                  0xF9
#define FLAG_RECEIVED_WATMEL_BERRY                                  0xFA
#define FLAG_RECEIVED_DURIN_BERRY                                   0xFB
#define FLAG_RECEIVED_BELUE_BERRY                                   0xFC
#define FLAG_UNUSED_0xFD                                            0xFD
#define FLAG_UNUSED_0xFE                                            0xFE
#define FLAG_UNUSED_0xFF                                            0xFF



#define FLAG_UNUSED_0x100                                           0x100
#define FLAG_SAFARIMOUNTAIN_ITEM6                                   0x101
#define FLAG_UNUSED_0x102                                           0x102
#define FLAG_UNUSED_0x103                                           0x103
#define FLAG_UNUSED_0x104                                           0x104
#define FLAG_UNUSED_0x105                                           0x105
#define FLAG_UNUSED_0x106                                           0x106
#define FLAG_UNUSED_0x107                                           0x107
#define FLAG_UNUSED_0x108                                           0x108
#define FLAG_RECEIVED_TM_FLING                                      0x109
#define FLAG_RECEIVED_LAVARIDGE_EGG                                 0x10A
#define FLAG_RECEIVED_REVIVED_FOSSIL_MON                            0x10B
#define FLAG_UNUSED_0x10C                                           0x10C
#define FLAG_UNUSED_0x10D                                           0x10D
#define FLAG_UNUSED_0x10E                                           0x10E
#define FLAG_UNUSED_0x10F                                           0x10F
#define FLAG_UNUSED_0x110                                           0x110
#define FLAG_POKERUS_EXPLAINED                                      0x111
#define FLAG_KAOLISLE_ITEM8                                         0x112
#define FLAG_UNUSED_0x113                                           0x113
#define FLAG_UNUSED_0x114                                           0x114
#define FLAG_UNUSED_0x115                                           0x115
#define FLAG_UNUSED_0x116                                           0x116
#define FLAG_UNUSED_0x117                                           0x117
#define FLAG_UNUSED_0x118                                           0x118
#define FLAG_UNUSED_0x119                                           0x119
#define FLAG_UNUSED_0x11A                                           0x11A
#define FLAG_UNUSED_0x11B                                           0x11B
#define FLAG_UNUSED_0x11C                                           0x11C
#define FLAG_UNUSED_0x11D                                           0x11D
#define FLAG_UNUSED_0x11E                                           0x11E
#define FLAG_UNUSED_0x11F                                           0x11F
#define FLAG_UNUSED_0x120                                           0x120
#define FLAG_UNUSED_0x121                                           0x121
#define FLAG_UNUSED_0x122                                           0x122
#define FLAG_UNUSED_0x123                                           0x123
#define FLAG_UNUSED_0x124                                           0x124
#define FLAG_UNUSED_0x125                                           0x125
#define FLAG_UNUSED_0x126                                           0x126
#define FLAG_UNUSED_0x127                                           0x127
#define FLAG_UNUSED_0x128                                           0x128
#define FLAG_UNUSED_0x129                                           0x129
#define FLAG_UNUSED_0x12A                                           0x12A
#define FLAG_UNUSED_0x12B                                           0x12B
#define FLAG_UNUSED_0x12C                                           0x12C
#define FLAG_UNUSED_0x12D                                           0x12D
#define FLAG_UNUSED_0x12E                                           0x12E
#define FLAG_UNUSED_0x12F                                           0x12F
#define FLAG_UNUSED_0x130                                           0x130
#define FLAG_UNUSED_0x131                                           0x131
#define FLAG_UNUSED_0x132                                           0x132
#define FLAG_UNUSED_0x133                                           0x133
#define FLAG_UNUSED_0x134                                           0x134
#define FLAG_UNUSED_0x135                                           0x135
#define FLAG_UNUSED_0x136                                           0x136
#define FLAG_UNUSED_0x137                                           0x137
#define FLAG_UNUSED_0x138                                           0x138
#define FLAG_UNUSED_0x139                                           0x139
#define FLAG_UNUSED_0x13A                                           0x13A
#define FLAG_UNUSED_0x13B                                           0x13B
#define FLAG_UNUSED_0x13C                                           0x13C
#define FLAG_KAOLISLE_ITEM1                                         0x13D
#define FLAG_KAOLISLE_ITEM2                                         0x13E
#define FLAG_KAOLISLE_ITEM3                                         0x13F
#define FLAG_KAOLISLE_ITEM4                                         0x140
#define FLAG_KAOLISLE_ITEM5                                         0x141
#define FLAG_KAOLISLE_ITEM6                                         0x142
#define FLAG_KAOLISLE_ITEM7                                         0x143
#define FLAG_OBTAINED_AMPHAROSITE                                   0x144
#define FLAG_R12_XSPEED                                             0x145
#define FLAG_MUD_INTRO                                              0x146
#define FLAG_FISHINGVILLAGE_GYARADOS_REWARD                         0x147
#define FLAG_RECEIVED_GYARADOSITE                                   0x148 
#define FLAG_ROUTE23_ITEM1                                          0x149
#define FLAG_ROUTE23_ITEM2                                          0x14A
#define FLAG_OBTAINED_AERODACTYLITE                                 0x14B
#define FLAG_ROUTE23_ITEM3                                          0x14C
#define FLAG_SAFARIMOUNTAIN_ITEM7                                   0x14D
#define FLAG_UNUSED_0x14E                                           0x14E
#define FLAG_UNUSED_0x14F                                           0x14F
#define FLAG_UNUSED_0x150                                           0x150
#define FLAG_UNUSED_0x151                                           0x151
#define FLAG_CHOSEN_MULTI_BATTLE_NPC_PARTNER                        0x152 // Unused, but better left intact
#define FLAG_UNUSED_0x153                                           0x153
#define FLAG_UNUSED_0x154                                           0x154
#define FLAG_UNUSED_0x155                                           0x155
#define FLAG_UNUSED_0x156                                           0x156
#define FLAG_UNUSED_0x157                                           0x157
#define FLAG_UNUSED_0x158                                           0x158
#define FLAG_NURSE_MENTIONS_GOLD_CARD                               0x159
#define FLAG_MET_MOVE_REMINDER                                      0x15A
#define FLAG_UNUSED_0x15B                                           0x15B
#define FLAG_ZYGARDE_CELL_1                                         0x15C
#define FLAG_ZYGARDE_CELL_2                                         0x15D
#define FLAG_ZYGARDE_CELL_3                                         0x15E
#define FLAG_ZYGARDE_CELL_4                                         0x15F
#define FLAG_ZYGARDE_CELL_5                                         0x160
#define FLAG_ZYGARDE_CELL_6                                         0x161
#define FLAG_ZYGARDE_CELL_7                                         0x162
#define FLAG_ZYGARDE_CELL_8                                         0x163
#define FLAG_ZYGARDE_CELL_9                                         0x164
#define FLAG_ZYGARDE_CELL_10                                        0x165
#define FLAG_ZYGARDE_CELL_11                                        0x166
#define FLAG_ZYGARDE_CELL_12                                        0x167
#define FLAG_ZYGARDE_CELL_13                                        0x168
#define FLAG_ZYGARDE_CELL_14                                        0x169
#define FLAG_ZYGARDE_CELL_15                                        0x16A
#define FLAG_ZYGARDE_CELL_16                                        0x16B
#define FLAG_ZYGARDE_CELL_17                                        0x16C
#define FLAG_ZYGARDE_CELL_18                                        0x16D
#define FLAG_ZYGARDE_CELL_19                                        0x16E
#define FLAG_ZYGARDE_CELL_20                                        0x16F
#define FLAG_ZYGARDE_CELL_21                                        0x170
#define FLAG_ZYGARDE_CELL_22                                        0x171
#define FLAG_ZYGARDE_CELL_23                                        0x172
#define FLAG_ZYGARDE_CELL_24                                        0x173
#define FLAG_ZYGARDE_CELL_25                                        0x174
#define FLAG_ZYGARDE_CELL_26                                        0x175
#define FLAG_ZYGARDE_CELL_27                                        0x176
#define FLAG_ZYGARDE_CELL_28                                        0x177
#define FLAG_ZYGARDE_CELL_29                                        0x178
#define FLAG_ZYGARDE_CELL_30                                        0x179
#define FLAG_ZYGARDE_CELL_31                                        0x17A
#define FLAG_ZYGARDE_CELL_32                                        0x17B
#define FLAG_ZYGARDE_CELL_33                                        0x17C
#define FLAG_ZYGARDE_CELL_34                                        0x17D
#define FLAG_ZYGARDE_CELL_35                                        0x17E
#define FLAG_ZYGARDE_CELL_36                                        0x17F
#define FLAG_ZYGARDE_CELL_37                                        0x180
#define FLAG_ZYGARDE_CELL_38                                        0x181
#define FLAG_ZYGARDE_CELL_39                                        0x182
#define FLAG_ZYGARDE_CELL_40                                        0x183
#define FLAG_ZYGARDE_CELL_41                                        0x184
#define FLAG_ZYGARDE_CELL_42                                        0x185
#define FLAG_ZYGARDE_CELL_43                                        0x186
#define FLAG_ZYGARDE_CELL_44                                        0x187
#define FLAG_ZYGARDE_CELL_45                                        0x188
#define FLAG_ZYGARDE_CELL_46                                        0x189
#define FLAG_ZYGARDE_CELL_47                                        0x18A
#define FLAG_ZYGARDE_CELL_48                                        0x18B
#define FLAG_ZYGARDE_CELL_49                                        0x18C
#define FLAG_ZYGARDE_CELL_50                                        0x18D
#define FLAG_SHORESLATE_ITEM2                                       0x18E
#define FLAG_ROUTE9_ITEM1                                           0x18F
#define FLAG_ROUTE9_ITEM2                                           0x190
#define FLAG_ROUTE9_ITEM3                                           0x191
#define FLAG_ROUTE9_ITEM4                                           0x192
#define FLAG_ROUTE9_ITEM5                                           0x193
#define FLAG_ROUTE9_ITEM6                                           0x194
#define FLAG_ROUTE9_ITEM7                                           0x195
#define FLAG_ROUTE9_ITEM8                                           0x196
#define FLAG_COAST_ITEM1                                            0x197
#define FLAG_COAST_ITEM2                                            0x198
#define FLAG_COAST_ITEM3                                            0x199
#define FLAG_COAST_ITEM4                                            0x19A
#define FLAG_COAST_ITEM5                                            0x19B
#define FLAG_COAST_ITEM6                                            0x19C
#define FLAG_ROUTE10_ITEM1                                          0x19D
#define FLAG_ROUTE10_ITEM2                                          0x19E
#define FLAG_ROUTE10_ITEM3                                          0x19F
#define FLAG_ROUTE10_ITEM4                                          0x1A0
#define FLAG_ROUTE10_ITEM5                                          0x1A1
#define FLAG_ROUTE10_ITEM6                                          0x1A2
#define FLAG_ROUTE10_ITEM7                                          0x1A3
#define FLAG_ROUTE10_ITEM8                                          0x1A4
#define FLAG_SERPENTCAVE_ITEM1                                      0x1A5
#define FLAG_SERPENTCAVE_ITEM2                                      0x1A6
#define FLAG_SERPENTCAVE_ITEM3                                      0x1A7
#define FLAG_OBTAINED_AGGRONITE                                     0x1A8
#define FLAG_FLOODEDCAVE_FOSSIL                                     0x1A9
#define FLAG_OLDMAN_PEARLSTRING                                     0x1AA
#define FLAG_REVEAL_PEARLSTRING                                     0x1AB
#define FLAG_UNUSED_0x1AC                                           0x1AC
#define FLAG_UNUSED_0x1AD                                           0x1AD
#define FLAG_UNUSED_0x1AE                                           0x1AE
#define FLAG_UNUSED_0x1AF                                           0x1AF
#define FLAG_UNUSED_0x1B0                                           0x1B0
#define FLAG_UNUSED_0x1B1                                           0x1B1
#define FLAG_UNUSED_0x1B2                                           0x1B2
#define FLAG_UNUSED_0x1B3                                           0x1B3
#define FLAG_UNUSED_0x1B4                                           0x1B4
#define FLAG_UNUSED_0x1B5                                           0x1B5
#define FLAG_UNUSED_0x1B6                                           0x1B6
#define FLAG_UNUSED_0x1B7                                           0x1B7
#define FLAG_UNUSED_0x1B8                                           0x1B8
#define FLAG_UNUSED_0x1B9                                           0x1B9
#define FLAG_UNUSED_0x1BA                                           0x1BA
#define FLAG_DEFEATED_ZAPDOS                                        0x1BB
#define FLAG_DEFEATED_MOLTRES                                       0x1BC
#define FLAG_DEFEATED_ARTICUNO                                      0x1BD
#define FLAG_UNUSED_0x1BE                                           0x1BE
#define FLAG_UNUSED_0x1BF                                           0x1BF
#define FLAG_UNUSED_0x1C0                                           0x1C0
#define FLAG_UNUSED_0x1C1                                           0x1C1
#define FLAG_UNUSED_0x1C2                                           0x1C2
#define FLAG_UNUSED_0x1C3                                           0x1C3
#define FLAG_UNUSED_0x1C4                                           0x1C4
#define FLAG_UNUSED_0x1C5                                           0x1C5
#define FLAG_DEFEATED_SUDOWOODO                                     0x1C6
#define FLAG_UNUSED_0x1C7                                           0x1C7
#define FLAG_UNUSED_0x1C8                                           0x1C8
#define FLAG_UNUSED_0x1C9                                           0x1C9
#define FLAG_UNUSED_0x1CA                                           0x1CA
#define FLAG_UNUSED_0x1CB                                           0x1CB
#define FLAG_UNUSED_0x1CC                                           0x1CC
#define FLAG_UNUSED_0x1CD                                           0x1CD
#define FLAG_UNUSED_0x1CE                                           0x1CE
#define FLAG_UNUSED_0x1CF                                           0x1CF
#define FLAG_UNUSED_0x1D0                                           0x1D0
#define FLAG_UNUSED_0x1D1                                           0x1D1
#define FLAG_UNUSED_0x1D2                                           0x1D2
#define FLAG_UNUSED_0x1D3                                           0x1D3
#define FLAG_UNUSED_0x1D4                                           0x1D4
#define FLAG_UNUSED_0x1D5                                           0x1D5
#define FLAG_UNUSED_0x1D6                                           0x1D6
#define FLAG_UNUSED_0x1D7                                           0x1D7
#define FLAG_UNUSED_0x1D8                                           0x1D8
#define FLAG_UNUSED_0x1D9                                           0x1D9
#define FLAG_OBTAINED_BEACHBALL                                     0x1DA
#define FLAG_UNUSED_0x1DB                                           0x1DB
#define FLAG_UNUSED_0x1DC                                           0x1DC
#define FLAG_UNUSED_0x1DD                                           0x1DD
#define FLAG_QUEST_FOR_GOOD_ROD                                     0x1DE
#define FLAG_KAOLISLE_BROTHER_INTRO                                 0x1DF
#define FLAG_VISITED_KAOLISLE                                       0x1E0
#define FLAG_AT_ITEM1                                               0x1E1
#define FLAG_AT_ITEM2                                               0x1E2
#define FLAG_AT_ITEM3                                               0x1E3
#define FLAG_UNUSED_0x1E4                                           0x1E4
#define FLAG_UNUSED_0x1E5                                           0x1E5
#define FLAG_UNUSED_0x1E6                                           0x1E6
#define FLAG_UNUSED_0x1E7                                           0x1E7
#define FLAG_UNUSED_0x1E8                                           0x1E8
#define FLAG_UNUSED_0x1E9                                           0x1E9
#define FLAG_UNUSED_0x1EA                                           0x1EA
#define FLAG_UNUSED_0x1EB                                           0x1EB
#define FLAG_UNUSED_0x1EC                                           0x1EC
#define FLAG_UNUSED_0x1ED                                           0x1ED
#define FLAG_UNUSED_0x1EE                                           0x1EE
#define FLAG_UNUSED_0x1EF                                           0x1EF
#define FLAG_UNUSED_0x1F0                                           0x1F0
#define FLAG_UNUSED_0x1F1                                           0x1F1
#define FLAG_UNUSED_0x1F2                                           0x1F2
#define FLAG_UNUSED_0x1F3                                           0x1F3
#define FLAG_ACEROLA_TALKED_TO                                      0x1F4
#define FLAG_HIDDEN_ITEM_ROUTE1_SUPERPOTION                         0x1F5
#define FLAG_HIDDEN_ITEM_ROUTE2_HARDSTONE                           0x1F6
#define FLAG_HIDDEN_ITEM_ROUTE2_PEARL1                              0x1F7
#define FLAG_HIDDEN_ITEM_ROUTE2_PEARL2                              0x1F8
#define FLAG_HIDDEN_ITEM_ROUTE2_BIGPEARL                            0x1F9
#define FLAG_HIDDEN_ITEM_ROUTE2_GREAT_BALL                          0x1FA
#define FLAG_HIDDEN_ITEM_WW_DAMP_ROCK                               0x1FB
#define FLAG_HIDDEN_ITEM_WW_RARE_CANDY                              0x1FC
#define FLAG_HIDDEN_ITEM_WW_ETHER                                   0x1FD
#define FLAG_HIDDEN_ITEM_CORALGROVE_RARECANDY                       0x1FE
#define FLAG_HIDDEN_ITEM_MEADOW_TINY_MUSHROOM                       0x1FF



#define FLAG_HIDDEN_ITEM_ROUTE3_POKEBALL                            0x200
#define FLAG_HIDDEN_ITEM_ROUTE3_REVIVE                              0x201
#define FLAG_HIDDEN_ITEM_ROUTE3_ETHER                               0x202
#define FLAG_HIDDEN_ITEM_ROUTE3_SUPERREPEL                          0x203
#define FLAG_HIDDEN_ITEM_RANCH                                      0x204
#define FLAG_UNDERGROUNDRUINS_ITEM1                                 0x205
#define FLAG_UNDERGROUNDRUINS_ITEM2                                 0x206
#define FLAG_UNDERGROUNDRUINS_ITEM3                                 0x207
#define FLAG_UNDERGROUNDRUINS_ITEM4                                 0x208
#define FLAG_UNDERGROUNDRUINS_ITEM5                                 0x209
#define FLAG_UNDERGROUNDRUINS_ITEM6                                 0x20A
#define FLAG_UNDERGROUNDRUINS_ITEM7                                 0x20B
#define FLAG_UNDERGROUNDRUINS_ITEM8                                 0x20C
#define FLAG_UNDERGROUNDRUINS_ITEM9                                 0x20D
#define FLAG_UNDERGROUNDRUINS_ITEM10                                0x20E
#define FLAG_UNDERGROUNDRUINS_ITEM11                                0x20F
#define FLAG_UNDERGROUNDRUINS_ITEM12                                0x210
#define FLAG_UNDERGROUNDRUINS_ITEM13                                0x211
#define FLAG_UNDERGROUNDRUINS_ITEM14                                0x212
#define FLAG_UNDERGROUNDRUINS_ITEM15                                0x213
#define FLAG_UNDERGROUNDRUINS_ITEM16                                0x214
#define FLAG_OLD_WORLD_FLAG                                         0x215
#define FLAG_ROUTE11_HONEY                                          0x216
#define FLAG_ROUTE11_GREATBALL                                      0x217
#define FLAG_ROUTE11_RARECANDY                                      0x218
#define FLAG_R12_ITEM1                                              0x219
#define FLAG_R12_ITEM2                                              0x21A
#define FLAG_R12_ITEM3                                              0x21B
#define FLAG_HIDDEN_ITEM_ROUTE_121_NUGGET                           0x21C
#define FLAG_HIDDEN_ITEM_ROUTE_123_REVIVE                           0x21D
#define FLAG_HIDDEN_ITEM_ROUTE_114_REVIVE                           0x21E
#define FLAG_HIDDEN_ITEM_LILYCOVE_CITY_PP_UP                        0x21F
#define FLAG_ROCKLIFFE_ITEM2                                        0x220
#define FLAG_ROCKLIFFE_ITEM3                                        0x221
#define FLAG_HIDDEN_ITEM_ROUTE_106_STARDUST                         0x222
#define FLAG_HIDDEN_ITEM_ROUTE_106_HEART_SCALE                      0x223
#define FLAG_HIDDEN_ITEM_GRANITE_CAVE_B2F_EVERSTONE_1               0x224
#define FLAG_HIDDEN_ITEM_GRANITE_CAVE_B2F_EVERSTONE_2               0x225
#define FLAG_HIDDEN_ITEM_ROUTE_109_REVIVE                           0x226
#define FLAG_HIDDEN_ITEM_ROUTE_109_GREAT_BALL                       0x227
#define FLAG_HIDDEN_ITEM_ROUTE_109_HEART_SCALE_1                    0x228
#define FLAG_HIDDEN_ITEM_ROUTE_110_GREAT_BALL                       0x229
#define FLAG_HIDDEN_ITEM_ROUTE_110_REVIVE                           0x22A
#define FLAG_HIDDEN_ITEM_ROUTE_110_FULL_HEAL                        0x22B
#define FLAG_HIDDEN_ITEM_ROUTE_111_PROTEIN                          0x22C
#define FLAG_HIDDEN_ITEM_ROUTE_111_RARE_CANDY                       0x22D
#define FLAG_HIDDEN_ITEM_PETALBURG_WOODS_POTION                     0x22E
#define FLAG_HIDDEN_ITEM_PETALBURG_WOODS_TINY_MUSHROOM_1            0x22F
#define FLAG_HIDDEN_ITEM_PETALBURG_WOODS_TINY_MUSHROOM_2            0x230
#define FLAG_HIDDEN_ITEM_PETALBURG_WOODS_POKE_BALL                  0x231
#define FLAG_HIDDEN_ITEM_ROUTE_104_POKE_BALL                        0x232
#define FLAG_HIDDEN_ITEM_ROUTE_106_POKE_BALL                        0x233
#define FLAG_HIDDEN_ITEM_ROUTE_109_ETHER                            0x234
#define FLAG_HIDDEN_ITEM_ROUTE_110_POKE_BALL                        0x235
#define FLAG_HIDDEN_ITEM_ROUTE_118_HEART_SCALE                      0x236
#define FLAG_HIDDEN_ITEM_ROUTE_118_IRON                             0x237
#define FLAG_HIDDEN_ITEM_ROUTE_119_FULL_HEAL                        0x238
#define FLAG_HIDDEN_ITEM_ROUTE_120_RARE_CANDY_2                     0x239
#define FLAG_HIDDEN_ITEM_ROUTE_120_ZINC                             0x23A
#define FLAG_HIDDEN_ITEM_ROUTE_120_RARE_CANDY_1                     0x23B
#define FLAG_HIDDEN_ITEM_ROUTE_117_REPEL                            0x23C
#define FLAG_HIDDEN_ITEM_ROUTE_121_FULL_HEAL                        0x23D
#define FLAG_HIDDEN_ITEM_ROUTE_123_HYPER_POTION                     0x23E
#define FLAG_HIDDEN_ITEM_LILYCOVE_CITY_POKE_BALL                    0x23F
#define FLAG_HIDDEN_ITEM_JAGGED_PASS_GREAT_BALL                     0x240
#define FLAG_HIDDEN_ITEM_JAGGED_PASS_FULL_HEAL                      0x241
#define FLAG_HIDDEN_ITEM_MT_PYRE_EXTERIOR_MAX_ETHER                 0x242
#define FLAG_HIDDEN_ITEM_MT_PYRE_SUMMIT_ZINC                        0x243
#define FLAG_HIDDEN_ITEM_MT_PYRE_SUMMIT_RARE_CANDY                  0x244
#define FLAG_HIDDEN_ITEM_VICTORY_ROAD_1F_ULTRA_BALL                 0x245
#define FLAG_HIDDEN_ITEM_VICTORY_ROAD_B2F_ELIXIR                    0x246
#define FLAG_HIDDEN_ITEM_VICTORY_ROAD_B2F_MAX_REPEL                 0x247
#define FLAG_HIDDEN_ITEM_ROUTE_120_REVIVE                           0x248
#define FLAG_HIDDEN_ITEM_ROUTE_104_ANTIDOTE                         0x249
#define FLAG_HIDDEN_ITEM_ROUTE_108_RARE_CANDY                       0x24A
#define FLAG_HIDDEN_ITEM_ROUTE_119_MAX_ETHER                        0x24B
#define FLAG_HIDDEN_ITEM_ROUTE_104_HEART_SCALE                      0x24C
#define FLAG_HIDDEN_ITEM_ROUTE_105_HEART_SCALE                      0x24D
#define FLAG_HIDDEN_ITEM_ROUTE_109_HEART_SCALE_2                    0x24E
#define FLAG_HIDDEN_ITEM_ROUTE_109_HEART_SCALE_3                    0x24F
#define FLAG_HIDDEN_ITEM_ROUTE_128_HEART_SCALE_1                    0x250
#define FLAG_HIDDEN_ITEM_ROUTE_128_HEART_SCALE_2                    0x251
#define FLAG_HIDDEN_ITEM_ROUTE_128_HEART_SCALE_3                    0x252
#define FLAG_HIDDEN_ITEM_PETALBURG_CITY_RARE_CANDY                  0x253
#define FLAG_HIDDEN_ITEM_ROUTE_116_BLACK_GLASSES                    0x254
#define FLAG_HIDDEN_ITEM_ROUTE_115_HEART_SCALE                      0x255
#define FLAG_HIDDEN_ITEM_ROUTE_113_NUGGET                           0x256
#define FLAG_HIDDEN_ITEM_ROUTE_123_PP_UP                            0x257
#define FLAG_HIDDEN_ITEM_ROUTE_121_MAX_REVIVE                       0x258
#define FLAG_HIDDEN_ITEM_ARTISAN_CAVE_B1F_CALCIUM                   0x259
#define FLAG_HIDDEN_ITEM_ARTISAN_CAVE_B1F_ZINC                      0x25A
#define FLAG_HIDDEN_ITEM_ARTISAN_CAVE_B1F_PROTEIN                   0x25B
#define FLAG_HIDDEN_ITEM_ARTISAN_CAVE_B1F_IRON                      0x25C
#define FLAG_HIDDEN_ITEM_SAFARI_ZONE_SOUTH_EAST_FULL_RESTORE        0x25D
#define FLAG_HIDDEN_ITEM_SAFARI_ZONE_NORTH_EAST_RARE_CANDY          0x25E
#define FLAG_HIDDEN_ITEM_SAFARI_ZONE_NORTH_EAST_ZINC                0x25F
#define FLAG_HIDDEN_ITEM_SAFARI_ZONE_SOUTH_EAST_PP_UP               0x260
#define FLAG_HIDDEN_ITEM_NAVEL_ROCK_TOP_SACRED_ASH                  0x261
#define FLAG_HIDDEN_ITEM_ROUTE_123_RARE_CANDY                       0x262
#define FLAG_HIDDEN_ITEM_ROUTE_105_BIG_PEARL                        0x263
#define FLAG_SANDSTONE_HIDDENITEM_1                                 0x264
#define FLAG_SANDSTONE_HIDDENITEM_2                                 0x265
#define FLAG_KAOLISLE_ITEM9                                         0x266
#define FLAG_0x267_CG_HIDEGHOST                                     0x267
#define FLAG_OBTAINED_A_FOSSIL                                      0x268
#define FLAG_WW_WATERSTONE                                          0x269
#define FLAG_NECTARQUESTDONE                                        0x26A
#define FLAG_SAFARI_NW_ITEM1                                        0x26B
#define FLAG_SAFARI_NW_ITEM2                                        0x26C
#define FLAG_SAFARI_NW_ITEM3                                        0x26D
#define FLAG_SAFARI_NW_ITEM4                                        0x26E
#define FLAG_JASMINE_HELPED                                         0x26F // START OF POKE RANCH EVENT FLAGS
#define FLAG_JASMINE_TALKED_TO_FIRST                                0x270 // 
#define FLAG_VOLKNER_TALKED_TO_FIRST                                0x271 // 
#define FLAG_VOLKNER_INFORMED                                       0x272 // 
#define FLAG_HIDE_VOLKNER_2                                         0x273 // 
#define FLAG_RANCH_EVENT_NPC                                        0x274 // 
#define FLAG_MAREEP_NOT_RETURNED                                    0x275 // 
#define FLAG_HIDE_VOLKNER_1                                         0x276 // 
#define FLAG_HIDE_RANCH_OWNER                                       0x277 //  
#define FLAG_RANCH_HELPED                                           0x278 //  
#define FLAG_VOLKNER_HELPED                                         0x279 //  
#define FLAG_JASMINE_MET                                            0x27A //  
#define FLAG_JASMINE_QUEST_STARTED                                  0x27B //  
#define FLAG_VISITED_HERB_SHOP                                      0x27C //  
#define FLAG_VISITED_HERB_SHOP_2                                    0x27D //  
#define FLAG_VOLKNER_MET                                            0x27E // END OF POKE RANCH EVENT FLAGS
#define FLAG_HIDE3FMAN                                              0x27F
#define FLAG_ANGEREDGUYINALDELEAF                                   0x280
#define FLAG_TOUCHPOKEBALL                                          0x281
#define FLAG_ALDELEAF_MUSHROOM                                      0x282
#define FLAG_ALDELEAF_MUSHROOM2                                     0x283
#define FLAG_ALDELEAF_LOST_KEY                                      0x284
#define FLAG_KEY_RETURNED                                           0x285
#define FLAG_WPV_FEATHER1                                           0x286
#define FLAG_WPV_FEATHER2                                           0x287
#define FLAG_WPV_FEATHER3                                           0x288
#define FLAG_WPV_FEATHER4                                           0x289
#define FLAG_WPV_FEATHER5                                           0x28A
#define FLAG_WPV_FEATHER6                                           0x28B
#define FLAG_WPV_HYPER_POTION                                       0x28C
#define FLAG_WPV_ELIXIR                                             0x28D
#define FLAG_WPV_IRON_BALL                                          0x28E
#define FLAG_LANDMARK_POKE_RANCH                                    0x28F
#define FLAG_LANDMARK_WINDPLUME_VALLEY                              0x290
#define FLAG_VISITED_SHORESLATE                                     0x291
#define FLAG_SHORESLATE_MART_SECRET                                 0x292
#define FLAG_SHOWN_GRASS                                            0x293
#define FLAG_SHOWN_FIRE                                             0x294
#define FLAG_SHOWN_WATER                                            0x295
#define FLAG_RECEIVED_CYNDAQUIL                                     0x296
#define FLAG_RECEIVED_TOTODILE                                      0x297
#define FLAG_RECEIVED_CHIKORITA                                     0x298
#define FLAG_VOLCARONA_FOUGHT                                       0x299
#define FLAG_OBTAINED_HELIX_FOSSIL                                  0x29A
#define FLAG_OBTAINED_DOME_FOSSIL                                   0x29B
#define FLAG_OBTAINED_OLDAMBER_FOSSIL                               0x29C
#define FLAG_OBTAINED_ROOT_FOSSIL                                   0x29D
#define FLAG_OBTAINED_CLAW_FOSSIL                                   0x29E
#define FLAG_OBTAINED_SKULL_FOSSIL                                  0x29F
#define FLAG_OBTAINED_ARMOR_FOSSIL                                  0x2A0
#define FLAG_OBTAINED_COVER_FOSSIL                                  0x2A1
#define FLAG_OBTAINED_PLUME_FOSSIL                                  0x2A2
#define FLAG_OBTAINED_JAW_FOSSIL                                    0x2A3
#define FLAG_OBTAINED_SAIL_FOSSIL                                   0x2A4
#define FLAG_DESERT_ITEM1                                           0x2A5
#define FLAG_DESERT_ITEM2                                           0x2A6
#define FLAG_DESERT_ITEM3                                           0x2A7
#define FLAG_DESERT_ITEM4                                           0x2A8
#define FLAG_DESERT_ITEM5                                           0x2A9
#define FLAG_DESERT_ITEM6                                           0x2AA
#define FLAG_DESERT_ITEM7                                           0x2AB
#define FLAG_DESERT_ITEM8                                           0x2AC
#define FLAG_DESERT_ITEM9                                           0x2AD
#define FLAG_DESERT_ITEM10                                          0x2AE
#define FLAG_ROUTE7_ITEM1                                           0x2AF
#define FLAG_ROUTE7_ITEM2                                           0x2B0
#define FLAG_ROUTE7_ITEM3                                           0x2B1
#define FLAG_ROUTE7_ITEM4                                           0x2B2
#define FLAG_ROUTE7_ITEM5                                           0x2B3
#define FLAG_RECOMMEND_LIBRARY                                      0x2B4
#define FLAG_ARCHEOLOGIST_TALKED_TO                                 0x2B5
#define FLAG_MARIGORGE_ITEM1                                        0x2B6
#define FLAG_MARIGORGE_ITEM2                                        0x2B7
#define FLAG_MARIGORGE_ITEM3                                        0x2B8
#define FLAG_ROCKLIFFE_ITEM1                                        0x2B9
#define FLAG_OBTAINED_MEGA_RING                                     0x2BA
#define FLAG_OBTAINED_BEEDRILLITE                                   0x2BB

// Event Flags
#define FLAG_REUNITE_WITH_RIVAL                      0x2BC
#define FLAG_HIDE_APPRENTICE                                        0x2BD
#define FLAG_HIDE_POKEMON_CENTER_2F_MYSTERY_GIFT_MAN                0x2BE
#define FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_1               0x2C7
#define FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_2               0x2C8
#define FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_3               0x2C9
#define FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_4               0x2CA
#define FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_5               0x2CB
#define FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_6               0x2CC
#define FLAG_R14_ITEM5            0x2CD
#define FLAG_HIDE_MEW                                               0x2CE
#define FLAG_HIDE_ROUTE_104_RIVAL                                   0x2CF
#define FLAG_HIDE_ROUTE_101_BIRCH_ZIGZAGOON_BATTLE                  0x2D0
#define FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_BIRCH                  0x2D1
#define FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_RIVAL_BEDROOM          0x2D2
#define FLAG_HIDE_ROUTE_103_RIVAL                                   0x2D3
#define FLAG_HIDE_PETALBURG_WOODS_DEVON_EMPLOYEE                    0x2D4
#define FLAG_HIDE_PETALBURG_WOODS_AQUA_GRUNT                        0x2D5
#define FLAG_HIDE_PETALBURG_CITY_WALLY                              0x2D6
#define FLAG_HIDE_MOSSDEEP_CITY_STEVENS_HOUSE_INVISIBLE_NINJA_BOY   0x2D7
#define FLAG_HIDE_PETALBURG_CITY_WALLYS_MOM                         0x2D8

#define FLAG_ROUTE23_ITEM4                                           0x2D9 // 

#define FLAG_HIDE_LILYCOVE_FAN_CLUB_INTERVIEWER                     0x2DA
#define FLAG_HIDE_RUSTBORO_CITY_AQUA_GRUNT                          0x2DB
#define FLAG_HIDE_RUSTBORO_CITY_DEVON_EMPLOYEE_1                    0x2DC
#define FLAG_HIDE_SEAFLOOR_CAVERN_ROOM_9_KYOGRE_ASLEEP              0x2DD
#define FLAG_HIDE_PLAYERS_HOUSE_DAD                                 0x2DE
#define FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_RIVAL_SIBLING      0x2DF
#define FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_RIVAL_SIBLING          0x2E0
#define FLAG_HIDE_MOSSDEEP_CITY_SPACE_CENTER_MAGMA_NOTE             0x2E1
#define FLAG_HIDE_ROUTE_104_MR_BRINEY                               0x2E2
#define FLAG_HIDE_BRINEYS_HOUSE_MR_BRINEY                           0x2E3
#define FLAG_HIDE_MR_BRINEY_DEWFORD_TOWN                            0x2E4
#define FLAG_HIDE_ROUTE_109_MR_BRINEY                               0x2E5
#define FLAG_HIDE_ROUTE_104_MR_BRINEY_BOAT                          0x2E6
#define FLAG_HIDE_MR_BRINEY_BOAT_DEWFORD_TOWN                       0x2E7
#define FLAG_HIDE_ROUTE_109_MR_BRINEY_BOAT                          0x2E8
#define FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_BRENDAN            0x2E9
#define FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_MAY                    0x2EA
#define FLAG_HIDE_SAFARI_ZONE_SOUTH_EAST_EXPANSION                  0x2EB
#define FLAG_HIDE_LILYCOVE_HARBOR_EVENT_TICKET_TAKER                0x2EC
#define FLAG_INTRODUCED_TO_BERRY_TRADER                              0x2ED
#define FLAG_HIDE_ROUTE_101_ZIGZAGOON                               0x2EE
#define FLAG_HIDE_VICTORY_ROAD_EXIT_WALLY                           0x2EF
#define FLAG_HIDE_LITTLEROOT_TOWN_MOM_OUTSIDE                       0x2F0
#define FLAG_HIDE_MOSSDEEP_CITY_SPACE_CENTER_1F_STEVEN              0x2F1
#define FLAG_HIDE_LITTLEROOT_TOWN_PLAYERS_HOUSE_VIGOROTH_1          0x2F2
#define FLAG_HIDE_LITTLEROOT_TOWN_PLAYERS_HOUSE_VIGOROTH_2          0x2F3
#define FLAG_HIDE_MOSSDEEP_CITY_SPACE_CENTER_1F_TEAM_MAGMA          0x2F4
#define FLAG_HIDE_LITTLEROOT_TOWN_PLAYERS_BEDROOM_MOM               0x2F5
#define FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_MOM                0x2F6
#define FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_MOM                    0x2F7
#define FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_RIVAL_BEDROOM      0x2F8
#define FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_TRUCK              0x2F9
#define FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_TRUCK                  0x2FA
#define FLAG_HIDE_DEOXYS                                            0x2FB
#define FLAG_HIDE_BIRTH_ISLAND_DEOXYS_TRIANGLE                      0x2FC
#define FLAG_HIDE_MAUVILLE_CITY_SCOTT                               0x2FD
#define FLAG_HIDE_VERDANTURF_TOWN_SCOTT                             0x2FE
#define FLAG_HIDE_FALLARBOR_TOWN_BATTLE_TENT_SCOTT                  0x2FF



#define FLAG_HIDE_ROUTE_111_VICTOR_WINSTRATE                        0x300
#define FLAG_HIDE_ROUTE_111_VICTORIA_WINSTRATE                      0x301
#define FLAG_HIDE_ROUTE_111_VIVI_WINSTRATE                          0x302
#define FLAG_HIDE_ROUTE_111_VICKY_WINSTRATE                         0x303
#define FLAG_HIDE_PETALBURG_GYM_NORMAN                              0x304
#define FLAG_HIDE_SKY_PILLAR_TOP_RAYQUAZA                           0x305
#define FLAG_HIDE_LILYCOVE_CONTEST_HALL_CONTEST_ATTENDANT_1         0x306
#define FLAG_HIDE_LILYCOVE_MUSEUM_CURATOR                           0x307
#define FLAG_HIDE_LILYCOVE_MUSEUM_PATRON_1                          0x308
#define FLAG_HIDE_LILYCOVE_MUSEUM_PATRON_2                          0x309
#define FLAG_HIDE_LILYCOVE_MUSEUM_PATRON_3                          0x30A
#define FLAG_HIDE_LILYCOVE_MUSEUM_PATRON_4                          0x30B
#define FLAG_HIDE_LILYCOVE_MUSEUM_TOURISTS                          0x30C
#define FLAG_HIDE_PETALBURG_GYM_GREETER                             0x30D
#define FLAG_HIDE_MARINE_CAVE_KYOGRE                                0x30E
#define FLAG_HIDE_TERRA_CAVE_GROUDON                                0x30F
#define FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_RIVAL_MOM          0x310
#define FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_RIVAL_MOM              0x311
#define FLAG_HIDE_ROUTE_119_SCOTT                                   0x312
#define FLAG_HIDE_LILYCOVE_MOTEL_SCOTT                              0x313
#define FLAG_HIDE_MOSSDEEP_CITY_SCOTT                               0x314
#define FLAG_HIDE_FANCLUB_OLD_LADY                                  0x315
#define FLAG_HIDE_FANCLUB_BOY                                       0x316
#define FLAG_HIDE_FANCLUB_LITTLE_BOY                                0x317
#define FLAG_HIDE_FANCLUB_LADY                                      0x318
#define FLAG_HIDE_EVER_GRANDE_POKEMON_CENTER_1F_SCOTT               0x319
#define FLAG_HIDE_LITTLEROOT_TOWN_RIVAL                             0x31A
#define FLAG_HIDE_LITTLEROOT_TOWN_BIRCH                             0x31B
#define FLAG_HIDE_ROUTE_111_GABBY_AND_TY_1                          0x31C
#define FLAG_HIDE_ROUTE_118_GABBY_AND_TY_1                          0x31D
#define FLAG_HIDE_ROUTE_120_GABBY_AND_TY_1                          0x31E
#define FLAG_HIDE_ROUTE_111_GABBY_AND_TY_2                          0x31F
#define FLAG_HIDE_LUGIA                                             0x320
#define FLAG_HIDE_HO_OH                                             0x321
#define FLAG_HIDE_LILYCOVE_CONTEST_HALL_REPORTER                    0x322
#define FLAG_HIDE_SLATEPORT_CITY_CONTEST_REPORTER                   0x323
#define FLAG_HIDE_MAUVILLE_CITY_WALLY                               0x324
#define FLAG_HIDE_MAUVILLE_CITY_WALLYS_UNCLE                        0x325
#define FLAG_HIDE_VERDANTURF_TOWN_WANDAS_HOUSE_WALLY                0x326
#define FLAG_HIDE_RUSTURF_TUNNEL_WANDAS_BOYFRIEND                   0x327
#define FLAG_HIDE_VERDANTURF_TOWN_WANDAS_HOUSE_WANDAS_BOYFRIEND     0x328
#define FLAG_HIDE_VERDANTURF_TOWN_WANDAS_HOUSE_WALLYS_UNCLE         0x329
#define FLAG_HIDE_SS_TIDAL_CORRIDOR_SCOTT                           0x32A
#define FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_POKEBALL_CYNDAQUIL     0x32B
#define FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_POKEBALL_TOTODILE      0x32C
#define FLAG_HIDE_ROUTE_116_DROPPED_GLASSES_MAN                     0x32D
#define FLAG_HIDE_RUSTBORO_CITY_RIVAL                               0x32E
#define FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_2F_SWABLU_DOLL     0x32F
#define FLAG_HIDE_SOOTOPOLIS_CITY_WALLACE                           0x330
#define FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_2F_POKE_BALL       0x331
#define FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_2F_POKE_BALL           0x332
#define FLAG_HIDE_ROUTE_112_TEAM_MAGMA                              0x333
#define FLAG_HIDE_CAVE_OF_ORIGIN_B1F_WALLACE                        0x334
#define FLAG_HIDE_AQUA_HIDEOUT_1F_GRUNT_1_BLOCKING_ENTRANCE         0x335
#define FLAG_HIDE_AQUA_HIDEOUT_1F_GRUNT_2_BLOCKING_ENTRANCE         0x336
#define FLAG_HIDE_MOSSDEEP_CITY_TEAM_MAGMA                          0x337
#define FLAG_HIDE_PETALBURG_GYM_WALLYS_DAD                          0x338
#define FLAG_OBTAINED_CHOICE_SCARF                         0x339
#define FLAG_HIDE_SOOTOPOLIS_CITY_ARCHIE                            0x33A
#define FLAG_HIDE_SOOTOPOLIS_CITY_MAXIE                             0x33B
#define FLAG_HIDE_SEAFLOOR_CAVERN_ROOM_9_ARCHIE                     0x33C
#define FLAG_HIDE_SEAFLOOR_CAVERN_ROOM_9_MAXIE                      0x33D
#define FLAG_HIDE_PETALBURG_CITY_WALLYS_DAD                         0x33E
#define FLAG_HIDE_SEAFLOOR_CAVERN_ROOM_9_MAGMA_GRUNTS               0x33F
#define FLAG_HIDE_LILYCOVE_CONTEST_HALL_BLEND_MASTER                0x340
#define FLAG_HIDE_GRANITE_CAVE_STEVEN                               0x341
#define FLAG_HIDE_ROUTE_128_STEVEN                                  0x342
#define FLAG_HIDE_SLATEPORT_CITY_GABBY_AND_TY                       0x343
#define FLAG_HIDE_BATTLE_FRONTIER_RECEPTION_GATE_SCOTT              0x344
#define FLAG_HIDE_ROUTE_110_BIRCH                                   0x345
#define FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_POKEBALL_CHIKORITA     0x346
#define FLAG_HIDE_SOOTOPOLIS_CITY_MAN_1                             0x347
#define FLAG_HIDE_SLATEPORT_CITY_CAPTAIN_STERN                      0x348
#define FLAG_HIDE_SLATEPORT_CITY_HARBOR_CAPTAIN_STERN               0x349
#define FLAG_HIDE_BATTLE_FRONTIER_SUDOWOODO                         0x34A
#define FLAG_HIDE_ROUTE_111_ROCK_SMASH_TIP_GUY                      0x34B
#define FLAG_HIDE_RUSTBORO_CITY_SCIENTIST                           0x34C
#define FLAG_HIDE_SLATEPORT_CITY_HARBOR_AQUA_GRUNT                  0x34D
#define FLAG_HIDE_SLATEPORT_CITY_HARBOR_ARCHIE                      0x34E
#define FLAG_HIDE_JAGGED_PASS_MAGMA_GUARD                           0x34F
#define FLAG_HIDE_SLATEPORT_CITY_HARBOR_SUBMARINE_SHADOW            0x350
#define FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_2F_PICHU_DOLL          0x351
#define FLAG_HIDE_MAGMA_HIDEOUT_4F_GROUDON_ASLEEP                   0x352
#define FLAG_HIDE_ROUTE_119_RIVAL                                   0x353
#define FLAG_HIDE_LILYCOVE_CITY_AQUA_GRUNTS                         0x354
#define FLAG_HIDE_MAGMA_HIDEOUT_4F_GROUDON                          0x355
#define FLAG_HIDE_SOOTOPOLIS_CITY_RESIDENTS                         0x356
#define FLAG_HIDE_SKY_PILLAR_WALLACE                                0x357
#define FLAG_HIDE_MT_PYRE_SUMMIT_MAXIE                              0x358
#define FLAG_HIDE_MAGMA_HIDEOUT_GRUNTS                              0x359
#define FLAG_HIDE_VICTORY_ROAD_ENTRANCE_WALLY                       0x35A
#define FLAG_HIDE_SEAFLOOR_CAVERN_ROOM_9_KYOGRE                     0x35B
#define FLAG_HIDE_SLATEPORT_CITY_HARBOR_SS_TIDAL                    0x35C
#define FLAG_HIDE_LILYCOVE_HARBOR_SSTIDAL                           0x35D
#define FLAG_HIDE_MOSSDEEP_CITY_SPACE_CENTER_2F_TEAM_MAGMA          0x35E
#define FLAG_HIDE_MOSSDEEP_CITY_SPACE_CENTER_2F_STEVEN              0x35F
#define FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_ALT_1           0x360
#define FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_ALT_2           0x361
#define FLAG_HIDE_PETALBURG_GYM_WALLY                               0x362
#define FLAG_DAD_GIFT                                          0x363 // Set, however has no purpose.
#define FLAG_HIDE_LITTLEROOT_TOWN_FAT_MAN                           0x364
#define FLAG_HIDE_SLATEPORT_CITY_STERNS_SHIPYARD_MR_BRINEY          0x365
#define FLAG_HIDE_LANETTES_HOUSE_LANETTE                            0x366
#define FLAG_HIDE_FALLARBOR_POKEMON_CENTER_LANETTE                  0x367
#define FLAG_HIDE_TRICK_HOUSE_ENTRANCE_MAN                          0x368
#define FLAG_HIDE_LILYCOVE_CONTEST_HALL_BLEND_MASTER_REPLACEMENT    0x369
#define FLAG_HIDE_DESERT_UNDERPASS_FOSSIL                           0x36A
#define FLAG_HIDE_ROUTE_111_PLAYER_DESCENT                          0x36B
#define FLAG_HIDE_ROUTE_111_DESERT_FOSSIL                           0x36C
#define FLAG_HIDE_MT_CHIMNEY_TRAINERS                               0x36D
#define FLAG_HIDE_RUSTURF_TUNNEL_AQUA_GRUNT                         0x36E
#define FLAG_HIDE_RUSTURF_TUNNEL_BRINEY                             0x36F
#define FLAG_HIDE_RUSTURF_TUNNEL_PEEKO                              0x370
#define FLAG_HIDE_BRINEYS_HOUSE_PEEKO                               0x371
#define FLAG_HIDE_SLATEPORT_CITY_TEAM_AQUA                          0x372
#define FLAG_HIDE_SLATEPORT_CITY_OCEANIC_MUSEUM_AQUA_GRUNTS         0x373
#define FLAG_HIDE_SLATEPORT_CITY_OCEANIC_MUSEUM_2F_AQUA_GRUNT_1     0x374
#define FLAG_HIDE_SLATEPORT_CITY_OCEANIC_MUSEUM_2F_AQUA_GRUNT_2     0x375
#define FLAG_HIDE_SLATEPORT_CITY_OCEANIC_MUSEUM_2F_ARCHIE           0x376
#define FLAG_HIDE_SLATEPORT_CITY_OCEANIC_MUSEUM_2F_CAPTAIN_STERN    0x377
#define FLAG_HIDE_BATTLE_TOWER_OPPONENT                             0x378
#define FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_RIVAL                  0x379
#define FLAG_HIDE_ROUTE_119_TEAM_AQUA                               0x37A
#define FLAG_HIDE_ROUTE_116_MR_BRINEY                               0x37B
#define FLAG_HIDE_WEATHER_INSTITUTE_1F_WORKERS                      0x37C
#define FLAG_HIDE_WEATHER_INSTITUTE_2F_WORKERS                      0x37D
#define FLAG_HIDE_ROUTE_116_WANDAS_BOYFRIEND                        0x37E
#define FLAG_HIDE_LILYCOVE_CONTEST_HALL_CONTEST_ATTENDANT_2         0x37F
#define FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_UNKNOWN_0x380          0x380
#define FLAG_HIDE_ROUTE_101_BIRCH                                   0x381
#define FLAG_HIDE_ROUTE_103_BIRCH                                   0x382
#define FLAG_HIDE_TRICK_HOUSE_END_MAN                               0x383
#define FLAG_HIDE_ROUTE_110_TEAM_AQUA                               0x384
#define FLAG_HIDE_ROUTE_118_GABBY_AND_TY_2                          0x385
#define FLAG_HIDE_ROUTE_120_GABBY_AND_TY_2                          0x386
#define FLAG_HIDE_ROUTE_111_GABBY_AND_TY_3                          0x387
#define FLAG_HIDE_ROUTE_118_GABBY_AND_TY_3                          0x388
#define FLAG_HIDE_SLATEPORT_CITY_HARBOR_PATRONS                     0x389
#define FLAG_HIDE_ROUTE_104_WHITE_HERB_FLORIST                      0x38A
#define FLAG_HIDE_FALLARBOR_AZURILL                                 0x38B
#define FLAG_HIDE_LILYCOVE_HARBOR_FERRY_ATTENDANT                   0x38C
#define FLAG_HIDE_LILYCOVE_HARBOR_FERRY_SAILOR                      0x38D
#define FLAG_HIDE_SOUTHERN_ISLAND_EON_STONE                         0x38E
#define FLAG_HIDE_SOUTHERN_ISLAND_UNCHOSEN_EON_DUO_MON              0x38F
#define FLAG_HIDE_MAUVILLE_CITY_WATTSON                             0x390
#define FLAG_HIDE_MAUVILLE_GYM_WATTSON                              0x391
#define FLAG_HIDE_ROUTE_121_TEAM_AQUA_GRUNTS                        0x392
#define FLAG_UNKNOWN_0x393                                          0x393 // Set, however has no purpose.
#define FLAG_HIDE_MT_PYRE_SUMMIT_ARCHIE                             0x394
#define FLAG_HIDE_MT_PYRE_SUMMIT_TEAM_AQUA                          0x395
#define FLAG_HIDE_BATTLE_TOWER_REPORTER                             0x396
#define FLAG_HIDE_ROUTE_110_RIVAL                                   0x397
#define FLAG_HIDE_CHAMPIONS_ROOM_RIVAL                              0x398
#define FLAG_HIDE_CHAMPIONS_ROOM_BIRCH                              0x399
#define FLAG_HIDE_ROUTE_110_RIVAL_ON_BIKE                           0x39A
#define FLAG_HIDE_ROUTE_119_RIVAL_ON_BIKE                           0x39B
#define FLAG_HIDE_AQUA_HIDEOUT_GRUNTS                               0x39C
#define FLAG_HIDE_LILYCOVE_MOTEL_GAME_DESIGNERS                     0x39D
#define FLAG_HIDE_MT_CHIMNEY_TEAM_AQUA                              0x39E
#define FLAG_HIDE_MT_CHIMNEY_TEAM_MAGMA                             0x39F
#define FLAG_HIDE_FALLARBOR_HOUSE_PROF_COZMO                        0x3A0
#define FLAG_HIDE_LAVARIDGE_TOWN_RIVAL                              0x3A1
#define FLAG_HIDE_LAVARIDGE_TOWN_RIVAL_ON_BIKE                      0x3A2
#define FLAG_HIDE_RUSTURF_TUNNEL_ROCK_1                             0x3A3
#define FLAG_HIDE_RUSTURF_TUNNEL_ROCK_2                             0x3A4
#define FLAG_HIDE_FORTREE_CITY_HOUSE_4_WINGULL                      0x3A5
#define FLAG_HIDE_MOSSDEEP_CITY_HOUSE_2_WINGULL                     0x3A6
#define FLAG_HIDE_ZAPDOS                                          0x3A7
#define FLAG_HIDE_REGICE                                            0x3A8
#define FLAG_HIDE_REGISTEEL                                         0x3A9
#define FLAG_HIDE_METEOR_FALLS_TEAM_AQUA                            0x3AA
#define FLAG_HIDE_METEOR_FALLS_TEAM_MAGMA                           0x3AB
#define FLAG_HIDE_DEWFORD_HALL_SLUDGE_BOMB_MAN                      0x3AC
#define FLAG_HIDE_SEAFLOOR_CAVERN_ENTRANCE_AQUA_GRUNT               0x3AD
#define FLAG_HIDE_METEOR_FALLS_1F_1R_COZMO                          0x3AE
#define FLAG_HIDE_AQUA_HIDEOUT_B2F_SUBMARINE_SHADOW                 0x3AF
#define FLAG_HIDE_ROUTE_128_ARCHIE                                  0x3B0
#define FLAG_FREE_MART                                   0x3B1
#define FLAG_HIDE_SEAFLOOR_CAVERN_AQUA_GRUNTS                       0x3B2
#define FLAG_HIDE_ROUTE_116_DEVON_EMPLOYEE                          0x3B3
#define FLAG_HIDE_SLATEPORT_CITY_TM_SALESMAN                        0x3B4
#define FLAG_HIDE_RUSTBORO_CITY_DEVON_CORP_3F_EMPLOYEE              0x3B5
#define FLAG_HIDE_SS_TIDAL_CORRIDOR_MR_BRINEY                       0x3B6
#define FLAG_HIDE_SS_TIDAL_ROOMS_SNATCH_GIVER                       0x3B7
#define FLAG_RECEIVED_SHOAL_SALT_1                                  0x3B8
#define FLAG_RECEIVED_SHOAL_SALT_2                                  0x3B9
#define FLAG_RECEIVED_SHOAL_SALT_3                                  0x3BA
#define FLAG_RECEIVED_SHOAL_SALT_4                                  0x3BB
#define FLAG_RECEIVED_SHOAL_SHELL_1                                 0x3BC
#define FLAG_RECEIVED_SHOAL_SHELL_2                                 0x3BD
#define FLAG_RECEIVED_SHOAL_SHELL_3                                 0x3BE
#define FLAG_RECEIVED_SHOAL_SHELL_4                                 0x3BF
#define FLAG_HIDE_ROUTE_111_SECRET_POWER_MAN                        0x3C0
#define FLAG_HIDE_SLATEPORT_MUSEUM_POPULATION                       0x3C1
#define FLAG_HIDE_LILYCOVE_DEPARTMENT_STORE_ROOFTOP_SALE_WOMAN      0x3C2
#define FLAG_HIDE_MIRAGE_TOWER_ROOT_FOSSIL                          0x3C3
#define FLAG_HIDE_MIRAGE_TOWER_CLAW_FOSSIL                          0x3C4
#define FLAG_HIDE_SLATEPORT_CITY_OCEANIC_MUSEUM_FAMILIAR_AQUA_GRUNT 0x3C5
#define FLAG_HIDE_ROUTE_118_STEVEN                                  0x3C6
#define FLAG_HIDE_MOSSDEEP_CITY_STEVENS_HOUSE_STEVEN                0x3C7
#define FLAG_HIDE_MOSSDEEP_CITY_STEVENS_HOUSE_BELDUM_POKEBALL       0x3C8
#define FLAG_HIDE_FORTREE_CITY_KECLEON                              0x3C9
#define FLAG_HIDE_ROUTE_120_KECLEON_BRIDGE                          0x3CA
#define FLAG_HIDE_LILYCOVE_CITY_RIVAL                               0x3CB
#define FLAG_HIDE_ROUTE_120_STEVEN                                  0x3CC
#define FLAG_HIDE_SOOTOPOLIS_CITY_STEVEN                            0x3CD
#define FLAG_HIDE_NEW_MAUVILLE_VOLTORB_1                            0x3CE
#define FLAG_HIDE_NEW_MAUVILLE_VOLTORB_2                            0x3CF
#define FLAG_HIDE_NEW_MAUVILLE_VOLTORB_3                            0x3D0
#define FLAG_HIDE_AQUA_HIDEOUT_B1F_ELECTRODE_1                      0x3D1
#define FLAG_HIDE_AQUA_HIDEOUT_B1F_ELECTRODE_2                      0x3D2
#define FLAG_HIDE_OLDALE_TOWN_RIVAL                                 0x3D3
#define FLAG_HIDE_UNDERWATER_SEA_FLOOR_CAVERN_STOLEN_SUBMARINE      0x3D4
#define FLAG_HIDE_ROUTE_120_KECLEON_BRIDGE_SHADOW                   0x3D5
#define FLAG_HIDE_ROUTE_120_KECLEON_1                               0x3D6
#define FLAG_HIDE_RUSTURF_TUNNEL_WANDA                              0x3D7
#define FLAG_HIDE_VERDANTURF_TOWN_WANDAS_HOUSE_WANDA                0x3D8
#define FLAG_HIDE_ROUTE_120_KECLEON_2                               0x3D9
#define FLAG_HIDE_ROUTE_120_KECLEON_3                               0x3DA
#define FLAG_HIDE_ROUTE_120_KECLEON_4                               0x3DB
#define FLAG_HIDE_ROUTE_120_KECLEON_5                               0x3DC
#define FLAG_HIDE_ROUTE_119_KECLEON_1                               0x3DD
#define FLAG_HIDE_ROUTE_119_KECLEON_2                               0x3DE
#define FLAG_HIDE_ROUTE_101_BOY                                     0x3DF
#define FLAG_HIDE_WEATHER_INSTITUTE_2F_AQUA_GRUNT_M                 0x3E0
#define FLAG_HIDE_LILYCOVE_POKEMON_CENTER_CONTEST_LADY_MON          0x3E1
#define FLAG_HIDE_MT_CHIMNEY_LAVA_COOKIE_LADY                       0x3E2
#define FLAG_HIDE_PETALBURG_CITY_SCOTT                              0x3E3
#define FLAG_HIDE_SOOTOPOLIS_CITY_RAYQUAZA                          0x3E4
#define FLAG_HIDE_SOOTOPOLIS_CITY_KYOGRE                            0x3E5
#define FLAG_HIDE_SOOTOPOLIS_CITY_GROUDON                           0x3E6
#define FLAG_HIDE_RUSTBORO_CITY_POKEMON_SCHOOL_SCOTT                0x3E7

// Item Ball Flags
#define FLAG_DRISLEDGE_ITEM5                                  0x3E8
#define FLAG_ITEM_ROUTE3_GIGADRAIN                               0x3E9
#define FLAG_ITEM_ROUTE3_ANTIDOTE                                   0x3EA
#define FLAG_DRISLEDGE_ITEM2                                    0x3EB
#define FLAG_DRISLEDGE_ITEM3                                 0x3EC
#define FLAG_DRISLEDGE_ITEM4                                   0x3ED
#define FLAG_ITEM_ROUTE_110_RARE_CANDY                              0x3EE
#define FLAG_ITEM_ROUTE_110_DIRE_HIT                                0x3EF
#define FLAG_ITEM_UNDERGROUNDRUINS_TM_SANDSTORM                            0x3F0
#define FLAG_ITEM_ROUTE_111_STARDUST                                0x3F1
#define FLAG_ITEM_ROUTE_111_HP_UP                                   0x3F2
#define FLAG_ITEM_ROUTE_112_NUGGET                                  0x3F3
#define FLAG_ITEM_ROUTE_113_MAX_ETHER                               0x3F4
#define FLAG_ITEM_ROUTE_113_SUPER_REPEL                             0x3F5
#define FLAG_ITEM_SAFARI_SOUTH_RARE_CANDY                              0x3F6
#define FLAG_ITEM_ROUTE_114_PROTEIN                                 0x3F7
#define FLAG_ITEM_ROUTE_115_SUPER_POTION                            0x3F8
#define FLAG_ITEM_ROUTE_115_TM_FOCUS_PUNCH                          0x3F9
#define FLAG_ITEM_ROUTE_115_IRON                                    0x3FA
#define FLAG_ITEM_ROUTE_116_ETHER                                   0x3FB
#define FLAG_ITEM_ROUTE_116_REPEL                                   0x3FC
#define FLAG_ITEM_ROUTE_116_HP_UP                                   0x3FD
#define FLAG_ITEM_ROUTE_117_GREAT_BALL                              0x3FE
#define FLAG_ITEM_ROUTE_117_REVIVE                                  0x3FF
#define FLAG_ITEM_ROUTE_11_SUPER_REPEL                             0x400
#define FLAG_ITEM_ROUTE_11_ZINC                                    0x401
#define FLAG_ITEM_ROUTE_11_ELIXIR                                0x402
#define FLAG_ITEM_ROUTE_11_TORMENT                              0x403
#define FLAG_ITEM_ROUTE_119_RARE_CANDY                              0x404
#define FLAG_ITEM_ROUTE_11_HYPER_POTION                          0x405
#define FLAG_ITEM_ROUTE_120_NUGGET                                  0x406
#define FLAG_ITEM_ROUTE_120_FULL_HEAL                               0x407
#define FLAG_ITEM_ROUTE_123_CALCIUM                                 0x408
#define FLAG_ITEM_ROUTE_123_RARE_CANDY                              0x409 // , leftover from R/S. In Emerald this is a hidden item and uses a different flag
#define FLAG_ITEM_ROUTE_127_ZINC                                    0x40A
#define FLAG_ITEM_ROUTE_127_CARBOS                                  0x40B
#define FLAG_ITEM_ROUTE_132_RARE_CANDY                              0x40C
#define FLAG_ITEM_ROUTE_133_BIG_PEARL                               0x40D
#define FLAG_ITEM_ROUTE_133_STAR_PIECE                              0x40E
#define FLAG_ITEM_PETALBURG_CITY_MAX_REVIVE                         0x40F
#define FLAG_ITEM_PETALBURG_CITY_ETHER                              0x410
#define FLAG_ITEM_PEARLWOOD_ANTIDOTE                                0x411 // USED
#define FLAG_ITEM_ROUTE1_TM03                                       0x412 // USED
#define FLAG_ITEM_ROUTE2_X_ATTACK                                   0x413 // USED
#define FLAG_ITEM_ROUTE2_REVIVE                   0x414 // USED
#define FLAG_ITEM_WW_CARBOS                      0x415 // USED
#define FLAG_ITEM_WW_PARLYZ                    0x416 // USED
#define FLAG_CORAL_GREATBALL                          0x417 // USED
#define FLAG_HARBOR_PEARL                          0x418
#define FLAG_HARBOR_GREATBALL                         0x419
#define FLAG_WINDPLUME_MT_HIDE_CHARGED_ORB                       0x41A
#define FLAG_WINDPLUME_MT_ITEM_2                        0x41B
#define FLAG_WINDPLUME_MT_ITEM_3                           0x41C
#define FLAG_WINDPLUME_MT_ITEM_4                           0x41D
#define FLAG_WINDPLUME_MT_ITEM_5                      0x41E
#define FLAG_WINDPLUME_MT_ITEM_6                         0x41F
#define FLAG_WINDPLUME_MT_ITEM_7                        0x420
#define FLAG_WINDPLUME_MT_ITEM_8                               0x421
#define FLAG_WINDPLUME_MT_ITEM_9                             0x422
#define FLAG_WINDPLUME_MT_ITEM_10                    0x423
#define FLAG_WINDPLUME_MT_ITEM_11                  0x424
#define FLAG_WINDPLUME_MT_ITEM_12                  0x425
#define FLAG_WINDPLUME_MT_ITEM_13                    0x426
#define FLAG_WINDPLUME_MT_ITEM_14                  0x427
#define FLAG_WINDPLUME_MT_ITEM_15                    0x428
#define FLAG_WINDPLUME_MT_ITEM_16                    0x429
#define FLAG_WINDPLUME_MT_ITEM_17                            0x42A
#define FLAG_ITEM_TRICK_HOUSE_PUZZLE_6_GLITTER_MAIL                 0x42B
#define FLAG_ITEM_TRICK_HOUSE_PUZZLE_7_TROPIC_MAIL                  0x42C
#define FLAG_ITEM_TRICK_HOUSE_PUZZLE_8_BEAD_MAIL                    0x42D
#define FLAG_ITEM_JAGGED_PASS_BURN_HEAL                             0x42E
#define FLAG_ITEM_AQUA_HIDEOUT_B1F_MAX_ELIXIR                       0x42F
#define FLAG_ITEM_AQUA_HIDEOUT_B2F_NEST_BALL                        0x430
#define FLAG_ITEM_MT_PYRE_EXTERIOR_MAX_POTION                       0x431
#define FLAG_ITEM_MT_PYRE_EXTERIOR_TM_SKILL_SWAP                    0x432
#define FLAG_ITEM_NEW_MAUVILLE_ULTRA_BALL                           0x433
#define FLAG_ITEM_NEW_MAUVILLE_ESCAPE_ROPE                          0x434
#define FLAG_ITEM_ABANDONED_SHIP_HIDDEN_FLOOR_ROOM_6_LUXURY_BALL    0x435
#define FLAG_ITEM_ABANDONED_SHIP_HIDDEN_FLOOR_ROOM_2_SCANNER        0x436
#define FLAG_ITEM_SCORCHED_SLAB_TM_SUNNY_DAY                        0x437
#define FLAG_ITEM_METEOR_FALLS_B1F_2R_TM_DRAGON_CLAW                0x438
#define FLAG_ITEM_SHOAL_CAVE_ENTRANCE_BIG_PEARL                     0x439
#define FLAG_ITEM_SHOAL_CAVE_INNER_ROOM_RARE_CANDY                  0x43A
#define FLAG_ITEM_SHOAL_CAVE_STAIRS_ROOM_ICE_HEAL                   0x43B
#define FLAG_ITEM_VICTORY_ROAD_1F_MAX_ELIXIR                        0x43C
#define FLAG_ITEM_VICTORY_ROAD_1F_PP_UP                             0x43D
#define FLAG_ITEM_VICTORY_ROAD_B1F_TM_PSYCHIC                       0x43E
#define FLAG_ITEM_VICTORY_ROAD_B1F_FULL_RESTORE                     0x43F
#define FLAG_ITEM_VICTORY_ROAD_B2F_FULL_HEAL                        0x440
#define FLAG_ITEM_MT_PYRE_6F_TM_SHADOW_BALL                         0x441
#define FLAG_ITEM_SEAFLOOR_CAVERN_ROOM_9_TM_EARTHQUAKE              0x442
#define FLAG_ITEM_FIERY_PATH_TM_TOXIC                               0x443
#define FLAG_ITEM_ROUTE_124_RED_SHARD                               0x444
#define FLAG_ITEM_ROUTE_124_BLUE_SHARD                              0x445
#define FLAG_ITEM_SAFARI_ZONE_NORTH_WEST_TM_SOLAR_BEAM              0x446
#define FLAG_ITEM_ABANDONED_SHIP_ROOMS_1F_HARBOR_MAIL               0x447
#define FLAG_ITEM_ABANDONED_SHIP_ROOMS_B1F_ESCAPE_ROPE              0x448
#define FLAG_ITEM_ABANDONED_SHIP_ROOMS_2_B1F_DIVE_BALL              0x449
#define FLAG_ITEM_ABANDONED_SHIP_ROOMS_B1F_TM_ICE_BEAM              0x44A
#define FLAG_ITEM_ABANDONED_SHIP_ROOMS_2_1F_REVIVE                  0x44B
#define FLAG_ITEM_ABANDONED_SHIP_CAPTAINS_OFFICE_STORAGE_KEY        0x44C
#define FLAG_ITEM_ABANDONED_SHIP_HIDDEN_FLOOR_ROOM_3_WATER_STONE    0x44D
#define FLAG_ITEM_ABANDONED_SHIP_HIDDEN_FLOOR_ROOM_1_TM_RAIN_DANCE  0x44E
#define FLAG_ITEM_ROUTE_121_CARBOS                                  0x44F
#define FLAG_ITEM_ROUTE_123_ULTRA_BALL                              0x450
#define FLAG_ITEM_ROUTE_126_GREEN_SHARD                             0x451
#define FLAG_ITEM_ROUTE_119_HYPER_POTION_2                          0x452
#define FLAG_ITEM_ROUTE_120_HYPER_POTION                            0x453
#define FLAG_ITEM_ROUTE_120_NEST_BALL                               0x454
#define FLAG_ITEM_ROUTE_123_ELIXIR                                  0x455
#define FLAG_ITEM_NEW_MAUVILLE_THUNDER_STONE                        0x456
#define FLAG_ITEM_FIERY_PATH_FIRE_STONE                             0x457
#define FLAG_ITEM_SHOAL_CAVE_ICE_ROOM_TM_HAIL                       0x458
#define FLAG_ITEM_SHOAL_CAVE_ICE_ROOM_NEVER_MELT_ICE                0x459
#define FLAG_ITEM_ROUTE_103_GUARD_SPEC                              0x45A
#define FLAG_ITEM_ROUTE_104_X_ACCURACY                              0x45B
#define FLAG_ITEM_MAUVILLE_CITY_X_SPEED                             0x45C
#define FLAG_ITEM_PETALBURG_WOODS_PARALYZE_HEAL                     0x45D
#define FLAG_ITEM_ROUTE_115_GREAT_BALL                              0x45E
#define FLAG_HIDE_RUINS_TYRANITAR                         0x45F
#define FLAG_ITEM_MT_PYRE_3F_SUPER_REPEL                            0x460
#define FLAG_ITEM_ROUTE_118_HYPER_POTION                            0x461
#define FLAG_ITEM_NEW_MAUVILLE_FULL_HEAL                            0x462
#define FLAG_ITEM_NEW_MAUVILLE_PARALYZE_HEAL                        0x463
#define FLAG_ITEM_AQUA_HIDEOUT_B1F_MASTER_BALL                      0x464
#define FLAG_RECEIVED_SOUP                 0x465 // , leftover from the Ruby Magma hideout
#define FLAG_HOTEL_FLYINGGEM                  0x466 // , leftover from the Ruby Magma hideout
#define FLAG_ITEM_OLD_MAGMA_HIDEOUT_B2F_NEST_BALL                   0x467 // , leftover from the Ruby Magma hideout
#define FLAG_BERRYFIELDS_ITEM                                           0x468 // 
#define FLAG_ITEM_MT_PYRE_2F_ULTRA_BALL                             0x469
#define FLAG_ITEM_MT_PYRE_4F_SEA_INCENSE                            0x46A
#define FLAG_ITEM_SAFARI_ZONE_SOUTH_WEST_MAX_REVIVE                 0x46B
#define FLAG_ITEM_AQUA_HIDEOUT_B1F_NUGGET                           0x46C
#define FLAG_ITEM_MOSSDEEP_STEVENS_HOUSE_HM08                       0x46D // , leftover from R/S. HM08 is given to the player directly in Emerald
#define FLAG_ITEM_ROUTE_119_NUGGET                                  0x46E
#define FLAG_ITEM_ROUTE_104_POTION                                  0x46F
#define FLAG_KORRINA_LEAVESGYM                                           0x470 // 
#define FLAG_ITEM_ROUTE_103_PP_UP                                   0x471
#define FLAG_HIDE_LIBRARY_BIRCH                                           0x472 // 
#define FLAG_ITEM_ROUTE_108_STAR_PIECE                              0x473
#define FLAG_ITEM_ROUTE_109_POTION                                  0x474
#define FLAG_ITEM_ROUTE_110_ELIXIR                                  0x475
#define FLAG_ITEM_ROUTE_111_ELIXIR                                  0x476
#define FLAG_ITEM_ROUTE_113_HYPER_POTION                            0x477
#define FLAG_ITEM_ROUTE_115_HEAL_POWDER                             0x478
#define FLAG_HIDE_AMPHAROS                                          0x479
#define FLAG_ITEM_ROUTE_116_POTION                                  0x47A
#define FLAG_ITEM_ROUTE_119_ELIXIR_2                                0x47B
#define FLAG_ITEM_ROUTE_120_REVIVE                                  0x47C
#define FLAG_HIDDEN_ITEM_TRICK_HOUSE_NUGGET                         0x47D
#define FLAG_ITEM_ROUTE_121_ZINC                                    0x47E
#define FLAG_ITEM_MAGMA_HIDEOUT_1F_RARE_CANDY                       0x47F
#define FLAG_ITEM_ROUTE_123_PP_UP                                   0x480
#define FLAG_ITEM_ROUTE_123_REVIVAL_HERB                            0x481
#define FLAG_ITEM_ROUTE_125_BIG_PEARL                               0x482
#define FLAG_ITEM_ROUTE_127_RARE_CANDY                              0x483
#define FLAG_ITEM_ROUTE_132_PROTEIN                                 0x484
#define FLAG_ITEM_ROUTE_133_MAX_REVIVE                              0x485
#define FLAG_ITEM_ROUTE_134_CARBOS                                  0x486
#define FLAG_ITEM_ROUTE_134_STAR_PIECE                              0x487
#define FLAG_ITEM_ROUTE_114_ENERGY_POWDER                           0x488
#define FLAG_ITEM_ROUTE_115_PP_UP                                   0x489
#define FLAG_ITEM_ARTISAN_CAVE_B1F_HP_UP                            0x48A
#define FLAG_ITEM_ARTISAN_CAVE_1F_CARBOS                            0x48B
#define FLAG_ITEM_MAGMA_HIDEOUT_2F_2R_MAX_ELIXIR                    0x48C
#define FLAG_ITEM_MAGMA_HIDEOUT_2F_2R_FULL_RESTORE                  0x48D
#define FLAG_ITEM_MAGMA_HIDEOUT_3F_1R_NUGGET                        0x48E
#define FLAG_ITEM_MAGMA_HIDEOUT_3F_2R_PP_MAX                        0x48F
#define FLAG_ITEM_MAGMA_HIDEOUT_4F_MAX_REVIVE                       0x490
#define FLAG_ITEM_SAFARI_ZONE_NORTH_EAST_NUGGET                     0x491
#define FLAG_ITEM_SAFARI_ZONE_SOUTH_EAST_BIG_PEARL                  0x492

#define FLAG_ROUTE15_ITEM1                                            0x493 // 
#define FLAG_ROUTE15_ITEM2                                           0x494 // 
#define FLAG_ROUTE15_ITEM3                                            0x495 // 
#define FLAG_ROUTE15_ITEM4                                             0x496 // 
#define FLAG_ROUTE15_ITEM5                                             0x497 // 
#define FLAG_COAST_TOMB_OPENED                                      0x498 // Sets the flag for the brother fight in the 1st town
#define FLAG_ROUTE15_ITEM6                                          0x499 // 
#define FLAG_PEARLWOOD_POTION_SAMPLE                                 0x49A // Potion given by the old guy in the 1st town
#define FLAG_ROUTE15_ITEM7                                             0x49B // 
#define FLAG_SERPENTCAVE_ITEM4                                                   0x49C // Shows/Hides route 1 NPCs
#define FLAG_SAFARIMOUNTAIN_ITEM1                                      0x49D
#define FLAG_ORICORIO_SHOWN_TO_MANIAC                                0x49E // Reward from Cooltrainer in route 1
#define FLAG_SAFARIMOUNTAIN_ITEM2                                          0x49F
#define FLAG_WW_COOLTRAINERREWARD                                    0x4A0 // Reward from Cooltrainer in windy woods
#define FLAG_I_EXP_SHARE_FLAG                                        0x4A1 // Can be used to toggle global Exp Share
#define FLAG_FLOWERFIELDS_ITEM_1                                             0x4A2 // Used to hide event stuff at Windy Woods
#define FLAG_FLOWERFIELDS_ITEM_2                                           0x4A3 // Hide event rocket grunt in windy woods
#define FLAG_FLOWERFIELDS_ITEM_3                                              0x4A4 // Hide event dad in windy woods
#define FLAG_CORALGROVE_TRADE_COMPLETED                                     0x4A5 // Starter trade in Coralgrove
#define FLAG_SAFARIMOUNTAIN_ITEM3                                     0x4A6 // TM rest in Coralgrove Harbor
#define FLAG_RIVAL_HARBOR_ANGRY                                             0x4A7 // makes rival angry if bailed on in the elevator
#define FLAG_SAFARIMOUNTAIN_ITEM4                                            0x4A8 // 1st time spoken to map seller
#define FLAG_SAFARIMOUNTAIN_ITEM5                                              0x4A9 // set if map is bought
#define FLAG_COASTTOWN_PEARL                                                0x4AA // Azuretide hidden item
#define FLAG_COASTTOWN_REDSHARD                                             0x4AB // Azuretide hidden item
#define FLAG_COASTTOWN_HEATROCK                                             0x4AC // Azuretide hidden item
#define FLAG_SERPENTCAVE_BOULDER_1                                        0x4AD // 
#define FLAG_SERPENTCAVE_BOULDER_2                                        0x4AE // 
#define FLAG_SERPENTCAVE_BOULDER_3                                        0x4AF // 
#define FLAG_SERPENTCAVE_BOULDER_4                                     0x4B0 // 
#define FLAG_R14_ITEM6                                     0x4B1 // 
#define FLAG_UNDERGROUNDRUINS_FULLRESTORE                                     0x4B2 // 
#define FLAG_VISITED_PEARLWOOD_POINT                                        0x4B3 // Visited Pearlwood
#define FLAG_VISITED_AZURETIDE                                              0x4B4 // Visited Azuretide
#define FLAG_VISITED_WIP_CITY1                                              0x4B5 // Visited Aldeleaf
#define FLAG_ALDELEAF_SWITCH1                                               0x4B6 // aldeleaf gym switches
#define FLAG_ALDELEAF_SWITCH2                                               0x4B7 // aldeleaf gym switches
#define FLAG_ALDELEAF_SWITCH3                                               0x4B8 // aldeleaf gym switches
#define FLAG_ALDELEAF_SWITCH_ALL                                            0x4B9 // aldeleaf gym switches
#define FLAG_BP_REWARD                                              0x4BA // 
#define FLAG_NO_BAG                                                         0x4BB // Disables bag
#define FLAG_DEFEATED_SUDOWOODO2                                            0x4BC // Hide girl after sudowoodo fight in aldeleaf
#define FLAG_SHELL_BELL_RECEIVED                                            0x4BD // Received shell bell in aldeleaf
#define FLAG_ALDELEAF_QUICK_BALL                                            0x4BE // Received quick ball in aldeleaf
#define FLAG_GHOST_MOVED                                                    0x4BF // Ghost moved in aldeleaf house
#define FLAG_WHITEFLUTE_RECEIVED                                           0x4C0 // 
#define FLAG_RECEIVED_LAVA_COOKIE                                           0x4C1 // 
#define FLAG_ROUTE28_DESPAWN_BROTHER                                           0x4C2 // 
#define FLAG_ROUTE28_TM                                           0x4C3 // 
#define FLAG_ROUTE28_HIDDENBALL                                           0x4C4 // 
#define FLAG_ROUTE28_ITEMBALL                                          0x4C5 // 
#define FLAG_VISITED_WIP_TOWN2                                           0x4C6 // 
#define FLAG_WEIRDCAVESOLVED                                           0x4C7 // opens the antechamber in weird cave
#define FLAG_WEIRDCAVE_STONE                                           0x4C8 // 
#define FLAG_INTRODUCED_TO_TELEPORT                                           0x4C9 // 
#define FLAG_RESTED_AT_SAFARI                                           0x4CA // 
#define FLAG_TRADED_GROWLITHE                                           0x4CB // 
#define FLAG_TRADED_VOLTORB                                           0x4CC // 
#define FLAG_TRADED_QWILFISH                                           0x4CD // 
#define FLAG_TRADED_SNEASEL                                           0x4CE // 
#define FLAG_TRADED_ZORUA                                           0x4CF // 
#define FLAG_TRADED_BULBASAUR                                           0x4D0 // 
#define FLAG_TRADED_CHARMANDER                                           0x4D1 // 
#define FLAG_TRADED_SQUIRTLE                                           0x4D2 // 
#define FLAG_FANCLUB_TRADESOVER                                           0x4D3 // 
#define FLAG_KAOLMINES_ITEM1                                           0x4D4 // Kaolisle Mines Item Flags Start
#define FLAG_KAOLMINES_ITEM2                                           0x4D5 // 
#define FLAG_KAOLMINES_ITEM3                                           0x4D6 // 
#define FLAG_KAOLMINES_ITEM4                                           0x4D7 // 
#define FLAG_KAOLMINES_ITEM5                                           0x4D8 // 
#define FLAG_KAOLMINES_ITEM6                                           0x4D9 // 
#define FLAG_KAOLMINES_ITEM7                                           0x4DA // 
#define FLAG_KAOLMINES_ITEM8                                           0x4DB // 
#define FLAG_KAOLMINES_ITEM9                                           0x4DC // 
#define FLAG_KAOLMINES_ITEM10                                           0x4DD // 
#define FLAG_KAOLMINES_ITEM11                                           0x4DE // 
#define FLAG_KAOLMINES_ITEM12                                           0x4DF // 
#define FLAG_KAOLMINES_ITEM13                                           0x4E0 // 
#define FLAG_KAOLMINES_ITEM14                                           0x4E1 // Kaolisle Mines Item Flags End
#define FLAG_VISITED_SANDSTONE_CITY                                           0x4E2 //
#define FLAG_VISITED_ROCKLIFFE                                           0x4E3 // 
#define FLAG_OBTAINED_LUCARIONITE                                           0x4E4 // 
#define FLAG_R13_ITEM1                                           0x4E5 // 
#define FLAG_SERPENTCAVE_DRAGONFANG                                           0x4E6 // 
#define FLAG_OBTAINED_TYRANITARITE                                           0x4E7 // 
#define FLAG_OBTAINED_BLUNDER_POLICY                                           0x4E8 // 
#define FLAG_FC_ITEM1                                           0x4E9 // 
#define FLAG_FC_ITEM2                                           0x4EA // 
#define FLAG_FC_ITEM3                                           0x4EB // 
#define FLAG_FC_ITEM4                                           0x4EC // 
#define FLAG_HIDE_STONE_SPHERE_FC                                           0x4ED // 
#define FLAG_FC_DOOR_OPEN                                           0x4EE // 
#define FLAG_FC_LOOTEDROCK                                           0x4EF // 

#define FLAG_REPAIR_AMBEROCK_BRIDGE                                  0x4F0
#define FLAG_DEFEATED_DEWFORD_GYM                                   0x4F1
#define FLAG_DEFEATED_MAUVILLE_GYM                                  0x4F2
#define FLAG_DEFEATED_LAVARIDGE_GYM                                 0x4F3
#define FLAG_DEFEATED_PETALBURG_GYM                                 0x4F4
#define FLAG_DEFEATED_FORTREE_GYM                                   0x4F5
#define FLAG_DEFEATED_MOSSDEEP_GYM                                  0x4F6
#define FLAG_DEFEATED_SOOTOPOLIS_GYM                                0x4F7
#define FLAG_DEFEATED_METEOR_FALLS_STEVEN                           0x4F8

#define FLAG_R14_ITEM1                                           0x4F9 // 
#define FLAG_R14_ITEM2                                           0x4FA // 

#define FLAG_DEFEATED_ELITE_4_SIDNEY                                0x4FB
#define FLAG_DEFEATED_ELITE_4_PHOEBE                                0x4FC
#define FLAG_DEFEATED_ELITE_4_GLACIA                                0x4FD
#define FLAG_DEFEATED_ELITE_4_DRAKE                                 0x4FE

#define FLAG_DRISLEDGE_ITEM1                                           0x4FF //  

// Trainer Flags
// Trainer flags occupy 0x500 - 0x85F, the last 9 of which are unused
// See constants/opponents.h. The values there + FLAG_TRAINER_FLAG_START are the flag IDs

#define TRAINER_FLAGS_START                                         0x500
#define TRAINER_FLAGS_END                                           (TRAINER_FLAGS_START + MAX_TRAINERS_COUNT - 1) // 0x85F

// System Flags

#define SYSTEM_FLAGS                                   (TRAINER_FLAGS_END + 1) // 0x860

#define FLAG_SYS_POKEMON_GET                         (SYSTEM_FLAGS + 0x0) // FLAG_0x860
#define FLAG_SYS_POKEDEX_GET                         (SYSTEM_FLAGS + 0x1)
#define FLAG_SYS_POKENAV_GET                         (SYSTEM_FLAGS + 0x2)
#define FLAG_RECEIVED_TITANIUM_LINE                            (SYSTEM_FLAGS + 0x3) // 
#define FLAG_SYS_GAME_CLEAR                          (SYSTEM_FLAGS + 0x4)
#define FLAG_SYS_CHAT_USED                           (SYSTEM_FLAGS + 0x5)
#define FLAG_UNLOCKED_TRENDY_SAYINGS                 (SYSTEM_FLAGS + 0x6)

// Badges
#define FLAG_BADGE01_GET                      (SYSTEM_FLAGS + 0x7)
#define FLAG_BADGE02_GET                      (SYSTEM_FLAGS + 0x8)
#define FLAG_BADGE03_GET                      (SYSTEM_FLAGS + 0x9)
#define FLAG_BADGE04_GET                      (SYSTEM_FLAGS + 0xA)
#define FLAG_BADGE05_GET                      (SYSTEM_FLAGS + 0xB)
#define FLAG_BADGE06_GET                      (SYSTEM_FLAGS + 0xC)
#define FLAG_BADGE07_GET                      (SYSTEM_FLAGS + 0xD)
#define FLAG_BADGE08_GET                      (SYSTEM_FLAGS + 0xE)
#define NUM_BADGES                            (1 + FLAG_BADGE08_GET - FLAG_BADGE01_GET)

// Towns and Cities
#define FLAG_VISITED_LITTLEROOT_TOWN                (SYSTEM_FLAGS + 0xF)
#define FLAG_VISITED_PRIMROSE_TOWN                    (SYSTEM_FLAGS + 0x10)
#define FLAG_VISITED_DEWFORD_TOWN                   (SYSTEM_FLAGS + 0x11)
#define FLAG_VISITED_LAVARIDGE_TOWN                 (SYSTEM_FLAGS + 0x12)
#define FLAG_VISITED_FALLARBOR_TOWN                 (SYSTEM_FLAGS + 0x13)
#define FLAG_VISITED_VERDANTURF_TOWN                (SYSTEM_FLAGS + 0x14)
#define FLAG_VISITED_PACIFIDLOG_TOWN                (SYSTEM_FLAGS + 0x15)
#define FLAG_VISITED_PETALBURG_CITY                 (SYSTEM_FLAGS + 0x16)
#define FLAG_VISITED_SLATEPORT_CITY                 (SYSTEM_FLAGS + 0x17)
#define FLAG_VISITED_MAUVILLE_CITY                  (SYSTEM_FLAGS + 0x18)
#define FLAG_VISITED_CORALGROVE_CITY                  (SYSTEM_FLAGS + 0x19)
#define FLAG_VISITED_FORTREE_CITY                   (SYSTEM_FLAGS + 0x1A)
#define FLAG_VISITED_LILYCOVE_CITY                  (SYSTEM_FLAGS + 0x1B)
#define FLAG_VISITED_MOSSDEEP_CITY                  (SYSTEM_FLAGS + 0x1C)
#define FLAG_VISITED_SOOTOPOLIS_CITY                (SYSTEM_FLAGS + 0x1D)
#define FLAG_VISITED_EVER_GRANDE_CITY               (SYSTEM_FLAGS + 0x1E)

#define FLAG_IS_CHAMPION                            (SYSTEM_FLAGS + 0x1F) // Seems to be related to linking.
#define FLAG_NURSE_UNION_ROOM_REMINDER              (SYSTEM_FLAGS + 0x20)

#define FLAG_RIVAL_COSTUME_CHANGE                           (SYSTEM_FLAGS + 0x21) // 
#define FLAG_MSG_FROM_CLAY                           (SYSTEM_FLAGS + 0x22) // 
#define FLAG_PC_CHANGE_COSTUME                           (SYSTEM_FLAGS + 0x23) // 
#define FLAG_VISITED_FLOODEDCAVE                           (SYSTEM_FLAGS + 0x24) // 
#define FLAG_VISITED_FISHING_VILLAGE                           (SYSTEM_FLAGS + 0x25) // 
#define FLAG_VISITED_DRISLEDGE                           (SYSTEM_FLAGS + 0x26) // 
#define FLAG_VISITED_AMBEROCK                           (SYSTEM_FLAGS + 0x27) // 

#define FLAG_SYS_USE_FLASH                          (SYSTEM_FLAGS + 0x28)
#define FLAG_SYS_USE_STRENGTH                       (SYSTEM_FLAGS + 0x29)
// Sets abnormal weather on maps that check for it
#define FLAG_SYS_WEATHER_CTRL                       (SYSTEM_FLAGS + 0x2A)
#define FLAG_SYS_CYCLING_ROAD                       (SYSTEM_FLAGS + 0x2B)
#define FLAG_SYS_SAFARI_MODE                        (SYSTEM_FLAGS + 0x2C) // Unused Flag
#define FLAG_SYS_CRUISE_MODE                        (SYSTEM_FLAGS + 0x2D)

#define FLAG_DISABLE_FOLLOWER                           (SYSTEM_FLAGS + 0x2E) // 
#define FLAG_HEAL_AFTER_BATTLE                           (SYSTEM_FLAGS + 0x2F) // 

#define FLAG_SYS_TV_HOME                            (SYSTEM_FLAGS + 0x30)
#define FLAG_SYS_TV_WATCH                           (SYSTEM_FLAGS + 0x31)
#define FLAG_SYS_TV_START                           (SYSTEM_FLAGS + 0x32)
#define FLAG_SYS_CHANGED_DEWFORD_TREND              (SYSTEM_FLAGS + 0x33)
#define FLAG_SYS_MIX_RECORD                         (SYSTEM_FLAGS + 0x34)
#define FLAG_SYS_CLOCK_SET                          (SYSTEM_FLAGS + 0x35)
#define FLAG_SYS_NATIONAL_DEX                       (SYSTEM_FLAGS + 0x36)
#define FLAG_SYS_CAVE_SHIP                          (SYSTEM_FLAGS + 0x37) // , leftover from R/S debug, presumably used by Emerald's debug too
#define FLAG_SYS_CAVE_WONDER                        (SYSTEM_FLAGS + 0x38) // , same as above
#define FLAG_SYS_CAVE_BATTLE                        (SYSTEM_FLAGS + 0x39) // , same as above
#define FLAG_SYS_SHOAL_TIDE                         (SYSTEM_FLAGS + 0x3A)
#define FLAG_SYS_RIBBON_GET                         (SYSTEM_FLAGS + 0x3B)

#define FLAG_LANDMARK_FLOWER_SHOP                   (SYSTEM_FLAGS + 0x3C)
#define FLAG_LANDMARK_LOST_GLADE               (SYSTEM_FLAGS + 0x3D)
#define FLAG_LANDMARK_WINDY_WOODS               (SYSTEM_FLAGS + 0x3E)
#define FLAG_LANDMARK_SEASHORE_HOUSE                (SYSTEM_FLAGS + 0x3F)
#define FLAG_LANDMARK_NEW_MAUVILLE                  (SYSTEM_FLAGS + 0x40)
#define FLAG_LANDMARK_OLD_LADY_REST_SHOP            (SYSTEM_FLAGS + 0x41)
#define FLAG_LANDMARK_TRICK_HOUSE                   (SYSTEM_FLAGS + 0x42)
#define FLAG_LANDMARK_WINSTRATE_FAMILY              (SYSTEM_FLAGS + 0x43)
#define FLAG_LANDMARK_GLASS_WORKSHOP                (SYSTEM_FLAGS + 0x44)
#define FLAG_LANDMARK_LANETTES_HOUSE                (SYSTEM_FLAGS + 0x45)
#define FLAG_LANDMARK_POKEMON_DAYCARE               (SYSTEM_FLAGS + 0x46)
#define FLAG_LANDMARK_SEAFLOOR_CAVERN               (SYSTEM_FLAGS + 0x47)
#define FLAG_LANDMARK_BATTLE_FRONTIER               (SYSTEM_FLAGS + 0x48)
#define FLAG_LANDMARK_SOUTHERN_ISLAND               (SYSTEM_FLAGS + 0x49)
#define FLAG_LANDMARK_FIERY_PATH                    (SYSTEM_FLAGS + 0x4A)

#define FLAG_SYS_PC_LANETTE                         (SYSTEM_FLAGS + 0x4B)
#define FLAG_SYS_MYSTERY_EVENT_ENABLE               (SYSTEM_FLAGS + 0x4C)
#define FLAG_SYS_ENC_UP_ITEM                        (SYSTEM_FLAGS + 0x4D)
#define FLAG_SYS_ENC_DOWN_ITEM                      (SYSTEM_FLAGS + 0x4E)
#define FLAG_SYS_BRAILLE_DIG                        (SYSTEM_FLAGS + 0x4F)
#define FLAG_SYS_REGIROCK_PUZZLE_COMPLETED          (SYSTEM_FLAGS + 0x50)
#define FLAG_SYS_BRAILLE_REGICE_COMPLETED           (SYSTEM_FLAGS + 0x51)
#define FLAG_SYS_REGISTEEL_PUZZLE_COMPLETED         (SYSTEM_FLAGS + 0x52)
#define FLAG_ENABLE_SHIP_SOUTHERN_ISLAND            (SYSTEM_FLAGS + 0x53)

#define FLAG_LANDMARK_POKEMON_LEAGUE                (SYSTEM_FLAGS + 0x54)
#define FLAG_LANDMARK_ISLAND_CAVE                   (SYSTEM_FLAGS + 0x55)
#define FLAG_LANDMARK_DESERT_RUINS                  (SYSTEM_FLAGS + 0x56)
#define FLAG_LANDMARK_FOSSIL_MANIACS_HOUSE          (SYSTEM_FLAGS + 0x57)
#define FLAG_LANDMARK_SCORCHED_SLAB                 (SYSTEM_FLAGS + 0x58)
#define FLAG_LANDMARK_ANCIENT_TOMB                  (SYSTEM_FLAGS + 0x59)
#define FLAG_LANDMARK_TUNNELERS_REST_HOUSE          (SYSTEM_FLAGS + 0x5A)
#define FLAG_LANDMARK_HUNTERS_HOUSE                 (SYSTEM_FLAGS + 0x5B)
#define FLAG_LANDMARK_SEALED_CHAMBER                (SYSTEM_FLAGS + 0x5C)

#define FLAG_SYS_TV_LATIAS_LATIOS                   (SYSTEM_FLAGS + 0x5D)

#define FLAG_LANDMARK_SKY_PILLAR                    (SYSTEM_FLAGS + 0x5E)

#define FLAG_SYS_SHOAL_ITEM                         (SYSTEM_FLAGS + 0x5F)
#define FLAG_SYS_B_DASH                             (SYSTEM_FLAGS + 0x60) // RECEIVED Running Shoes
#define FLAG_SYS_CTRL_OBJ_DELETE                    (SYSTEM_FLAGS + 0x61)
#define FLAG_SYS_RESET_RTC_ENABLE                   (SYSTEM_FLAGS + 0x62)

#define FLAG_LANDMARK_BERRY_MASTERS_HOUSE           (SYSTEM_FLAGS + 0x63)

#define FLAG_SYS_TOWER_SILVER                       (SYSTEM_FLAGS + 0x64)
#define FLAG_SYS_TOWER_GOLD                         (SYSTEM_FLAGS + 0x65)
#define FLAG_SYS_DOME_SILVER                        (SYSTEM_FLAGS + 0x66)
#define FLAG_SYS_DOME_GOLD                          (SYSTEM_FLAGS + 0x67)
#define FLAG_SYS_PALACE_SILVER                      (SYSTEM_FLAGS + 0x68)
#define FLAG_SYS_PALACE_GOLD                        (SYSTEM_FLAGS + 0x69)
#define FLAG_SYS_ARENA_SILVER                       (SYSTEM_FLAGS + 0x6A)
#define FLAG_SYS_ARENA_GOLD                         (SYSTEM_FLAGS + 0x6B)
#define FLAG_SYS_FACTORY_SILVER                     (SYSTEM_FLAGS + 0x6C)
#define FLAG_SYS_FACTORY_GOLD                       (SYSTEM_FLAGS + 0x6D)
#define FLAG_SYS_PIKE_SILVER                        (SYSTEM_FLAGS + 0x6E)
#define FLAG_SYS_PIKE_GOLD                          (SYSTEM_FLAGS + 0x6F)
#define FLAG_SYS_PYRAMID_SILVER                     (SYSTEM_FLAGS + 0x70)
#define FLAG_SYS_PYRAMID_GOLD                       (SYSTEM_FLAGS + 0x71)
#define FLAG_SYS_FRONTIER_PASS                      (SYSTEM_FLAGS + 0x72)

#define FLAG_MAP_SCRIPT_CHECKED_DEOXYS              (SYSTEM_FLAGS + 0x73)
#define FLAG_DEOXYS_ROCK_COMPLETE                   (SYSTEM_FLAGS + 0x74)
#define FLAG_ENABLE_SHIP_BIRTH_ISLAND               (SYSTEM_FLAGS + 0x75)
#define FLAG_ENABLE_SHIP_FARAWAY_ISLAND             (SYSTEM_FLAGS + 0x76)

#define FLAG_SHOWN_BOX_WAS_FULL_MESSAGE             (SYSTEM_FLAGS + 0x77)

#define FLAG_ARRIVED_ON_FARAWAY_ISLAND              (SYSTEM_FLAGS + 0x78)
#define FLAG_ARRIVED_AT_MARINE_CAVE_EMERGE_SPOT     (SYSTEM_FLAGS + 0x79)
#define FLAG_ARRIVED_AT_TERRA_CAVE_ENTRANCE         (SYSTEM_FLAGS + 0x7A)

#define FLAG_SYS_MYSTERY_GIFT_ENABLE                (SYSTEM_FLAGS + 0x7B)

#define FLAG_ENTERED_MIRAGE_TOWER                   (SYSTEM_FLAGS + 0x7C)
#define FLAG_LANDMARK_ALTERING_CAVE                 (SYSTEM_FLAGS + 0x7D)
#define FLAG_LANDMARK_DESERT_UNDERPASS              (SYSTEM_FLAGS + 0x7E)
#define FLAG_LANDMARK_ARTISAN_CAVE                  (SYSTEM_FLAGS + 0x7F)
#define FLAG_ENABLE_SHIP_NAVEL_ROCK                 (SYSTEM_FLAGS + 0x80)
#define FLAG_ARRIVED_AT_NAVEL_ROCK                  (SYSTEM_FLAGS + 0x81)
#define FLAG_LANDMARK_TRAINER_HILL                  (SYSTEM_FLAGS + 0x82)

#define FLAG_CONTINUE_AFTER_WHITEOUT                           (SYSTEM_FLAGS + 0x83) // 

#define FLAG_AMBEROCK_ITEM2            (SYSTEM_FLAGS + 0x84)

#define FLAG_VISITED_BASALEK                           (SYSTEM_FLAGS + 0x85) // 
#define FLAG_VISITED_FROSTHEARTH                          (SYSTEM_FLAGS + 0x86) // 
#define FLAG_VISITED_CRYSTALPINE                           (SYSTEM_FLAGS + 0x87) // 
#define FLAG_VISITED_EVERFROST                           (SYSTEM_FLAGS + 0x88) // 
#define FLAG_VISITED_ICEPERCH                           (SYSTEM_FLAGS + 0x89) // 
#define FLAG_VISITED_SNOWCREST                           (SYSTEM_FLAGS + 0x8A) // 
#define FLAG_VISITED_GALEWIND                           (SYSTEM_FLAGS + 0x8B) // 
#define FLAG_LITWICK_TAG_COMPLETE                           (SYSTEM_FLAGS + 0x8C) // 
#define FLAG_LITWICK_CAUGHT                           (SYSTEM_FLAGS + 0x8D) // 
#define FLAG_ACEROLA_ITEM                           (SYSTEM_FLAGS + 0x8E) // 
#define FLAG_SYS_JOURNAL_GET                           (SYSTEM_FLAGS + 0x8F) // 
#define FLAG_DEV_REWARD                           (SYSTEM_FLAGS + 0x90) // 
#define FLAG_RECEIVED_SANDSTONE_BERRY                           (SYSTEM_FLAGS + 0x91) // 
#define FLAG_TRADED_CHANSEY                           (SYSTEM_FLAGS + 0x92) // 
#define FLAG_ROUTE7_ITEM6                           (SYSTEM_FLAGS + 0x93) // 
#define FLAG_ROUTE3_ITEM1                           (SYSTEM_FLAGS + 0x94) // 
#define FLAG_HERACRONITE_OBTAINED                           (SYSTEM_FLAGS + 0x95) // 
#define FLAG_ROUTE7_WHITE_HERB                           (SYSTEM_FLAGS + 0x96) // 
#define FLAG_DISGUISED_AS_KROKOROK                           (SYSTEM_FLAGS + 0x97) // 
#define FLAG_FACTORY_ITEM_1                           (SYSTEM_FLAGS + 0x98) // 
#define FLAG_FACTORY_ITEM_2                           (SYSTEM_FLAGS + 0x99) // 
#define FLAG_FACTORY_ITEM_3                           (SYSTEM_FLAGS + 0x9A) // 
#define FLAG_FACTORY_ITEM_1_OUTSIDE                           (SYSTEM_FLAGS + 0x9B) // 
#define FLAG_FACTORY_ITEM_2_OUTSIDE                           (SYSTEM_FLAGS + 0x9C) // 
#define FLAG_FACTORY_ITEM_3_OUTSIDE                           (SYSTEM_FLAGS + 0x9D) // 
#define FLAG_FACTORY_DIRE_BALL                           (SYSTEM_FLAGS + 0x9E) // 
#define FLAG_FIRST_BATTLE                           (SYSTEM_FLAGS + 0x9F) // 
#define FLAG_LANDMARK_FLOWER_FIELDS                           (SYSTEM_FLAGS + 0xA0) // 
#define FLAG_FOLLOWER_FINDER_INTRO                           (SYSTEM_FLAGS + 0xA1) // 
#define FLAG_RELIC_CROWN                           (SYSTEM_FLAGS + 0xA2) // 
#define FLAG_ROUTE16_ITEM1                           (SYSTEM_FLAGS + 0xA3) // 
#define FLAG_ROUTE16_ITEM2                           (SYSTEM_FLAGS + 0xA4) // 
#define FLAG_ROUTE16_ITEM3                           (SYSTEM_FLAGS + 0xA5) // 
#define FLAG_ROUTE16_ITEM4                           (SYSTEM_FLAGS + 0xA6) // 
#define FLAG_ROUTE16_ITEM5                           (SYSTEM_FLAGS + 0xA7) // 
#define FLAG_ROUTE16_ITEM6                           (SYSTEM_FLAGS + 0xA8) // 
#define FLAG_RIVAL_MET_IN_BASALEK                           (SYSTEM_FLAGS + 0xA9) // 
#define FLAG_USED_TITANIUM_LINE                           (SYSTEM_FLAGS + 0xAA) // 
#define FLAG_DISABLE_SAVING                           (SYSTEM_FLAGS + 0xAB) // 
#define FLAG_KAOLISLE_ITEM10                           (SYSTEM_FLAGS + 0xAC) // 
#define FLAG_ROUTE12_SIDEITEM                           (SYSTEM_FLAGS + 0xAD) // 
#define FLAG_ROUTE23_ITEM5                           (SYSTEM_FLAGS + 0xAE) // 
#define FLAG_BASALEK_ITEM1                           (SYSTEM_FLAGS + 0xAF) // 
#define FLAG_BASALEK_ITEM2                           (SYSTEM_FLAGS + 0xB0) // 
#define FLAG_ROUTE17_ITEM1                           (SYSTEM_FLAGS + 0xB1) // 
#define FLAG_ROUTE17_ITEM2                           (SYSTEM_FLAGS + 0xB2) // 
#define FLAG_ROUTE17_ITEM3                           (SYSTEM_FLAGS + 0xB3) // 
#define FLAG_ROUTE17_ITEM4                           (SYSTEM_FLAGS + 0xB4) // 
#define FLAG_RIVAL_MET_IN_BASALEK_MART                           (SYSTEM_FLAGS + 0xB5) // 
#define FLAG_EEVEE_EGG_SHOWN                           (SYSTEM_FLAGS + 0xB6) // 
#define FLAG_BASALEK_WOMAN_LEMONADE                           (SYSTEM_FLAGS + 0xB7) // 
#define FLAG_SUNKEN_CAVERN_ITEM1                           (SYSTEM_FLAGS + 0xB8) // 
#define FLAG_SUNKEN_CAVERN_ITEM2                           (SYSTEM_FLAGS + 0xB9) // 
#define FLAG_SUNKEN_CAVERN_ITEM3                           (SYSTEM_FLAGS + 0xBA) // 
#define FLAG_SUNKEN_CAVERN_ITEM4                           (SYSTEM_FLAGS + 0xBB) // 
#define FLAG_SUNKEN_CAVERN_ITEM5                           (SYSTEM_FLAGS + 0xBC) // 
#define FLAG_SUNKEN_CAVERN_ITEM6                           (SYSTEM_FLAGS + 0xBD) // 
#define FLAG_SUNKEN_CAVERN_ITEM7                           (SYSTEM_FLAGS + 0xBE) // 
#define FLAG_ITEM_HOUNDOOMINITE                           (SYSTEM_FLAGS + 0xBF) // 

// Daily Flags
// These flags are cleared once per day
// The start and end are byte-aligned because the flags are cleared in byte increments
#define DAILY_FLAGS_START                           (FLAG_ITEM_HOUNDOOMINITE + (8 - FLAG_ITEM_HOUNDOOMINITE % 8))
#define FLAG_DAILY_RESET_CASTELIACONE               (DAILY_FLAGS_START + 0x0)
#define FLAG_DAILY_CONTEST_LOBBY_RECEIVED_BERRY     (DAILY_FLAGS_START + 0x1)
#define FLAG_DAILY_SECRET_BASE                      (DAILY_FLAGS_START + 0x2)
#define FLAG_DAILY_PRIMROSE_NECTAR1                 (DAILY_FLAGS_START + 0x3)
#define FLAG_DAILY_PRIMROSE_NECTAR2                 (DAILY_FLAGS_START + 0x4)
#define FLAG_DAILY_PRIMROSE_NECTAR3                 (DAILY_FLAGS_START + 0x5)
#define FLAG_DAILY_PRIMROSE_NECTAR4                 (DAILY_FLAGS_START + 0x6)
#define FLAG_DAILY_GROTTO_1                         (DAILY_FLAGS_START + 0x7)
#define FLAG_DAILY_GROTTO_2                         (DAILY_FLAGS_START + 0x8)
#define FLAG_DAILY_SAFARIBALL_BOUGHT                (DAILY_FLAGS_START + 0x9)
#define FLAG_DAILY_PICKED_LOTO_TICKET               (DAILY_FLAGS_START + 0xA)
#define FLAG_DAILY_ROUTE_114_RECEIVED_BERRY         (DAILY_FLAGS_START + 0xB)
#define FLAG_DAILY_ROUTE_111_RECEIVED_BERRY         (DAILY_FLAGS_START + 0xC)
#define FLAG_DAILY_BERRY_MASTER_RECEIVED_BERRY      (DAILY_FLAGS_START + 0xD)
#define FLAG_DAILY_ROUTE_120_RECEIVED_BERRY         (DAILY_FLAGS_START + 0xE)
#define FLAG_DAILY_LILYCOVE_RECEIVED_BERRY          (DAILY_FLAGS_START + 0xF)
#define FLAG_DAILY_FLOWER_SHOP_RECEIVED_BERRY       (DAILY_FLAGS_START + 0x10)
#define FLAG_DAILY_BERRY_MASTERS_WIFE               (DAILY_FLAGS_START + 0x11)
#define FLAG_DAILY_SOOTOPOLIS_RECEIVED_BERRY        (DAILY_FLAGS_START + 0x12)
#define FLAG_DAILY_FANCLUBTRADE                     (DAILY_FLAGS_START + 0x13)
#define FLAG_DAILY_APPRENTICE_LEAVES                (DAILY_FLAGS_START + 0x14)
#define FLAG_DAILY_GROTTO_3                         (DAILY_FLAGS_START + 0x15)
#define FLAG_DAILY_GROTTO_4                         (DAILY_FLAGS_START + 0x16)
#define FLAG_DAILY_GROTTO_5                         (DAILY_FLAGS_START + 0x17)
#define FLAG_DAILY_BASALEK_CHECKER                  (DAILY_FLAGS_START + 0x18)
#define FLAG_DAILY_FROSTHEARTH_TYPE_CHECK           (DAILY_FLAGS_START + 0x19)
#define FLAG_DAILY_GROTTO_6                         (DAILY_FLAGS_START + 0x1A)
#define FLAG_OBTAIN_CONTEST_OUTFIT                  (DAILY_FLAGS_START + 0x1B)
#define FLAG_UNUSED_0x93C                           (DAILY_FLAGS_START + 0x1C)
#define FLAG_UNUSED_0x93D                           (DAILY_FLAGS_START + 0x1D)
#define FLAG_UNUSED_0x93E                           (DAILY_FLAGS_START + 0x1E)
#define FLAG_UNUSED_0x93F                           (DAILY_FLAGS_START + 0x1F)
#define FLAG_UNUSED_0x940                           (DAILY_FLAGS_START + 0x20)
#define FLAG_UNUSED_0x941                           (DAILY_FLAGS_START + 0x21)
#define FLAG_UNUSED_0x942                           (DAILY_FLAGS_START + 0x22)
#define FLAG_UNUSED_0x943                           (DAILY_FLAGS_START + 0x23)
#define FLAG_UNUSED_0x944                           (DAILY_FLAGS_START + 0x24)
#define FLAG_UNUSED_0x945                           (DAILY_FLAGS_START + 0x25)
#define FLAG_UNUSED_0x946                           (DAILY_FLAGS_START + 0x26)
#define FLAG_UNUSED_0x947                           (DAILY_FLAGS_START + 0x27)
#define FLAG_UNUSED_0x948                           (DAILY_FLAGS_START + 0x28)
#define FLAG_UNUSED_0x949                           (DAILY_FLAGS_START + 0x29)
#define FLAG_UNUSED_0x94A                           (DAILY_FLAGS_START + 0x2A)
#define FLAG_UNUSED_0x94B                           (DAILY_FLAGS_START + 0x2B)
#define FLAG_UNUSED_0x94C                           (DAILY_FLAGS_START + 0x2C)
#define FLAG_UNUSED_0x94D                           (DAILY_FLAGS_START + 0x2D)
#define FLAG_UNUSED_0x94E                           (DAILY_FLAGS_START + 0x2E)
#define FLAG_UNUSED_0x94F                           (DAILY_FLAGS_START + 0x2F)
#define FLAG_UNUSED_0x950                           (DAILY_FLAGS_START + 0x30)
#define FLAG_UNUSED_0x951                           (DAILY_FLAGS_START + 0x31)
#define FLAG_UNUSED_0x952                           (DAILY_FLAGS_START + 0x32)
#define FLAG_UNUSED_0x953                           (DAILY_FLAGS_START + 0x33)
#define FLAG_UNUSED_0x954                           (DAILY_FLAGS_START + 0x34)
#define FLAG_UNUSED_0x955                           (DAILY_FLAGS_START + 0x35)
#define FLAG_UNUSED_0x956                           (DAILY_FLAGS_START + 0x36)
#define FLAG_UNUSED_0x957                           (DAILY_FLAGS_START + 0x37)
#define FLAG_UNUSED_0x958                           (DAILY_FLAGS_START + 0x38)
#define FLAG_UNUSED_0x959                           (DAILY_FLAGS_START + 0x39)
#define FLAG_UNUSED_0x95A                           (DAILY_FLAGS_START + 0x3A)
#define FLAG_UNUSED_0x95B                           (DAILY_FLAGS_START + 0x3B)
#define FLAG_UNUSED_0x95C                           (DAILY_FLAGS_START + 0x3C)
#define FLAG_UNUSED_0x95D                           (DAILY_FLAGS_START + 0x3D)
#define FLAG_UNUSED_0x95E                           (DAILY_FLAGS_START + 0x3E)
#define FLAG_UNUSED_0x95F                           (DAILY_FLAGS_START + 0x3F)
#define DAILY_FLAGS_END                             (FLAG_UNUSED_0x95F + (7 - FLAG_UNUSED_0x95F % 8))
#define NUM_DAILY_FLAGS                             (DAILY_FLAGS_END - DAILY_FLAGS_START + 1)

#define FLAGS_COUNT (DAILY_FLAGS_END + 1)

// Special Flags (Stored in EWRAM (sSpecialFlags), not in the SaveBlock)
#define SPECIAL_FLAGS_START                     0x4000
#define FLAG_HIDE_MAP_NAME_POPUP                (SPECIAL_FLAGS_START + 0x0)
#define FLAG_DONT_TRANSITION_MUSIC              (SPECIAL_FLAGS_START + 0x1)
#define FLAG_ENABLE_MULTI_CORRIDOR_DOOR         (SPECIAL_FLAGS_START + 0x2)
#define FLAG_SPECIAL_USED_MEGA_EVO_IN_BATTLE         (SPECIAL_FLAGS_START + 0x3) // 
#define FLAG_STORING_ITEMS_IN_PYRAMID_BAG       (SPECIAL_FLAGS_START + 0x4)
#define FLAG_SAFE_FOLLOWER_MOVEMENT             (SPECIAL_FLAGS_START + 0x5) // When set, applymovement does not put the follower inside a pokeball
                                                                            // Also, scripted movements on the player will move follower(s), too
// FLAG_SPECIAL_FLAG_0x4005 - 0x407F also exist and are unused
#define SPECIAL_FLAGS_END                       (SPECIAL_FLAGS_START + 0x7F)
#define NUM_SPECIAL_FLAGS                       (SPECIAL_FLAGS_END - SPECIAL_FLAGS_START + 1)

// Temp flag aliases
#define FLAG_TEMP_SKIP_GABBY_INTERVIEW          FLAG_TEMP_1
#define FLAG_TEMP_REGICE_PUZZLE_STARTED         FLAG_TEMP_2
#define FLAG_TEMP_REGICE_PUZZLE_FAILED          FLAG_TEMP_3
#define FLAG_TEMP_HIDE_FOLLOWER                 FLAG_TEMP_1E
#define FLAG_TEMP_HIDE_MIRAGE_ISLAND_BERRY_TREE FLAG_TEMP_11

// Extended Flags
#define EXTENDED_FLAG_START                     0x1000
#define FLAG_ZYGARDE_CELL_51			        (EXTENDED_FLAG_START + 0)
#define FLAG_ZYGARDE_CELL_52			        (EXTENDED_FLAG_START + 1)
#define FLAG_ZYGARDE_CELL_53			        (EXTENDED_FLAG_START + 2)
#define FLAG_ZYGARDE_CELL_54			        (EXTENDED_FLAG_START + 3)
#define FLAG_ZYGARDE_CELL_55			        (EXTENDED_FLAG_START + 4)
#define FLAG_ZYGARDE_CELL_56			        (EXTENDED_FLAG_START + 5)
#define FLAG_ZYGARDE_CELL_57			        (EXTENDED_FLAG_START + 6)
#define FLAG_ZYGARDE_CELL_58			        (EXTENDED_FLAG_START + 7)
#define FLAG_ZYGARDE_CELL_59			        (EXTENDED_FLAG_START + 8)
#define FLAG_ZYGARDE_CELL_60			        (EXTENDED_FLAG_START + 9)
#define FLAG_ZYGARDE_CELL_61			        (EXTENDED_FLAG_START + 10)
#define FLAG_ZYGARDE_CELL_62			        (EXTENDED_FLAG_START + 11)
#define FLAG_ZYGARDE_CELL_63			        (EXTENDED_FLAG_START + 12)
#define FLAG_ZYGARDE_CELL_64			        (EXTENDED_FLAG_START + 13)
#define FLAG_ZYGARDE_CELL_65			        (EXTENDED_FLAG_START + 14)
#define FLAG_ZYGARDE_CELL_66			        (EXTENDED_FLAG_START + 15)
#define FLAG_ZYGARDE_CELL_67			        (EXTENDED_FLAG_START + 16)
#define FLAG_ZYGARDE_CELL_68			        (EXTENDED_FLAG_START + 17)
#define FLAG_ZYGARDE_CELL_69			        (EXTENDED_FLAG_START + 18)
#define FLAG_ZYGARDE_CELL_70			        (EXTENDED_FLAG_START + 19)
#define FLAG_ZYGARDE_CELL_71			        (EXTENDED_FLAG_START + 20)
#define FLAG_ZYGARDE_CELL_72			        (EXTENDED_FLAG_START + 21)
#define FLAG_ZYGARDE_CELL_73			        (EXTENDED_FLAG_START + 22)
#define FLAG_ZYGARDE_CELL_74			        (EXTENDED_FLAG_START + 23)
#define FLAG_ZYGARDE_CELL_75			        (EXTENDED_FLAG_START + 24)
#define FLAG_ZYGARDE_CELL_76			        (EXTENDED_FLAG_START + 25)
#define FLAG_ZYGARDE_CELL_77			        (EXTENDED_FLAG_START + 26)
#define FLAG_ZYGARDE_CELL_78			        (EXTENDED_FLAG_START + 27) 
#define FLAG_ZYGARDE_CELL_79			        (EXTENDED_FLAG_START + 28) 
#define FLAG_ZYGARDE_CELL_80			        (EXTENDED_FLAG_START + 29)  // up to here are finished
#define FLAG_ZYGARDE_CELL_81			        (EXTENDED_FLAG_START + 30)
#define FLAG_ZYGARDE_CELL_82			        (EXTENDED_FLAG_START + 31)
#define FLAG_ZYGARDE_CELL_83			        (EXTENDED_FLAG_START + 32)
#define FLAG_ZYGARDE_CELL_84			        (EXTENDED_FLAG_START + 33)
#define FLAG_ZYGARDE_CELL_85			        (EXTENDED_FLAG_START + 34)
#define FLAG_ZYGARDE_CELL_86			        (EXTENDED_FLAG_START + 35)
#define FLAG_ZYGARDE_CELL_87			        (EXTENDED_FLAG_START + 36)
#define FLAG_ZYGARDE_CELL_88			        (EXTENDED_FLAG_START + 37)
#define FLAG_ZYGARDE_CELL_89			        (EXTENDED_FLAG_START + 38)
#define FLAG_ZYGARDE_CELL_90			        (EXTENDED_FLAG_START + 39)
#define FLAG_ZYGARDE_CELL_91			        (EXTENDED_FLAG_START + 40)
#define FLAG_ZYGARDE_CELL_92			        (EXTENDED_FLAG_START + 41)
#define FLAG_ZYGARDE_CELL_93			        (EXTENDED_FLAG_START + 42)
#define FLAG_ZYGARDE_CELL_94			        (EXTENDED_FLAG_START + 43)
#define FLAG_ZYGARDE_CELL_95			        (EXTENDED_FLAG_START + 44)
#define FLAG_ZYGARDE_CORE_1			            (EXTENDED_FLAG_START + 45) // done
#define FLAG_ZYGARDE_CORE_2			            (EXTENDED_FLAG_START + 46) // done
#define FLAG_ZYGARDE_CORE_3			            (EXTENDED_FLAG_START + 47) // done
#define FLAG_ZYGARDE_CORE_4			            (EXTENDED_FLAG_START + 48)
#define FLAG_ZYGARDE_CORE_5			            (EXTENDED_FLAG_START + 49)
#define FLAG_UNLOCKED_REASSEMBLY_UNIT           (EXTENDED_FLAG_START + 50)
#define FLAG_ZYGARDE10_ASSEMBLED			    (EXTENDED_FLAG_START + 51)
#define FLAG_ZYGARDE50_ASSEMBLED			    (EXTENDED_FLAG_START + 52)
#define FLAG_BASALEK_TUNNEL_ITEM1			    (EXTENDED_FLAG_START + 53)
#define FLAG_BASALEK_TUNNEL_ITEM2			    (EXTENDED_FLAG_START + 54)
#define FLAG_BASALEK_TUNNEL_ITEM3			    (EXTENDED_FLAG_START + 55)
#define FLAG_BASALEK_TUNNEL_ITEM4			    (EXTENDED_FLAG_START + 56)
#define FLAG_BASALEK_TUNNEL_ITEM5			    (EXTENDED_FLAG_START + 57)
#define FLAG_UNUSED_EXTENDED_58			    (EXTENDED_FLAG_START + 58)
#define FLAG_LATIAS_ROAMING			            (EXTENDED_FLAG_START + 59)
#define FLAG_LATIOS_ROAMING			            (EXTENDED_FLAG_START + 60)
#define FLAG_LANDMARK_BELLOWING_CAVE	        (EXTENDED_FLAG_START + 61)
#define FLAG_LANDMARK_LEGENDARY_INSTITUTE	    (EXTENDED_FLAG_START + 62)
#define FLAG_LANDMARK_SUNKEN_CAVERN			    (EXTENDED_FLAG_START + 63)
#define FLAG_FRIGIDFRONTIER_ITEM1			    (EXTENDED_FLAG_START + 64)
#define FLAG_FRIGIDFRONTIER_ITEM2			    (EXTENDED_FLAG_START + 65)
#define FLAG_FRIGIDFRONTIER_ITEM3			    (EXTENDED_FLAG_START + 66)
#define FLAG_FRIGIDFRONTIER_ITEM4			    (EXTENDED_FLAG_START + 67)
#define FLAG_FRIGIDFRONTIER_ITEM5			    (EXTENDED_FLAG_START + 68)
#define FLAG_FRIGIDFRONTIER_ITEM6			    (EXTENDED_FLAG_START + 69)
#define FLAG_FRIGIDCAVE_HIDE_STEEL_SPHERE	    (EXTENDED_FLAG_START + 70)
#define FLAG_FRIGIDCAVE_DOOR_OPEN			    (EXTENDED_FLAG_START + 71)
#define FLAG_FRIGIDCAVE_VERDANT_SPHERE		    (EXTENDED_FLAG_START + 72)
#define FLAG_PLACED_STONE_SPHERE			    (EXTENDED_FLAG_START + 73)
#define FLAG_PLACED_STEEL_SPHERE			    (EXTENDED_FLAG_START + 74)
#define FLAG_PLACED_VERDANT_SPHERE			    (EXTENDED_FLAG_START + 75)
#define FLAG_DEFEATED_TERRAKION			        (EXTENDED_FLAG_START + 76)
#define FLAG_DEFEATED_VIRIZION			        (EXTENDED_FLAG_START + 77)
#define FLAG_DEFEATED_COBALION			        (EXTENDED_FLAG_START + 78)
#define FLAG_HIDE_TERRAKION			            (EXTENDED_FLAG_START + 79)
#define FLAG_HIDE_VIRIZION			            (EXTENDED_FLAG_START + 80)
#define FLAG_HIDE_COBALION			            (EXTENDED_FLAG_START + 81)
#define FLAG_LANDMARK_DESERT_CLIFFS			    (EXTENDED_FLAG_START + 82)
#define FLAG_LANDMARK_HIDDEN_CLEARING		    (EXTENDED_FLAG_START + 83)
#define FLAG_DESERT_CLIFFS_ITEM1			    (EXTENDED_FLAG_START + 84)
#define FLAG_DESERT_CLIFFS_ITEM2			    (EXTENDED_FLAG_START + 85)
#define FLAG_DESERT_CLIFFS_ITEM3			    (EXTENDED_FLAG_START + 86)
#define FLAG_LANDMARK_SNOWY_RIDGE			    (EXTENDED_FLAG_START + 87)
#define FLAG_ROUTE18_ITEM1			            (EXTENDED_FLAG_START + 88)
#define FLAG_ROUTE18_ITEM2			            (EXTENDED_FLAG_START + 89)
#define FLAG_ROUTE18_ITEM3			            (EXTENDED_FLAG_START + 90)
#define FLAG_ROUTE18_ITEM4			            (EXTENDED_FLAG_START + 91)
#define FLAG_SNOWY_RIDGE_ITEM1			        (EXTENDED_FLAG_START + 92)
#define FLAG_SNOWY_RIDGE_ITEM2			        (EXTENDED_FLAG_START + 93)
#define FLAG_SNOWY_RIDGE_ITEM3			        (EXTENDED_FLAG_START + 94)
#define FLAG_FROSTFIRE_ITEM1			        (EXTENDED_FLAG_START + 95)
#define FLAG_FROSTFIRE_ITEM2			        (EXTENDED_FLAG_START + 96)
#define FLAG_FROSTFIRE_ITEM3			        (EXTENDED_FLAG_START + 97)
#define FLAG_ESCORTING_PRYCE			        (EXTENDED_FLAG_START + 98)
#define FLAG_FIND_PRYCE_QUEST			        (EXTENDED_FLAG_START + 99)
#define FLAG_PRYCE_ESCORTED			            (EXTENDED_FLAG_START + 100)
#define FLAG_OBTAINED_LOADED_DICE			    (EXTENDED_FLAG_START + 101)
#define FLAG_FIRST_SPHEAL_ROLL			        (EXTENDED_FLAG_START + 102)
#define FLAG_R18_BREEDER_DEFEATED			    (EXTENDED_FLAG_START + 103)
#define FLAG_INTRODUCTION_TO_HYPER_TRAINING		(EXTENDED_FLAG_START + 104)
#define FLAG_TRADED_WEEZING			            (EXTENDED_FLAG_START + 105)
#define FLAG_TRADED_FARFETCHD			        (EXTENDED_FLAG_START + 106)
#define FLAG_TRADED_MR_MIME			            (EXTENDED_FLAG_START + 107)
#define FLAG_TRADED_RATTATA			            (EXTENDED_FLAG_START + 108)
#define FLAG_TRADED_GEODUDE			            (EXTENDED_FLAG_START + 109)
#define FLAG_TRADED_GRIMER			            (EXTENDED_FLAG_START + 110)
#define FLAG_TRADED_DARUMAKA			        (EXTENDED_FLAG_START + 111)
#define FLAG_CHOCOLATE_FROM_OLD_MAN			    (EXTENDED_FLAG_START + 112)
#define FLAG_EXPANDED_BOAT_NETWORK			    (EXTENDED_FLAG_START + 113)
#define FLAG_PRINCIPAL_IN_SCHOOL			    (EXTENDED_FLAG_START + 114)
#define FLAG_BOTTLECAPS_WAITING			        (EXTENDED_FLAG_START + 115)
#define FLAG_OPENED_MAP_FROM_SIGN			    (EXTENDED_FLAG_START + 116)
#define FLAG_BOTTLE_CAP_INTRO			        (EXTENDED_FLAG_START + 117)
#define FLAG_ENABLE_DEBUG			    (EXTENDED_FLAG_START + 118)
#define FLAG_TEST_INTRO			                (EXTENDED_FLAG_START + 119)
#define FLAG_GOGOAT_RIDING			            (EXTENDED_FLAG_START + 120)
#define FLAG_BETA_BLOCK			                (EXTENDED_FLAG_START + 121)
#define FLAG_ROUTE19_ITEM1			            (EXTENDED_FLAG_START + 122)
#define FLAG_ROUTE19_ITEM2			            (EXTENDED_FLAG_START + 123)
#define FLAG_ROUTE19_ITEM3			            (EXTENDED_FLAG_START + 124)
#define FLAG_ROUTE19_BERGMITE			            (EXTENDED_FLAG_START + 125)
#define FLAG_ROUTE19_ITEM5			            (EXTENDED_FLAG_START + 126)
#define FLAG_Q01_PRIMROSE_ORICORIO_START            (EXTENDED_FLAG_START + 127)
#define FLAG_Q02_ELEVATOR_RIVAL_START               (EXTENDED_FLAG_START + 128)
#define FLAG_Q03_AZURETIDE_OLD_WOMAN_START          (EXTENDED_FLAG_START + 129)
#define FLAG_Q04_ALDELEAF_LOST_KEYS_START           (EXTENDED_FLAG_START + 130)
#define FLAG_Q05_ALDELEAF_CURSED_DOLL_START         (EXTENDED_FLAG_START + 131)
#define FLAG_Q06_MUSEUM_SMEARGLE_START              (EXTENDED_FLAG_START + 132)
#define FLAG_Q07_WINDPLUME_VALLEY_START             (EXTENDED_FLAG_START + 133)
#define FLAG_Q08_FLOWER_FIELDS_GRANBULL_START       (EXTENDED_FLAG_START + 134)
#define FLAG_Q09_FLOWER_FIELDS_BERRYTRADE_START     (EXTENDED_FLAG_START + 135)
#define FLAG_Q10_SKYLOCH_ICECREAM_START             (EXTENDED_FLAG_START + 136)
#define FLAG_Q11_SKYLOCH_RAICHUS_START              (EXTENDED_FLAG_START + 137)
#define FLAG_Q12_FLOWERSHOP_STRANGESEED_START       (EXTENDED_FLAG_START + 138)
#define FLAG_Q13_SHORESLATE_ICECREAM_START          (EXTENDED_FLAG_START + 139)
#define FLAG_Q14_SHORESLATE_FAVORITEMON_START       (EXTENDED_FLAG_START + 140)
#define FLAG_Q15_SHORESLATE_TOUGHGUY_START          (EXTENDED_FLAG_START + 141)
#define FLAG_Q16_GOGOGGLES_START                    (EXTENDED_FLAG_START + 142) // not used
#define FLAG_Q17_DESERT_WEIRDCAVE_START             (EXTENDED_FLAG_START + 143)
#define FLAG_Q18_DESERT_LIBRARYBOOK_START           (EXTENDED_FLAG_START + 144)
#define FLAG_Q19_MUDSCIENTIST_START                 (EXTENDED_FLAG_START + 145)
#define FLAG_Q20_KAOLISLE_OLD_MAN_START             (EXTENDED_FLAG_START + 146)
#define FLAG_Q21_KAOLISLE_STARPIECE_START           (EXTENDED_FLAG_START + 147) // not used
#define FLAG_Q22_KAOLISLE_FISHERMAN_START           (EXTENDED_FLAG_START + 148)
#define FLAG_Q23_KAOLISLE_OLDPENDANT_START          (EXTENDED_FLAG_START + 149)
#define FLAG_Q24_BATTLE_BUFFET_START                (EXTENDED_FLAG_START + 150)
#define FLAG_Q25_HOTEL_TROPICALSTONE_START          (EXTENDED_FLAG_START + 151)
#define FLAG_Q26_HOTEL_SHOW_TM_START                (EXTENDED_FLAG_START + 152)
#define FLAG_Q27_HOTEL_WILDKIDS_START               (EXTENDED_FLAG_START + 153)
#define FLAG_Q28_KAOLISLE_LOSTBIRDS_START           (EXTENDED_FLAG_START + 154)
#define FLAG_Q29_ROCKLIFFE_HEAVYMON_START           (EXTENDED_FLAG_START + 155)
#define FLAG_Q30_ROCKLIFFE_BEEDRILLS_START          (EXTENDED_FLAG_START + 156)
#define FLAG_Q31_ROUTE12_WEIRDCAVE_START            (EXTENDED_FLAG_START + 157)
#define FLAG_Q32_SANDSTONE_ANTIVIRUS_START          (EXTENDED_FLAG_START + 158)
#define FLAG_Q33_PROF_BIRCH_MEGASTONE_START         (EXTENDED_FLAG_START + 159)
#define FLAG_Q34_DADS_HOME_START                    (EXTENDED_FLAG_START + 160)
#define FLAG_Q35_CHARRED_CRATE_START                (EXTENDED_FLAG_START + 161)
#define FLAG_Q36_TITANIUM_FISHING_START             (EXTENDED_FLAG_START + 162)
#define FLAG_Q37_BASALEK_LEVELMON_START             (EXTENDED_FLAG_START + 163)
#define FLAG_Q38_BASALEK_TUNNELS_START              (EXTENDED_FLAG_START + 164)
#define FLAG_Q39_FRIGIDFRONTIER_WEIRDCAVE_START     (EXTENDED_FLAG_START + 165)
#define FLAG_Q40_FROSTHEARTH_RUFFLET_START          (EXTENDED_FLAG_START + 166)
#define FLAG_Q41_FROSTHEARTH_TYPEMON_START          (EXTENDED_FLAG_START + 167)
#define FLAG_Q42_TEMP                               (EXTENDED_FLAG_START + 168)
#define FLAG_Q43_TEMP                               (EXTENDED_FLAG_START + 169)
#define FLAG_Q44_TEMP                               (EXTENDED_FLAG_START + 170)
#define FLAG_Q45_TEMP                               (EXTENDED_FLAG_START + 171)
#define FLAG_Q46_TEMP                               (EXTENDED_FLAG_START + 172)
#define FLAG_Q47_TEMP                               (EXTENDED_FLAG_START + 173)
#define FLAG_Q48_TEMP                               (EXTENDED_FLAG_START + 174)
#define FLAG_Q49_TEMP                               (EXTENDED_FLAG_START + 175)
#define FLAG_Q50_TEMP                               (EXTENDED_FLAG_START + 176)
#define FLAG_Q51_TEMP                               (EXTENDED_FLAG_START + 177)
#define FLAG_Q52_TEMP                               (EXTENDED_FLAG_START + 178)
#define FLAG_Q53_TEMP                               (EXTENDED_FLAG_START + 179)
#define FLAG_Q54_TEMP                               (EXTENDED_FLAG_START + 180)
#define FLAG_Q55_TEMP                               (EXTENDED_FLAG_START + 181)
#define FLAG_Q56_TEMP                               (EXTENDED_FLAG_START + 182)
#define FLAG_Q57_TEMP                               (EXTENDED_FLAG_START + 183)
#define FLAG_Q58_TEMP                               (EXTENDED_FLAG_START + 184)
#define FLAG_Q59_TEMP                               (EXTENDED_FLAG_START + 185)
#define FLAG_Q60_TEMP                               (EXTENDED_FLAG_START + 186)
#define FLAG_Q61_TEMP                               (EXTENDED_FLAG_START + 187)
#define FLAG_Q62_TEMP                               (EXTENDED_FLAG_START + 188)
#define FLAG_Q63_TEMP                               (EXTENDED_FLAG_START + 189)
#define FLAG_Q64_TEMP                               (EXTENDED_FLAG_START + 190)
#define FLAG_Q65_TEMP                               (EXTENDED_FLAG_START + 191)
#define FLAG_Q66_TEMP                               (EXTENDED_FLAG_START + 192)
#define FLAG_Q67_TEMP                               (EXTENDED_FLAG_START + 193)
#define FLAG_Q68_TEMP                               (EXTENDED_FLAG_START + 194)
#define FLAG_Q69_TEMP                               (EXTENDED_FLAG_START + 195)
#define FLAG_Q70_TEMP                               (EXTENDED_FLAG_START + 196)
#define FLAG_Q71_TEMP                               (EXTENDED_FLAG_START + 197)
#define FLAG_Q72_TEMP                               (EXTENDED_FLAG_START + 198)
#define FLAG_Q73_TEMP                               (EXTENDED_FLAG_START + 199)
#define FLAG_Q74_TEMP                               (EXTENDED_FLAG_START + 200)
#define FLAG_Q75_TEMP                               (EXTENDED_FLAG_START + 201)
#define FLAG_Q76_TEMP                               (EXTENDED_FLAG_START + 202)
#define FLAG_Q77_TEMP                               (EXTENDED_FLAG_START + 203)
#define FLAG_Q78_TEMP                               (EXTENDED_FLAG_START + 204)
#define FLAG_Q79_TEMP                               (EXTENDED_FLAG_START + 205)
#define FLAG_Q80_TEMP                               (EXTENDED_FLAG_START + 206)
#define FLAG_Q01_PRIMROSE_ORICORIO_COMPLETE            (EXTENDED_FLAG_START + 207)
#define FLAG_Q02_ELEVATOR_RIVAL_COMPLETE               (EXTENDED_FLAG_START + 208)
#define FLAG_Q03_AZURETIDE_OLD_WOMAN_COMPLETE          (EXTENDED_FLAG_START + 209)
#define FLAG_Q04_ALDELEAF_LOST_KEYS_COMPLETE           (EXTENDED_FLAG_START + 210)
#define FLAG_Q05_ALDELEAF_CURSED_DOLL_COMPLETE         (EXTENDED_FLAG_START + 211)
#define FLAG_Q06_MUSEUM_SMEARGLE_COMPLETE              (EXTENDED_FLAG_START + 212)
#define FLAG_Q07_WINDPLUME_VALLEY_COMPLETE             (EXTENDED_FLAG_START + 213)
#define FLAG_Q08_FLOWER_FIELDS_GRANBULL_COMPLETE       (EXTENDED_FLAG_START + 214)
#define FLAG_Q09_FLOWER_FIELDS_BERRYTRADE_COMPLETE     (EXTENDED_FLAG_START + 215)
#define FLAG_Q10_SKYLOCH_ICECREAM_COMPLETE             (EXTENDED_FLAG_START + 216)
#define FLAG_Q11_SKYLOCH_RAICHUS_COMPLETE              (EXTENDED_FLAG_START + 217)
#define FLAG_Q12_FLOWERSHOP_STRANGESEED_COMPLETE       (EXTENDED_FLAG_START + 218)
#define FLAG_Q13_SHORESLATE_ICECREAM_COMPLETE          (EXTENDED_FLAG_START + 219)
#define FLAG_Q14_SHORESLATE_FAVORITEMON_COMPLETE       (EXTENDED_FLAG_START + 220)
#define FLAG_Q15_SHORESLATE_TOUGHGUY_COMPLETE          (EXTENDED_FLAG_START + 221)
#define FLAG_Q16_GOGOGGLES_COMPLETE                    (EXTENDED_FLAG_START + 222)  // not used
#define FLAG_Q17_DESERT_WEIRDCAVE_COMPLETE             (EXTENDED_FLAG_START + 223)
#define FLAG_Q18_DESERT_LIBRARYBOOK_COMPLETE           (EXTENDED_FLAG_START + 224)
#define FLAG_Q19_MUDSCIENTIST_COMPLETE                 (EXTENDED_FLAG_START + 225)
#define FLAG_Q20_KAOLISLE_OLD_MAN_COMPLETE             (EXTENDED_FLAG_START + 226)
#define FLAG_Q21_KAOLISLE_STARPIECE_COMPLETE           (EXTENDED_FLAG_START + 227)
#define FLAG_Q22_KAOLISLE_FISHERMAN_COMPLETE           (EXTENDED_FLAG_START + 228)
#define FLAG_Q23_KAOLISLE_OLDPENDANT_COMPLETE          (EXTENDED_FLAG_START + 229)
#define FLAG_Q24_BATTLE_BUFFET_COMPLETE                (EXTENDED_FLAG_START + 230)
#define FLAG_Q25_HOTEL_TROPICALSTONE_COMPLETE          (EXTENDED_FLAG_START + 231)
#define FLAG_Q26_HOTEL_SHOW_TM_COMPLETE                (EXTENDED_FLAG_START + 232)
#define FLAG_Q27_HOTEL_WILDKIDS_COMPLETE               (EXTENDED_FLAG_START + 233)
#define FLAG_Q28_KAOLISLE_LOSTBIRDS_COMPLETE           (EXTENDED_FLAG_START + 234)
#define FLAG_Q29_ROCKLIFFE_HEAVYMON_COMPLETE           (EXTENDED_FLAG_START + 235)
#define FLAG_Q30_ROCKLIFFE_BEEDRILLS_COMPLETE          (EXTENDED_FLAG_START + 236)
#define FLAG_Q31_ROUTE12_WEIRDCAVE_COMPLETE            (EXTENDED_FLAG_START + 237)
#define FLAG_Q32_SANDSTONE_ANTIVIRUS_COMPLETE          (EXTENDED_FLAG_START + 238)
#define FLAG_Q33_PROF_BIRCH_MEGASTONE_COMPLETE         (EXTENDED_FLAG_START + 239)
#define FLAG_Q34_DADS_HOME_COMPLETE                    (EXTENDED_FLAG_START + 240)
#define FLAG_Q35_CHARRED_CRATE_COMPLETE                (EXTENDED_FLAG_START + 241)
#define FLAG_Q36_TITANIUM_FISHING_COMPLETE             (EXTENDED_FLAG_START + 242)
#define FLAG_Q37_BASALEK_LEVELMON_COMPLETE             (EXTENDED_FLAG_START + 243)
#define FLAG_Q38_BASALEK_TUNNELS_COMPLETE              (EXTENDED_FLAG_START + 244)
#define FLAG_Q39_FRIGIDFRONTIER_WEIRDCAVE_COMPLETE     (EXTENDED_FLAG_START + 245)
#define FLAG_Q40_FROSTHEARTH_RUFFLET_COMPLETE          (EXTENDED_FLAG_START + 246)
#define FLAG_Q41_FROSTHEARTH_TYPEMON_COMPLETE          (EXTENDED_FLAG_START + 247)
#define FLAG_Q42_TEMP_END                              (EXTENDED_FLAG_START + 248)
#define FLAG_Q43_TEMP_END                              (EXTENDED_FLAG_START + 249)
#define FLAG_Q44_TEMP_END                              (EXTENDED_FLAG_START + 250)
#define FLAG_Q45_TEMP_END                              (EXTENDED_FLAG_START + 251)
#define FLAG_Q46_TEMP_END                              (EXTENDED_FLAG_START + 252)
#define FLAG_Q47_TEMP_END                              (EXTENDED_FLAG_START + 253)
#define FLAG_Q48_TEMP_END                              (EXTENDED_FLAG_START + 254)
#define FLAG_Q49_TEMP_END                              (EXTENDED_FLAG_START + 255)
#define FLAG_Q50_TEMP_END                              (EXTENDED_FLAG_START + 256)
#define FLAG_Q51_TEMP_END                              (EXTENDED_FLAG_START + 257)
#define FLAG_Q52_TEMP_END                              (EXTENDED_FLAG_START + 258)
#define FLAG_Q53_TEMP_END                              (EXTENDED_FLAG_START + 259)
#define FLAG_Q54_TEMP_END                              (EXTENDED_FLAG_START + 260)
#define FLAG_Q55_TEMP_END                              (EXTENDED_FLAG_START + 261)
#define FLAG_Q56_TEMP_END                              (EXTENDED_FLAG_START + 262)
#define FLAG_Q57_TEMP_END                              (EXTENDED_FLAG_START + 263)
#define FLAG_Q58_TEMP_END                              (EXTENDED_FLAG_START + 264)
#define FLAG_Q59_TEMP_END                              (EXTENDED_FLAG_START + 265)
#define FLAG_Q60_TEMP_END                              (EXTENDED_FLAG_START + 266)
#define FLAG_Q61_TEMP_END                              (EXTENDED_FLAG_START + 267)
#define FLAG_Q62_TEMP_END                              (EXTENDED_FLAG_START + 268)
#define FLAG_Q63_TEMP_END                              (EXTENDED_FLAG_START + 269)
#define FLAG_Q64_TEMP_END                              (EXTENDED_FLAG_START + 270)
#define FLAG_Q65_TEMP_END                              (EXTENDED_FLAG_START + 271)
#define FLAG_Q66_TEMP_END                              (EXTENDED_FLAG_START + 272)
#define FLAG_Q67_TEMP_END                              (EXTENDED_FLAG_START + 273)
#define FLAG_Q68_TEMP_END                              (EXTENDED_FLAG_START + 274)
#define FLAG_Q69_TEMP_END                              (EXTENDED_FLAG_START + 275)
#define FLAG_Q70_TEMP_END                              (EXTENDED_FLAG_START + 276)
#define FLAG_Q71_TEMP_END                              (EXTENDED_FLAG_START + 277)
#define FLAG_Q72_TEMP_END                              (EXTENDED_FLAG_START + 278)
#define FLAG_Q73_TEMP_END                              (EXTENDED_FLAG_START + 279)
#define FLAG_Q74_TEMP_END                              (EXTENDED_FLAG_START + 280)
#define FLAG_Q75_TEMP_END                              (EXTENDED_FLAG_START + 281)
#define FLAG_Q76_TEMP_END                              (EXTENDED_FLAG_START + 282)
#define FLAG_Q77_TEMP_END                              (EXTENDED_FLAG_START + 283)
#define FLAG_Q78_TEMP_END                              (EXTENDED_FLAG_START + 284)
#define FLAG_Q79_TEMP_END                              (EXTENDED_FLAG_START + 285)
#define FLAG_Q80_TEMP_END                              (EXTENDED_FLAG_START + 286)
#define FLAG_ENABLE_SECRET_SHOP			    (EXTENDED_FLAG_START + 287)
#define FLAG_TIME_STOP			    (EXTENDED_FLAG_START + 288)
#define FLAG_ENCHANTED_FOREST_NIGHT			    (EXTENDED_FLAG_START + 289)
#define FLAG_ITEM_PEARLWOOD_HPUP			    (EXTENDED_FLAG_START + 290)
#define FLAG_NO_WILD_ENCOUNTERS			    (EXTENDED_FLAG_START + 291)
#define FLAG_PERMA_NIGHT			    (EXTENDED_FLAG_START + 292)
#define FLAG_FOLLOWER_STAYS_PUT			    (EXTENDED_FLAG_START + 293)
#define FLAG_LATIASISLE_PUZZLE2_SOLVED			    (EXTENDED_FLAG_START + 294)
#define FLAG_LATIASISLE_PUZZLE3_SOLVED               (EXTENDED_FLAG_START + 295)
#define FLAG_LATIASISLAND_ITEM_1			    (EXTENDED_FLAG_START + 296)
#define FLAG_LATIASISLAND_ITEM_2			    (EXTENDED_FLAG_START + 297)
#define FLAG_LATIASISLAND_ITEM_3			    (EXTENDED_FLAG_START + 298)
#define FLAG_LATIAS_SHINY			    (EXTENDED_FLAG_START + 299)
#define FLAG_LATIOS_SHINY			    (EXTENDED_FLAG_START + 300)
#define FLAG_OVERRIDE_FOLLOWER_DIRECTION			    (EXTENDED_FLAG_START + 301)
#define FLAG_STOP_GROUND_EFFECTS			    (EXTENDED_FLAG_START + 302)
#define FLAG_PERMA_DAY			    (EXTENDED_FLAG_START + 303)
#define FLAG_LATIOSISLE_PUZZLE1_SOLVED			    (EXTENDED_FLAG_START + 304)
#define FLAG_LATIOSISLE_PUZZLE2_SOLVED 			    (EXTENDED_FLAG_START + 305)
#define FLAG_LATIOSISLAND_ITEM_1			    (EXTENDED_FLAG_START + 306)
#define FLAG_LATIOSISLAND_ITEM_2			    (EXTENDED_FLAG_START + 307)
#define FLAG_LATIOSISLAND_ITEM_3			    (EXTENDED_FLAG_START + 308)
#define FLAG_WILDS_CAN_FLEE			    (EXTENDED_FLAG_START + 309)
#define FLAG_DEFAULT_BIKE			    (EXTENDED_FLAG_START + 310)
#define FLAG_ALT_CONNECTION			    (EXTENDED_FLAG_START + 311)
#define FLAG_KONAMI_CODE			    (EXTENDED_FLAG_START + 312)
#define FLAG_GOGOAT_RACE_REWARD_1			    (EXTENDED_FLAG_START + 313)
#define FLAG_GOGOAT_RACE_REWARD_2			    (EXTENDED_FLAG_START + 314)
#define FLAG_PIKACHU_BAIT_ACTIVE			    (EXTENDED_FLAG_START + 315)
#define FLAG_SEEN_PIKACHU_ORIGINAL			    (EXTENDED_FLAG_START + 316)
#define FLAG_SEEN_PIKACHU_HOENN			    (EXTENDED_FLAG_START + 317)
#define FLAG_SEEN_PIKACHU_SINNOH			    (EXTENDED_FLAG_START + 318)
#define FLAG_SEEN_PIKACHU_UNOVA			    (EXTENDED_FLAG_START + 319)
#define FLAG_SEEN_PIKACHU_KALOS			    (EXTENDED_FLAG_START + 320)
#define FLAG_SEEN_PIKACHU_ALOLA			    (EXTENDED_FLAG_START + 321)
#define FLAG_SEEN_PIKACHU_PARTNER			    (EXTENDED_FLAG_START + 322)
#define FLAG_SEEN_PIKACHU_WORLD			    (EXTENDED_FLAG_START + 323)
#define FLAG_FIRST_CONTEST			    (EXTENDED_FLAG_START + 324)
#define FLAG_ROUTE22_ROCKSMASH			    (EXTENDED_FLAG_START + 325)
#define FLAG_FIRST_STARTER_SHINY			    (EXTENDED_FLAG_START + 326)
#define FLAG_SECOND_STARTER_SHINY			    (EXTENDED_FLAG_START + 327)
#define FLAG_THIRD_STARTER_SHINY			    (EXTENDED_FLAG_START + 328)
#define FLAG_FORCE_SHINY			    (EXTENDED_FLAG_START + 329)
#define FLAG_FLIGHTPOINT1			    (EXTENDED_FLAG_START + 330)
#define FLAG_FLIGHTPOINT2			    (EXTENDED_FLAG_START + 331)
#define FLAG_FLIGHTPOINT3			    (EXTENDED_FLAG_START + 332)
#define FLAG_FLIGHTPOINT4			    (EXTENDED_FLAG_START + 333)
#define FLAG_FLIGHTPOINT5			    (EXTENDED_FLAG_START + 334)
#define FLAG_FLIGHTPOINT6			    (EXTENDED_FLAG_START + 335)
#define FLAG_FLIGHTPOINT7			    (EXTENDED_FLAG_START + 336)
#define FLAG_FLIGHTPOINT8			    (EXTENDED_FLAG_START + 337)
#define FLAG_FLIGHTPOINT9			    (EXTENDED_FLAG_START + 338)
#define FLAG_SKY_BATTLE			    (EXTENDED_FLAG_START + 339)
#define FLAG_DONT_FADE			    (EXTENDED_FLAG_START + 340)
#define FLAG_DONT_DESPAWN_OBJECTS			    (EXTENDED_FLAG_START + 341)
#define FLAG_INTRO_TO_DRIFBLIM_EXPRESS			    (EXTENDED_FLAG_START + 342)
#define FLAG_ITEM_PROFSGLADE_EXTERIOR_ITEM1			    (EXTENDED_FLAG_START + 343)
#define FLAG_ITEM_PROFSGLADE_EXTERIOR_ITEM2			    (EXTENDED_FLAG_START + 344)
#define FLAG_PROFGLADE_ITEM_1			    (EXTENDED_FLAG_START + 345)
#define FLAG_PROFGLADE_ITEM_2			    (EXTENDED_FLAG_START + 346)
#define FLAG_PROFGLADE_ITEM_3			    (EXTENDED_FLAG_START + 347)
#define FLAG_PROFGLADE_ITEM_4			    (EXTENDED_FLAG_START + 348)
#define FLAG_PROFGLADE_ITEM_5			    (EXTENDED_FLAG_START + 349)
#define FLAG_PROFGLADE_ITEM_6			    (EXTENDED_FLAG_START + 350)
#define FLAG_IN_HIDDEN_FOREST			    (EXTENDED_FLAG_START + 351)
#define FLAG_HIDDEN_FOREST_STARTERS_UNLOCKED			    (EXTENDED_FLAG_START + 352)
#define FLAG_HIDDEN_ITEM_MEADOW_TINY_MUSHROOM2			    (EXTENDED_FLAG_START + 353)
#define FLAG_HIDDEN_ITEM_MEADOW_TINY_MUSHROOM3			    (EXTENDED_FLAG_START + 354)
#define FLAG_ROUTE1_ITEM1			    (EXTENDED_FLAG_START + 355)
#define FLAG_ROUTE1_ITEM2			    (EXTENDED_FLAG_START + 356)
#define FLAG_CAUGHT_ROWLET			    (EXTENDED_FLAG_START + 357)
#define FLAG_CAUGHT_TORCHIC			    (EXTENDED_FLAG_START + 358)
#define FLAG_CAUGHT_PIPLUP			    (EXTENDED_FLAG_START + 359)
#define FLAG_RECEIVED_DECIDUEITE			    (EXTENDED_FLAG_START + 360)
#define FLAG_RECEIVED_BLAZIKENITE			    (EXTENDED_FLAG_START + 361)
#define FLAG_RECEIVED_EMPOLEONITE			    (EXTENDED_FLAG_START + 362)
#define FLAG_RECEIVED_HM_FLY			        (EXTENDED_FLAG_START + 363)
#define FLAG_FLIGHTPOINT10			            (EXTENDED_FLAG_START + 364)
#define FLAG_UNUSED_EXTENDED_0366			    (EXTENDED_FLAG_START + 365)
#define FLAG_UNUSED_EXTENDED_0367			    (EXTENDED_FLAG_START + 366)
#define FLAG_UNUSED_EXTENDED_0368			    (EXTENDED_FLAG_START + 367)
#define FLAG_UNUSED_EXTENDED_0369			    (EXTENDED_FLAG_START + 368)
#define FLAG_UNUSED_EXTENDED_0370			    (EXTENDED_FLAG_START + 369)
#define FLAG_UNUSED_EXTENDED_0371			    (EXTENDED_FLAG_START + 370)
#define FLAG_UNUSED_EXTENDED_0372			    (EXTENDED_FLAG_START + 371)
#define FLAG_UNUSED_EXTENDED_0373			    (EXTENDED_FLAG_START + 372)
#define FLAG_UNUSED_EXTENDED_0374			    (EXTENDED_FLAG_START + 373)
#define FLAG_UNUSED_EXTENDED_0375			    (EXTENDED_FLAG_START + 374)
#define FLAG_UNUSED_EXTENDED_0376			    (EXTENDED_FLAG_START + 375)
#define FLAG_UNUSED_EXTENDED_0377			    (EXTENDED_FLAG_START + 376)
#define FLAG_UNUSED_EXTENDED_0378			    (EXTENDED_FLAG_START + 377)
#define FLAG_UNUSED_EXTENDED_0379			    (EXTENDED_FLAG_START + 378)
#define FLAG_UNUSED_EXTENDED_0380			    (EXTENDED_FLAG_START + 379)
#define FLAG_UNUSED_EXTENDED_0381			    (EXTENDED_FLAG_START + 380)
#define FLAG_UNUSED_EXTENDED_0382			    (EXTENDED_FLAG_START + 381)
#define FLAG_UNUSED_EXTENDED_0383			    (EXTENDED_FLAG_START + 382)
#define FLAG_UNUSED_EXTENDED_0384			    (EXTENDED_FLAG_START + 383)
#define FLAG_UNUSED_EXTENDED_0385			    (EXTENDED_FLAG_START + 384)
#define FLAG_UNUSED_EXTENDED_0386			    (EXTENDED_FLAG_START + 385)
#define FLAG_UNUSED_EXTENDED_0387			    (EXTENDED_FLAG_START + 386)
#define FLAG_UNUSED_EXTENDED_0388			    (EXTENDED_FLAG_START + 387)
#define FLAG_UNUSED_EXTENDED_0389			    (EXTENDED_FLAG_START + 388)
#define FLAG_UNUSED_EXTENDED_0390			    (EXTENDED_FLAG_START + 389)
#define FLAG_UNUSED_EXTENDED_0391			    (EXTENDED_FLAG_START + 390)
#define FLAG_UNUSED_EXTENDED_0392			    (EXTENDED_FLAG_START + 391)
#define FLAG_UNUSED_EXTENDED_0393			    (EXTENDED_FLAG_START + 392)
#define FLAG_UNUSED_EXTENDED_0394			    (EXTENDED_FLAG_START + 393)
#define FLAG_UNUSED_EXTENDED_0395			    (EXTENDED_FLAG_START + 394)
#define FLAG_UNUSED_EXTENDED_0396			    (EXTENDED_FLAG_START + 395)
#define FLAG_UNUSED_EXTENDED_0397			    (EXTENDED_FLAG_START + 396)
#define FLAG_UNUSED_EXTENDED_0398			    (EXTENDED_FLAG_START + 397)
#define FLAG_UNUSED_EXTENDED_0399			    (EXTENDED_FLAG_START + 398)
#define FLAG_UNUSED_EXTENDED_0400			    (EXTENDED_FLAG_START + 399)
#define FLAG_UNUSED_EXTENDED_0401			    (EXTENDED_FLAG_START + 400)
#define FLAG_UNUSED_EXTENDED_0402			    (EXTENDED_FLAG_START + 401)
#define FLAG_UNUSED_EXTENDED_0403			    (EXTENDED_FLAG_START + 402)
#define FLAG_UNUSED_EXTENDED_0404			    (EXTENDED_FLAG_START + 403)
#define FLAG_UNUSED_EXTENDED_0405			    (EXTENDED_FLAG_START + 404)
#define FLAG_UNUSED_EXTENDED_0406			    (EXTENDED_FLAG_START + 405)
#define FLAG_UNUSED_EXTENDED_0407			    (EXTENDED_FLAG_START + 406)
#define FLAG_UNUSED_EXTENDED_0408			    (EXTENDED_FLAG_START + 407)
#define FLAG_UNUSED_EXTENDED_0409			    (EXTENDED_FLAG_START + 408)
#define FLAG_UNUSED_EXTENDED_0410			    (EXTENDED_FLAG_START + 409)
#define FLAG_UNUSED_EXTENDED_0411			    (EXTENDED_FLAG_START + 410)
#define FLAG_UNUSED_EXTENDED_0412			    (EXTENDED_FLAG_START + 411)
#define FLAG_UNUSED_EXTENDED_0413			    (EXTENDED_FLAG_START + 412)
#define FLAG_UNUSED_EXTENDED_0414			    (EXTENDED_FLAG_START + 413)
#define FLAG_UNUSED_EXTENDED_0415			    (EXTENDED_FLAG_START + 414)
#define FLAG_UNUSED_EXTENDED_0416			    (EXTENDED_FLAG_START + 415)
#define FLAG_UNUSED_EXTENDED_0417			    (EXTENDED_FLAG_START + 416)
#define FLAG_UNUSED_EXTENDED_0418			    (EXTENDED_FLAG_START + 417)
#define FLAG_UNUSED_EXTENDED_0419			    (EXTENDED_FLAG_START + 418)
#define FLAG_UNUSED_EXTENDED_0420			    (EXTENDED_FLAG_START + 419)
#define FLAG_UNUSED_EXTENDED_0421			    (EXTENDED_FLAG_START + 420)
#define FLAG_UNUSED_EXTENDED_0422			    (EXTENDED_FLAG_START + 421)
#define FLAG_UNUSED_EXTENDED_0423			    (EXTENDED_FLAG_START + 422)
#define FLAG_UNUSED_EXTENDED_0424			    (EXTENDED_FLAG_START + 423)
#define FLAG_UNUSED_EXTENDED_0425			    (EXTENDED_FLAG_START + 424)
#define FLAG_UNUSED_EXTENDED_0426			    (EXTENDED_FLAG_START + 425)
#define FLAG_UNUSED_EXTENDED_0427			    (EXTENDED_FLAG_START + 426)
#define FLAG_UNUSED_EXTENDED_0428			    (EXTENDED_FLAG_START + 427)
#define FLAG_UNUSED_EXTENDED_0429			    (EXTENDED_FLAG_START + 428)
#define FLAG_UNUSED_EXTENDED_0430			    (EXTENDED_FLAG_START + 429)
#define FLAG_UNUSED_EXTENDED_0431			    (EXTENDED_FLAG_START + 430)
#define FLAG_UNUSED_EXTENDED_0432			    (EXTENDED_FLAG_START + 431)
#define FLAG_UNUSED_EXTENDED_0433			    (EXTENDED_FLAG_START + 432)
#define FLAG_UNUSED_EXTENDED_0434			    (EXTENDED_FLAG_START + 433)
#define FLAG_UNUSED_EXTENDED_0435			    (EXTENDED_FLAG_START + 434)
#define FLAG_UNUSED_EXTENDED_0436			    (EXTENDED_FLAG_START + 435)
#define FLAG_UNUSED_EXTENDED_0437			    (EXTENDED_FLAG_START + 436)
#define FLAG_UNUSED_EXTENDED_0438			    (EXTENDED_FLAG_START + 437)
#define FLAG_UNUSED_EXTENDED_0439			    (EXTENDED_FLAG_START + 438)
#define FLAG_UNUSED_EXTENDED_0440			    (EXTENDED_FLAG_START + 439)
#define FLAG_UNUSED_EXTENDED_0441			    (EXTENDED_FLAG_START + 440)
#define FLAG_UNUSED_EXTENDED_0442			    (EXTENDED_FLAG_START + 441)
#define FLAG_UNUSED_EXTENDED_0443			    (EXTENDED_FLAG_START + 442)
#define FLAG_UNUSED_EXTENDED_0444			    (EXTENDED_FLAG_START + 443)
#define FLAG_UNUSED_EXTENDED_0445			    (EXTENDED_FLAG_START + 444)
#define FLAG_UNUSED_EXTENDED_0446			    (EXTENDED_FLAG_START + 445)
#define FLAG_UNUSED_EXTENDED_0447			    (EXTENDED_FLAG_START + 446)
#define FLAG_UNUSED_EXTENDED_0448			    (EXTENDED_FLAG_START + 447)
#define FLAG_UNUSED_EXTENDED_0449			    (EXTENDED_FLAG_START + 448)
#define FLAG_UNUSED_EXTENDED_0450			    (EXTENDED_FLAG_START + 449)
#define FLAG_UNUSED_EXTENDED_0451			    (EXTENDED_FLAG_START + 450)
#define FLAG_UNUSED_EXTENDED_0452			    (EXTENDED_FLAG_START + 451)
#define FLAG_UNUSED_EXTENDED_0453			    (EXTENDED_FLAG_START + 452)
#define FLAG_UNUSED_EXTENDED_0454			    (EXTENDED_FLAG_START + 453)
#define FLAG_UNUSED_EXTENDED_0455			    (EXTENDED_FLAG_START + 454)
#define FLAG_UNUSED_EXTENDED_0456			    (EXTENDED_FLAG_START + 455)
#define FLAG_UNUSED_EXTENDED_0457			    (EXTENDED_FLAG_START + 456)
#define FLAG_UNUSED_EXTENDED_0458			    (EXTENDED_FLAG_START + 457)
#define FLAG_UNUSED_EXTENDED_0459			    (EXTENDED_FLAG_START + 458)
#define FLAG_UNUSED_EXTENDED_0460			    (EXTENDED_FLAG_START + 459)
#define FLAG_UNUSED_EXTENDED_0461			    (EXTENDED_FLAG_START + 460)
#define FLAG_UNUSED_EXTENDED_0462			    (EXTENDED_FLAG_START + 461)
#define FLAG_UNUSED_EXTENDED_0463			    (EXTENDED_FLAG_START + 462)
#define FLAG_UNUSED_EXTENDED_0464			    (EXTENDED_FLAG_START + 463)
#define FLAG_UNUSED_EXTENDED_0465			    (EXTENDED_FLAG_START + 464)
#define FLAG_UNUSED_EXTENDED_0466			    (EXTENDED_FLAG_START + 465)
#define FLAG_UNUSED_EXTENDED_0467			    (EXTENDED_FLAG_START + 466)
#define FLAG_UNUSED_EXTENDED_0468			    (EXTENDED_FLAG_START + 467)
#define FLAG_UNUSED_EXTENDED_0469			    (EXTENDED_FLAG_START + 468)
#define FLAG_UNUSED_EXTENDED_0470			    (EXTENDED_FLAG_START + 469)
#define FLAG_UNUSED_EXTENDED_0471			    (EXTENDED_FLAG_START + 470)
#define FLAG_UNUSED_EXTENDED_0472			    (EXTENDED_FLAG_START + 471)
#define FLAG_UNUSED_EXTENDED_0473			    (EXTENDED_FLAG_START + 472)
#define FLAG_UNUSED_EXTENDED_0474			    (EXTENDED_FLAG_START + 473)
#define FLAG_UNUSED_EXTENDED_0475			    (EXTENDED_FLAG_START + 474)
#define FLAG_UNUSED_EXTENDED_0476			    (EXTENDED_FLAG_START + 475)
#define FLAG_UNUSED_EXTENDED_0477			    (EXTENDED_FLAG_START + 476)
#define FLAG_UNUSED_EXTENDED_0478			    (EXTENDED_FLAG_START + 477)
#define FLAG_UNUSED_EXTENDED_0479			    (EXTENDED_FLAG_START + 478)
#define FLAG_UNUSED_EXTENDED_0480			    (EXTENDED_FLAG_START + 479)
#define FLAG_UNUSED_EXTENDED_0481			    (EXTENDED_FLAG_START + 480)
#define FLAG_UNUSED_EXTENDED_0482			    (EXTENDED_FLAG_START + 481)
#define FLAG_UNUSED_EXTENDED_0483			    (EXTENDED_FLAG_START + 482)
#define FLAG_UNUSED_EXTENDED_0484			    (EXTENDED_FLAG_START + 483)
#define FLAG_UNUSED_EXTENDED_0485			    (EXTENDED_FLAG_START + 484)
#define FLAG_UNUSED_EXTENDED_0486			    (EXTENDED_FLAG_START + 485)
#define FLAG_UNUSED_EXTENDED_0487			    (EXTENDED_FLAG_START + 486)
#define FLAG_UNUSED_EXTENDED_0488			    (EXTENDED_FLAG_START + 487)
#define FLAG_UNUSED_EXTENDED_0489			    (EXTENDED_FLAG_START + 488)
#define FLAG_UNUSED_EXTENDED_0490			    (EXTENDED_FLAG_START + 489)
#define FLAG_UNUSED_EXTENDED_0491			    (EXTENDED_FLAG_START + 490)
#define FLAG_UNUSED_EXTENDED_0492			    (EXTENDED_FLAG_START + 491)
#define FLAG_UNUSED_EXTENDED_0493			    (EXTENDED_FLAG_START + 492)
#define FLAG_UNUSED_EXTENDED_0494			    (EXTENDED_FLAG_START + 493)
#define FLAG_UNUSED_EXTENDED_0495			    (EXTENDED_FLAG_START + 494)
#define FLAG_UNUSED_EXTENDED_0496			    (EXTENDED_FLAG_START + 495)
#define FLAG_UNUSED_EXTENDED_0497			    (EXTENDED_FLAG_START + 496)
#define FLAG_UNUSED_EXTENDED_0498			    (EXTENDED_FLAG_START + 497)
#define FLAG_UNUSED_EXTENDED_0499			    (EXTENDED_FLAG_START + 498)
#define FLAG_UNUSED_EXTENDED_0500			    (EXTENDED_FLAG_START + 499)
#define FLAG_UNUSED_EXTENDED_0501			    (EXTENDED_FLAG_START + 500)
#define FLAG_UNUSED_EXTENDED_0502			    (EXTENDED_FLAG_START + 501)
#define FLAG_UNUSED_EXTENDED_0503			    (EXTENDED_FLAG_START + 502)
#define FLAG_UNUSED_EXTENDED_0504			    (EXTENDED_FLAG_START + 503)
#define FLAG_UNUSED_EXTENDED_0505			    (EXTENDED_FLAG_START + 504)
#define FLAG_UNUSED_EXTENDED_0506			    (EXTENDED_FLAG_START + 505)
#define FLAG_UNUSED_EXTENDED_0507			    (EXTENDED_FLAG_START + 506)
#define FLAG_UNUSED_EXTENDED_0508			    (EXTENDED_FLAG_START + 507)
#define FLAG_UNUSED_EXTENDED_0509			    (EXTENDED_FLAG_START + 508)
#define FLAG_UNUSED_EXTENDED_0510			    (EXTENDED_FLAG_START + 509)
#define FLAG_UNUSED_EXTENDED_0511			    (EXTENDED_FLAG_START + 510)
#define FLAG_UNUSED_EXTENDED_0512			    (EXTENDED_FLAG_START + 511)
#define FLAG_UNUSED_EXTENDED_0513			    (EXTENDED_FLAG_START + 512)
#define FLAG_UNUSED_EXTENDED_0514			    (EXTENDED_FLAG_START + 513)
#define FLAG_UNUSED_EXTENDED_0515			    (EXTENDED_FLAG_START + 514)
#define FLAG_UNUSED_EXTENDED_0516			    (EXTENDED_FLAG_START + 515)
#define FLAG_UNUSED_EXTENDED_0517			    (EXTENDED_FLAG_START + 516)
#define FLAG_UNUSED_EXTENDED_0518			    (EXTENDED_FLAG_START + 517)
#define FLAG_UNUSED_EXTENDED_0519			    (EXTENDED_FLAG_START + 518)
#define FLAG_UNUSED_EXTENDED_0520			    (EXTENDED_FLAG_START + 519)
#define FLAG_UNUSED_EXTENDED_0521			    (EXTENDED_FLAG_START + 520)
#define FLAG_UNUSED_EXTENDED_0522			    (EXTENDED_FLAG_START + 521)
#define FLAG_UNUSED_EXTENDED_0523			    (EXTENDED_FLAG_START + 522)
#define FLAG_UNUSED_EXTENDED_0524			    (EXTENDED_FLAG_START + 523)
#define FLAG_UNUSED_EXTENDED_0525			    (EXTENDED_FLAG_START + 524)
#define FLAG_UNUSED_EXTENDED_0526			    (EXTENDED_FLAG_START + 525)
#define FLAG_UNUSED_EXTENDED_0527			    (EXTENDED_FLAG_START + 526)
#define FLAG_UNUSED_EXTENDED_0528			    (EXTENDED_FLAG_START + 527)
#define FLAG_UNUSED_EXTENDED_0529			    (EXTENDED_FLAG_START + 528)
#define FLAG_UNUSED_EXTENDED_0530			    (EXTENDED_FLAG_START + 529)
#define FLAG_UNUSED_EXTENDED_0531			    (EXTENDED_FLAG_START + 530)
#define FLAG_UNUSED_EXTENDED_0532			    (EXTENDED_FLAG_START + 531)
#define FLAG_UNUSED_EXTENDED_0533			    (EXTENDED_FLAG_START + 532)
#define FLAG_UNUSED_EXTENDED_0534			    (EXTENDED_FLAG_START + 533)
#define FLAG_UNUSED_EXTENDED_0535			    (EXTENDED_FLAG_START + 534)
#define FLAG_UNUSED_EXTENDED_0536			    (EXTENDED_FLAG_START + 535)
#define FLAG_UNUSED_EXTENDED_0537			    (EXTENDED_FLAG_START + 536)
#define FLAG_UNUSED_EXTENDED_0538			    (EXTENDED_FLAG_START + 537)
#define FLAG_UNUSED_EXTENDED_0539			    (EXTENDED_FLAG_START + 538)
#define FLAG_UNUSED_EXTENDED_0540			    (EXTENDED_FLAG_START + 539)
#define FLAG_UNUSED_EXTENDED_0541			    (EXTENDED_FLAG_START + 540)
#define FLAG_UNUSED_EXTENDED_0542			    (EXTENDED_FLAG_START + 541)
#define FLAG_UNUSED_EXTENDED_0543			    (EXTENDED_FLAG_START + 542)
#define FLAG_UNUSED_EXTENDED_0544			    (EXTENDED_FLAG_START + 543)
#define FLAG_UNUSED_EXTENDED_0545			    (EXTENDED_FLAG_START + 544)
#define FLAG_UNUSED_EXTENDED_0546			    (EXTENDED_FLAG_START + 545)
#define FLAG_UNUSED_EXTENDED_0547			    (EXTENDED_FLAG_START + 546)
#define FLAG_UNUSED_EXTENDED_0548			    (EXTENDED_FLAG_START + 547)
#define FLAG_UNUSED_EXTENDED_0549			    (EXTENDED_FLAG_START + 548)
#define FLAG_UNUSED_EXTENDED_0550			    (EXTENDED_FLAG_START + 549)
#define FLAG_UNUSED_EXTENDED_0551			    (EXTENDED_FLAG_START + 550)
#define FLAG_UNUSED_EXTENDED_0552			    (EXTENDED_FLAG_START + 551)
#define FLAG_UNUSED_EXTENDED_0553			    (EXTENDED_FLAG_START + 552)
#define FLAG_UNUSED_EXTENDED_0554			    (EXTENDED_FLAG_START + 553)
#define FLAG_UNUSED_EXTENDED_0555			    (EXTENDED_FLAG_START + 554)
#define FLAG_UNUSED_EXTENDED_0556			    (EXTENDED_FLAG_START + 555)
#define FLAG_UNUSED_EXTENDED_0557			    (EXTENDED_FLAG_START + 556)
#define FLAG_UNUSED_EXTENDED_0558			    (EXTENDED_FLAG_START + 557)
#define FLAG_UNUSED_EXTENDED_0559			    (EXTENDED_FLAG_START + 558)
#define FLAG_UNUSED_EXTENDED_0560			    (EXTENDED_FLAG_START + 559)
#define FLAG_UNUSED_EXTENDED_0561			    (EXTENDED_FLAG_START + 560)
#define FLAG_UNUSED_EXTENDED_0562			    (EXTENDED_FLAG_START + 561)
#define FLAG_UNUSED_EXTENDED_0563			    (EXTENDED_FLAG_START + 562)
#define FLAG_UNUSED_EXTENDED_0564			    (EXTENDED_FLAG_START + 563)
#define FLAG_UNUSED_EXTENDED_0565			    (EXTENDED_FLAG_START + 564)
#define FLAG_UNUSED_EXTENDED_0566			    (EXTENDED_FLAG_START + 565)
#define FLAG_UNUSED_EXTENDED_0567			    (EXTENDED_FLAG_START + 566)
#define FLAG_UNUSED_EXTENDED_0568			    (EXTENDED_FLAG_START + 567)
#define FLAG_UNUSED_EXTENDED_0569			    (EXTENDED_FLAG_START + 568)
#define FLAG_UNUSED_EXTENDED_0570			    (EXTENDED_FLAG_START + 569)
#define FLAG_UNUSED_EXTENDED_0571			    (EXTENDED_FLAG_START + 570)
#define FLAG_UNUSED_EXTENDED_0572			    (EXTENDED_FLAG_START + 571)
#define FLAG_UNUSED_EXTENDED_0573			    (EXTENDED_FLAG_START + 572)
#define FLAG_UNUSED_EXTENDED_0574			    (EXTENDED_FLAG_START + 573)
#define FLAG_UNUSED_EXTENDED_0575			    (EXTENDED_FLAG_START + 574)
#define FLAG_UNUSED_EXTENDED_0576			    (EXTENDED_FLAG_START + 575)
#define FLAG_UNUSED_EXTENDED_0577			    (EXTENDED_FLAG_START + 576)
#define FLAG_UNUSED_EXTENDED_0578			    (EXTENDED_FLAG_START + 577)
#define FLAG_UNUSED_EXTENDED_0579			    (EXTENDED_FLAG_START + 578)
#define FLAG_UNUSED_EXTENDED_0580			    (EXTENDED_FLAG_START + 579)
#define FLAG_UNUSED_EXTENDED_0581			    (EXTENDED_FLAG_START + 580)
#define FLAG_UNUSED_EXTENDED_0582			    (EXTENDED_FLAG_START + 581)
#define FLAG_UNUSED_EXTENDED_0583			    (EXTENDED_FLAG_START + 582)
#define FLAG_UNUSED_EXTENDED_0584			    (EXTENDED_FLAG_START + 583)
#define FLAG_UNUSED_EXTENDED_0585			    (EXTENDED_FLAG_START + 584)
#define FLAG_UNUSED_EXTENDED_0586			    (EXTENDED_FLAG_START + 585)
#define FLAG_UNUSED_EXTENDED_0587			    (EXTENDED_FLAG_START + 586)
#define FLAG_UNUSED_EXTENDED_0588			    (EXTENDED_FLAG_START + 587)
#define FLAG_UNUSED_EXTENDED_0589			    (EXTENDED_FLAG_START + 588)
#define FLAG_UNUSED_EXTENDED_0590			    (EXTENDED_FLAG_START + 589)
#define FLAG_UNUSED_EXTENDED_0591			    (EXTENDED_FLAG_START + 590)
#define FLAG_UNUSED_EXTENDED_0592			    (EXTENDED_FLAG_START + 591)
#define FLAG_UNUSED_EXTENDED_0593			    (EXTENDED_FLAG_START + 592)
#define FLAG_UNUSED_EXTENDED_0594			    (EXTENDED_FLAG_START + 593)
#define FLAG_UNUSED_EXTENDED_0595			    (EXTENDED_FLAG_START + 594)
#define FLAG_UNUSED_EXTENDED_0596			    (EXTENDED_FLAG_START + 595)
#define FLAG_UNUSED_EXTENDED_0597			    (EXTENDED_FLAG_START + 596)
#define FLAG_UNUSED_EXTENDED_0598			    (EXTENDED_FLAG_START + 597)
#define FLAG_UNUSED_EXTENDED_0599			    (EXTENDED_FLAG_START + 598)
#define FLAG_UNUSED_EXTENDED_0600			    (EXTENDED_FLAG_START + 599)
#define FLAG_UNUSED_EXTENDED_0601			    (EXTENDED_FLAG_START + 600)
#define FLAG_UNUSED_EXTENDED_0602			    (EXTENDED_FLAG_START + 601)
#define FLAG_UNUSED_EXTENDED_0603			    (EXTENDED_FLAG_START + 602)
#define FLAG_UNUSED_EXTENDED_0604			    (EXTENDED_FLAG_START + 603)
#define FLAG_UNUSED_EXTENDED_0605			    (EXTENDED_FLAG_START + 604)
#define FLAG_UNUSED_EXTENDED_0606			    (EXTENDED_FLAG_START + 605)
#define FLAG_UNUSED_EXTENDED_0607			    (EXTENDED_FLAG_START + 606)
#define FLAG_UNUSED_EXTENDED_0608			    (EXTENDED_FLAG_START + 607)
#define FLAG_UNUSED_EXTENDED_0609			    (EXTENDED_FLAG_START + 608)
#define FLAG_UNUSED_EXTENDED_0610			    (EXTENDED_FLAG_START + 609)
#define FLAG_UNUSED_EXTENDED_0611			    (EXTENDED_FLAG_START + 610)
#define FLAG_UNUSED_EXTENDED_0612			    (EXTENDED_FLAG_START + 611)
#define FLAG_UNUSED_EXTENDED_0613			    (EXTENDED_FLAG_START + 612)
#define FLAG_UNUSED_EXTENDED_0614			    (EXTENDED_FLAG_START + 613)
#define FLAG_UNUSED_EXTENDED_0615			    (EXTENDED_FLAG_START + 614)
#define FLAG_UNUSED_EXTENDED_0616			    (EXTENDED_FLAG_START + 615)
#define FLAG_UNUSED_EXTENDED_0617			    (EXTENDED_FLAG_START + 616)
#define FLAG_UNUSED_EXTENDED_0618			    (EXTENDED_FLAG_START + 617)
#define FLAG_UNUSED_EXTENDED_0619			    (EXTENDED_FLAG_START + 618)
#define FLAG_UNUSED_EXTENDED_0620			    (EXTENDED_FLAG_START + 619)
#define FLAG_UNUSED_EXTENDED_0621			    (EXTENDED_FLAG_START + 620)
#define FLAG_UNUSED_EXTENDED_0622			    (EXTENDED_FLAG_START + 621)
#define FLAG_UNUSED_EXTENDED_0623			    (EXTENDED_FLAG_START + 622)
#define FLAG_UNUSED_EXTENDED_0624			    (EXTENDED_FLAG_START + 623)
#define FLAG_UNUSED_EXTENDED_0625			    (EXTENDED_FLAG_START + 624)
#define FLAG_UNUSED_EXTENDED_0626			    (EXTENDED_FLAG_START + 625)
#define FLAG_UNUSED_EXTENDED_0627			    (EXTENDED_FLAG_START + 626)
#define FLAG_UNUSED_EXTENDED_0628			    (EXTENDED_FLAG_START + 627)
#define FLAG_UNUSED_EXTENDED_0629			    (EXTENDED_FLAG_START + 628)
#define FLAG_UNUSED_EXTENDED_0630			    (EXTENDED_FLAG_START + 629)
#define FLAG_UNUSED_EXTENDED_0631			    (EXTENDED_FLAG_START + 630)
#define FLAG_UNUSED_EXTENDED_0632			    (EXTENDED_FLAG_START + 631)
#define FLAG_UNUSED_EXTENDED_0633			    (EXTENDED_FLAG_START + 632)
#define FLAG_UNUSED_EXTENDED_0634			    (EXTENDED_FLAG_START + 633)
#define FLAG_UNUSED_EXTENDED_0635			    (EXTENDED_FLAG_START + 634)
#define FLAG_UNUSED_EXTENDED_0636			    (EXTENDED_FLAG_START + 635)
#define FLAG_UNUSED_EXTENDED_0637			    (EXTENDED_FLAG_START + 636)
#define FLAG_UNUSED_EXTENDED_0638			    (EXTENDED_FLAG_START + 637)
#define FLAG_UNUSED_EXTENDED_0639			    (EXTENDED_FLAG_START + 638)
#define FLAG_UNUSED_EXTENDED_0640			    (EXTENDED_FLAG_START + 639)
#define FLAG_UNUSED_EXTENDED_0641			    (EXTENDED_FLAG_START + 640)
#define FLAG_UNUSED_EXTENDED_0642			    (EXTENDED_FLAG_START + 641)
#define FLAG_UNUSED_EXTENDED_0643			    (EXTENDED_FLAG_START + 642)
#define FLAG_UNUSED_EXTENDED_0644			    (EXTENDED_FLAG_START + 643)
#define FLAG_UNUSED_EXTENDED_0645			    (EXTENDED_FLAG_START + 644)
#define FLAG_UNUSED_EXTENDED_0646			    (EXTENDED_FLAG_START + 645)
#define FLAG_UNUSED_EXTENDED_0647			    (EXTENDED_FLAG_START + 646)
#define FLAG_UNUSED_EXTENDED_0648			    (EXTENDED_FLAG_START + 647)
#define FLAG_UNUSED_EXTENDED_0649			    (EXTENDED_FLAG_START + 648)
#define FLAG_UNUSED_EXTENDED_0650			    (EXTENDED_FLAG_START + 649)
#define FLAG_UNUSED_EXTENDED_0651			    (EXTENDED_FLAG_START + 650)
#define FLAG_UNUSED_EXTENDED_0652			    (EXTENDED_FLAG_START + 651)
#define FLAG_UNUSED_EXTENDED_0653			    (EXTENDED_FLAG_START + 652)
#define FLAG_UNUSED_EXTENDED_0654			    (EXTENDED_FLAG_START + 653)
#define FLAG_UNUSED_EXTENDED_0655			    (EXTENDED_FLAG_START + 654)
#define FLAG_UNUSED_EXTENDED_0656			    (EXTENDED_FLAG_START + 655)
#define FLAG_UNUSED_EXTENDED_0657			    (EXTENDED_FLAG_START + 656)
#define FLAG_UNUSED_EXTENDED_0658			    (EXTENDED_FLAG_START + 657)
#define FLAG_UNUSED_EXTENDED_0659			    (EXTENDED_FLAG_START + 658)
#define FLAG_UNUSED_EXTENDED_0660			    (EXTENDED_FLAG_START + 659)
#define FLAG_UNUSED_EXTENDED_0661			    (EXTENDED_FLAG_START + 660)
#define FLAG_UNUSED_EXTENDED_0662			    (EXTENDED_FLAG_START + 661)
#define FLAG_UNUSED_EXTENDED_0663			    (EXTENDED_FLAG_START + 662)
#define FLAG_UNUSED_EXTENDED_0664			    (EXTENDED_FLAG_START + 663)
#define FLAG_UNUSED_EXTENDED_0665			    (EXTENDED_FLAG_START + 664)
#define FLAG_UNUSED_EXTENDED_0666			    (EXTENDED_FLAG_START + 665)
#define FLAG_UNUSED_EXTENDED_0667			    (EXTENDED_FLAG_START + 666)
#define FLAG_UNUSED_EXTENDED_0668			    (EXTENDED_FLAG_START + 667)
#define FLAG_UNUSED_EXTENDED_0669			    (EXTENDED_FLAG_START + 668)
#define FLAG_UNUSED_EXTENDED_0670			    (EXTENDED_FLAG_START + 669)
#define FLAG_UNUSED_EXTENDED_0671			    (EXTENDED_FLAG_START + 670)
#define FLAG_UNUSED_EXTENDED_0672			    (EXTENDED_FLAG_START + 671)
#define FLAG_UNUSED_EXTENDED_0673			    (EXTENDED_FLAG_START + 672)
#define FLAG_UNUSED_EXTENDED_0674			    (EXTENDED_FLAG_START + 673)
#define FLAG_UNUSED_EXTENDED_0675			    (EXTENDED_FLAG_START + 674)
#define FLAG_UNUSED_EXTENDED_0676			    (EXTENDED_FLAG_START + 675)
#define FLAG_UNUSED_EXTENDED_0677			    (EXTENDED_FLAG_START + 676)
#define FLAG_UNUSED_EXTENDED_0678			    (EXTENDED_FLAG_START + 677)
#define FLAG_UNUSED_EXTENDED_0679			    (EXTENDED_FLAG_START + 678)
#define FLAG_UNUSED_EXTENDED_0680			    (EXTENDED_FLAG_START + 679)
#define FLAG_UNUSED_EXTENDED_0681			    (EXTENDED_FLAG_START + 680)
#define FLAG_UNUSED_EXTENDED_0682			    (EXTENDED_FLAG_START + 681)
#define FLAG_UNUSED_EXTENDED_0683			    (EXTENDED_FLAG_START + 682)
#define FLAG_UNUSED_EXTENDED_0684			    (EXTENDED_FLAG_START + 683)
#define FLAG_UNUSED_EXTENDED_0685			    (EXTENDED_FLAG_START + 684)
#define FLAG_UNUSED_EXTENDED_0686			    (EXTENDED_FLAG_START + 685)
#define FLAG_UNUSED_EXTENDED_0687			    (EXTENDED_FLAG_START + 686)
#define FLAG_UNUSED_EXTENDED_0688			    (EXTENDED_FLAG_START + 687)
#define FLAG_UNUSED_EXTENDED_0689			    (EXTENDED_FLAG_START + 688)
#define FLAG_UNUSED_EXTENDED_0690			    (EXTENDED_FLAG_START + 689)
#define FLAG_UNUSED_EXTENDED_0691			    (EXTENDED_FLAG_START + 690)
#define FLAG_UNUSED_EXTENDED_0692			    (EXTENDED_FLAG_START + 691)
#define FLAG_UNUSED_EXTENDED_0693			    (EXTENDED_FLAG_START + 692)
#define FLAG_UNUSED_EXTENDED_0694			    (EXTENDED_FLAG_START + 693)
#define FLAG_UNUSED_EXTENDED_0695			    (EXTENDED_FLAG_START + 694)
#define FLAG_UNUSED_EXTENDED_0696			    (EXTENDED_FLAG_START + 695)
#define FLAG_UNUSED_EXTENDED_0697			    (EXTENDED_FLAG_START + 696)
#define FLAG_UNUSED_EXTENDED_0698			    (EXTENDED_FLAG_START + 697)
#define FLAG_UNUSED_EXTENDED_0699			    (EXTENDED_FLAG_START + 698)
#define FLAG_UNUSED_EXTENDED_0700			    (EXTENDED_FLAG_START + 699)
#define FLAG_UNUSED_EXTENDED_0701			    (EXTENDED_FLAG_START + 700)
#define FLAG_UNUSED_EXTENDED_0702			    (EXTENDED_FLAG_START + 701)
#define FLAG_UNUSED_EXTENDED_0703			    (EXTENDED_FLAG_START + 702)
#define FLAG_UNUSED_EXTENDED_0704			    (EXTENDED_FLAG_START + 703)
#define FLAG_UNUSED_EXTENDED_0705			    (EXTENDED_FLAG_START + 704)
#define FLAG_UNUSED_EXTENDED_0706			    (EXTENDED_FLAG_START + 705)
#define FLAG_UNUSED_EXTENDED_0707			    (EXTENDED_FLAG_START + 706)
#define FLAG_UNUSED_EXTENDED_0708			    (EXTENDED_FLAG_START + 707)
#define FLAG_UNUSED_EXTENDED_0709			    (EXTENDED_FLAG_START + 708)
#define FLAG_UNUSED_EXTENDED_0710			    (EXTENDED_FLAG_START + 709)
#define FLAG_UNUSED_EXTENDED_0711			    (EXTENDED_FLAG_START + 710)
#define FLAG_UNUSED_EXTENDED_0712			    (EXTENDED_FLAG_START + 711)
#define FLAG_UNUSED_EXTENDED_0713			    (EXTENDED_FLAG_START + 712)
#define FLAG_UNUSED_EXTENDED_0714			    (EXTENDED_FLAG_START + 713)
#define FLAG_UNUSED_EXTENDED_0715			    (EXTENDED_FLAG_START + 714)
#define FLAG_UNUSED_EXTENDED_0716			    (EXTENDED_FLAG_START + 715)
#define FLAG_UNUSED_EXTENDED_0717			    (EXTENDED_FLAG_START + 716)
#define FLAG_UNUSED_EXTENDED_0718			    (EXTENDED_FLAG_START + 717)
#define FLAG_UNUSED_EXTENDED_0719			    (EXTENDED_FLAG_START + 718)
#define FLAG_UNUSED_EXTENDED_0720			    (EXTENDED_FLAG_START + 719)
#define FLAG_UNUSED_EXTENDED_0721			    (EXTENDED_FLAG_START + 720)
#define FLAG_UNUSED_EXTENDED_0722			    (EXTENDED_FLAG_START + 721)
#define FLAG_UNUSED_EXTENDED_0723			    (EXTENDED_FLAG_START + 722)
#define FLAG_UNUSED_EXTENDED_0724			    (EXTENDED_FLAG_START + 723)
#define FLAG_UNUSED_EXTENDED_0725			    (EXTENDED_FLAG_START + 724)
#define FLAG_UNUSED_EXTENDED_0726			    (EXTENDED_FLAG_START + 725)
#define FLAG_UNUSED_EXTENDED_0727			    (EXTENDED_FLAG_START + 726)
#define FLAG_UNUSED_EXTENDED_0728			    (EXTENDED_FLAG_START + 727)
#define FLAG_UNUSED_EXTENDED_0729			    (EXTENDED_FLAG_START + 728)
#define FLAG_UNUSED_EXTENDED_0730			    (EXTENDED_FLAG_START + 729)
#define FLAG_UNUSED_EXTENDED_0731			    (EXTENDED_FLAG_START + 730)
#define FLAG_UNUSED_EXTENDED_0732			    (EXTENDED_FLAG_START + 731)
#define FLAG_UNUSED_EXTENDED_0733			    (EXTENDED_FLAG_START + 732)
#define FLAG_UNUSED_EXTENDED_0734			    (EXTENDED_FLAG_START + 733)
#define FLAG_UNUSED_EXTENDED_0735			    (EXTENDED_FLAG_START + 734)
#define FLAG_UNUSED_EXTENDED_0736			    (EXTENDED_FLAG_START + 735)
#define FLAG_UNUSED_EXTENDED_0737			    (EXTENDED_FLAG_START + 736)
#define FLAG_UNUSED_EXTENDED_0738			    (EXTENDED_FLAG_START + 737)
#define FLAG_UNUSED_EXTENDED_0739			    (EXTENDED_FLAG_START + 738)
#define FLAG_UNUSED_EXTENDED_0740			    (EXTENDED_FLAG_START + 739)
#define FLAG_UNUSED_EXTENDED_0741			    (EXTENDED_FLAG_START + 740)
#define FLAG_UNUSED_EXTENDED_0742			    (EXTENDED_FLAG_START + 741)
#define FLAG_UNUSED_EXTENDED_0743			    (EXTENDED_FLAG_START + 742)
#define FLAG_UNUSED_EXTENDED_0744			    (EXTENDED_FLAG_START + 743)
#define FLAG_UNUSED_EXTENDED_0745			    (EXTENDED_FLAG_START + 744)
#define FLAG_UNUSED_EXTENDED_0746			    (EXTENDED_FLAG_START + 745)
#define FLAG_UNUSED_EXTENDED_0747			    (EXTENDED_FLAG_START + 746)
#define FLAG_UNUSED_EXTENDED_0748			    (EXTENDED_FLAG_START + 747)
#define FLAG_UNUSED_EXTENDED_0749			    (EXTENDED_FLAG_START + 748)
#define FLAG_UNUSED_EXTENDED_0750			    (EXTENDED_FLAG_START + 749)
#define FLAG_UNUSED_EXTENDED_0751			    (EXTENDED_FLAG_START + 750)
#define FLAG_UNUSED_EXTENDED_0752			    (EXTENDED_FLAG_START + 751)
#define FLAG_UNUSED_EXTENDED_0753			    (EXTENDED_FLAG_START + 752)
#define FLAG_UNUSED_EXTENDED_0754			    (EXTENDED_FLAG_START + 753)
#define FLAG_UNUSED_EXTENDED_0755			    (EXTENDED_FLAG_START + 754)
#define FLAG_UNUSED_EXTENDED_0756			    (EXTENDED_FLAG_START + 755)
#define FLAG_UNUSED_EXTENDED_0757			    (EXTENDED_FLAG_START + 756)
#define FLAG_UNUSED_EXTENDED_0758			    (EXTENDED_FLAG_START + 757)
#define FLAG_UNUSED_EXTENDED_0759			    (EXTENDED_FLAG_START + 758)
#define FLAG_UNUSED_EXTENDED_0760			    (EXTENDED_FLAG_START + 759)
#define FLAG_UNUSED_EXTENDED_0761			    (EXTENDED_FLAG_START + 760)
#define FLAG_UNUSED_EXTENDED_0762			    (EXTENDED_FLAG_START + 761)
#define FLAG_UNUSED_EXTENDED_0763			    (EXTENDED_FLAG_START + 762)
#define FLAG_UNUSED_EXTENDED_0764			    (EXTENDED_FLAG_START + 763)
#define FLAG_UNUSED_EXTENDED_0765			    (EXTENDED_FLAG_START + 764)
#define FLAG_UNUSED_EXTENDED_0766			    (EXTENDED_FLAG_START + 765)
#define FLAG_UNUSED_EXTENDED_0767			    (EXTENDED_FLAG_START + 766)
#define FLAG_UNUSED_EXTENDED_0768			    (EXTENDED_FLAG_START + 767)
#define FLAG_UNUSED_EXTENDED_0769			    (EXTENDED_FLAG_START + 768)
#define FLAG_UNUSED_EXTENDED_0770			    (EXTENDED_FLAG_START + 769)
#define FLAG_UNUSED_EXTENDED_0771			    (EXTENDED_FLAG_START + 770)
#define FLAG_UNUSED_EXTENDED_0772			    (EXTENDED_FLAG_START + 771)
#define FLAG_UNUSED_EXTENDED_0773			    (EXTENDED_FLAG_START + 772)
#define FLAG_UNUSED_EXTENDED_0774			    (EXTENDED_FLAG_START + 773)
#define FLAG_UNUSED_EXTENDED_0775			    (EXTENDED_FLAG_START + 774)
#define FLAG_UNUSED_EXTENDED_0776			    (EXTENDED_FLAG_START + 775)
#define FLAG_UNUSED_EXTENDED_0777			    (EXTENDED_FLAG_START + 776)
#define FLAG_UNUSED_EXTENDED_0778			    (EXTENDED_FLAG_START + 777)
#define FLAG_UNUSED_EXTENDED_0779			    (EXTENDED_FLAG_START + 778)
#define FLAG_UNUSED_EXTENDED_0780			    (EXTENDED_FLAG_START + 779)
#define FLAG_UNUSED_EXTENDED_0781			    (EXTENDED_FLAG_START + 780)
#define FLAG_UNUSED_EXTENDED_0782			    (EXTENDED_FLAG_START + 781)
#define FLAG_UNUSED_EXTENDED_0783			    (EXTENDED_FLAG_START + 782)
#define FLAG_UNUSED_EXTENDED_0784			    (EXTENDED_FLAG_START + 783)
#define FLAG_UNUSED_EXTENDED_0785			    (EXTENDED_FLAG_START + 784)
#define FLAG_UNUSED_EXTENDED_0786			    (EXTENDED_FLAG_START + 785)
#define FLAG_UNUSED_EXTENDED_0787			    (EXTENDED_FLAG_START + 786)
#define FLAG_UNUSED_EXTENDED_0788			    (EXTENDED_FLAG_START + 787)
#define FLAG_UNUSED_EXTENDED_0789			    (EXTENDED_FLAG_START + 788)
#define FLAG_UNUSED_EXTENDED_0790			    (EXTENDED_FLAG_START + 789)
#define FLAG_UNUSED_EXTENDED_0791			    (EXTENDED_FLAG_START + 790)
#define FLAG_UNUSED_EXTENDED_0792			    (EXTENDED_FLAG_START + 791)
#define FLAG_UNUSED_EXTENDED_0793			    (EXTENDED_FLAG_START + 792)
#define FLAG_UNUSED_EXTENDED_0794			    (EXTENDED_FLAG_START + 793)
#define FLAG_UNUSED_EXTENDED_0795			    (EXTENDED_FLAG_START + 794)
#define FLAG_UNUSED_EXTENDED_0796			    (EXTENDED_FLAG_START + 795)
#define FLAG_UNUSED_EXTENDED_0797			    (EXTENDED_FLAG_START + 796)
#define FLAG_UNUSED_EXTENDED_0798			    (EXTENDED_FLAG_START + 797)
#define FLAG_UNUSED_EXTENDED_0799			    (EXTENDED_FLAG_START + 798)
#define FLAG_UNUSED_EXTENDED_0800			    (EXTENDED_FLAG_START + 799)
#define FLAG_UNUSED_EXTENDED_0801			    (EXTENDED_FLAG_START + 800)
#define FLAG_UNUSED_EXTENDED_0802			    (EXTENDED_FLAG_START + 801)
#define FLAG_UNUSED_EXTENDED_0803			    (EXTENDED_FLAG_START + 802)
#define FLAG_UNUSED_EXTENDED_0804			    (EXTENDED_FLAG_START + 803)
#define FLAG_UNUSED_EXTENDED_0805			    (EXTENDED_FLAG_START + 804)
#define FLAG_UNUSED_EXTENDED_0806			    (EXTENDED_FLAG_START + 805)
#define FLAG_UNUSED_EXTENDED_0807			    (EXTENDED_FLAG_START + 806)
#define FLAG_UNUSED_EXTENDED_0808			    (EXTENDED_FLAG_START + 807)
#define FLAG_UNUSED_EXTENDED_0809			    (EXTENDED_FLAG_START + 808)
#define FLAG_UNUSED_EXTENDED_0810			    (EXTENDED_FLAG_START + 809)
#define FLAG_UNUSED_EXTENDED_0811			    (EXTENDED_FLAG_START + 810)
#define FLAG_UNUSED_EXTENDED_0812			    (EXTENDED_FLAG_START + 811)
#define FLAG_UNUSED_EXTENDED_0813			    (EXTENDED_FLAG_START + 812)
#define FLAG_UNUSED_EXTENDED_0814			    (EXTENDED_FLAG_START + 813)
#define FLAG_UNUSED_EXTENDED_0815			    (EXTENDED_FLAG_START + 814)
#define FLAG_UNUSED_EXTENDED_0816			    (EXTENDED_FLAG_START + 815)
#define FLAG_UNUSED_EXTENDED_0817			    (EXTENDED_FLAG_START + 816)
#define FLAG_UNUSED_EXTENDED_0818			    (EXTENDED_FLAG_START + 817)
#define FLAG_UNUSED_EXTENDED_0819			    (EXTENDED_FLAG_START + 818)
#define FLAG_UNUSED_EXTENDED_0820			    (EXTENDED_FLAG_START + 819)
#define FLAG_UNUSED_EXTENDED_0821			    (EXTENDED_FLAG_START + 820)
#define FLAG_UNUSED_EXTENDED_0822			    (EXTENDED_FLAG_START + 821)
#define FLAG_UNUSED_EXTENDED_0823			    (EXTENDED_FLAG_START + 822)
#define FLAG_UNUSED_EXTENDED_0824			    (EXTENDED_FLAG_START + 823)
#define FLAG_UNUSED_EXTENDED_0825			    (EXTENDED_FLAG_START + 824)
#define FLAG_UNUSED_EXTENDED_0826			    (EXTENDED_FLAG_START + 825)
#define FLAG_UNUSED_EXTENDED_0827			    (EXTENDED_FLAG_START + 826)
#define FLAG_UNUSED_EXTENDED_0828			    (EXTENDED_FLAG_START + 827)
#define FLAG_UNUSED_EXTENDED_0829			    (EXTENDED_FLAG_START + 828)
#define FLAG_UNUSED_EXTENDED_0830			    (EXTENDED_FLAG_START + 829)
#define FLAG_UNUSED_EXTENDED_0831			    (EXTENDED_FLAG_START + 830)
#define FLAG_UNUSED_EXTENDED_0832			    (EXTENDED_FLAG_START + 831)
#define FLAG_UNUSED_EXTENDED_0833			    (EXTENDED_FLAG_START + 832)
#define FLAG_UNUSED_EXTENDED_0834			    (EXTENDED_FLAG_START + 833)
#define FLAG_UNUSED_EXTENDED_0835			    (EXTENDED_FLAG_START + 834)
#define FLAG_UNUSED_EXTENDED_0836			    (EXTENDED_FLAG_START + 835)
#define FLAG_UNUSED_EXTENDED_0837			    (EXTENDED_FLAG_START + 836)
#define FLAG_UNUSED_EXTENDED_0838			    (EXTENDED_FLAG_START + 837)
#define FLAG_UNUSED_EXTENDED_0839			    (EXTENDED_FLAG_START + 838)
#define FLAG_UNUSED_EXTENDED_0840			    (EXTENDED_FLAG_START + 839)
#define FLAG_UNUSED_EXTENDED_0841			    (EXTENDED_FLAG_START + 840)
#define FLAG_UNUSED_EXTENDED_0842			    (EXTENDED_FLAG_START + 841)
#define FLAG_UNUSED_EXTENDED_0843			    (EXTENDED_FLAG_START + 842)
#define FLAG_UNUSED_EXTENDED_0844			    (EXTENDED_FLAG_START + 843)
#define FLAG_UNUSED_EXTENDED_0845			    (EXTENDED_FLAG_START + 844)
#define FLAG_UNUSED_EXTENDED_0846			    (EXTENDED_FLAG_START + 845)
#define FLAG_UNUSED_EXTENDED_0847			    (EXTENDED_FLAG_START + 846)
#define FLAG_UNUSED_EXTENDED_0848			    (EXTENDED_FLAG_START + 847)
#define FLAG_UNUSED_EXTENDED_0849			    (EXTENDED_FLAG_START + 848)
#define FLAG_UNUSED_EXTENDED_0850			    (EXTENDED_FLAG_START + 849)
#define FLAG_UNUSED_EXTENDED_0851			    (EXTENDED_FLAG_START + 850)
#define FLAG_UNUSED_EXTENDED_0852			    (EXTENDED_FLAG_START + 851)
#define FLAG_UNUSED_EXTENDED_0853			    (EXTENDED_FLAG_START + 852)
#define FLAG_UNUSED_EXTENDED_0854			    (EXTENDED_FLAG_START + 853)
#define FLAG_UNUSED_EXTENDED_0855			    (EXTENDED_FLAG_START + 854)
#define FLAG_UNUSED_EXTENDED_0856			    (EXTENDED_FLAG_START + 855)
#define FLAG_UNUSED_EXTENDED_0857			    (EXTENDED_FLAG_START + 856)
#define FLAG_UNUSED_EXTENDED_0858			    (EXTENDED_FLAG_START + 857)
#define FLAG_UNUSED_EXTENDED_0859			    (EXTENDED_FLAG_START + 858)
#define FLAG_UNUSED_EXTENDED_0860			    (EXTENDED_FLAG_START + 859)
#define FLAG_UNUSED_EXTENDED_0861			    (EXTENDED_FLAG_START + 860)
#define FLAG_UNUSED_EXTENDED_0862			    (EXTENDED_FLAG_START + 861)
#define FLAG_UNUSED_EXTENDED_0863			    (EXTENDED_FLAG_START + 862)
#define FLAG_UNUSED_EXTENDED_0864			    (EXTENDED_FLAG_START + 863)
#define FLAG_UNUSED_EXTENDED_0865			    (EXTENDED_FLAG_START + 864)
#define FLAG_UNUSED_EXTENDED_0866			    (EXTENDED_FLAG_START + 865)
#define FLAG_UNUSED_EXTENDED_0867			    (EXTENDED_FLAG_START + 866)
#define FLAG_UNUSED_EXTENDED_0868			    (EXTENDED_FLAG_START + 867)
#define FLAG_UNUSED_EXTENDED_0869			    (EXTENDED_FLAG_START + 868)
#define FLAG_UNUSED_EXTENDED_0870			    (EXTENDED_FLAG_START + 869)
#define FLAG_UNUSED_EXTENDED_0871			    (EXTENDED_FLAG_START + 870)
#define FLAG_UNUSED_EXTENDED_0872			    (EXTENDED_FLAG_START + 871)
#define FLAG_UNUSED_EXTENDED_0873			    (EXTENDED_FLAG_START + 872)
#define FLAG_UNUSED_EXTENDED_0874			    (EXTENDED_FLAG_START + 873)
#define FLAG_UNUSED_EXTENDED_0875			    (EXTENDED_FLAG_START + 874)
#define FLAG_UNUSED_EXTENDED_0876			    (EXTENDED_FLAG_START + 875)
#define FLAG_UNUSED_EXTENDED_0877			    (EXTENDED_FLAG_START + 876)
#define FLAG_UNUSED_EXTENDED_0878			    (EXTENDED_FLAG_START + 877)
#define FLAG_UNUSED_EXTENDED_0879			    (EXTENDED_FLAG_START + 878)
#define FLAG_UNUSED_EXTENDED_0880			    (EXTENDED_FLAG_START + 879)
#define FLAG_UNUSED_EXTENDED_0881			    (EXTENDED_FLAG_START + 880)
#define FLAG_UNUSED_EXTENDED_0882			    (EXTENDED_FLAG_START + 881)
#define FLAG_UNUSED_EXTENDED_0883			    (EXTENDED_FLAG_START + 882)
#define FLAG_UNUSED_EXTENDED_0884			    (EXTENDED_FLAG_START + 883)
#define FLAG_UNUSED_EXTENDED_0885			    (EXTENDED_FLAG_START + 884)
#define FLAG_UNUSED_EXTENDED_0886			    (EXTENDED_FLAG_START + 885)
#define FLAG_UNUSED_EXTENDED_0887			    (EXTENDED_FLAG_START + 886)
#define FLAG_UNUSED_EXTENDED_0888			    (EXTENDED_FLAG_START + 887)
#define FLAG_UNUSED_EXTENDED_0889			    (EXTENDED_FLAG_START + 888)
#define FLAG_UNUSED_EXTENDED_0890			    (EXTENDED_FLAG_START + 889)
#define FLAG_UNUSED_EXTENDED_0891			    (EXTENDED_FLAG_START + 890)
#define FLAG_UNUSED_EXTENDED_0892			    (EXTENDED_FLAG_START + 891)
#define FLAG_UNUSED_EXTENDED_0893			    (EXTENDED_FLAG_START + 892)
#define FLAG_UNUSED_EXTENDED_0894			    (EXTENDED_FLAG_START + 893)
#define FLAG_UNUSED_EXTENDED_0895			    (EXTENDED_FLAG_START + 894)
#define FLAG_UNUSED_EXTENDED_0896			    (EXTENDED_FLAG_START + 895)
#define FLAG_UNUSED_EXTENDED_0897			    (EXTENDED_FLAG_START + 896)
#define FLAG_UNUSED_EXTENDED_0898			    (EXTENDED_FLAG_START + 897)
#define FLAG_UNUSED_EXTENDED_0899			    (EXTENDED_FLAG_START + 898)
#define FLAG_UNUSED_EXTENDED_0900			    (EXTENDED_FLAG_START + 899)
#define FLAG_UNUSED_EXTENDED_0901			    (EXTENDED_FLAG_START + 900)
#define FLAG_UNUSED_EXTENDED_0902			    (EXTENDED_FLAG_START + 901)
#define FLAG_UNUSED_EXTENDED_0903			    (EXTENDED_FLAG_START + 902)
#define FLAG_UNUSED_EXTENDED_0904			    (EXTENDED_FLAG_START + 903)
#define FLAG_UNUSED_EXTENDED_0905			    (EXTENDED_FLAG_START + 904)
#define FLAG_UNUSED_EXTENDED_0906			    (EXTENDED_FLAG_START + 905)
#define FLAG_UNUSED_EXTENDED_0907			    (EXTENDED_FLAG_START + 906)
#define FLAG_UNUSED_EXTENDED_0908			    (EXTENDED_FLAG_START + 907)
#define FLAG_UNUSED_EXTENDED_0909			    (EXTENDED_FLAG_START + 908)
#define FLAG_UNUSED_EXTENDED_0910			    (EXTENDED_FLAG_START + 909)
#define FLAG_UNUSED_EXTENDED_0911			    (EXTENDED_FLAG_START + 910)
#define FLAG_UNUSED_EXTENDED_0912			    (EXTENDED_FLAG_START + 911)
#define FLAG_UNUSED_EXTENDED_0913			    (EXTENDED_FLAG_START + 912)
#define FLAG_UNUSED_EXTENDED_0914			    (EXTENDED_FLAG_START + 913)
#define FLAG_UNUSED_EXTENDED_0915			    (EXTENDED_FLAG_START + 914)
#define FLAG_UNUSED_EXTENDED_0916			    (EXTENDED_FLAG_START + 915)
#define FLAG_UNUSED_EXTENDED_0917			    (EXTENDED_FLAG_START + 916)
#define FLAG_UNUSED_EXTENDED_0918			    (EXTENDED_FLAG_START + 917)
#define FLAG_UNUSED_EXTENDED_0919			    (EXTENDED_FLAG_START + 918)
#define FLAG_UNUSED_EXTENDED_0920			    (EXTENDED_FLAG_START + 919)
#define FLAG_UNUSED_EXTENDED_0921			    (EXTENDED_FLAG_START + 920)
#define FLAG_UNUSED_EXTENDED_0922			    (EXTENDED_FLAG_START + 921)
#define FLAG_UNUSED_EXTENDED_0923			    (EXTENDED_FLAG_START + 922)
#define FLAG_UNUSED_EXTENDED_0924			    (EXTENDED_FLAG_START + 923)
#define FLAG_UNUSED_EXTENDED_0925			    (EXTENDED_FLAG_START + 924)
#define FLAG_UNUSED_EXTENDED_0926			    (EXTENDED_FLAG_START + 925)
#define FLAG_UNUSED_EXTENDED_0927			    (EXTENDED_FLAG_START + 926)
#define FLAG_UNUSED_EXTENDED_0928			    (EXTENDED_FLAG_START + 927)
#define FLAG_UNUSED_EXTENDED_0929			    (EXTENDED_FLAG_START + 928)
#define FLAG_UNUSED_EXTENDED_0930			    (EXTENDED_FLAG_START + 929)
#define FLAG_UNUSED_EXTENDED_0931			    (EXTENDED_FLAG_START + 930)
#define FLAG_UNUSED_EXTENDED_0932			    (EXTENDED_FLAG_START + 931)
#define FLAG_ITEM_HM01			    (EXTENDED_FLAG_START + 932)
#define FLAG_ITEM_HM02			    (EXTENDED_FLAG_START + 933)
#define FLAG_ITEM_HM03			    (EXTENDED_FLAG_START + 934)
#define FLAG_ITEM_HM04			    (EXTENDED_FLAG_START + 935)
#define FLAG_ITEM_HM05			    (EXTENDED_FLAG_START + 936)
#define FLAG_ITEM_HM06			    (EXTENDED_FLAG_START + 937)
#define FLAG_ITEM_HM07			    (EXTENDED_FLAG_START + 938)
#define FLAG_ITEM_TM01			    (EXTENDED_FLAG_START + 939)
#define FLAG_ITEM_TM02			    (EXTENDED_FLAG_START + 940)
#define FLAG_ITEM_TM03			    (EXTENDED_FLAG_START + 941)
#define FLAG_ITEM_TM04			    (EXTENDED_FLAG_START + 942)
#define FLAG_ITEM_TM05			    (EXTENDED_FLAG_START + 943)
#define FLAG_ITEM_TM06			    (EXTENDED_FLAG_START + 944)
#define FLAG_ITEM_TM07			    (EXTENDED_FLAG_START + 945)
#define FLAG_ITEM_TM08			    (EXTENDED_FLAG_START + 946)
#define FLAG_ITEM_TM09			    (EXTENDED_FLAG_START + 947)
#define FLAG_ITEM_TM10			    (EXTENDED_FLAG_START + 948)
#define FLAG_ITEM_TM11			    (EXTENDED_FLAG_START + 949)
#define FLAG_ITEM_TM12			    (EXTENDED_FLAG_START + 950)
#define FLAG_ITEM_TM13			    (EXTENDED_FLAG_START + 951)
#define FLAG_ITEM_TM14			    (EXTENDED_FLAG_START + 952)
#define FLAG_ITEM_TM15			    (EXTENDED_FLAG_START + 953)
#define FLAG_ITEM_TM16			    (EXTENDED_FLAG_START + 954)
#define FLAG_ITEM_TM17			    (EXTENDED_FLAG_START + 955)
#define FLAG_ITEM_TM18			    (EXTENDED_FLAG_START + 956)
#define FLAG_ITEM_TM19			    (EXTENDED_FLAG_START + 957)
#define FLAG_ITEM_TM20			    (EXTENDED_FLAG_START + 958)
#define FLAG_ITEM_TM21			    (EXTENDED_FLAG_START + 959)
#define FLAG_ITEM_TM22			    (EXTENDED_FLAG_START + 960)
#define FLAG_ITEM_TM23			    (EXTENDED_FLAG_START + 961)
#define FLAG_ITEM_TM24			    (EXTENDED_FLAG_START + 962)
#define FLAG_ITEM_TM25			    (EXTENDED_FLAG_START + 963)
#define FLAG_ITEM_TM26			    (EXTENDED_FLAG_START + 964)
#define FLAG_ITEM_TM27			    (EXTENDED_FLAG_START + 965)
#define FLAG_ITEM_TM28			    (EXTENDED_FLAG_START + 966)
#define FLAG_ITEM_TM29			    (EXTENDED_FLAG_START + 967)
#define FLAG_ITEM_TM30			    (EXTENDED_FLAG_START + 968)
#define FLAG_ITEM_TM31			    (EXTENDED_FLAG_START + 969)
#define FLAG_ITEM_TM32			    (EXTENDED_FLAG_START + 970)
#define FLAG_ITEM_TM33			    (EXTENDED_FLAG_START + 971)
#define FLAG_ITEM_TM34			    (EXTENDED_FLAG_START + 972)
#define FLAG_ITEM_TM35			    (EXTENDED_FLAG_START + 973)
#define FLAG_ITEM_TM36			    (EXTENDED_FLAG_START + 974)
#define FLAG_ITEM_TM37			    (EXTENDED_FLAG_START + 975)
#define FLAG_ITEM_TM38			    (EXTENDED_FLAG_START + 976)
#define FLAG_ITEM_TM39			    (EXTENDED_FLAG_START + 977)
#define FLAG_ITEM_TM40			    (EXTENDED_FLAG_START + 978)
#define FLAG_ITEM_TM41			    (EXTENDED_FLAG_START + 979)
#define FLAG_ITEM_TM42			    (EXTENDED_FLAG_START + 980)
#define FLAG_ITEM_TM43			    (EXTENDED_FLAG_START + 981)
#define FLAG_ITEM_TM44			    (EXTENDED_FLAG_START + 982)
#define FLAG_ITEM_TM45			    (EXTENDED_FLAG_START + 983)
#define FLAG_ITEM_TM46			    (EXTENDED_FLAG_START + 984)
#define FLAG_ITEM_TM47			    (EXTENDED_FLAG_START + 985)
#define FLAG_ITEM_TM48			    (EXTENDED_FLAG_START + 986)
#define FLAG_ITEM_TM49			    (EXTENDED_FLAG_START + 987)
#define FLAG_ITEM_TM50			    (EXTENDED_FLAG_START + 988)
#define FLAG_ITEM_TM51			    (EXTENDED_FLAG_START + 989)
#define FLAG_ITEM_TM52			    (EXTENDED_FLAG_START + 990)
#define FLAG_ITEM_TM53			    (EXTENDED_FLAG_START + 991)
#define FLAG_ITEM_TM54			    (EXTENDED_FLAG_START + 992)
#define FLAG_ITEM_TM55			    (EXTENDED_FLAG_START + 993)
#define FLAG_ITEM_TM56			    (EXTENDED_FLAG_START + 994)
#define FLAG_ITEM_TM57			    (EXTENDED_FLAG_START + 995)
#define FLAG_ITEM_TM58			    (EXTENDED_FLAG_START + 996)
#define FLAG_ITEM_TM59			    (EXTENDED_FLAG_START + 997)
#define FLAG_ITEM_TM60			    (EXTENDED_FLAG_START + 998)
#define FLAG_ITEM_TM61			    (EXTENDED_FLAG_START + 999)
#define FLAG_ITEM_TM62			    (EXTENDED_FLAG_START + 1000)
#define FLAG_ITEM_TM63			    (EXTENDED_FLAG_START + 1001)
#define FLAG_ITEM_TM64			    (EXTENDED_FLAG_START + 1002)
#define FLAG_ITEM_TM65			    (EXTENDED_FLAG_START + 1003)
#define FLAG_ITEM_TM66			    (EXTENDED_FLAG_START + 1004)
#define FLAG_ITEM_TM67			    (EXTENDED_FLAG_START + 1005)
#define FLAG_ITEM_TM68			    (EXTENDED_FLAG_START + 1006)
#define FLAG_ITEM_TM69			    (EXTENDED_FLAG_START + 1007)
#define FLAG_ITEM_TM70			    (EXTENDED_FLAG_START + 1008)
#define FLAG_ITEM_TM71			    (EXTENDED_FLAG_START + 1009)
#define FLAG_ITEM_TM72			    (EXTENDED_FLAG_START + 1010)
#define FLAG_ITEM_TM73			    (EXTENDED_FLAG_START + 1011)
#define FLAG_ITEM_TM74			    (EXTENDED_FLAG_START + 1012)
#define FLAG_ITEM_TM75			    (EXTENDED_FLAG_START + 1013)
#define FLAG_ITEM_TM76			    (EXTENDED_FLAG_START + 1014)
#define FLAG_ITEM_TM77			    (EXTENDED_FLAG_START + 1015)
#define FLAG_ITEM_TM78			    (EXTENDED_FLAG_START + 1016)
#define FLAG_ITEM_TM79			    (EXTENDED_FLAG_START + 1017)
#define FLAG_ITEM_TM80			    (EXTENDED_FLAG_START + 1018)
#define FLAG_ITEM_TM81			    (EXTENDED_FLAG_START + 1019)
#define FLAG_ITEM_TM82			    (EXTENDED_FLAG_START + 1020)
#define FLAG_ITEM_TM83			    (EXTENDED_FLAG_START + 1021)
#define FLAG_ITEM_TM84			    (EXTENDED_FLAG_START + 1022)
#define FLAG_ITEM_TM85			    (EXTENDED_FLAG_START + 1023)
#define FLAG_ITEM_TM86			    (EXTENDED_FLAG_START + 1024)
#define FLAG_ITEM_TM87			    (EXTENDED_FLAG_START + 1025)
#define FLAG_ITEM_TM88			    (EXTENDED_FLAG_START + 1026)
#define FLAG_ITEM_TM89			    (EXTENDED_FLAG_START + 1027)
#define FLAG_ITEM_TM90			    (EXTENDED_FLAG_START + 1028)
#define FLAG_ITEM_TM91			    (EXTENDED_FLAG_START + 1029)
#define FLAG_ITEM_TM92			    (EXTENDED_FLAG_START + 1030)
#define FLAG_ITEM_TM93			    (EXTENDED_FLAG_START + 1031)
#define FLAG_ITEM_TM94			    (EXTENDED_FLAG_START + 1032)
#define FLAG_ITEM_TM95			    (EXTENDED_FLAG_START + 1033)
#define FLAG_ITEM_TM96			    (EXTENDED_FLAG_START + 1034)
#define FLAG_ITEM_TM97			    (EXTENDED_FLAG_START + 1035)
#define FLAG_ITEM_TM98			    (EXTENDED_FLAG_START + 1036)
#define FLAG_ITEM_TM99			    (EXTENDED_FLAG_START + 1037)
#define FLAG_ITEM_TM100			    (EXTENDED_FLAG_START + 1038)
#define FLAG_UNUSED_EXTENDED_1040			    (EXTENDED_FLAG_START + 1039)
// FRLG flags

#define FLAG_HIDE_BULBASAUR_BALL                           0
#define FLAG_HIDE_SQUIRTLE_BALL                            0
#define FLAG_HIDE_CHARMANDER_BALL                          0
#define FLAG_HIDE_OAK_IN_HIS_LAB                           0
#define FLAG_HIDE_OAK_IN_PALLET_TOWN                       0
#define FLAG_HIDE_RIVAL_IN_LAB                             0
#define FLAG_HIDE_PEWTER_CITY_GYM_GUIDE                    0
#define FLAG_HIDE_DOME_FOSSIL                              0
#define FLAG_HIDE_HELIX_FOSSIL                             0
#define FLAG_HIDE_NUGGET_BRIDGE_ROCKET                     0
#define FLAG_HIDE_BILL_CLEFAIRY                            0
#define FLAG_HIDE_BILL_HUMAN_SEA_COTTAGE                   0
#define FLAG_HIDE_TOWER_FUJI                               0
#define FLAG_HIDE_POKEHOUSE_FUJI                           0
#define FLAG_HIDE_LIFT_KEY                                 0
#define FLAG_HIDE_SILPH_SCOPE                              0
#define FLAG_HIDE_HIDEOUT_GIOVANNI                         0
#define FLAG_HIDE_TOWN_MAP                                 0
#define FLAG_HIDE_POKEDEX                                  0
#define FLAG_HIDE_CERULEAN_ROCKET                          0
#define FLAG_HIDE_CERULEAN_RIVAL                           0
#define FLAG_HIDE_SS_ANNE_RIVAL                            0
#define FLAG_HIDE_SAFFRON_ROCKETS                          0
#define FLAG_HIDE_SAFFRON_CIVILIANS                        0
#define FLAG_HIDE_SEAFOAM_1F_BOULDER_1                     0
#define FLAG_HIDE_SEAFOAM_1F_BOULDER_2                     0
#define FLAG_HIDE_SEAFOAM_B1F_BOULDER_1                    0
#define FLAG_HIDE_SEAFOAM_B1F_BOULDER_2                    0
#define FLAG_HIDE_SEAFOAM_B2F_BOULDER_1                    0
#define FLAG_HIDE_SEAFOAM_B2F_BOULDER_2                    0
#define FLAG_HIDE_SEAFOAM_B3F_BOULDER_1                    0
#define FLAG_HIDE_SEAFOAM_B3F_BOULDER_2                    0
#define FLAG_HIDE_SEAFOAM_B3F_BOULDER_3                    0
#define FLAG_HIDE_SEAFOAM_B3F_BOULDER_4                    0
#define FLAG_HIDE_SEAFOAM_B3F_BOULDER_5                    0
#define FLAG_HIDE_SEAFOAM_B3F_BOULDER_6                    0
#define FLAG_HIDE_SEAFOAM_B4F_BOULDER_1                    0
#define FLAG_HIDE_SEAFOAM_B4F_BOULDER_2                    0
#define FLAG_HIDE_SILPH_RIVAL                              0
#define FLAG_HIDE_ROUTE_22_RIVAL                           0
#define FLAG_HIDE_PEWTER_MUSEUM_GUIDE                      0
#define FLAG_HIDE_TOWER_RIVAL                              0
#define FLAG_HIDE_MOLTRES                                  0
#define FLAG_HIDE_SILPH_ROCKETS                            0
#define FLAG_HIDE_ROUTE_12_SNORLAX                         0
#define FLAG_HIDE_VIRIDIAN_GIOVANNI                        0
#define FLAG_HIDE_OLD_AMBER                                0
#define FLAG_HIDE_EEVEE_BALL                               0
#define FLAG_HIDE_VICTORY_ROAD_2F_BOULDER                  0
#define FLAG_HIDE_VICTORY_ROAD_3F_BOULDER                  0
#define FLAG_HIDE_OAK_IN_CHAMP_ROOM                        0
#define FLAG_HIDE_GAME_CORNER_ROCKET                       0
#define FLAG_HIDE_CERULEAN_CAVE_GUARD                      0
#define FLAG_HIDE_TOWER_ROCKET_1                           0
#define FLAG_HIDE_CELADON_ROCKETS                          0
#define FLAG_HIDE_DOJO_HITMONLEE_BALL                      0
#define FLAG_HIDE_DOJO_HITMONCHAN_BALL                     0
#define FLAG_HIDE_CINNABAR_BILL                            0
#define FLAG_HIDE_UNION_ROOM_PLAYER_1                      0
#define FLAG_HIDE_UNION_ROOM_PLAYER_2                      0
#define FLAG_HIDE_UNION_ROOM_PLAYER_3                      0
#define FLAG_HIDE_UNION_ROOM_PLAYER_4                      0
#define FLAG_HIDE_UNION_ROOM_PLAYER_5                      0
#define FLAG_HIDE_UNION_ROOM_PLAYER_6                      0
#define FLAG_HIDE_UNION_ROOM_PLAYER_7                      0
#define FLAG_HIDE_UNION_ROOM_PLAYER_8                      0
#define FLAG_HIDE_CINNABAR_SEAGALLOP                       0
#define FLAG_HIDE_SAFFRON_FAN_CLUB_BLACKBELT               0
#define FLAG_HIDE_SAFFRON_FAN_CLUB_ROCKER                  0
#define FLAG_HIDE_SAFFRON_FAN_CLUB_WOMAN                   0
#define FLAG_HIDE_SAFFRON_FAN_CLUB_BEAUTY                  0
#define FLAG_HIDE_MG_DELIVERYMEN                           0
#define FLAG_HIDE_ONE_ISLAND_BILL                          0
#define FLAG_HIDE_ONE_ISLAND_POKECENTER_BILL               0
#define FLAG_HIDE_ONE_ISLAND_POKECENTER_CELIO              0
#define FLAG_HIDE_TWO_ISLAND_GAME_CORNER_BIKER             0
#define FLAG_HIDE_TWO_ISLAND_GAME_CORNER_LOSTELLE          0
#define FLAG_HIDE_LOSTELLE_IN_HER_HOME                     0
#define FLAG_0x077                                         0
#define FLAG_0x078                                         0
#define FLAG_HIDE_THREE_ISLAND_BIKERS                      0
#define FLAG_HIDE_LOSTELLE_IN_BERRY_FOREST                 0
#define FLAG_HIDE_TWO_ISLAND_WOMAN                         0
#define FLAG_HIDE_TWO_ISLAND_BEAUTY                        0
#define FLAG_HIDE_TWO_ISLAND_SUPER_NERD                    0
#define FLAG_HIDE_THREE_ISLAND_ANTIBIKERS                  0
#define FLAG_0x07F                                         0
#define FLAG_HIDE_ROUTE_16_SNORLAX                         0
#define FLAG_HIDE_MEWTWO                                   0
#define FLAG_HIDE_ARTICUNO                                 0
#define FLAG_HIDE_TOWER_ROCKET_2                           0
#define FLAG_HIDE_TOWER_ROCKET_3                           0
#define FLAG_HIDE_POWER_PLANT_ELECTRODE_1                  0
#define FLAG_HIDE_POWER_PLANT_ELECTRODE_2                  0
#define FLAG_HIDE_SS_ANNE                                  0
#define FLAG_HIDE_FIVE_ISLAND_ROCKETS                      0
#define FLAG_HIDE_MT_EMBER_EXTERIOR_ROCKETS                0
#define FLAG_HIDE_RUBY                                     0
#define FLAG_HIDE_ICEFALL_CAVE_LORELEI                     0
#define FLAG_HIDE_LORELEI_IN_HER_HOUSE                     0
#define FLAG_HIDE_ICEFALL_CAVE_ROCKETS                     0
#define FLAG_HIDE_RUIN_VALLEY_SCIENTIST                    0
#define FLAG_HIDE_SAPPHIRE                                 0
#define FLAG_HIDE_DOTTED_HOLE_SCIENTIST                    0
#define FLAG_HIDE_THREE_ISLAND_LONE_BIKER                  0
#define FLAG_HIDE_PEWTER_CITY_RUNNING_SHOES_GUY            0
#define FLAG_HIDE_LOST_CAVE_SELPHY                         0
#define FLAG_HIDE_RESORT_GORGEOUS_SELPHY                   0
#define FLAG_HIDE_RESORT_GORGEOUS_INSIDE_SELPHY            0
#define FLAG_HIDE_SELPHYS_BUTLER                           0
#define FLAG_HIDE_FOUR_ISLAND_RIVAL                        0
#define FLAG_HIDE_SIX_ISLAND_POKECENTER_RIVAL              0
#define FLAG_HIDE_BIRTH_ISLAND_METEORITE                   0
#define FLAG_HIDE_POSTGAME_GOSSIPERS                       0
#define FLAG_HIDE_FAME_CHECKER_ERIKA_JOURNALS              0
#define FLAG_HIDE_FAME_CHECKER_KOGA_JOURNAL                0
#define FLAG_HIDE_FAME_CHECKER_LT_SURGE_JOURNAL            0
#define FLAG_HIDE_VERMILION_CITY_OAKS_AIDE                 0
#define FLAG_HIDE_CINNABAR_POKECENTER_BILL                 0
#define FLAG_HIDE_CREDITS_RIVAL                            0
#define FLAG_HIDE_CREDITS_OAK                              0
#define FLAG_HIDE_LORELEI_HOUSE_MEOWTH_DOLL                0
#define FLAG_HIDE_LORELEI_HOUSE_CHANSEY_DOLL               0
#define FLAG_HIDE_LORELEIS_HOUSE_NIDORAN_F_DOLL            0
#define FLAG_HIDE_LORELEI_HOUSE_JIGGLYPUFF_DOLL            0
#define FLAG_HIDE_LORELEIS_HOUSE_NIDORAN_M_DOLL            0
#define FLAG_HIDE_LORELEIS_HOUSE_FEAROW_DOLL               0
#define FLAG_HIDE_LORELEIS_HOUSE_PIDGEOT_DOLL              0
#define FLAG_HIDE_LORELEIS_HOUSE_LAPRAS_DOLL               0
#define FLAG_HIDE_MISC_KANTO_ROCKETS                       0
#define FLAG_HIDE_SAFFRON_CITY_POKECENTER_SABRINA_JOURNALS 0

#define FLAG_HIDE_ROUTE2_ETHER                                  0
#define FLAG_HIDE_ROUTE2_PARALYZE_HEAL                          0
#define FLAG_HIDE_VIRIDIAN_FOREST_POKE_BALL                     0
#define FLAG_HIDE_VIRIDIAN_FOREST_ANTIDOTE                      0
#define FLAG_HIDE_VIRIDIAN_FOREST_POTION                        0
#define FLAG_HIDE_MT_MOON_1F_PARALYZE_HEAL                      0
#define FLAG_HIDE_MT_MOON_1F_TM09                               0
#define FLAG_HIDE_MT_MOON_1F_POTION                             0
#define FLAG_HIDE_MT_MOON_1F_RARE_CANDY                         0
#define FLAG_HIDE_MT_MOON_1F_ESCAPE_ROPE                        0
#define FLAG_HIDE_MT_MOON_1F_MOON_STONE                         0
#define FLAG_HIDE_MT_MOON_B2F_STAR_PIECE                        0
#define FLAG_HIDE_MT_MOON_B2F_TM46                              0
#define FLAG_HIDE_ROUTE4_TM05                                   0
#define FLAG_HIDE_ROUTE24_TM45                                  0
#define FLAG_HIDE_ROUTE25_TM43                                  0
#define FLAG_HIDE_SSANNE_1F_ROOM2_TM31                          0
#define FLAG_HIDE_SSANNE_2F_ROOM2_STARDUST                      0
#define FLAG_HIDE_SSANNE_2F_ROOM4_X_ATTACK                      0
#define FLAG_HIDE_SSANNE_B1F_ROOM2_TM44                         0
#define FLAG_HIDE_SSANNE_B1F_ROOM3_ETHER                        0
#define FLAG_HIDE_SSANNE_B1F_ROOM5_SUPER_POTION                 0
#define FLAG_HIDE_SSANNE_KITCHEN_GREAT_BALL                     0
#define FLAG_HIDE_ROUTE9_TM40                                   0
#define FLAG_HIDE_ROCKET_HIDEOUT_B1F_ESCAPE_ROPE                0
#define FLAG_HIDE_ROCKET_HIDEOUT_B1F_HYPER_POTION               0
#define FLAG_HIDE_ROCKET_HIDEOUT_B2F_X_SPEED                    0
#define FLAG_HIDE_ROCKET_HIDEOUT_B2F_MOON_STONE                 0
#define FLAG_HIDE_ROCKET_HIDEOUT_B2F_TM12                       0
#define FLAG_HIDE_ROCKET_HIDEOUT_B2F_SUPER_POTION               0
#define FLAG_HIDE_ROCKET_HIDEOUT_B3F_RARE_CANDY                 0
#define FLAG_HIDE_ROCKET_HIDEOUT_B3F_TM21                       0
#define FLAG_HIDE_ROCKET_HIDEOUT_B4F_TM49                       0
#define FLAG_HIDE_ROCKET_HIDEOUT_B4F_MAX_ETHER                  0
#define FLAG_HIDE_ROCKET_HIDEOUT_B4F_CALCIUM                    0
#define FLAG_HIDE_POKEMON_TOWER_3F_ESCAPE_ROPE                  0
#define FLAG_HIDE_POKEMON_TOWER_4F_ELIXIR                       0
#define FLAG_HIDE_POKEMON_TOWER_4F_AWAKENING                    0
#define FLAG_HIDE_POKEMON_TOWER_4F_GREAT_BALL                   0
#define FLAG_HIDE_POKEMON_TOWER_5F_NUGGET                       0
#define FLAG_HIDE_POKEMON_TOWER_6F_RARE_CANDY                   0
#define FLAG_HIDE_POKEMON_TOWER_6F_X_ACCURACY                   0
#define FLAG_HIDE_ROUTE12_TM48                                  0
#define FLAG_HIDE_ROUTE12_IRON                                  0
#define FLAG_HIDE_ROUTE15_TM18                                  0
#define FLAG_HIDE_SAFARI_ZONE_CENTER_NUGGET                     0
#define FLAG_HIDE_SAFARI_ZONE_EAST_MAX_POTION                   0
#define FLAG_HIDE_SAFARI_ZONE_EAST_FULL_RESTORE                 0
#define FLAG_HIDE_SAFARI_ZONE_EAST_TM11                         0
#define FLAG_HIDE_SAFARI_ZONE_EAST_LEAF_STONE                   0
#define FLAG_HIDE_SAFARI_ZONE_NORTH_PROTEIN                     0
#define FLAG_HIDE_SAFARI_ZONE_NORTH_TM47                        0
#define FLAG_HIDE_SAFARI_ZONE_WEST_TM32                         0
#define FLAG_HIDE_SAFARI_ZONE_WEST_GOLD_TEETH                   0
#define FLAG_HIDE_SAFARI_ZONE_WEST_MAX_POTION                   0
#define FLAG_HIDE_SAFARI_ZONE_WEST_MAX_REVIVE                   0
#define FLAG_HIDE_SILPH_CO_3F_HYPER_POTION                      0
#define FLAG_HIDE_SILPH_CO_4F_MAX_REVIVE                        0
#define FLAG_HIDE_SILPH_CO_4F_ESCAPE_ROPE                       0
#define FLAG_HIDE_SILPH_CO_4F_FULL_HEAL                         0
#define FLAG_HIDE_SILPH_CO_5F_PROTEIN                           0
#define FLAG_HIDE_SILPH_CO_5F_TM01                              0
#define FLAG_HIDE_SILPH_CO_5F_CARD_KEY                          0
#define FLAG_HIDE_SILPH_CO_6F_HP_UP                             0
#define FLAG_HIDE_SILPH_CO_6F_X_SPECIAL                         0
#define FLAG_HIDE_SILPH_CO_7F_CALCIUM                           0
#define FLAG_HIDE_SILPH_CO_7F_TM08                              0
#define FLAG_HIDE_SILPH_CO_10F_CARBOS                           0
#define FLAG_HIDE_SILPH_CO_10F_ULTRA_BALL                       0
#define FLAG_HIDE_SILPH_CO_10F_RARE_CANDY                       0
#define FLAG_HIDE_POWER_PLANT_MAX_POTION                        0
#define FLAG_HIDE_POWER_PLANT_TM17                              0
#define FLAG_HIDE_POWER_PLANT_TM25                              0
#define FLAG_HIDE_POWER_PLANT_THUNDER_STONE                     0
#define FLAG_HIDE_POWER_PLANT_ELIXIR                            0
#define FLAG_HIDE_POKEMON_MANSION_1F_CARBOS                     0
#define FLAG_HIDE_POKEMON_MANSION_1F_ESCAPE_ROPE                0
#define FLAG_HIDE_POKEMON_MANSION_2F_CALCIUM                    0
#define FLAG_HIDE_POKEMON_MANSION_3F_MAX_POTION                 0
#define FLAG_HIDE_POKEMON_MANSION_3F_IRON                       0
#define FLAG_HIDE_POKEMON_MANSION_B1F_TM14                      0
#define FLAG_HIDE_POKEMON_MANSION_B1F_FULL_RESTORE              0
#define FLAG_0x1A6                                              0
#define FLAG_HIDE_POKEMON_MANSION_B1F_TM22                      0
#define FLAG_HIDE_POKEMON_MANSION_B1F_SECRET_KEY                0
#define FLAG_HIDE_VICTORY_ROAD_1F_RARE_CANDY                    0
#define FLAG_HIDE_VICTORY_ROAD_1F_TM02                          0
#define FLAG_HIDE_VICTORY_ROAD_2F_GUARD_SPEC                    0
#define FLAG_HIDE_VICTORY_ROAD_2F_TM07                          0
#define FLAG_HIDE_VICTORY_ROAD_2F_FULL_HEAL                     0
#define FLAG_HIDE_VICTORY_ROAD_2F_TM37                          0
#define FLAG_HIDE_VICTORY_ROAD_3F_MAX_REVIVE                    0
#define FLAG_HIDE_VICTORY_ROAD_3F_TM50                          0
#define FLAG_HIDE_CERULEAN_CAVE_1F_MAX_ELIXIR                   0
#define FLAG_HIDE_CERULEAN_CAVE_1F_NUGGET                       0
#define FLAG_HIDE_CERULEAN_CAVE_1F_FULL_RESTORE                 0
#define FLAG_HIDE_CERULEAN_CAVE_2F_FULL_RESTORE                 0
#define FLAG_HIDE_CERULEAN_CAVE_2F_PP_UP                        0
#define FLAG_HIDE_CERULEAN_CAVE_2F_ULTRA_BALL                   0
#define FLAG_HIDE_CERULEAN_CAVE_B1F_MAX_REVIVE                  0
#define FLAG_HIDE_CERULEAN_CAVE_B1F_ULTRA_BALL                  0
#define FLAG_HIDE_FUCHSIA_CITY_WARDENS_HOUSE_RARE_CANDY         0
#define FLAG_HIDE_TWO_ISLAND_REVIVE                             0
#define FLAG_HIDE_THREE_ISLAND_ZINC                             0
#define FLAG_0x1BC                                              0
#define FLAG_0x1BD                                              0
#define FLAG_HIDE_VIRIDIAN_FOREST_POTION_2                      0
#define FLAG_HIDE_MT_MOON_B2F_REVIVE                            0
#define FLAG_HIDE_MT_MOON_B2F_ANTIDOTE                          0
#define FLAG_HIDE_ROUTE11_X_DEFEND                              0
#define FLAG_HIDE_ROUTE9_BURN_HEAL                              0
#define FLAG_HIDE_ROCK_TUNNEL_1F_REPEL                          0
#define FLAG_HIDE_ROCK_TUNNEL_1F_PEARL                          0
#define FLAG_HIDE_ROCK_TUNNEL_1F_ESCAPE_ROPE                    0
#define FLAG_HIDE_ROCK_TUNNEL_B1F_REVIVE                        0
#define FLAG_HIDE_ROCK_TUNNEL_B1F_MAX_ETHER                     0
#define FLAG_HIDE_SILPH_CO_8F_IRON                              0
#define FLAG_HIDE_SILPH_CO_11F_ZINC                             0
#define FLAG_HIDE_POKEMON_MANSION_1F_PROTEIN                    0
#define FLAG_HIDE_POKEMON_MANSION_2F_ZINC                       0
#define FLAG_HIDE_POKEMON_MANSION_2F_HP_UP                      0
#define FLAG_HIDE_VIRIDIAN_CITY_POTION                          0
#define FLAG_HIDE_ROUTE11_GREAT_BALL                            0
#define FLAG_HIDE_ROUTE11_AWAKENING                             0
#define FLAG_HIDE_POKEMON_TOWER_5F_CLEANSE_TAG                  0
#define FLAG_HIDE_CELADON_CITY_ETHER                            0
#define FLAG_HIDE_ROCKET_HIDEOUT_B3F_BLACK_GLASSES              0
#define FLAG_HIDE_SAFARI_ZONE_NORTH_QUICK_CLAW                  0
#define FLAG_HIDE_SEAFOAM_ISLANDS_1F_ICE_HEAL                   0
#define FLAG_HIDE_SEAFOAM_ISLANDS_B1F_WATER_STONE               0
#define FLAG_HIDE_SEAFOAM_ISLANDS_B1F_REVIVE                    0
#define FLAG_HIDE_SEAFOAM_ISLANDS_B2F_BIG_PEARL                 0
#define FLAG_HIDE_SEAFOAM_ISLANDS_B4F_ULTRA_BALL                0
#define FLAG_HIDE_FOUR_ISLAND_STAR_PIECE                        0
#define FLAG_HIDE_FOUR_ISLAND_STARDUST                          0
#define FLAG_HIDE_ONE_ISLAND_KINDLE_ROAD_ETHER                  0
#define FLAG_HIDE_ONE_ISLAND_KINDLE_ROAD_MAX_REPEL              0
#define FLAG_HIDE_ONE_ISLAND_KINDLE_ROAD_CARBOS                 0
#define FLAG_HIDE_FIVE_ISLAND_MEADOW_MAX_POTION                 0
#define FLAG_HIDE_FIVE_ISLAND_MEADOW_PP_UP                      0
#define FLAG_HIDE_FIVE_ISLAND_MEMORIAL_PILLAR_METAL_COAT        0
#define FLAG_HIDE_SIX_ISLAND_OUTCAST_ISLAND_PP_UP               0
#define FLAG_HIDE_SIX_ISLAND_WATER_PATH_ELIXIR                  0
#define FLAG_HIDE_SIX_ISLAND_WATER_PATH_DRAGON_SCALE            0
#define FLAG_HIDE_SIX_ISLAND_RUIN_VALLEY_FULL_RESTORE           0
#define FLAG_HIDE_SIX_ISLAND_RUIN_VALLEY_HP_UP                  0
#define FLAG_HIDE_SIX_ISLAND_RUIN_VALLEY_SUN_STONE              0
#define FLAG_HIDE_SEVEN_ISLAND_SEVAULT_CANYON_KINGS_ROCK        0
#define FLAG_HIDE_SEVEN_ISLAND_SEVAULT_CANYON_MAX_ELIXIR        0
#define FLAG_HIDE_SEVEN_ISLAND_SEVAULT_CANYON_NUGGET            0
#define FLAG_HIDE_THREE_ISLAND_BERRY_FOREST_MAX_ETHER           0
#define FLAG_HIDE_THREE_ISLAND_BERRY_FOREST_FULL_HEAL           0
#define FLAG_HIDE_THREE_ISLAND_BERRY_FOREST_MAX_ELIXIR          0
#define FLAG_HIDE_MT_EMBER_EXTERIOR_ULTRA_BALL                  0
#define FLAG_HIDE_MT_EMBER_EXTERIOR_FIRE_STONE                  0
#define FLAG_HIDE_MT_EMBER_EXTERIOR_DIRE_HIT                    0
#define FLAG_HIDE_FOUR_ISLAND_ICEFALL_CAVE_1F_ULTRA_BALL        0
#define FLAG_HIDE_FOUR_ISLAND_ICEFALL_CAVE_1F_HM07              0
#define FLAG_HIDE_FOUR_ISLAND_ICEFALL_CAVE_B1F_FULL_RESTORE     0
#define FLAG_HIDE_FOUR_ISLAND_ICEFALL_CAVE_B1F_NEVER_MELT_ICE   0
#define FLAG_HIDE_FIVE_ISLAND_ROCKET_WAREHOUSE_BIG_PEARL        0
#define FLAG_HIDE_FIVE_ISLAND_ROCKET_WAREHOUSE_TM36             0
#define FLAG_HIDE_FIVE_ISLAND_ROCKET_WAREHOUSE_PEARL            0
#define FLAG_HIDE_FIVE_ISLAND_ROCKET_WAREHOUSE_UP_GRADE         0
#define FLAG_HIDE_FIVE_ISLAND_LOST_CAVE_ROOM10_SILK_SCARF       0
#define FLAG_HIDE_FIVE_ISLAND_LOST_CAVE_ROOM11_LAX_INCENSE      0
#define FLAG_HIDE_FIVE_ISLAND_LOST_CAVE_ROOM12_SEA_INCENSE      0
#define FLAG_HIDE_FIVE_ISLAND_LOST_CAVE_ROOM13_MAX_REVIVE       0
#define FLAG_HIDE_FIVE_ISLAND_LOST_CAVE_ROOM14_RARE_CANDY       0
#define FLAG_HIDE_SEVEN_ISLAND_SEVAULT_CANYON_HOUSE_LUCKY_PUNCH 0
#define FLAG_HIDE_SILPH_CO_4F_TM41                              0

#define STORY_FLAGS_START                                0
#define FLAG_GOT_POTION_ON_ROUTE_1                       0
#define FLAG_GOT_TM34_FROM_SURGE                         0
#define FLAG_GOT_FOSSIL_FROM_MT_MOON                     0
#define FLAG_HELPED_BILL_IN_SEA_COTTAGE                  0
#define FLAG_GOT_SS_TICKET                               0
#define FLAG_GOT_SS_TICKET_DUP                           0
#define FLAG_GOT_TM42_AT_MEMORIAL_PILLAR                 0
#define FLAG_GOT_HM01                                    0
#define FLAG_GOT_HM02                                    0
#define FLAG_GOT_HM03                                    0
#define FLAG_GOT_HM04                                    0
#define FLAG_GOT_HM05                                    0
#define FLAG_RESCUED_MR_FUJI                             0
#define FLAG_GOT_POKE_FLUTE                              0
#define FLAG_0x23E                                       0
#define FLAG_GOT_TM28_FROM_ROCKET                        0
#define FLAG_GOT_OLD_ROD                                 0
#define FLAG_GOT_BIKE_VOUCHER                            0
#define FLAG_0x242                                       0
#define FLAG_GOT_COIN_CASE                               0
#define FLAG_GOT_GOOD_ROD                                0
#define FLAG_GOT_TM29_FROM_MR_PSYCHIC                    0
#define FLAG_GOT_LAPRAS_FROM_SILPH                       0
#define FLAG_GOT_POKEBALLS_FROM_OAK_AFTER_22_RIVAL       0
#define FLAG_DID_MIMIEN_TRADE                            0
#define FLAG_BOUGHT_MAGIKARP                             0
#define FLAG_DID_ZYNX_TRADE                              0
#define FLAG_DID_MS_NIDO_TRADE                           0
#define FLAG_0x24C                                       0
#define FLAG_DID_CH_DING_TRADE                           0
#define FLAG_GOT_TM38_FROM_BLAINE                        0
#define FLAG_OAK_SKIP_22_RIVAL_CHECK                     0
#define FLAG_GOT_MASTER_BALL_FROM_SILPH                  0
#define FLAG_DID_NINA_TRADE                              0
#define FLAG_GOT_ITEMFINDER                              0
#define FLAG_WOKE_UP_ROUTE_12_SNORLAX                    0
#define FLAG_GOT_TM39_FROM_BROCK                         0
#define FLAG_GOT_SUPER_ROD                               0
#define FLAG_GOT_EXP_SHARE_FROM_OAKS_AIDE                0
#define FLAG_DID_MARC_TRADE                              0
#define FLAG_BEAT_RIVAL_IN_OAKS_LAB                      0
#define FLAG_GOT_TM06_FROM_KOGA                          0
#define FLAG_0x25A                                       0
#define FLAG_GOT_TM27                                    0
#define FLAG_0x25C                                       0
#define FLAG_0x25D                                       0
#define FLAG_GOT_OLD_AMBER                               0
#define FLAG_0x25F                                       0
#define FLAG_0x260                                       0
#define FLAG_0x261                                       0
#define FLAG_0x262                                       0
#define FLAG_GOT_EEVEE                                   0
#define FLAG_FOUND_BOTH_VERMILION_GYM_SWITCHES           0
#define FLAG_CINNABAR_GYM_QUIZ_1                         0
#define FLAG_CINNABAR_GYM_QUIZ_2                         0
#define FLAG_CINNABAR_GYM_QUIZ_3                         0
#define FLAG_CINNABAR_GYM_QUIZ_4                         0
#define FLAG_CINNABAR_GYM_QUIZ_5                         0
#define FLAG_CINNABAR_GYM_QUIZ_6                         0
#define FLAG_POKEMON_MANSION_SWITCH_STATE                0
#define FLAG_OPENED_ROCKET_HIDEOUT                       0
#define FLAG_GOT_10_COINS_FROM_GAMBLER                   0
#define FLAG_GOT_20_COINS_FROM_GAMBLER                   0
#define FLAG_GOT_20_COINS_FROM_GAMBLER_2                 0
#define FLAG_GOT_BICYCLE                                 0
#define FLAG_GOT_DOME_FOSSIL                             0
#define FLAG_GOT_HELIX_FOSSIL                            0
#define FLAG_DID_ESPHERE_TRADE                           0
#define FLAG_DID_TANGENY_TRADE                           0
#define FLAG_DID_SEELOR_TRADE                            0
#define FLAG_0x277                                       0
#define FLAG_GOT_HITMON_FROM_DOJO                        0
#define FLAG_0x279                                       0
#define FLAG_SILPH_2F_DOOR_1                             0
#define FLAG_SILPH_2F_DOOR_2                             0
#define FLAG_SILPH_3F_DOOR_1                             0
#define FLAG_SILPH_3F_DOOR_2                             0
#define FLAG_SILPH_4F_DOOR_1                             0
#define FLAG_SILPH_4F_DOOR_2                             0
#define FLAG_SILPH_5F_DOOR_1                             0
#define FLAG_SILPH_5F_DOOR_2                             0
#define FLAG_SILPH_5F_DOOR_3                             0
#define FLAG_SILPH_6F_DOOR                               0
#define FLAG_SILPH_7F_DOOR_1                             0
#define FLAG_SILPH_7F_DOOR_2                             0
#define FLAG_SILPH_7F_DOOR_3                             0
#define FLAG_SILPH_8F_DOOR                               0
#define FLAG_SILPH_9F_DOOR_1                             0
#define FLAG_SILPH_9F_DOOR_2                             0
#define FLAG_SILPH_9F_DOOR_3                             0
#define FLAG_SILPH_9F_DOOR_4                             0
#define FLAG_SILPH_10F_DOOR                              0
#define FLAG_SILPH_11F_DOOR                              0
#define FLAG_0x28E                                       0
#define FLAG_0x28F                                       0
#define FLAG_MET_STICKER_MAN                             0
#define FLAG_PALLET_LADY_NOT_BLOCKING_SIGN               0
#define FLAG_GOT_VS_SEEKER                               0
#define FLAG_GOT_TM19_FROM_ERIKA                         0
#define FLAG_GOT_TM33_FROM_THIRSTY_GIRL                  0
#define FLAG_GOT_TM20_FROM_THIRSTY_GIRL                  0
#define FLAG_GOT_TM16_FROM_THIRSTY_GIRL                  0
#define FLAG_GOT_TM03_FROM_MISTY                         0
#define FLAG_GOT_TM26_FROM_GIOVANNI                      0
#define FLAG_0x299                                       0
#define FLAG_GOT_TM04_FROM_SABRINA                       0
#define FLAG_GOT_FAME_CHECKER                            0
#define FLAG_GOT_RECORD_SETTING_MAGIKARP                 0
#define FLAG_TWO_ISLAND_SHOP_INTRODUCED                  0
#define FLAG_TWO_ISLAND_SHOP_EXPANDED_1                  0
#define FLAG_TWO_ISLAND_SHOP_EXPANDED_2                  0
#define FLAG_TWO_ISLAND_SHOP_EXPANDED_3                  0
#define FLAG_SEVII_DETOUR_FINISHED                       0
#define FLAG_VISITED_TWO_ISLAND                          0
#define FLAG_RESCUED_LOSTELLE                            0
#define FLAG_0x2A4                                       0
#define FLAG_CAN_USE_ROCKET_HIDEOUT_LIFT                 0
#define FLAG_GOT_TEA                                     0
#define FLAG_GOT_POWDER_JAR                              0
#define FLAG_FOUGHT_MEWTWO                               0
#define FLAG_FOUGHT_MOLTRES                              0
#define FLAG_FOUGHT_ARTICUNO                             0
#define FLAG_FOUGHT_ZAPDOS                               0
#define FLAG_TUTOR_DOUBLE_EDGE                           0
#define FLAG_TUTOR_THUNDER_WAVE                          0
#define FLAG_TUTOR_ROCK_SLIDE                            0
#define FLAG_TUTOR_EXPLOSION                             0
#define FLAG_TUTOR_MEGA_PUNCH                            0
#define FLAG_TUTOR_MEGA_KICK                             0
#define FLAG_TUTOR_DREAM_EATER                           0
#define FLAG_TUTOR_SOFT_BOILED                           0
#define FLAG_TUTOR_SUBSTITUTE                            0
#define FLAG_TUTOR_SWORDS_DANCE                          0
#define FLAG_TUTOR_SEISMIC_TOSS                          0
#define FLAG_TUTOR_COUNTER                               0
#define FLAG_TUTOR_METRONOME                             0
#define FLAG_TUTOR_MIMIC                                 0
#define FLAG_TUTOR_BODY_SLAM                             0
#define FLAG_VISITED_OAKS_LAB                            0
#define FLAG_FOUGHT_POWER_PLANT_ELECTRODE_1              0
#define FLAG_FOUGHT_POWER_PLANT_ELECTRODE_2              0
#define FLAG_STOPPED_SEAFOAM_B3F_CURRENT                 0
#define FLAG_STOPPED_SEAFOAM_B4F_CURRENT                 0
#define FLAG_TALKED_TO_LORELEI_AFTER_WAREHOUSE           0
#define FLAG_DEFEATED_ROCKETS_IN_WAREHOUSE               0
#define FLAG_UNLOCKED_ROCKET_WAREHOUSE                   0
#define FLAG_NO_ROOM_FOR_TM42_AT_MEMORIAL_PILLAR         0
#define FLAG_LEARNED_YES_NAH_CHANSEY                     0
#define FLAG_GOT_NEST_BALL_FROM_WATER_PATH_HOUSE_1       0
#define FLAG_GOT_TOGEPI_EGG                              0
#define FLAG_NO_ROOM_FOR_TOGEPI_EGG                      0
#define FLAG_RECOVERED_SAPPHIRE                          0
#define FLAG_GOT_RUBY                                    0
#define FLAG_TUTOR_FRENZY_PLANT                          0
#define FLAG_TUTOR_BLAST_BURN                            0
#define FLAG_TUTOR_HYDRO_CANNON                          0
#define FLAG_LEARNED_ALL_MOVES_AT_CAPE_BRINK             0
#define FLAG_GOT_NUGGET_FROM_DUNSPARCE_TUNNEL            0
#define FLAG_USED_CUT_ON_RUIN_VALLEY_BRAILLE             0
#define FLAG_FOUGHT_DEOXYS                               0
#define FLAG_0x2E5                                       0
#define FLAG_0x2E6                                       0
#define FLAG_0x2E7                                       0
#define FLAG_0x2E8                                       0
#define FLAG_0x2E9                                       0
#define FLAG_0x2EA                                       0
#define FLAG_0x2EB                                       0
#define FLAG_REVIVED_DOME                                0
#define FLAG_REVIVED_HELIX                               0
#define FLAG_REVIVED_AMBER                               0
#define FLAG_GOT_HM06                                    0
#define FLAG_FOUGHT_LUGIA                                0
#define FLAG_FOUGHT_HO_OH                                0
#define FLAG_OAK_SAW_DEX_COMPLETION                      0
#define FLAG_LUGIA_FLEW_AWAY                             0
#define FLAG_HO_OH_FLEW_AWAY                             0
#define FLAG_DEOXYS_FLEW_AWAY                            0
#define FLAG_TALKED_TO_TEA_LADY_AFTER_HOF                0
#define FLAG_TALKED_TO_OAKS_AIDE_IN_VERMILION            0
#define FLAG_GOT_EVERSTONE_FROM_OAKS_AIDE                0
#define FLAG_GOT_MOON_STONE_FROM_JOYFUL_GAME_CORNER      0
#define FLAG_GOT_FULL_RESTORE_FROM_THREE_ISLAND_DEFENDER 0
#define FLAG_GOT_AMULET_COIN_FROM_OAKS_AIDE              0
#define FLAG_NO_ROOM_FOR_JOYFUL_GAME_CORNER_MOON_STONE   0
#define FLAG_OAKS_RATING_IS_VIA_PC                       0

#define FLAG_HIDDEN_ITEM_VIRIDIAN_FOREST_POTION                            0
#define FLAG_HIDDEN_ITEM_VIRIDIAN_FOREST_ANTIDOTE                          0
#define FLAG_HIDDEN_ITEM_MT_MOON_B2F_MOON_STONE                            0
#define FLAG_HIDDEN_ITEM_MT_MOON_B2F_ETHER                                 0
#define FLAG_HIDDEN_ITEM_ROUTE25_ELIXIR                                    0
#define FLAG_HIDDEN_ITEM_ROUTE25_ETHER                                     0
#define FLAG_HIDDEN_ITEM_ROUTE9_ETHER                                      0
#define FLAG_HIDDEN_ITEM_UNUSED_0x07                                       0
#define FLAG_HIDDEN_ITEM_SSANNE_B1F_CORRIDOR_HYPER_POTION                  0
#define FLAG_HIDDEN_ITEM_ROUTE10_SUPER_POTION                              0
#define FLAG_HIDDEN_ITEM_ROUTE10_MAX_ETHER                                 0
#define FLAG_HIDDEN_ITEM_ROCKET_HIDEOUT_B1F_PP_UP                          0
#define FLAG_HIDDEN_ITEM_ROCKET_HIDEOUT_B3F_NUGGET                         0
#define FLAG_HIDDEN_ITEM_ROCKET_HIDEOUT_B4F_NEST_BALL                      0
#define FLAG_HIDDEN_ITEM_POKEMON_TOWER_5F_BIG_MUSHROOM                     0
#define FLAG_HIDDEN_ITEM_ROUTE13_PP_UP                                     0
#define FLAG_HIDDEN_ITEM_UNUSED_0x10                                       0
#define FLAG_HIDDEN_ITEM_ROUTE17_RARE_CANDY                                0
#define FLAG_HIDDEN_ITEM_ROUTE17_FULL_RESTORE                              0
#define FLAG_HIDDEN_ITEM_ROUTE17_PP_UP                                     0
#define FLAG_HIDDEN_ITEM_ROUTE17_MAX_REVIVE                                0
#define FLAG_HIDDEN_ITEM_ROUTE17_MAX_ELIXIR                                0
#define FLAG_HIDDEN_ITEM_SAFARI_ZONE_CENTER_LEAF_STONE                     0
#define FLAG_HIDDEN_ITEM_SAFARI_ZONE_WEST_REVIVE                           0
#define FLAG_HIDDEN_ITEM_SILPH_CO_5F_ELIXIR                                0
#define FLAG_HIDDEN_ITEM_SILPH_CO_9F_MAX_POTION                            0
#define FLAG_HIDDEN_ITEM_SAFFRON_CITY_COPYCATS_HOUSE_2F_NUGGET             0
#define FLAG_HIDDEN_ITEM_POWER_PLANT_MAX_ELIXIR                            0
#define FLAG_HIDDEN_ITEM_POWER_PLANT_THUNDER_STONE                         0
#define FLAG_HIDDEN_ITEM_SEAFOAM_ISLANDS_B3F_NUGGET                        0
#define FLAG_HIDDEN_ITEM_SEAFOAM_ISLANDS_B4F_WATER_STONE                   0
#define FLAG_HIDDEN_ITEM_POKEMON_MANSION_1F_MOON_STONE                     0
#define FLAG_HIDDEN_ITEM_POKEMON_MANSION_3F_RARE_CANDY                     0
#define FLAG_HIDDEN_ITEM_POKEMON_MANSION_B1F_ELIXIR                        0
#define FLAG_HIDDEN_ITEM_ROUTE23_FULL_RESTORE                              0
#define FLAG_HIDDEN_ITEM_ROUTE23_ULTRA_BALL                                0
#define FLAG_HIDDEN_ITEM_ROUTE23_MAX_ETHER                                 0
#define FLAG_HIDDEN_ITEM_VICTORY_ROAD_1F_FULL_RESTORE                      0
#define FLAG_HIDDEN_ITEM_CERULEAN_CAVE_1F_ULTRA_BALL                       0
#define FLAG_HIDDEN_ITEM_UNUSED_0x28                                       0
#define FLAG_HIDDEN_ITEM_ROUTE11_ESCAPE_ROPE                               0
#define FLAG_HIDDEN_ITEM_ROUTE12_HYPER_POTION                              0
#define FLAG_HIDDEN_ITEM_UNUSED_0x2B                                       0
#define FLAG_HIDDEN_ITEM_UNUSED_0x2C                                       0
#define FLAG_HIDDEN_ITEM_UNUSED_0x2D                                       0
#define FLAG_HIDDEN_ITEM_UNUSED_0x2E                                       0
#define FLAG_HIDDEN_ITEM_CELADON_CITY_PP_UP                                0
#define FLAG_HIDDEN_ITEM_VERMILION_CITY_MAX_ETHER                          0
#define FLAG_HIDDEN_ITEM_CERULEAN_CITY_RARE_CANDY                          0
#define FLAG_HIDDEN_ITEM_ROUTE4_GREAT_BALL                                 0
#define FLAG_HIDDEN_ITEM_CELADON_CITY_GAME_CORNER_COINS                    0
#define FLAG_HIDDEN_ITEM_CELADON_CITY_GAME_CORNER_COINS_2                  0
#define FLAG_HIDDEN_ITEM_CELADON_CITY_GAME_CORNER_COINS_3                  0
#define FLAG_HIDDEN_ITEM_CELADON_CITY_GAME_CORNER_COINS_4                  0
#define FLAG_HIDDEN_ITEM_CELADON_CITY_GAME_CORNER_COINS_5                  0
#define FLAG_HIDDEN_ITEM_CELADON_CITY_GAME_CORNER_COINS_6                  0
#define FLAG_HIDDEN_ITEM_CELADON_CITY_GAME_CORNER_COINS_7                  0
#define FLAG_HIDDEN_ITEM_CELADON_CITY_GAME_CORNER_COINS_8                  0
#define FLAG_HIDDEN_ITEM_CELADON_CITY_GAME_CORNER_COINS_9                  0
#define FLAG_HIDDEN_ITEM_CELADON_CITY_GAME_CORNER_COINS_10                 0
#define FLAG_HIDDEN_ITEM_CELADON_CITY_GAME_CORNER_COINS_11                 0
#define FLAG_HIDDEN_ITEM_CELADON_CITY_GAME_CORNER_COINS_12                 0
#define FLAG_HIDDEN_ITEM_SEVEN_ISLAND_SEVAULT_CANYON_CHERI_BERRY           0
#define FLAG_HIDDEN_ITEM_SEVEN_ISLAND_TANOBY_RUINS_HEART_SCALE_4           0
#define FLAG_HIDDEN_ITEM_SEVEN_ISLAND_TANOBY_RUINS_HEART_SCALE             0
#define FLAG_HIDDEN_ITEM_SEVEN_ISLAND_TANOBY_RUINS_HEART_SCALE_2           0
#define FLAG_HIDDEN_ITEM_SEVEN_ISLAND_TANOBY_RUINS_HEART_SCALE_3           0
#define FLAG_HIDDEN_ITEM_FIVE_ISLAND_ROCKET_WAREHOUSE_NEST_BALL            0
#define FLAG_HIDDEN_ITEM_FIVE_ISLAND_ROCKET_WAREHOUSE_NET_BALL             0
#define FLAG_HIDDEN_ITEM_UNDERGROUND_PATH_NORTH_SOUTH_TUNNEL_POTION        0
#define FLAG_HIDDEN_ITEM_UNDERGROUND_PATH_NORTH_SOUTH_TUNNEL_ANTIDOTE      0
#define FLAG_HIDDEN_ITEM_UNDERGROUND_PATH_NORTH_SOUTH_TUNNEL_PARALYZE_HEAL 0
#define FLAG_HIDDEN_ITEM_UNDERGROUND_PATH_NORTH_SOUTH_TUNNEL_AWAKENING     0
#define FLAG_HIDDEN_ITEM_UNDERGROUND_PATH_NORTH_SOUTH_TUNNEL_BURN_HEAL     0
#define FLAG_HIDDEN_ITEM_UNDERGROUND_PATH_NORTH_SOUTH_TUNNEL_ICE_HEAL      0
#define FLAG_HIDDEN_ITEM_UNDERGROUND_PATH_NORTH_SOUTH_TUNNEL_ETHER         0
#define FLAG_HIDDEN_ITEM_UNDERGROUND_PATH_EAST_WEST_TUNNEL_POTION          0
#define FLAG_HIDDEN_ITEM_UNDERGROUND_PATH_EAST_WEST_TUNNEL_ANTIDOTE        0
#define FLAG_HIDDEN_ITEM_UNDERGROUND_PATH_EAST_WEST_TUNNEL_PARALYZE_HEAL   0
#define FLAG_HIDDEN_ITEM_UNDERGROUND_PATH_EAST_WEST_TUNNEL_AWAKENING       0
#define FLAG_HIDDEN_ITEM_UNDERGROUND_PATH_EAST_WEST_TUNNEL_BURN_HEAL       0
#define FLAG_HIDDEN_ITEM_UNDERGROUND_PATH_EAST_WEST_TUNNEL_ICE_HEAL        0
#define FLAG_HIDDEN_ITEM_UNDERGROUND_PATH_EAST_WEST_TUNNEL_ETHER           0
#define FLAG_HIDDEN_ITEM_MT_MOON_B1F_TINY_MUSHROOM                         0
#define FLAG_HIDDEN_ITEM_MT_MOON_B1F_TINY_MUSHROOM_2                       0
#define FLAG_HIDDEN_ITEM_MT_MOON_B1F_TINY_MUSHROOM_3                       0
#define FLAG_HIDDEN_ITEM_MT_MOON_B1F_BIG_MUSHROOM                          0
#define FLAG_HIDDEN_ITEM_MT_MOON_B1F_BIG_MUSHROOM_2                        0
#define FLAG_HIDDEN_ITEM_MT_MOON_B1F_BIG_MUSHROOM_3                        0
#define FLAG_HIDDEN_ITEM_THREE_ISLAND_BERRY_FOREST_RAZZ_BERRY              0
#define FLAG_HIDDEN_ITEM_THREE_ISLAND_BERRY_FOREST_BLUK_BERRY              0
#define FLAG_HIDDEN_ITEM_THREE_ISLAND_BERRY_FOREST_NANAB_BERRY             0
#define FLAG_HIDDEN_ITEM_THREE_ISLAND_BERRY_FOREST_WEPEAR_BERRY            0
#define FLAG_HIDDEN_ITEM_THREE_ISLAND_BERRY_FOREST_ORAN_BERRY              0
#define FLAG_HIDDEN_ITEM_THREE_ISLAND_BERRY_FOREST_CHERI_BERRY             0
#define FLAG_HIDDEN_ITEM_THREE_ISLAND_BERRY_FOREST_CHESTO_BERRY            0
#define FLAG_HIDDEN_ITEM_THREE_ISLAND_BERRY_FOREST_PECHA_BERRY             0
#define FLAG_HIDDEN_ITEM_THREE_ISLAND_BERRY_FOREST_RAWST_BERRY             0
#define FLAG_HIDDEN_ITEM_THREE_ISLAND_BERRY_FOREST_ASPEAR_BERRY            0
#define FLAG_HIDDEN_ITEM_THREE_ISLAND_BERRY_FOREST_PERSIM_BERRY            0
#define FLAG_HIDDEN_ITEM_THREE_ISLAND_BERRY_FOREST_PINAP_BERRY             0
#define FLAG_HIDDEN_ITEM_THREE_ISLAND_BERRY_FOREST_LUM_BERRY               0
#define FLAG_HIDDEN_ITEM_ONE_ISLAND_TREASURE_BEACH_STARDUST                0
#define FLAG_HIDDEN_ITEM_ONE_ISLAND_TREASURE_BEACH_STARDUST_2              0
#define FLAG_HIDDEN_ITEM_ONE_ISLAND_TREASURE_BEACH_PEARL                   0
#define FLAG_HIDDEN_ITEM_ONE_ISLAND_TREASURE_BEACH_PEARL_2                 0
#define FLAG_HIDDEN_ITEM_ONE_ISLAND_TREASURE_BEACH_ULTRA_BALL              0
#define FLAG_HIDDEN_ITEM_ONE_ISLAND_TREASURE_BEACH_ULTRA_BALL_2            0
#define FLAG_HIDDEN_ITEM_ONE_ISLAND_TREASURE_BEACH_STAR_PIECE              0
#define FLAG_HIDDEN_ITEM_ONE_ISLAND_TREASURE_BEACH_BIG_PEARL               0
#define FLAG_HIDDEN_ITEM_TWO_ISLAND_CAPE_BRINK_RARE_CANDY                  0
#define FLAG_HIDDEN_ITEM_PEWTER_CITY_POKE_BALL                             0
#define FLAG_HIDDEN_ITEM_ROUTE3_ORAN_BERRY                                 0
#define FLAG_HIDDEN_ITEM_ROUTE4_PERSIM_BERRY                               0
#define FLAG_HIDDEN_ITEM_ROUTE24_PECHA_BERRY                               0
#define FLAG_HIDDEN_ITEM_ROUTE25_ORAN_BERRY                                0
#define FLAG_HIDDEN_ITEM_ROUTE25_BLUK_BERRY                                0
#define FLAG_HIDDEN_ITEM_ROUTE6_SITRUS_BERRY                               0
#define FLAG_HIDDEN_ITEM_ROUTE6_RARE_CANDY                                 0
#define FLAG_HIDDEN_ITEM_SSANNE_KITCHEN_PECHA_BERRY                        0
#define FLAG_HIDDEN_ITEM_SSANNE_KITCHEN_CHERI_BERRY                        0
#define FLAG_HIDDEN_ITEM_SSANNE_KITCHEN_CHESTO_BERRY                       0
#define FLAG_HIDDEN_ITEM_ROUTE9_RARE_CANDY                                 0
#define FLAG_HIDDEN_ITEM_UNUSED_0x7C                                       0
#define FLAG_HIDDEN_ITEM_ROUTE10_PERSIM_BERRY                              0
#define FLAG_HIDDEN_ITEM_ROUTE10_CHERI_BERRY                               0
#define FLAG_HIDDEN_ITEM_ROUTE8_RAWST_BERRY                                0
#define FLAG_HIDDEN_ITEM_ROUTE8_LUM_BERRY                                  0
#define FLAG_HIDDEN_ITEM_ROUTE8_LEPPA_BERRY                                0
#define FLAG_HIDDEN_ITEM_ROUTE12_RARE_CANDY                                0
#define FLAG_HIDDEN_ITEM_ROUTE12_LEFTOVERS                                 0
#define FLAG_HIDDEN_ITEM_ROUTE16_LEFTOVERS                                 0
#define FLAG_HIDDEN_ITEM_FUCHSIA_CITY_MAX_REVIVE                           0
#define FLAG_HIDDEN_ITEM_ROCKET_HIDEOUT_B4F_NET_BALL                       0
#define FLAG_HIDDEN_ITEM_SILPH_CO_2F_ULTRA_BALL                            0
#define FLAG_HIDDEN_ITEM_SILPH_CO_3F_PROTEIN                               0
#define FLAG_HIDDEN_ITEM_SILPH_CO_4F_IRON                                  0
#define FLAG_HIDDEN_ITEM_SILPH_CO_5F_PP_UP                                 0
#define FLAG_HIDDEN_ITEM_SILPH_CO_6F_CARBOS                                0
#define FLAG_HIDDEN_ITEM_SILPH_CO_7F_ZINC                                  0
#define FLAG_HIDDEN_ITEM_SILPH_CO_8F_NUGGET                                0
#define FLAG_HIDDEN_ITEM_SILPH_CO_9F_CALCIUM                               0
#define FLAG_HIDDEN_ITEM_SILPH_CO_10F_HP_UP                                0
#define FLAG_HIDDEN_ITEM_SILPH_CO_11F_REVIVE                               0
#define FLAG_HIDDEN_ITEM_ROUTE23_LUM_BERRY                                 0
#define FLAG_HIDDEN_ITEM_ROUTE23_SITRUS_BERRY                              0
#define FLAG_HIDDEN_ITEM_ROUTE23_ASPEAR_BERRY                              0
#define FLAG_HIDDEN_ITEM_ROUTE23_LEPPA_BERRY                               0
#define FLAG_HIDDEN_ITEM_ROUTE14_ZINC                                      0
#define FLAG_HIDDEN_ITEM_ROUTE9_CHESTO_BERRY                               0
#define FLAG_HIDDEN_ITEM_ROUTE10_NANAB_BERRY                               0
#define FLAG_HIDDEN_ITEM_ROUTE7_WEPEAR_BERRY                               0
#define FLAG_HIDDEN_ITEM_ROUTE20_STARDUST                                  0
#define FLAG_HIDDEN_ITEM_ROUTE21_NORTH_PEARL                               0
#define FLAG_HIDDEN_ITEM_ROUTE23_MAX_ELIXIR                                0
#define FLAG_HIDDEN_ITEM_ROUTE4_RAZZ_BERRY                                 0
#define FLAG_HIDDEN_ITEM_ROUTE14_PINAP_BERRY                               0
#define FLAG_HIDDEN_ITEM_MT_EMBER_EXTERIOR_FIRE_STONE                      0
#define FLAG_HIDDEN_ITEM_POKEMON_TOWER_7F_SOOTHE_BELL                      0
#define FLAG_HIDDEN_ITEM_NAVEL_ROCK_SUMMIT_SACRED_ASH                      0
#define FLAG_HIDDEN_ITEM_TWO_ISLAND_CAPE_BRINK_PP_MAX                      0
#define FLAG_HIDDEN_ITEM_MT_EMBER_EXTERIOR_ULTRA_BALL                      0
#define FLAG_HIDDEN_ITEM_THREE_ISLAND_DUNSPARCE_TUNNEL_NUGGET              0
#define FLAG_HIDDEN_ITEM_THREE_ISLAND_PP_UP                                0
#define FLAG_HIDDEN_ITEM_THREE_ISLAND_BOND_BRIDGE_MAX_REPEL                0
#define FLAG_HIDDEN_ITEM_THREE_ISLAND_BOND_BRIDGE_PEARL                    0
#define FLAG_HIDDEN_ITEM_THREE_ISLAND_BOND_BRIDGE_STARDUST                 0
#define FLAG_HIDDEN_ITEM_FOUR_ISLAND_PEARL                                 0
#define FLAG_HIDDEN_ITEM_FOUR_ISLAND_ULTRA_BALL                            0
#define FLAG_HIDDEN_ITEM_FIVE_ISLAND_MEMORIAL_PILLAR_BIG_PEARL             0
#define FLAG_HIDDEN_ITEM_FIVE_ISLAND_MEMORIAL_PILLAR_RAZZ_BERRY            0
#define FLAG_HIDDEN_ITEM_FIVE_ISLAND_MEMORIAL_PILLAR_SITRUS_BERRY          0
#define FLAG_HIDDEN_ITEM_FIVE_ISLAND_MEMORIAL_PILLAR_BLUK_BERRY            0
#define FLAG_HIDDEN_ITEM_FIVE_ISLAND_RESORT_GORGEOUS_NEST_BALL             0
#define FLAG_HIDDEN_ITEM_FIVE_ISLAND_RESORT_GORGEOUS_STARDUST              0
#define FLAG_HIDDEN_ITEM_FIVE_ISLAND_RESORT_GORGEOUS_STAR_PIECE            0
#define FLAG_HIDDEN_ITEM_FIVE_ISLAND_RESORT_GORGEOUS_STARDUST_2            0
#define FLAG_HIDDEN_ITEM_SIX_ISLAND_OUTCAST_ISLAND_STAR_PIECE              0
#define FLAG_HIDDEN_ITEM_SIX_ISLAND_OUTCAST_ISLAND_NET_BALL                0
#define FLAG_HIDDEN_ITEM_SIX_ISLAND_GREEN_PATH_ULTRA_BALL                  0
#define FLAG_HIDDEN_ITEM_SIX_ISLAND_WATER_PATH_ASPEAR_BERRY                0
#define FLAG_HIDDEN_ITEM_SIX_ISLAND_WATER_PATH_ORAN_BERRY                  0
#define FLAG_HIDDEN_ITEM_SIX_ISLAND_WATER_PATH_PINAP_BERRY                 0
#define FLAG_HIDDEN_ITEM_SIX_ISLAND_LEPPA_BERRY                            0
#define FLAG_HIDDEN_ITEM_SEVEN_ISLAND_TRAINER_TOWER_BIG_PEARL              0
#define FLAG_HIDDEN_ITEM_SEVEN_ISLAND_TRAINER_TOWER_PEARL                  0
#define FLAG_HIDDEN_ITEM_SEVEN_ISLAND_TRAINER_TOWER_NANAB_BERRY            0
#define FLAG_HIDDEN_ITEM_SEVEN_ISLAND_SEVAULT_CANYON_ENTRANCE_RAWST_BERRY  0
#define FLAG_HIDDEN_ITEM_VIRIDIAN_CITY_GYM_MACHO_BRACE                     0
#define FLAG_HIDDEN_ITEM_SSANNE_EXTERIOR_LAVA_COOKIE                       0

#define FLAG_DEFEATED_BROCK           0
#define FLAG_DEFEATED_MISTY           0
#define FLAG_DEFEATED_LT_SURGE        0
#define FLAG_DEFEATED_ERIKA           0
#define FLAG_DEFEATED_KOGA            0
#define FLAG_DEFEATED_SABRINA         0
#define FLAG_DEFEATED_BLAINE          0
#define FLAG_DEFEATED_LEADER_GIOVANNI 0
#define FLAG_DEFEATED_LORELEI         0
#define FLAG_DEFEATED_BRUNO           0
#define FLAG_DEFEATED_AGATHA          0
#define FLAG_DEFEATED_LANCE           0
#define FLAG_DEFEATED_CHAMP           0

#define FLAG_0x82A                                                  0
#define FLAG_0x82B                                                  0
#define FLAG_SYS_SET_TRAINER_CARD_PROFILE                           0
#define FLAG_0x82E                                                  0
#define FLAG_SYS_ON_CYCLING_ROAD                                    0
#define FLAG_0x831                                                  0
#define FLAG_0x832                                                  0
#define FLAG_0x833                                                  0
#define FLAG_0x835                                                  0
#define FLAG_0x836                                                  0
#define FLAG_0x838                                                  0 // Set, never read
#define FLAG_0x83A                                                  0
#define FLAG_SYS_SAW_HELP_SYSTEM_INTRO                              0
#define FLAG_0x83D                                                  0
#define FLAG_OPENED_START_MENU                                      0
#define FLAG_SYS_PC_STORAGE_DISABLED                                0
#define FLAG_SYS_SEVII_MAP_123                                      0
#define FLAG_SYS_SEVII_MAP_4567                                     0
#define FLAG_SYS_GOT_BERRY_POUCH                                    0
#define FLAG_SYS_UNLOCKED_TANOBY_RUINS                              0

// World Map Flags
#define FLAG_WORLD_MAP_PALLET_TOWN                                  0
#define FLAG_WORLD_MAP_VIRIDIAN_CITY                                0
#define FLAG_WORLD_MAP_PEWTER_CITY                                  0
#define FLAG_WORLD_MAP_CERULEAN_CITY                                0
#define FLAG_WORLD_MAP_LAVENDER_TOWN                                0
#define FLAG_WORLD_MAP_VERMILION_CITY                               0
#define FLAG_WORLD_MAP_CELADON_CITY                                 0
#define FLAG_WORLD_MAP_FUCHSIA_CITY                                 0
#define FLAG_WORLD_MAP_CINNABAR_ISLAND                              0
#define FLAG_WORLD_MAP_INDIGO_PLATEAU_EXTERIOR                      0
#define FLAG_WORLD_MAP_SAFFRON_CITY                                 0
#define FLAG_WORLD_MAP_ONE_ISLAND                                   0
#define FLAG_WORLD_MAP_TWO_ISLAND                                   0
#define FLAG_WORLD_MAP_THREE_ISLAND                                 0
#define FLAG_WORLD_MAP_FOUR_ISLAND                                  0
#define FLAG_WORLD_MAP_FIVE_ISLAND                                  0
#define FLAG_WORLD_MAP_SEVEN_ISLAND                                 0
#define FLAG_WORLD_MAP_SIX_ISLAND                                   0
#define FLAG_WORLD_MAP_ROUTE4_POKEMON_CENTER_1F                     0
#define FLAG_WORLD_MAP_ROUTE10_POKEMON_CENTER_1F                    0
#define FLAG_WORLD_MAP_VIRIDIAN_FOREST                              0
#define FLAG_WORLD_MAP_MT_MOON_1F                                   0
#define FLAG_WORLD_MAP_SSANNE_EXTERIOR                              0
#define FLAG_WORLD_MAP_UNDERGROUND_PATH_NORTH_SOUTH_TUNNEL          0
#define FLAG_WORLD_MAP_UNDERGROUND_PATH_EAST_WEST_TUNNEL            0
#define FLAG_WORLD_MAP_DIGLETTS_CAVE_B1F                            0
#define FLAG_WORLD_MAP_VICTORY_ROAD_1F                              0
#define FLAG_WORLD_MAP_ROCKET_HIDEOUT_B1F                           0
#define FLAG_WORLD_MAP_SILPH_CO_1F                                  0
#define FLAG_WORLD_MAP_POKEMON_MANSION_1F                           0
#define FLAG_WORLD_MAP_SAFARI_ZONE_CENTER                           0
#define FLAG_WORLD_MAP_POKEMON_LEAGUE_LORELEIS_ROOM                 0
#define FLAG_WORLD_MAP_ROCK_TUNNEL_1F                               0
#define FLAG_WORLD_MAP_SEAFOAM_ISLANDS_1F                           0
#define FLAG_WORLD_MAP_POKEMON_TOWER_1F                             0
#define FLAG_WORLD_MAP_CERULEAN_CAVE_1F                             0
#define FLAG_WORLD_MAP_POWER_PLANT                                  0
#define FLAG_WORLD_MAP_NAVEL_ROCK_EXTERIOR                          0
#define FLAG_WORLD_MAP_MT_EMBER_EXTERIOR                            0
#define FLAG_WORLD_MAP_THREE_ISLAND_BERRY_FOREST                    0
#define FLAG_WORLD_MAP_FOUR_ISLAND_ICEFALL_CAVE_ENTRANCE            0
#define FLAG_WORLD_MAP_FIVE_ISLAND_ROCKET_WAREHOUSE                 0
#define FLAG_WORLD_MAP_TRAINER_TOWER_LOBBY                          0
#define FLAG_WORLD_MAP_SIX_ISLAND_DOTTED_HOLE_1F                    0
#define FLAG_WORLD_MAP_FIVE_ISLAND_LOST_CAVE_ENTRANCE               0
#define FLAG_WORLD_MAP_SIX_ISLAND_PATTERN_BUSH                      0
#define FLAG_WORLD_MAP_SIX_ISLAND_ALTERING_CAVE                     0
#define FLAG_WORLD_MAP_SEVEN_ISLAND_TANOBY_RUINS_MONEAN_CHAMBER     0
#define FLAG_WORLD_MAP_THREE_ISLAND_DUNSPARCE_TUNNEL                0
#define FLAG_WORLD_MAP_SEVEN_ISLAND_SEVAULT_CANYON_TANOBY_KEY       0
#define FLAG_WORLD_MAP_BIRTH_ISLAND_EXTERIOR                        0

#if TESTING
#define TESTING_FLAGS_START                     0x5000
#define TESTING_FLAG_SLEEP_CLAUSE               (TESTING_FLAGS_START + 0x0)
#define TESTING_FLAG_INVERSE_BATTLE             (TESTING_FLAGS_START + 0x1)
#define TESTING_FLAG_TRAINER_SLIDES             (TESTING_FLAGS_START + 0x2)
#define TESTING_FLAG_UNUSED_3                   (TESTING_FLAGS_START + 0x3)
#define TESTING_FLAG_UNUSED_4                   (TESTING_FLAGS_START + 0x4)
#define TESTING_FLAG_UNUSED_5                   (TESTING_FLAGS_START + 0x5)
#define TESTING_FLAG_UNUSED_6                   (TESTING_FLAGS_START + 0x6)
#define TESTING_FLAG_UNUSED_7                   (TESTING_FLAGS_START + 0x7)
#endif // TESTING


#endif // GUARD_CONSTANTS_FLAGS_H
