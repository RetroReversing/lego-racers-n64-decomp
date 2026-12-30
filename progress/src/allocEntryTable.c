typedef signed int s32;
typedef unsigned int u32;
typedef struct { char p[0x244]; } Entry;
typedef struct { s32 field0; Entry *entries; s32 paramA; s32 paramB; s32 reserved[3]; u32 count; s32 x20; } EntryTable;
extern void *entryTableArrayMemRegion;
extern char D_800CBD60[];
extern void freeEntryTable(EntryTable *);
extern void linkEntryList(EntryTable *);
extern void pushMemRegion(void *), popMemRegion(void), fatalError(void *, s32, s32, s32);
extern void *allocMemBlock(u32);
extern void resetTableEntry(Entry *);

static __inline__ s32 *storeCountHeader(s32 *v, s32 n) {
    v += 2;
    v[-2] = n;
    return v;
}
static __inline__ Entry *newEntries(s32 n) {
    s32 *v = (s32 *)allocMemBlock(n * sizeof(Entry) + 8);
    s32 i;
    Entry *e, *p;
    e = (Entry *)storeCountHeader(v, n);
    p = e;
    i = n - 1;
    if (i >= 0) {
        do {
            resetTableEntry(p);
            i--;
            p++;
        } while (i != -1);
    }
    return e;
}

/* Replaces the table's entries with a fresh array of n entries, freeing any old one, and stores the two parameters. */
void allocEntryTable(EntryTable *table, s32 n, s32 a, s32 b) {
    if (table->entries) {
        freeEntryTable(table);
    }
    table->count = n;
    table->x20 = 0;
    pushMemRegion(entryTableArrayMemRegion);
    table->entries = newEntries(table->count);
    popMemRegion();
    if (table->entries == 0) {
        fatalError(D_800CBD60, 0, 0, 0);
    }
    table->paramA = a;
    table->paramB = b;
    linkEntryList(table);
}
