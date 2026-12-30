typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[21]; } VT;
typedef struct { u8 pad[0x28]; VT *vt; u8 p2[0x18]; char name[8]; } FileParser;
typedef struct { char c[9]; } NameSlot;
typedef struct { u8 pad[0x18]; u32 count; void **entries; NameSlot *names; } NameTable;
extern s32 gOverlayMemRegion;
extern char D_800CB640[];
u32 readArrayCount(FileParser *);
void expectToken(FileParser *, s32);
void pushMemRegion(s32);
void *allocMemBlock(u32);
void popMemRegion(void);
void fatalError(const char *, s32, s32, s32);
void copyFixedString(void *, void *, s32);

/* Reads the entry count, allocates the pointer and 9-byte name arrays, then copies each entry's 8-character name. */
void readNameEntries(NameTable *table, FileParser *parser) {
    u32 i;
    table->count = readArrayCount(parser);
    pushMemRegion(gOverlayMemRegion);
    table->entries = allocMemBlock(table->count * 4);
    table->names = allocMemBlock(table->count * 9);
    popMemRegion();
    if (table->entries == 0 || table->names == 0) fatalError(D_800CB640, 0, 0, 0);
    i = 0;
    while (1) {
        if (i >= table->count) break;
        parser->vt->e[20].f((char *)parser + parser->vt->e[20].d);
        copyFixedString(&table->names[i], parser->name, 8);
        table->names[i].c[8] = 0;
        i++;
    }
    expectToken(parser, 6);
}
