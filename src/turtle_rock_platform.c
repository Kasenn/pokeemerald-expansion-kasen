#include "global.h"
#include "turtle_rock_platform.h"
#include "event_object_movement.h"
#include "fieldmap.h"
#include "field_player_avatar.h"
#include "constants/event_objects.h"
#include "constants/event_object_movement.h"
#include "constants/metatile_behaviors.h"
#include "constants/metatile_labels.h"

EWRAM_DATA u8 gTRPlatform_State = TRPLATFORM_NOT_ACTIVE;
EWRAM_DATA u8 gTRPlatform_Direction = DIR_NONE;

static const u8 TRPlatformMovements[] = {
    [DIR_NONE] = MOVEMENT_ACTION_NONE,
    [DIR_SOUTH] = MOVEMENT_ACTION_WALK_NORMAL_DOWN,
    [DIR_NORTH] = MOVEMENT_ACTION_WALK_NORMAL_UP,
    [DIR_WEST] = MOVEMENT_ACTION_WALK_NORMAL_LEFT,
    [DIR_EAST] = MOVEMENT_ACTION_WALK_NORMAL_RIGHT,
};

static u8 GetTRPlatformObjId(s16 x, s16 y)
{
    u8 i;

    for (i = 0; i < OBJECT_EVENTS_COUNT; i++)
    {
        if (gObjectEvents[i].active && gObjectEvents[i].graphicsId == OBJ_EVENT_GFX_TRPLATFORM
            && gObjectEvents[i].currentCoords.x == x && gObjectEvents[i].currentCoords.y == y)
            break;
    }
    return i;
}

static void DoTRPlatformMovement(u8 dir, s16 x, s16 y)
{
    struct ObjectEvent *playerObjEvent = &gObjectEvents[gPlayerAvatar.objectEventId];
    u8 platformObjId = GetTRPlatformObjId(x, y);

    if (ObjectEventIsMovementOverridden(playerObjEvent)
     && !ObjectEventClearHeldMovementIfFinished(playerObjEvent))
        return;

    gTRPlatform_Direction = dir;
    gTRPlatform_State = TRPLATFORM_MOVING;

    playerObjEvent->disableAnim = TRUE;
    playerObjEvent->inanimate = TRUE;

    PlayerWalkNormal(gTRPlatform_Direction);
    if (platformObjId != OBJECT_EVENTS_COUNT)
    {
        gObjectEvents[platformObjId].disableAnim = TRUE;
        gObjectEvents[platformObjId].inanimate = TRUE;
        ObjectEventClearHeldMovementIfFinished(&gObjectEvents[platformObjId]);
        ObjectEventSetHeldMovement(&gObjectEvents[platformObjId], TRPlatformMovements[gTRPlatform_Direction]);
    }
}

static void ChangeTRPlatformDirection(s16 x, s16 y)
{
    switch (MapGridGetMetatileIdAt(x, y))
    {
    case METATILE_TestRoom_BottomLeftCorner:
        gTRPlatform_Direction = (gTRPlatform_Direction == DIR_WEST) ? DIR_NORTH : DIR_EAST;   break;
    case METATILE_TestRoom_BottomRightCorner:
        gTRPlatform_Direction = (gTRPlatform_Direction == DIR_EAST) ? DIR_NORTH : DIR_WEST;   break;
    case METATILE_TestRoom_UpperLeftCorner:
        gTRPlatform_Direction = (gTRPlatform_Direction == DIR_WEST) ? DIR_SOUTH : DIR_EAST;   break;
    case METATILE_TestRoom_UpperRightCorner:
        gTRPlatform_Direction = (gTRPlatform_Direction == DIR_EAST) ? DIR_SOUTH : DIR_WEST;   break;
    case METATILE_TestRoom_LeftDownRight_Intersection:
        if (gTRPlatform_Direction == DIR_NORTH)   gTRPlatform_Direction = DIR_WEST;    break;
    case METATILE_TestRoom_LeftUpRight_Intersection:
        if (gTRPlatform_Direction == DIR_SOUTH)   gTRPlatform_Direction = DIR_WEST;    break;
    case METATILE_TestRoom_UpLeftDown_Intersection:
        if (gTRPlatform_Direction == DIR_EAST)   gTRPlatform_Direction = DIR_SOUTH;    break;
    case METATILE_TestRoom_UpRightDown_Intersection:
        if (gTRPlatform_Direction == DIR_WEST)   gTRPlatform_Direction = DIR_SOUTH;    break;
    }
}

