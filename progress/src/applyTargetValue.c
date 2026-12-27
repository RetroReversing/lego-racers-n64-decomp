typedef struct { char p[0x5c]; s32 flags; char q[0xd8-0x60]; s16 value; } Target;
typedef struct { s32 unused[8]; Target *target; s32 defaultValue; s32 unk28; s32 overrideValue; } TargetState;

/* Copies the override value into the target when one is set (-1 means none), otherwise the default; updates the target's flags to match. */
void applyTargetValue(TargetState *state) {
    if (state->overrideValue != -1) {
        s32 value = state->overrideValue;
        Target *target = state->target;
        target->value = value;
        target->flags = (target->flags & 0xFFB1FFFF) | 0x100000;
    } else {
        s32 value;
        Target *target = state->target;
        value = state->defaultValue;
        target->value = value;
        target->flags = (target->flags & 0xFFB1FFFF) | 0x100000;
        target->flags |= 0x400000;
    }
}
