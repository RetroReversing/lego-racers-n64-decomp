typedef struct { char x[0x4e4]; } TargetSlot;
typedef struct { char pad[0x4a8]; char array[0x69c]; TargetSlot slots[2]; } TargetOwner;
static __inline__ s32 targetKind(s32 *desc) {
    return desc[2];
}
/* Returns what a target descriptor points at: the owner itself (kind 1), one of its slots
 * (kind 2, indexed by desc[3]), or its array (kind 3). Returns NULL for any other kind. */
void *resolveTargetPointer(TargetOwner *owner, s32 *desc) {
    switch (targetKind(desc)) {
    case 1:
        return owner;
    case 2:
        return &owner->slots[desc[3]];
    case 3:
        return owner->array;
    }
    return 0;
}
