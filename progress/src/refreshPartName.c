typedef struct { char p[6]; u16 start, end; } NameRange;
typedef struct { char p[0x2A5C]; char nameTable[0x45AC-0x2A5C]; s32 pendingName; } PartTable;
typedef struct { char p0[0xD4]; s32 xd4; char p1[0x354-0xD8]; PartTable *g; char p2[0x21F4-0x358]; char x21f4[0x251C-0x21F4]; u8 partKey[8]; char x2524[0x2680-0x2524]; NameRange name; } PartPanel;
static __inline__ u16 nameLength(NameRange *r) { return r->end - r->start; }
void copyNameToEntry(void *, NameRange *); void packPartKey(void *, void *); void setPartNameKey(void *, void *); void setPartSlotFlags(void *, u8, u8); void copyNameToTable(s32, NameRange *, s32); void updatePartNameLength(void *, NameRange *);

/* Refreshes a part's name and key from the part table; falls back to the default name (0x3A) when none is set. */
void refreshPartName(PartPanel *p) {
    NameRange *s = &p->name;
    copyNameToEntry(p->g->nameTable, s);
    packPartKey(p->g->nameTable, p->partKey);
    p->g->pendingName = 0xFFFF;
    setPartNameKey(p->x2524, p->partKey);
    setPartSlotFlags(p->x2524, p->partKey[1], p->partKey[4]);
    if (nameLength(s) == 0) {
        copyNameToTable(p->xd4, s, 0x3A);
    }
    updatePartNameLength(p->x21f4, s);
}
