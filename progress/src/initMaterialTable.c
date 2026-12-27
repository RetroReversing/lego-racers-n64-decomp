void pushMemRegion(s32);
void popMemRegion(void);
void *allocMemBlock(u32);
void fatalError(char *, s32, s32, s32);
void *memset(void *, s32, u32);
typedef struct { s16 d; s16 i; void *(*f)(); } VE;
extern s32 D_80083D30; extern char D_8003CE30[];
typedef struct { s32 a; u32 n; void **t; } MaterialTable;
void clearMaterialState(MaterialTable *);
/* Replaces the table's contents: frees any previous state, then allocates
 * a zeroed array of n pointers from the material memory region. */
void initMaterialTable(MaterialTable *table, s32 kind, u32 count) {
    if (table->a != 0) clearMaterialState(table);
    table->a = kind;
    table->n = count;
    pushMemRegion(D_80083D30);
    if ((table->t = allocMemBlock(table->n * 4)) == 0) fatalError(D_8003CE30, 0, 0, 0);
    popMemRegion();
    memset(table->t, 0, table->n * 4);
}
