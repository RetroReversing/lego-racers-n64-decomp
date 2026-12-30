void pushMemRegion(s32);
void popMemRegion(void);
void *allocMemBlock(u32);
void fatalError(char *, s32, s32, s32);
extern s32 treeMemRegion; extern char gTreeAllocErrorMsg[];
typedef struct { s16 a, b, c, d; } ShortQuad;
typedef struct { u8 p[0xC]; u32 count; ShortQuad *quads; } QuadTable;
u32 readArrayCount(void *);
s16 readInt(void *);
void expectToken(void *, s32);

// Reads a count and then that many quads of four shorts into a table allocated from the tree memory region, ending at the closing token.
void loadShortQuadTable(QuadTable *table, void *f) {
    u32 i;
    table->count = readArrayCount(f);
    pushMemRegion(treeMemRegion);
    table->quads = allocMemBlock(table->count * sizeof(ShortQuad));
    popMemRegion();
    if (table->quads == 0) fatalError(gTreeAllocErrorMsg, 0, 0, 0);
    for (i = 0; i < table->count; i++) {
        table->quads[i].a = readInt(f);
        table->quads[i].b = readInt(f);
        table->quads[i].c = readInt(f);
        table->quads[i].d = readInt(f);
    }
    expectToken(f, 6);
}
