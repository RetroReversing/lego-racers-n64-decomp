typedef struct { char pad[0xd0]; s32 stringTable; } NameObjectHead;
typedef struct { char c[40]; } NameEntry;
extern u16 sRandomNameStringIds[];
extern u32 randomTableIndex;
extern u16 randomTable[];
NameEntry *findNameTableEntry(void *table, void *name);
void initItemB(void *buf);
void releaseStringBuffer(void *buf, s32 flags);
void copyBufferName(void *buf, void *dst);
void copyNameToTable(s32 table, void *buf, u16 id);

static __inline__ u32 rnd(void) { randomTableIndex = (randomTableIndex + 1) & 0x3ff; return randomTable[randomTableIndex]; }

static __inline__ s32 nameTableIndex(char *table, char *name) {
    NameEntry *e = findNameTableEntry(table, name);
    if (!e) return -1;
    return e - *(NameEntry **)(table + 0x2c);
}

/* Picks a name for the object (its forced name id if set, otherwise a random one) and returns that name's index in its name table. */
s32 pickRandomNameIndex(char *obj) {
    char nameBuf[8];
    s32 strBuf[3];
    s32 index;

    initItemB(strBuf);
    copyNameToTable(((NameObjectHead *)obj)->stringTable, strBuf, 0x8b);
    if (*(u16 *)(obj + 0x4d48)) {
        copyNameToTable(((NameObjectHead *)obj)->stringTable, strBuf, *(u16 *)(obj + 0x4d48));
        *(u16 *)(obj + 0x4d48) = 0;
    } else {
        u32 roll = rnd() % 8;
        copyNameToTable(((NameObjectHead *)obj)->stringTable, strBuf, sRandomNameStringIds[(u16)roll]);
    }
    copyBufferName(strBuf, nameBuf);
    index = nameTableIndex(obj + 0x4cf8, nameBuf);
    releaseStringBuffer(strBuf, 2);
    return index;
}
