#ifndef GUARD_TURTLEROCKPLATFORM_H
#define GUARD_TURTLEROCKPLATFORM_H

#include "field_control_avatar.h"

extern u8 gTRPlatform_State;
extern u8 gTRPlatform_Direction;

enum
{
    TRPLATFORM_NOT_ACTIVE,
    TRPLATFORM_STANDING,
    TRPLATFORM_MOVING,
};

bool32 TRPlatform_HandleInput(struct FieldInput *input, s16 x, s16 y, u16 currentBehavior);

#endif // GUARD_TURTLEROCKPLATFORM_H
