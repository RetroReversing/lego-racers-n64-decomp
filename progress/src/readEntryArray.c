typedef struct { char p[0x1c]; char *vt; char x28[0x44 - 0x20]; } E;
typedef struct { s32 k; s32 a[8]; u32 count; E *entries; } EntryTable;

extern void *D_80126A20;
extern char D_800CB5E0[], D_800CB520[];
extern void readEntryRecord(E *, void *), initRecordBase(E *), resetTimedValue(char *);
extern void pushMemRegion(void *), popMemRegion(void), fatalError(void *, s32, s32, s32), expectToken(void *, s32);
extern s32 readArrayCount(void *);
extern void *allocMemBlock(u32);

static __inline__ void initEntry(E *e) { initRecordBase(e); e->vt = D_800CB520; resetTimedValue(e->x28); }
static __inline__ s32 *putCountHeader(s32 *v, s32 n) { v += 2; v[-2] = n; return v; }
static __inline__ E *allocEntries(s32 n) {
    s32 *v = (s32 *)allocMemBlock(n * sizeof(E) + 8);
    s32 i;
    E *e, *p;

    e = (E *)putCountHeader(v, n);
    p = e;
    i = n - 1;
    if (i >= 0) {
        do {
            initEntry(p);
            p++;
            i--;
        } while (i != -1);
    }
    return e;
}

/* Reads a counted array of entry records: allocates and initializes the entries in a memory region, then reads each record up to the closing token. */
void readEntryArray(EntryTable *o, void *p) {
    u32 i;

    o->count = readArrayCount(p);
    pushMemRegion(D_80126A20);
    o->entries = allocEntries(o->count);
    popMemRegion();
    if (o->entries == 0) fatalError(D_800CB5E0, 0, 0, 0);
    for (i = 0; i < o->count; i++) readEntryRecord(&o->entries[i], p);
    expectToken(p, 6);
}
