#include "global.h"
#include "test/battle.h"

ASSUMPTIONS
{
    ASSUME(GetMoveEffect(MOVE_REFLECT_TYPE) == EFFECT_REFLECT_TYPE);
}

SINGLE_BATTLE_TEST("Reflect Type fails for every Arceus form when it is the user")
{
    static const enum Species sArceusFormSpeciesIdTable[] = {
        SPECIES_ARCEUS,
        SPECIES_ARCEUS_FIGHTING,
        SPECIES_ARCEUS_FLYING,
        SPECIES_ARCEUS_POISON,
        SPECIES_ARCEUS_GROUND,
        SPECIES_ARCEUS_ROCK,
        SPECIES_ARCEUS_BUG,
        SPECIES_ARCEUS_GHOST,
        SPECIES_ARCEUS_STEEL,
        SPECIES_ARCEUS_FIRE,
        SPECIES_ARCEUS_WATER,
        SPECIES_ARCEUS_GRASS,
        SPECIES_ARCEUS_ELECTRIC,
        SPECIES_ARCEUS_PSYCHIC,
        SPECIES_ARCEUS_ICE,
        SPECIES_ARCEUS_DRAGON,
        SPECIES_ARCEUS_DARK,
        SPECIES_ARCEUS_FAIRY,
    };
    enum Species species = SPECIES_NONE;

    for (u32 j = 0; j < ARRAY_COUNT(sArceusFormSpeciesIdTable); j++)
    {
        PARAMETRIZE { species = sArceusFormSpeciesIdTable[j]; }
    }

    GIVEN {
        PLAYER(species) { Ability(ABILITY_MULTITYPE); }
        OPPONENT(SPECIES_WOBBUFFET);
    } WHEN {
        TURN { MOVE(player, MOVE_REFLECT_TYPE); }
    } SCENE {
        NOT ANIMATION(ANIM_TYPE_MOVE, MOVE_REFLECT_TYPE, player);
    } THEN {
        EXPECT_EQ(player->types[0], GetSpeciesType(player->species, 0));
        EXPECT_EQ(player->types[1], GetSpeciesType(player->species, 1));
        EXPECT_EQ(player->types[2], TYPE_MYSTERY);
    }
}

SINGLE_BATTLE_TEST("Reflect Type fails for every Silvally form when it is the user")
{
    static const enum Species sSilvallyFormSpeciesIdTable[] = {
        SPECIES_SILVALLY,
        SPECIES_SILVALLY_FIGHTING,
        SPECIES_SILVALLY_FLYING,
        SPECIES_SILVALLY_POISON,
        SPECIES_SILVALLY_GROUND,
        SPECIES_SILVALLY_ROCK,
        SPECIES_SILVALLY_BUG,
        SPECIES_SILVALLY_GHOST,
        SPECIES_SILVALLY_STEEL,
        SPECIES_SILVALLY_FIRE,
        SPECIES_SILVALLY_WATER,
        SPECIES_SILVALLY_GRASS,
        SPECIES_SILVALLY_ELECTRIC,
        SPECIES_SILVALLY_PSYCHIC,
        SPECIES_SILVALLY_ICE,
        SPECIES_SILVALLY_DRAGON,
        SPECIES_SILVALLY_DARK,
        SPECIES_SILVALLY_FAIRY,
    };
    enum Species species = SPECIES_NONE;

    for (u32 j = 0; j < ARRAY_COUNT(sSilvallyFormSpeciesIdTable); j++)
    {
        PARAMETRIZE { species = sSilvallyFormSpeciesIdTable[j]; }
    }

    GIVEN {
        PLAYER(species) { Ability(ABILITY_RKS_SYSTEM); }
        OPPONENT(SPECIES_WOBBUFFET);
    } WHEN {
        TURN { MOVE(player, MOVE_REFLECT_TYPE); }
    } SCENE {
        NOT ANIMATION(ANIM_TYPE_MOVE, MOVE_REFLECT_TYPE, player);
    } THEN {
        EXPECT_EQ(player->types[0], GetSpeciesType(player->species, 0));
        EXPECT_EQ(player->types[1], GetSpeciesType(player->species, 1));
        EXPECT_EQ(player->types[2], TYPE_MYSTERY);
    }
}

