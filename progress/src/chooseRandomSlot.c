typedef struct { s32 a[4]; } NameBuffer;
typedef struct { char p[0x2c]; NameTableEntry *entries; } NameTable;
typedef struct { char p[0x5c]; u32 flags; char q[0x94]; } PathSlot;
typedef struct {
    char pad[0xd0];
    void *nameSource;
    char q[0x368 - 0xD4];
    NameTable nameTable;
    char r[0x5A8 - 0x398];
    s32 rowBase[1];
    char t[0x1534 - 0x5AC];
    PathSlot paths[2];
    char u[4];
    s32 rowStride;
} SlotState;

void initItemB(NameBuffer *);
void copyNameToTable(void *, NameBuffer *, s32);
void copyBufferName(NameBuffer *, char *);
NameTableEntry *findNameTableEntry(NameTable *, char *);
void blendToPathKey(PathSlot *, s32, s32, s32, s32, s32, s32);
void releaseStringBuffer(NameBuffer *, s32);
extern u16 randomTable[], D_80127088[];
extern s32 randomTableIndex;

static __inline__ s32 nextRandom(void) { randomTableIndex = (randomTableIndex + 1) & 0x3FF; return randomTable[randomTableIndex]; }
static __inline__ s32 nameIndexOf(NameTable *t, char *name) { NameTableEntry *e = findNameTableEntry(t, name); if (e) return e - t->entries; return -1; }

/* Picks one of three names at random, then blends the row's next path slot
   toward that name's entry and sets its 0x10000 flag (clearing 0x40000). */
void chooseRandomSlot(SlotState *s, s32 row) {
    char name[8];
    NameBuffer nameBuf;
    s32 pick, slot;
    initItemB(&nameBuf);
    pick = (u16)(nextRandom() % 3u);
    slot = s->rowStride * row + s->rowBase[row];
    copyNameToTable(s->nameSource, &nameBuf, D_80127088[pick]);
    copyBufferName(&nameBuf, name);
    pick = nameIndexOf(&s->nameTable, name);
    {
        PathSlot *path = &s->paths[slot];
        blendToPathKey(path, pick, 0xC8, 0, 0, 0, 0);
        path->flags = (path->flags | 0x10000) & ~0x40000;
    }
    releaseStringBuffer(&nameBuf, 2);
}
