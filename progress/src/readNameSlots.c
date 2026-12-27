typedef struct { s16 thisAdjust; s16 id; s32 (*fn)(void *, ...); } VEntry;
typedef struct { char pad[0x28]; VEntry *vt; char pad2[0x18]; char stringValue[0x40]; } TokenParser;
typedef struct { char name[9]; } NameEntry;
typedef struct { char pad[0x90]; u32 count; void **slots; NameEntry *names; } NameList;

extern void *entryMemRegion;
extern char D_800CAD10[];
void expectToken(TokenParser *, s32);
void pushMemRegion(void *);
void popMemRegion(void);
void fatalError(void *, s32, s32, s32);
void copyFixedString(char *, char *, s32);
s32 readInt(TokenParser *);
void *allocMemBlock(s32);

/* Reads a name table from the track file: a count, then one 8-character name per entry.
 * Parse error 0x12 if the table is already loaded, 4 if the count is zero. */
void readNameSlots(NameList *list, TokenParser *p) {
    u32 i;

    if (list->slots) p->vt[19].fn((char *)p + p->vt[19].thisAdjust, 0x12);
    expectToken(p, 7);
    list->count = readInt(p);
    if (list->count == 0) p->vt[19].fn((char *)p + p->vt[19].thisAdjust, 4);
    expectToken(p, 8);
    expectToken(p, 5);
    pushMemRegion(entryMemRegion);
    list->slots = allocMemBlock(list->count * 4);
    popMemRegion();
    list->names = allocMemBlock(list->count * sizeof(NameEntry));
    if (list->slots == 0 || list->names == 0) fatalError(D_800CAD10, 0, 0, 0);
    i = 0;
    while (1) {
        if (i >= list->count) break;
        p->vt[20].fn((char *)p + p->vt[20].thisAdjust);
        copyFixedString(list->names[i].name, p->stringValue, 8);
        list->names[i].name[8] = 0;
        i++;
    }
    expectToken(p, 6);
}
