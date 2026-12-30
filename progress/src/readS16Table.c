typedef struct { u8 pad[0x18]; s32 count; s16 *values; } S16Table;
s32 readArrayCount(void *);
s16 readInt(void *);
void expectToken(void *, s32);
void pushMemRegion(s32);
void *allocMemBlock(u32);
void popMemRegion(void);
void fatalError(const char *, s32, s32, s32);
extern char D_800CB670[];
extern s32 gTableMemRegion;

/* Reads a count and that many 16-bit values into a new block in the table memory region, then consumes end token 6. */
void readS16Table(S16Table *table, void *reader) {
    s32 i;
    table->count = readArrayCount(reader);
    pushMemRegion(gTableMemRegion);
    table->values = allocMemBlock(table->count * 2);
    popMemRegion();
    if (table->values == 0) fatalError(D_800CB670, 0, 0, 0);
    for (i = 0; i < table->count; i++) table->values[i] = readInt(reader);
    expectToken(reader, 6);
}
