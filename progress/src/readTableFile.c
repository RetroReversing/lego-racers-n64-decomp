typedef struct { s16 thisOffset; s16 unk2; s32 (*fn)(); } VTableEntry;
typedef struct { char unk0[0x28]; VTableEntry *vt; char unk2C[0x18]; char name[8]; } DataReader;
typedef struct { s32 unk0, unk4; VTableEntry *vt; s32 xC[8]; s32 loaded; } Table;

extern void *allocInMemRegion(u32);
extern void pushMemRegion(s32), popMemRegion(void), fatalError(void *, s32, s32, s32), setExtension(DataReader *, char *);
extern DataReader *initDerivedObject(void *);
extern void initBaseObject(DataReader *);
extern void parseMeshArrays(s32 *, DataReader *);
extern char D_8003E380[], D_8003E384[];
extern VTableEntry D_8003E390[];
#define ERR_MSG D_8003E380
#define BIN_EXT D_8003E384
#define TEXT_READER_VTABLE D_8003E390

static __inline__ DataReader *newTextReader(void) {
    DataReader *q = allocInMemRegion(0x658);
    initBaseObject(q);
    q->vt = TEXT_READER_VTABLE;
    return q;
}

/* Opens a table file (binary or text), runs its top-level section tokens until the end token 0, then closes it. */
void readTableFile(Table *table, char *fileName, s32 binary) {
    DataReader *reader;
    u32 token;

    if (table->loaded) {
        table->vt[3].fn((char *)table + table->vt[3].thisOffset);
    }
    if (binary) {
        reader = initDerivedObject(allocInMemRegion(0x654));
        if (reader == 0) fatalError(ERR_MSG, 0, 0, 0);
        setExtension(reader, BIN_EXT);
    } else {
        reader = newTextReader();
        if (reader == 0) fatalError(ERR_MSG, 0, 0, 0);
    }
    reader->vt[17].fn((char *)reader + reader->vt[17].thisOffset, fileName);
    while (1) {
        { VTableEntry *entry = &reader->vt[20]; token = entry->fn((char *)reader + entry->thisOffset); }
        if (token == 0) break;
        switch (token) {
        case 0x27: parseMeshArrays(table->xC, reader); break;
case 0x2B: { VTableEntry *entry = &table->vt[4]; entry->fn((char *)table + entry->thisOffset, reader); } break;
case 0x2C: { VTableEntry *entry = &table->vt[5]; entry->fn((char *)table + entry->thisOffset, reader); } break;
default:
            { VTableEntry *entry = &reader->vt[19]; entry->fn((char *)reader + entry->thisOffset, 0); }
            break;
        }
    }
    reader->vt[9].fn((char *)reader + reader->vt[9].thisOffset);
    if (reader) reader->vt[7].fn((char *)reader + reader->vt[7].thisOffset, 3);
}