SINGLE_BATTLE_TEST("Reflect Type fails if the target has no types")
{
    GIVEN {
        ASSUME(GetSpeciesType(SPECIES_ARCANINE, 0) == TYPE_FIRE);
        ASSUME(GetSpeciesType(SPECIES_ARCANINE, 1) == TYPE_FIRE);
        ASSUME(GetSpeciesType(SPECIES_POLIWRATH, 0) == TYPE_WATER);
        ASSUME(GetSpeciesType(SPECIES_POLIWRATH, 1) == TYPE_FIGHTING);
        ASSUME(GetMoveEffect(MOVE_BURN_UP) == EFFECT_FAIL_IF_NOT_ARG_TYPE);
        ASSUME(IsMoveEffectRemoveSpeciesType(MOVE_BURN_UP, MOVE_EFFECT_REMOVE_ARG_TYPE, TYPE_FIRE) == TRUE);
        PLAYER(SPECIES_ARCANINE);
        OPPONENT(SPECIES_POLIWRATH);
    } WHEN {
        TURN { MOVE(player, MOVE_BURN_UP); MOVE(opponent, MOVE_REFLECT_TYPE); }
    } SCENE {
        MESSAGE("Arcanine used Burn Up!");
        ANIMATION(ANIM_TYPE_MOVE, MOVE_BURN_UP, player);
        HP_BAR(opponent);
        MESSAGE("Arcanine burned itself out!");
        MESSAGE("The foe Poliwrath used Reflect Type!");
        MESSAGE("But it failed!");
    }
}

SINGLE_BATTLE_TEST("Reflect Type copies a target's dual types")
{
    GIVEN {
        ASSUME(GetSpeciesType(SPECIES_ARCANINE, 0) == TYPE_FIRE);
        ASSUME(GetSpeciesType(SPECIES_ARCANINE, 1) == TYPE_FIRE);
        ASSUME(GetSpeciesType(SPECIES_POLIWRATH, 0) == TYPE_WATER);
        ASSUME(GetSpeciesType(SPECIES_POLIWRATH, 1) == TYPE_FIGHTING);
        PLAYER(SPECIES_ARCANINE);
        OPPONENT(SPECIES_POLIWRATH);
    } WHEN {
        TURN { MOVE(player, MOVE_REFLECT_TYPE); }
    } SCENE {
        MESSAGE("Arcanine used Reflect Type!");
        ANIMATION(ANIM_TYPE_MOVE, MOVE_REFLECT_TYPE, player);
        MESSAGE("Arcanine's type changed to match the foe Poliwrath's!");
    } THEN {
        EXPECT_EQ(player->types[0], TYPE_WATER);
        EXPECT_EQ(player->types[1], TYPE_FIGHTING);
        EXPECT_EQ(player->types[2], TYPE_MYSTERY);
    }
}

SINGLE_BATTLE_TEST("Reflect Type copies a target's pure type")
{
    GIVEN {
        ASSUME(GetSpeciesType(SPECIES_ARCANINE, 0) == TYPE_FIRE);
        ASSUME(GetSpeciesType(SPECIES_ARCANINE, 1) == TYPE_FIRE);
        ASSUME(GetSpeciesType(SPECIES_SUDOWOODO, 0) == TYPE_ROCK);
        ASSUME(GetSpeciesType(SPECIES_SUDOWOODO, 1) == TYPE_ROCK);
        PLAYER(SPECIES_ARCANINE);
        OPPONENT(SPECIES_SUDOWOODO);
    } WHEN {
        TURN { MOVE(player, MOVE_REFLECT_TYPE); }
    } SCENE {
        MESSAGE("Arcanine used Reflect Type!");
        ANIMATION(ANIM_TYPE_MOVE, MOVE_REFLECT_TYPE, player);
        MESSAGE("Arcanine's type changed to match the foe Sudowoodo's!");
    } THEN {
        EXPECT_EQ(player->types[0], TYPE_ROCK);
        EXPECT_EQ(player->types[1], TYPE_ROCK);
        EXPECT_EQ(player->types[2], TYPE_MYSTERY);
    }
}

