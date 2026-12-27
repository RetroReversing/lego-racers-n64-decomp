typedef struct SlotFlags {
    char pad[0x18];
    s32 flags;
} SlotFlags;

static __inline__ void setSlotDirty(char *slot) {
    ((SlotFlags *)slot)->flags |= 0x40000000;
}

/* If target is the state's entry at 0x21F4, sets the dirty bit (0x40000000) on each of the eight tracked slots in state. */
void markTrackedSlotsDirty(char *state, char *target) {
    if (target == state + 0x21F4) {
        setSlotDirty(state + 0x1DF8);
        setSlotDirty(state + 0x720);
        setSlotDirty(state + 0x77C);
        setSlotDirty(state + 0x7D8);
        setSlotDirty(state + 0x834);
        setSlotDirty(state + 0x890);
        setSlotDirty(state + 0x908);
        setSlotDirty(state + 0x980);
    }
}
