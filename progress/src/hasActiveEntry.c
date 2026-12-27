typedef struct VFuncEntry {
    s16 thisOffset;
    s16 unk2;
    s32 (*fn)(void *);
} VFuncEntry;

typedef struct EntryObject {
    s32 unk0;
    VFuncEntry *vtable;
} EntryObject;

typedef struct Entry {
    char pad0[0x4a8];
    EntryObject *obj;
    s32 unk4ac;
    s32 flags;
    char pad1[0x4e4 - 12 - 0x4a8];
} Entry;

typedef struct EntryTable {
    char pad[0x2a8];
    char storage[1];
} EntryTable;

static __inline__ s32 entryIsActive(Entry *e) {
    s32 r = 0;
    EntryObject *a = e->obj;

    if (a->vtable[10].fn((char *)a + a->vtable[10].thisOffset)) {
        r = e->flags & 1;
    }
    return r;
}

/* Returns 1 if any entry in the table is active. Entries are 0x4E4 bytes, starting at 0xB44, and their count is at 0x237C. */
s32 hasActiveEntry(EntryTable *table) {
    char *base;
    u32 i;
    s32 entryOffset;

    i = 0;
    base = table->storage;
    entryOffset = 0xB44;
    while (1) {
        if (i >= *(u32 *)(base + 0x237c)) {
            break;
        }
        if (entryIsActive((Entry *)(base + entryOffset))) {
            return 1;
        }
        entryOffset += 0x4e4;
        i++;
    }
    return 0;
}