static bool32 CanTRPlatformChangeDirection(s16 x, s16 y, u8 dir, u8 newDir)
{
    if (dir == GetOppositeDirection(newDir) || newDir == DIR_NONE || newDir >= CARDINAL_DIRECTION_COUNT)
        return FALSE;

    switch (MapGridGetMetatileIdAt(x, y))
    {
    case METATILE_TestRoom_Intersection_Control:                                    return TRUE;    break;
    case METATILE_TestRoom_LeftDownRight_Intersection:  if (newDir != DIR_NORTH)    return TRUE;    break;
    case METATILE_TestRoom_LeftUpRight_Intersection:    if (newDir != DIR_SOUTH)    return TRUE;    break;
    case METATILE_TestRoom_UpLeftDown_Intersection:     if (newDir != DIR_EAST)     return TRUE;    break;
    case METATILE_TestRoom_UpRightDown_Intersection:    if (newDir != DIR_WEST)     return TRUE;    break;
    }

    return FALSE;
}

bool32 TRPlatform_HandleInput(struct FieldInput *input, s16 x, s16 y, u16 currentBehavior)
{
    if (!gTRPlatform_State && currentBehavior == MB_PLATFORM_START)
        gTRPlatform_State = TRPLATFORM_STANDING;

    if (gTRPlatform_State == TRPLATFORM_MOVING)
    {
        struct ObjectEvent *playerObjEvent = &gObjectEvents[gPlayerAvatar.objectEventId];
        bool32 movementInProgress = ObjectEventIsMovementOverridden(playerObjEvent) && !ObjectEventClearHeldMovementIfFinished(playerObjEvent);

        if (input->dpadDirection)
        {
            playerObjEvent->inanimate = FALSE;
            ObjectEventTurn(playerObjEvent, input->dpadDirection);
            playerObjEvent->inanimate = TRUE;
        }

        if (currentBehavior == MB_PLATFORM_START && !movementInProgress)
        {
            gTRPlatform_State = TRPLATFORM_STANDING;
            playerObjEvent->disableAnim = FALSE;
            playerObjEvent->inanimate = FALSE;
        }
        else if (!movementInProgress)
        {
            if (JOY_HELD(DPAD_ANY) && CanTRPlatformChangeDirection(x, y, gTRPlatform_Direction, input->dpadDirection))
                gTRPlatform_Direction = input->dpadDirection;

            ChangeTRPlatformDirection(x, y);
            DoTRPlatformMovement(gTRPlatform_Direction, x, y);
        }

        input->dpadDirection = DIR_NONE;
        return TRUE;
    }

    if (gTRPlatform_State == TRPLATFORM_STANDING && currentBehavior != MB_PLATFORM_START)
        gTRPlatform_State = TRPLATFORM_NOT_ACTIVE;

    if (gTRPlatform_State && currentBehavior == MB_PLATFORM_START && input->dpadDirection != DIR_NONE)
    {
        s16 checkTileX = x;
        s16 checkTileY = y;

        MoveCoords(input->dpadDirection, &checkTileX, &checkTileY);
        u16 nextBehavior = MapGridGetMetatileBehaviorAt(checkTileX, checkTileY);

        if (nextBehavior == MB_PLATFORM_ROUTE)
        {
            DoTRPlatformMovement(input->dpadDirection, x, y);
            input->dpadDirection = DIR_NONE;
        }
        else if (nextBehavior == MB_IMPASSABLE)
        {
            input->dpadDirection = DIR_NONE;
        }
    }

    return FALSE;
}
