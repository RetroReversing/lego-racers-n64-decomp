typedef struct { s16 dataOffset; s16 index; void *(*fn)(); } ObjectHook;
typedef struct { u8 pad[0x10]; ObjectHook *vtable; } TableObject;
typedef struct { u8 b[0x33C]; } ObjectList;
typedef struct { u8 b[9]; } NameEntry;
typedef struct { u8 p[4]; s32 listArg; s32 hookArg; u8 q[0x68 - 0xC]; u32 count; ObjectList *lists; TableObject *objects; NameEntry *names; } ObjectTable;
void loadObjectList(ObjectList *, s32, s32, s32, TableObject *, NameEntry *, s32);
void freeMemBlock(void *);
/* Runs each entry's vtable hook 2, loads its object list, then frees the name block and clears the pointer. */
void releaseObjectTable(ObjectTable *table, s32 context) {
    u32 index;
    if (table->names != 0) {
        for (index = 0; index < table->count; index++) {
            table->objects[index].vtable[2].fn((u8 *)&table->objects[index] + table->objects[index].vtable[2].dataOffset, table->hookArg, &table->names[index], context);
            loadObjectList(&table->lists[index], 3, table->listArg, table->hookArg, &table->objects[index], &table->names[index], context);
        }
        if (table->names != 0) freeMemBlock(table->names);
        table->names = 0;
    }
}
