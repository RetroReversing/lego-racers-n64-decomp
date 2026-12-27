void pushMemRegion(s32);
void *allocMemBlock(u32);
void popMemRegion(void);
void fatalError(const char *, s32, s32, s32);
void *memset(void *, int, unsigned);
extern char D_8003D4F0[];
extern s32 D_80083D50;
typedef struct { u8 b[12]; } NameEntry;
typedef struct { NameEntry *entries; s32 count; } NameTable;

/* Sets the table's entry count, then allocates and zeroes that many 12-byte entries in the table's memory region. Calls fatalError if the allocation fails. */
void allocNameTableEntries(NameTable *table, s32 count) {
    table->count = count;
    pushMemRegion(D_80083D50);
    table->entries = allocMemBlock(table->count * sizeof(NameEntry));
    popMemRegion();
    if (table->entries == 0) {
        fatalError(D_8003D4F0, 0, 0, 0);
    }
    memset(table->entries, 0, table->count * sizeof(NameEntry));
}
