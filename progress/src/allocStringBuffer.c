extern s32 aux8MemRegion;
extern char D_8003ED40[];
void pushMemRegion(s32);
void popMemRegion(void);
void *allocMemBlock(u32);
void fatalError(char *, s32, s32, s32);
typedef struct { u8 pad[0x1C]; void **strings; u16 *lengths; } StringTable;
/* Allocates the buffer for string i in the table: (length + 1) wide characters, terminator included. Fatal if out of memory. */
void allocStringBuffer(StringTable *table, s32 i) {
    pushMemRegion(aux8MemRegion);
    table->strings[i] = allocMemBlock((table->lengths[i] + 1) * 2);
    popMemRegion();
    if (table->strings[i] == 0) fatalError(D_8003ED40, 0, 0, 0);
}
