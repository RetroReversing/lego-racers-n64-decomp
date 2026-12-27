typedef struct { u8 pad[0x18]; u8 flags; u8 pad19[3]; void *vt; } ObjectArrayEntry;
extern s32 D_800CA9F0;
ObjectArrayEntry *initPlacedObjectBase(ObjectArrayEntry *);
void clearRecordValues(ObjectArrayEntry *);

/* Sets up one object array entry: runs initPlacedObjectBase, sets the vtable, clears the value fields and clears the flags. */
ObjectArrayEntry *initObjectArrayEntry(ObjectArrayEntry *entry) {
    initPlacedObjectBase(entry);
    entry->vt = &D_800CA9F0;
    clearRecordValues(entry);
    entry->flags = 0;
    return entry;
}
