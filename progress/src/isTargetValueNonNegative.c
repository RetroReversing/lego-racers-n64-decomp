typedef struct Target { u8 pad00[0x50]; s32 value; /* 0x50 */ } Target;
typedef struct Owner { u8 pad00[0x35C]; Target *target; /* 0x35C */ } Owner;

static __inline__ s32 isValueNegative(Target *target) {
    s32 zero = 0;
    return target->value < zero;
}

/* Returns 1 when the owner has no target; otherwise returns 1 when the target's value is not negative. */
s32 isTargetValueNonNegative(Owner *owner) {
    return owner->target ? !isValueNegative(owner->target) : 1;
}
