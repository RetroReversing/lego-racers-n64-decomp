typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { s32 a, b, c, d; u16 e, f; } E;
typedef struct { u8 p[0x24]; E *entries; u32 count; } S;
typedef struct { char pad[0x28]; VE *vt; char p1[0x44-0x2C]; char buf[8]; } Rd;
void pushMemRegion(s32); void popMemRegion(void); void *allocMemBlock(u32); void fatalError(char *, s32, s32, s32);
s32 readArrayCount(Rd *); s32 readInt(Rd *); void expectToken(Rd *, s32);
extern s32 D_80083DF0; extern char D_8003E380[];

/* Reads a counted array of six-field entries from the reader into a newly allocated table,
 * then consumes the closing token. */
void readSixFieldEntries(S *table, Rd *reader) {
    u32 index;
    table->count = readArrayCount(reader);
    pushMemRegion(D_80083DF0);
    table->entries = allocMemBlock(table->count * sizeof(E));
    if (table->entries == 0) fatalError(D_8003E380, 0, 0, 0);
    popMemRegion();
    for (index = 0; index < table->count; index++) {
        table->entries[index].a = readInt(reader); table->entries[index].b = readInt(reader); table->entries[index].e = readInt(reader); table->entries[index].c = readInt(reader); table->entries[index].d = readInt(reader); table->entries[index].f = readInt(reader);
    }
    expectToken(reader, 6);
}
