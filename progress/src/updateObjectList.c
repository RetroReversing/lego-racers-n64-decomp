typedef struct { s16 dataOffset; s16 id; void (*fn)(void *, ...); } VtableEntry;
typedef struct { VtableEntry slots[6]; } ObjectVtable;
typedef struct { ObjectVtable *vtable; u8 pad[0x54]; } ObjectEntry;
typedef struct { u8 pad[8]; u32 count; u8 pad2[8]; ObjectEntry *entries; } ObjectList;

/* Calls each object's slot-5 vtable method, passing the object's data block at its dataOffset, in list order. */
void updateObjectList(ObjectList *list) {
    u32 index;
    for (index = 0; index < list->count; index++)
        list->entries[index].vtable->slots[5].fn((char *)&list->entries[index] + list->entries[index].vtable->slots[5].dataOffset);
}
