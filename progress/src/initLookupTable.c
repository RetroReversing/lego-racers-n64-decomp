typedef struct { u8 pad[0x16]; u16 bits; } TableConfig;
typedef struct { s32 unk0; u16 *entries; u32 count; } LookupTable;
void freeLookupTable(LookupTable *);
void pushMemRegion(s32);
void *allocMemBlock(u32);
void popMemRegion(void);
void fatalError(const char *, s32, s32, s32);
extern char D_8003F090[];
extern s32 aux6MemRegion;

/* Frees any previous entries, then allocates 2^bits zeroed u16 entries in a fresh memory region. */
void initLookupTable(LookupTable *table, TableConfig *cfg) {
    u32 i;
    if (table->entries != 0) freeLookupTable(table);
    table->count = 1 << cfg->bits;
    pushMemRegion(aux6MemRegion);
    table->entries = allocMemBlock(table->count * 2);
    popMemRegion();
    if (table->entries == 0) fatalError(D_8003F090, 0, 0, 0);
    for (i = 0; i < table->count; i++) table->entries[i] = 0;
}
