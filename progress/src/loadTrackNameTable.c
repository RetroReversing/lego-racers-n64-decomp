typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[40]; } VT;
typedef struct { char n[8]; } N8;
typedef struct { char unk0[0x28]; VT *vt; char unk2c[0x18]; char token[8]; } TokenReader;
u32 readArrayCount(void *); void *allocMemBlock(u32); char *copyFixedString(char *, char *, u32); s32 expectToken(void *, s32);
typedef struct { char unk0[24]; u32 count; N8 *names; } NameTable;
/* Reads a count, allocates that many 8-byte names, reads each name token through the reader's
 * vtable and copies it in, then expects the closing token. */
void loadTrackNameTable(NameTable *table, TokenReader *reader) {
    u32 i;
    table->count = readArrayCount(reader);
    table->names = allocMemBlock(table->count * sizeof(N8));
    for (i = 0; ({ u32 j = i; j < table->count; }); i++) {
        VC(reader, vt, 20));
        copyFixedString(table->names[i].n, reader->token, 8);
    }
    expectToken(reader, 6);
}
