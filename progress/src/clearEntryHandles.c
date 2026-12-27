typedef struct { s32 state; s32 handles[3]; s32 unk10; s32 unk14; } EntrySlot;

/* Resets a slot: state and two fields to 0, and all three handles to -1 (none). */
void clearEntryHandles(EntrySlot *slot) {
    u32 i;

    slot->state = 0;
    for (i = 0; i < 3; i++) {
        slot->handles[i] = -1;
    }
    slot->unk14 = 0;
    slot->unk10 = 0;
}
