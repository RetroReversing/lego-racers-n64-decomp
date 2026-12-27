typedef struct { s16 dataOffset; s16 id; s32 (*fn)(); } VtableEntry;
typedef struct { VtableEntry *vtable; char pad[0x38]; } ObjectEntry;
typedef struct { s32 pad[2]; u32 count; ObjectEntry *entries; } ObjectArray;

/* Calls each object's slot-5 vtable method, passing the object's data block at its dataOffset, in array order. */
void updateObjectArray(ObjectArray *objects) {
    u32 index;
    for (index = 0; index < objects->count; index++) {
        ObjectEntry *entry = (ObjectEntry *)(index * sizeof(ObjectEntry) + (u32)objects->entries);
        entry->vtable[5].fn((char *)entry + entry->vtable[5].dataOffset);
    }
}