SINGLE_BATTLE_TEST("Reflect Type defaults to Normal type for the user's types[0] and types[1] if the target only has a 3rd type")
{
    GIVEN {
        ASSUME(GetSpeciesType(SPECIES_TREVENANT, 0) == TYPE_GHOST);
        ASSUME(GetSpeciesType(SPECIES_TREVENANT, 1) == TYPE_GRASS);
        ASSUME(GetSpeciesType(SPECIES_ARCANINE, 0) == TYPE_FIRE);
        ASSUME(GetSpeciesType(SPECIES_ARCANINE, 1) == TYPE_FIRE);
        ASSUME(GetMoveEffect(MOVE_BURN_UP) == EFFECT_FAIL_IF_NOT_ARG_TYPE);
        ASSUME(IsMoveEffectRemoveSpeciesType(MOVE_BURN_UP, MOVE_EFFECT_REMOVE_ARG_TYPE, TYPE_FIRE) == TRUE);
        ASSUME(GetMoveEffect(MOVE_FORESTS_CURSE) == EFFECT_FORESTS_CURSE);
        ASSUME(GetMoveArgType(MOVE_FORESTS_CURSE) == TYPE_GRASS);
        PLAYER(SPECIES_TREVENANT);
        OPPONENT(SPECIES_ARCANINE) { SpAttack(20); }
    } WHEN {
        TURN { MOVE(opponent, MOVE_BURN_UP); }
        TURN { MOVE(player, MOVE_FORESTS_CURSE); }
        TURN { MOVE(player, MOVE_REFLECT_TYPE); }
    } SCENE {
        // Turn 1
        MESSAGE("The foe Arcanine used Burn Up!");
        ANIMATION(ANIM_TYPE_MOVE, MOVE_BURN_UP, opponent);
        HP_BAR(player);
        MESSAGE("The foe Arcanine burned itself out!");
        // Turn 2
        MESSAGE("Trevenant used Forest's Curse!");
        ANIMATION(ANIM_TYPE_MOVE, MOVE_FORESTS_CURSE, player);
        MESSAGE("Trevenant laid the forest's curse on the foe Arcanine!");
        // Turn 3
        MESSAGE("Trevenant used Reflect Type!");
        ANIMATION(ANIM_TYPE_MOVE, MOVE_REFLECT_TYPE, player);
        MESSAGE("Trevenant's type changed to match the foe Arcanine's!");
    } THEN {
        EXPECT_EQ(player->types[0], TYPE_NORMAL);
        EXPECT_EQ(player->types[1], TYPE_NORMAL);
        EXPECT_EQ(player->types[2], TYPE_GRASS);
    }
}

SINGLE_BATTLE_TEST("Reflect Type fails if the user is Terastallized")
{
    GIVEN {
        PLAYER(SPECIES_ARCANINE) { TeraType(TYPE_NORMAL); }
        OPPONENT(SPECIES_POLIWRATH);
    } WHEN {
        TURN { MOVE(player, MOVE_REFLECT_TYPE, gimmick: GIMMICK_TERA); }
    } SCENE {
        MESSAGE("Arcanine used Reflect Type!");
        MESSAGE("But it failed!");
    } THEN {
        EXPECT_EQ(player->types[0], TYPE_FIRE);
        EXPECT_EQ(player->types[1], TYPE_FIRE);
        EXPECT_EQ(player->types[2], TYPE_MYSTERY);
    }
}

SINGLE_BATTLE_TEST("Reflect Type succeeds against a Terastallized target and copies its Tera type")
{
    GIVEN {
        ASSUME(!IsSpeciesOfType(SPECIES_POLIWRATH, TYPE_NORMAL));
        PLAYER(SPECIES_ARCANINE) { TeraType(TYPE_NORMAL); }
        OPPONENT(SPECIES_POLIWRATH);
    } WHEN {
        TURN { MOVE(player, MOVE_SCRATCH, gimmick: GIMMICK_TERA); MOVE(opponent, MOVE_REFLECT_TYPE); }
    } SCENE {
        MESSAGE("The foe Poliwrath used Reflect Type!");
    } THEN {
        EXPECT_EQ(opponent->types[0], TYPE_NORMAL);
        EXPECT_EQ(opponent->types[1], TYPE_NORMAL);
        EXPECT_EQ(opponent->types[2], TYPE_NORMAL);
    }
}
