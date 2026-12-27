typedef struct { s16 thisOffset; s16 unk2; s32 (*fn)(); } VTableEntry;
typedef struct { char unk0[0x28]; VTableEntry *vt; char unk2C[0x18]; char name[8]; } DataReader;
typedef struct { s32 unk0, loaded, unk8[8]; VTableEntry *vt; } Table;

extern void *allocInMemRegion(u32);
extern void pushMemRegion(s32), popMemRegion(void), fatalError(void *, s32, s32, s32), setExtension(DataReader *, char *);
extern DataReader *initDerivedObject(void *);
extern void initBaseObject(DataReader *);
extern void parseEntryList(Table *, DataReader *), readSixFloatEntries(Table *, DataReader *), readS16Table(Table *, DataReader *);
extern char D_800CB670[], D_800CB674[];
extern VTableEntry D_800CB680[];
#define ERR_MSG D_800CB670
#define BIN_EXT D_800CB674
#define TEXT_READER_VTABLE D_800CB680

static __inline__ DataReader *newTextReader(void) {
    DataReader *q = allocInMemRegion(0x658);
    initBaseObject(q);
    q->vt = TEXT_READER_VTABLE;
    return q;
}

/* Opens a table file (binary or text), runs its top-level section tokens until the end token 0, then closes it. */
void loadTableFile(Table *table, char *fileName, s32 binary) {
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
        token = reader->vt[20].fn((char *)reader + reader->vt[20].thisOffset);
        if (token == 0) break;
        switch (token) {
        case 0x27:
            parseEntryList(table, reader);
            break;
        case 0x2A:
            readSixFloatEntries(table, reader);
            break;
        case 0x2B:
            readS16Table(table, reader);
            break;
        default:
            reader->vt[19].fn((char *)reader + reader->vt[19].thisOffset, 0);
            break;
        }
    }
    reader->vt[9].fn((char *)reader + reader->vt[9].thisOffset);
    if (reader) reader->vt[7].fn((char *)reader + reader->vt[7].thisOffset, 3);
}
