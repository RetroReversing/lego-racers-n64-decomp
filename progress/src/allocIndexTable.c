extern s32 D_80083D60;
extern char D_8003D5F4[];
void pushMemRegion(s32);
void popMemRegion(void);
void *allocMemBlock(u32);
void fatalError(char *, s32, s32, s32);
typedef struct {
    u8 unk0[0xC];
    f32 unkC;
    u8 unk10[0x28 - 0x10];
    s32 capacity;
    s32 unk2C;
    s32 unk30;
    void *entries;
} IndexTable;
void freeIndexTable(IndexTable *);

/* Allocates room for n 4-byte entries in the table's memory region, resetting its counters. Frees any previous entries first. */
void allocIndexTable(IndexTable *table, s32 n) {
    if (table->entries != 0) freeIndexTable(table);
    pushMemRegion(D_80083D60);
    table->entries = allocMemBlock(n * 4);
    popMemRegion();
    if (table->entries == 0) fatalError(D_8003D5F4, 0, 0, 0);
    table->capacity = n;
    table->unk30 = 0;
    table->unk2C = 0;
    table->unkC = -1.0f;
}
