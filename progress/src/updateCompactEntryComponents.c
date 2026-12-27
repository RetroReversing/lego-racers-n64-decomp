typedef struct { s16 offset, index; s32 (*fn)(); } CompactSlot;
typedef struct { CompactSlot *vt; char pad[0x38]; } CompactEntry;
typedef struct { s32 pad[2]; u32 count; CompactEntry *entries; } CompactOwner;

/* Calls slot 4 of each compact entry's vtable with the entry's sub-object and arg. */
void updateCompactEntryComponents(CompactOwner *owner, s32 arg) {
    u32 i;
    for (i = 0; i < owner->count; i++) {
        CompactEntry *entry = (CompactEntry *)(i * sizeof(CompactEntry) + (u32)owner->entries);
        entry->vt[4].fn((char *)entry + entry->vt[4].offset, arg);
    }
}
