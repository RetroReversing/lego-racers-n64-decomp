typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
typedef struct { char c[40]; } EN;
typedef struct { char pad[0xd0]; s32 nameId; } NameOwner;
extern u32 randomTableIndex;
extern u16 randomTable[];
extern u16 gRandomNameIds[];
EN *findNameTableEntry(void *, void *);
void initItemB(void *);
void copyNameToTable(s32, void *, u16);
void copyBufferName(void *, void *);
void releaseStringBuffer(void *, s32);

static __inline__ u32 rnd(void) {
    randomTableIndex = (randomTableIndex + 1) & 0x3ff;
    return randomTable[randomTableIndex];
}
static __inline__ s32 nameSlotIndex(char *table, char *name) {
    EN *entry = findNameTableEntry(table, name);
    if (entry) {
        return entry - *(EN **)(table + 0x2c);
    }
    return -1;
}

/* Picks one of seven random name IDs, copies it into the owner's name table, and returns that name's slot index. */
s32 pickRandomNameSlot(char *owner) {
    char nameBuf[8];
    s32 stringBuf[3];
    s32 slot;
    initItemB(stringBuf);
    {
        u16 choice = rnd() % 7;
        copyNameToTable(((NameOwner *)owner)->nameId, stringBuf, gRandomNameIds[choice]);
    }
    copyBufferName(stringBuf, nameBuf);
    slot = nameSlotIndex(owner + 0x368, nameBuf);
    releaseStringBuffer(stringBuf, 2);
    return slot;
}
