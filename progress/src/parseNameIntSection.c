typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { char pad[0x28]; VE *vt; char p1[0x44-0x2C]; char buf[8]; } Reader;
typedef struct { char c[8]; } NameEntry;
typedef struct { s32 unk0, count; u8 p[0x10]; NameEntry names[40]; u8 values[8]; } NameIntSection;

s32 readArrayCount(Reader *); s32 readInt(Reader *); void expectToken(Reader *, s32);
s32 parseBracketedInt(NameIntSection *, Reader *);
static __inline__ s32 rget(Reader *r) { return (s32)r->vt[20].f((u8 *)r + r->vt[20].d); }

/* Parses a bracketed count, then that many (8-byte name, 1-byte value) pairs, between tokens 5 and 6. */
void parseNameIntSection(NameIntSection *section, Reader *reader) {
    s32 i;
    section->count = parseBracketedInt(section, reader); expectToken(reader, 5);
    i = 0;
    while (1) { if (i >= section->count) break; rget(reader); section->names[i] = *(NameEntry *)reader->buf; section->values[i] = readInt(reader); i++; }
    expectToken(reader, 6);
}
