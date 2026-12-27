extern s32 D_80085E60;
extern char D_8003EE00[];
void pushMemRegion(s32);
void popMemRegion(void);
void *allocMemBlock(s32);
void fatalError(char *, s32, s32, s32);
typedef struct { void **p; u8 pad[0x24]; s32 n; } S;
/* Allocates an array of table->n pointers inside the saved memory region and stores it in table->p; fatal error on failure. */ void allocPointerTable(S *table) {
    pushMemRegion(D_80085E60);
    table->p = allocMemBlock(table->n * 4);
    popMemRegion();
    if (table->p == 0) fatalError(D_8003EE00, 0, 0, 0);
}
