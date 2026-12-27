typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { char pad[0x28]; VE *vt; char p1[0x44-0x2C]; char buf[8]; } Rd;
typedef struct { char p[0x10]; s32 count; char p2[0x3DA-0x14]; char nameA[8], nameB[8]; char names[30][8]; char p3[2]; s32 values[30]; u8 flags[30]; } S;
void pushMemRegion(s32); void popMemRegion(void); void *allocMemBlock(u32); void fatalError(char *, s32, s32, s32);
s32 readArrayCount(Rd *); s32 readInt(Rd *); void expectToken(Rd *, s32); void copyFixedString(void *, void *, s32);
s32 parseBracketedInt(S *, Rd *);
static __inline__ s32 rget(Rd *r) { return (s32)r->vt[20].f((u8 *)r + r->vt[20].d); }

/* Parses a bracketed section: an entry count, two 8-char names, then count entries of (name, int, byte), closed by token 6. */
void parseNameIntByteSection(S *section, Rd *reader) {
    s32 i;
    section->count = parseBracketedInt(section, reader);
    expectToken(reader, 5);
    rget(reader); copyFixedString(section->nameA, reader->buf, 8);
    rget(reader); copyFixedString(section->nameB, reader->buf, 8);
    i = 0;
    while (1) { if (i >= section->count) break; rget(reader); copyFixedString(section->names[i], reader->buf, 8); section->values[i] = readInt(reader); section->flags[i] = readInt(reader); i++; }
    expectToken(reader, 6);
}
