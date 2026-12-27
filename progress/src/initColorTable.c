typedef struct { u8 pad[0x16]; u16 bits; } TableSpec;
typedef struct { u8 r, g, b, a; } Color;
typedef struct { s32 reserved; Color *p; u32 n; } ColorTable;
void freeColorTable(ColorTable *);
void pushMemRegion(s32);
void *allocMemBlock(u32);
void popMemRegion(void);
void fatalError(const char *, s32, s32, s32);
extern char D_8003D940[];
extern s32 D_80083D80;
/* Frees any existing table, then allocates 1 << spec->bits black entries in the table memory region. */
void initColorTable(ColorTable *table, TableSpec *spec) {
    u32 i;
    if (table->p != 0) freeColorTable(table);
    table->n = 1 << spec->bits;
    pushMemRegion(D_80083D80);
    table->p = allocMemBlock(table->n * 4);
    popMemRegion();
    if (table->p == 0) fatalError(D_8003D940, 0, 0, 0);
    for (i = 0; i < table->n; i++) {
        table->p[i].r = 0;
        table->p[i].g = 0;
        table->p[i].b = 0;
        table->p[i].a = 0;
    }
}
