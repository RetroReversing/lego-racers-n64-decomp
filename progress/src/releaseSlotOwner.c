s32 countSlotsForHandle(s32);
void resolvePendingSlots(s32, s32);
void freeMemBlock(void *);

typedef struct {
    u8 pad[0xC];
    void *block;
    s32 unk10;
    s32 handle;
    s32 unk18;
} SlotOwner;

/* Releases an owner's slots: waits until no slot still uses its handle, then frees its block and clears the fields. */
void releaseSlotOwner(SlotOwner *s) {
    if (s->handle != 0) {
    loop:
        if (countSlotsForHandle(s->handle) != 0) {
            resolvePendingSlots(s->handle, 0);
            goto loop;
        }
    }
    s->handle = 0;
    if (s->block != 0) {
        freeMemBlock(s->block);
        s->block = 0;
    }
    s->unk10 = 0;
    s->unk18 = 0;
}
