typedef struct { s16 d; s16 i; void *(*f)(); } EntryVtSlot;
typedef struct { EntryVtSlot *vt; u8 body[0x54]; } Entry;
typedef struct { u8 pad[0x14]; Entry *entries; } EntryOwner;
void freeMemBlock(void *);

/* Destroys each entry in the owner's block from last to first (slot 2 of each entry's vtable), then frees the block and clears the pointer. */
void destroyEntryBlock(EntryOwner *owner) {
    if (owner->entries != 0) {
        Entry *cursor = owner->entries + ((s32 *)owner->entries)[-2];
        while (owner->entries != cursor) { cursor--; cursor->vt[2].f((u8 *)cursor + cursor->vt[2].d, 2); }
        freeMemBlock((u8 *)owner->entries - 8);
        owner->entries = 0;
    }
}
