typedef struct { s16 d, i; s32 (*f)(); } VEntry;
typedef struct { char p[0x28]; VEntry *vt; char q[0x18]; char tokenText[1]; } Reader;
typedef struct { char p[0x14]; VEntry *vt; } Owner;
typedef struct { char c[9]; } NameEntry;
typedef struct { s32 reserved[3]; Owner *owner; char p[0x74]; u32 count; s32 *ids; NameEntry *names; } NameIdTable;
extern void *entryMemRegion;
extern char D_800CAD10[];
extern void pushMemRegion(void *), popMemRegion(void), fatalError(void *, s32, s32, s32), expectToken(Reader *, s32), copyFixedString(char *, char *, s32);
extern s32 readInt(Reader *);
extern void *allocMemBlock(u32);

/* Reads a name/id table from the token stream: a count, then a name and an id for each entry. */
void readNameIdTable(NameIdTable *table, Reader *r) {
    u32 i;
    if (table->ids) r->vt[19].f((char *)r + r->vt[19].d, 0x12);
    expectToken(r, 7);
    if ((table->count = readInt(r)) == 0) r->vt[19].f((char *)r + r->vt[19].d, 4);
    expectToken(r, 8);
    expectToken(r, 5);
    pushMemRegion(entryMemRegion);
    table->ids = allocMemBlock(table->count * 4);
    popMemRegion();
    if (table->ids == 0) fatalError(D_800CAD10, 0, 0, 0);
    if ((table->names = allocMemBlock(table->count * 9)) == 0) fatalError(D_800CAD10, 0, 0, 0);
    i = 0;
    while (1) {
        Owner *owner;
        if (i >= table->count) break;
        r->vt[20].f((char *)r + r->vt[20].d);
        copyFixedString(table->names[i].c, r->tokenText, 8);
        table->names[i].c[8] = 0;
        owner = table->owner;
        table->ids[i] = owner->vt[8].f((char *)owner + owner->vt[8].d);
        i++;
    }
    expectToken(r, 6);
}
