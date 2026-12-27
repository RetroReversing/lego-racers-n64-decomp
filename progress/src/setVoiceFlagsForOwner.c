extern s32 gReservedSlotCount;
extern void *gReservedSlots;

typedef struct {
    s32 flags;
    char pad4[0x40];
    s32 owner;
} ReservedSlot;

/* Updates the flags of every reserved slot owned by owner: flags = (flags & clearMask) | setBits. */
void setVoiceFlagsForOwner(s32 owner, s32 clearMask, s32 setBits) {
    s32 count;
    void *slot;

    slot = gReservedSlots;
    count = 0;
    if (gReservedSlotCount > 0) {
        do {
            count += 1;
            if ((((ReservedSlot *) slot)->owner) == owner) {
                (((ReservedSlot *) slot)->flags) = (s32) (((((ReservedSlot *) slot)->flags) & clearMask) | setBits);
            }
            slot += 0x13C;
        } while (count < gReservedSlotCount);
    }
}
