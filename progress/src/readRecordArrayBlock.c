typedef struct { char p[0x68]; } Record;
typedef struct { s32 kind; s32 pad[2]; u32 count; Record *records; } RecordArray;

extern void *recordMemRegion;
extern char D_800CB5E0[];
void readLevelRecordFields(Record *, s32, void *);
void pushMemRegion(void *);
void popMemRegion(void);
void fatalError(void *, s32, s32, s32);
void expectToken(void *, s32);
s32 readArrayCount(void *);
void *allocMemBlock(u32);
void initSubobjectWithVtable(Record *);

/* Stores the array header word before the record block and returns the block's first record. */
static __inline__ s32 *cook(s32 *v, s32 n) { v += 2; v[-2] = n; return v; }

/* Allocates n records in the record memory region with a count word before them, and initialises each one. */
static __inline__ Record *newRecordBlock(s32 n) {
    s32 *v = (s32 *)allocMemBlock(n * sizeof(Record) + 8);
    s32 i;
    Record *e, *p;

    e = (Record *)cook(v, n);
    p = e;
    i = n - 1;
    if (i >= 0) {
        do {
            initSubobjectWithVtable(p);
            i--;
            p++;
        } while (i != -1);
    }
    return e;
}

/* Reads a counted array of records from the token stream into the array object, parsing each record with the array's kind. */
void readRecordArrayBlock(RecordArray *arr, void *p) {
    u32 i;

    arr->count = readArrayCount(p);
    pushMemRegion(recordMemRegion);
    arr->records = newRecordBlock(arr->count);
    popMemRegion();
    if (arr->records == 0) fatalError(D_800CB5E0, 0, 0, 0);
    for (i = 0; i < arr->count; i++) readLevelRecordFields(&arr->records[i], arr->kind, p);
    expectToken(p, 6);
}
