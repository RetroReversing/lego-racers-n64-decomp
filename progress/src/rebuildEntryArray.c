typedef struct { u8 b[0x34C]; } Entry;
typedef struct { Entry *entries; u32 count; } EntryArray;
extern s32 entryArrayMemRegion; extern char D_800CA870[];
void pushMemRegion(s32); void popMemRegion(void); void *allocMemBlock(u32); void fatalError(char *, s32, s32, s32);
void copyFixedString(void *, void *, s32);
void clearEntryArray(EntryArray *); void initRangeObjectPair(Entry *); void initViewSet(Entry *, void *, void *, void *);
static __inline__ Entry *vnew(s32 n) { Entry *b, *p; s32 i; u8 *h = allocMemBlock(n * sizeof(Entry) + 8); h = h + 8; ((s32 *)h)[-2] = n; b = (Entry *)h; p = b; i = n - 1; if (i >= 0) { do { initRangeObjectPair(p); p++; i--; } while (i != -1); } return b; }
/* Rebuilds an entry array with n entries: frees any old entries, allocates the new block in the memory region, then initialises each entry from the a, b and c data. */
void rebuildEntryArray(EntryArray *array, void *a, void *b, void *c, u32 n) {
    u32 i;
    if (array->entries) clearEntryArray(array);
    pushMemRegion(entryArrayMemRegion); array->entries = vnew(n); popMemRegion(); if (!array->entries) fatalError(D_800CA870, 0, 0, 0);
    array->count = n; for (i = 0; i < array->count; i++) initViewSet(&array->entries[i], a, b, c);
}
