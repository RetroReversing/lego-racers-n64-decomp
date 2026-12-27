typedef struct EntrySlot { s32 unk00; void *vt; u8 state[0x70]; } EntrySlot;
typedef struct EntryArray {
    void *vt;
    s32 unk04;
    s32 unk08;
    s32 unk0C;
    EntrySlot slots[4];
    u8 unk1F0;
} EntryArray;

void *initEntrySlot(EntrySlot *slot);
extern char D_800D14C0[], D_800D14E8[];

static __inline__ void initSlotWithVtable(EntrySlot *slot) {
    initEntrySlot(slot);
    slot->vt = D_800D14E8;
}

static __inline__ EntryArray *resetCounters(EntryArray *array) {
    array->unk04 = 0;
    array->unk1F0 = 0;
    array->unk08 = 0;
    array->unk0C = 0;
    return array;
}

/* Initialises an entry array: sets its vtable, initialises its four slots, then clears its counters and flag. */
EntryArray *initEntrySlots(EntryArray *array) {
    EntrySlot *slot;
    s32 i;

    array->vt = D_800D14C0;
    slot = array->slots;
    i = 3;
    do {
        initSlotWithVtable(slot);
        i--;
        slot++;
    } while (i != -1);
    return resetCounters(array);
}
