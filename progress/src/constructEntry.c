extern s32 gNameEntryVtable;
typedef struct { void *vt; s32 kind; s32 group; s32 valueA; s32 valueB; s32 valueC; s32 valueD; s32 flags; s32 unk20; } GolEntry;

/* Sets an entry to the base vtable and clears all of its fields. */
GolEntry *constructEntry(GolEntry *entry) {
    entry->vt = &gNameEntryVtable;
    entry->group = 0; entry->kind = 0; entry->valueA = 0; entry->unk20 = 0;
    entry->valueB = 0; entry->valueC = 0; entry->valueD = 0; entry->flags = 0;
    return entry;
}
