typedef struct Entry { char p[0x74c]; } Entry;
typedef struct EntryConfig { s32 a, x4; s32 c[9]; s32 x2c; } EntryConfig;
typedef struct EntryTable { char p[0x5c]; EntryConfig config; Entry *entries; s32 x90, x94, count; } EntryTable;
typedef struct EntryInitArgs { s32 a, b, c; } EntryInitArgs;

void *allocMemBlock(u32); s32 fatalError(void *, s32, s32, s32); void pushMemRegion(s32); void popMemRegion(void);
void func_80114E6C_code_800D4070(EntryTable *); void func_80114390_code_800D4070(Entry *); void func_80115F98_code_800D4070(EntryTable *, EntryInitArgs *);
extern s32 gSavedMemRegion, D_80127154; extern char D_800CFEDC[];

/* Allocates an array of count entries with its count stored 8 bytes before the first entry, and initialises each one. */
static __inline__ Entry *allocEntryArray(s32 count) {
    Entry *first, *p;
    s32 i;
    u8 *h = allocMemBlock(count * sizeof(Entry) + 8);
    h = h + 8;
    ((s32 *)h)[-2] = count;
    first = (Entry *)h;
    p = first;
    i = count - 1;
    if (i >= 0) {
        do {
            func_80114390_code_800D4070(p);
            p++;
            i--;
        } while (i != -1);
    }
    return first;
}

/* Resets an entry table, copies in its config and count, and allocates its entries inside a temporary memory region.
 * Fatal if the allocation fails. Then runs the table's setup with values taken from the config. */
void setupEntryTableView(EntryTable *table, EntryConfig *config, s32 count, s32 x) {
    EntryInitArgs args;
    func_80114E6C_code_800D4070(table);
    table->config = *config;
    table->x90 = x;
    table->count = count;
    pushMemRegion(gSavedMemRegion);
    table->entries = allocEntryArray(table->count);
    popMemRegion();
    if (table->entries == 0) fatalError(D_800CFEDC, 0, 0, 0);
    args.a = config->x4;
    args.b = D_80127154;
    args.c = config->x2c;
    func_80115F98_code_800D4070(table, &args);
}
