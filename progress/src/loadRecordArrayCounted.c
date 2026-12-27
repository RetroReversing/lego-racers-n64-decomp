typedef struct { char raw[0x34]; } Record;
typedef struct { s32 kind; u32 count; Record *items; } RecordArray;

extern void *recordMemRegion;
extern char D_800CB5E0[];
extern void parseRecordEntry(Record *, s32, void *);
extern void pushMemRegion(void *), popMemRegion(void), fatalError(void *, s32, s32, s32), expectToken(void *, s32);
extern s32 readArrayCount(void *);
extern char *allocMemBlock(u32);
extern void initRecordEntry(Record *);

static __inline__ s32 *storeArrayCount(s32 *v, s32 n) {
    v += 2;
    v[-2] = n;
    return v;
}

/* Allocates count records, with the count stored in a small header, and runs each record's constructor. */
static __inline__ Record *allocRecords(s32 count) {
    s32 *block = (s32 *)allocMemBlock(count * sizeof(Record) + 8);
    s32 i;
    Record *records, *cursor;

    records = (Record *)storeArrayCount(block, count);
    cursor = records;
    i = count - 1;
    if (i >= 0) {
        do {
            initRecordEntry(cursor);
            i--;
            cursor++;
        } while (i != -1);
    }
    return records;
}

/* Reads a counted record array from p: allocates it, loads each record, then expects the end token. */
void loadRecordArrayCounted(RecordArray *arr, void *p) {
    u32 i;

    arr->count = readArrayCount(p);
    pushMemRegion(recordMemRegion);
    arr->items = allocRecords(arr->count);
    popMemRegion();
    if (arr->items == 0) {
        fatalError(D_800CB5E0, 0, 0, 0);
    }
    for (i = 0; i < arr->count; i++) {
        parseRecordEntry(&arr->items[i], arr->kind, p);
    }
    expectToken(p, 6);
}
