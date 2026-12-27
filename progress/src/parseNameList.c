typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { s32 n; } NT;
void *findNameTableEntry(NT *, char *);
static __inline__ void *find(char *name, NT *t) { if (!t->n) return 0; return findNameTableEntry(t, name); }
typedef struct A { u8 p[0x34]; VE *vt; s32 x38; struct A *next; u8 q[0xC]; u32 fl; u8 r[0x68-0x50]; } A;
typedef struct B { VE *vt; s32 a; struct B *next; u32 fl; u8 p[0x18]; } B;
typedef struct { void *vt; s32 a[3]; B *bl; A *al; B bs[48]; A as[48]; s32 x1b18; s32 q; s32 x1b20; } O;
typedef struct { char pad[0x28]; VE *vt; char p1[0x44-0x2C]; char buf[8]; } Ob;
s32 parseBracketedInt(void *, Ob *); void expectToken(Ob *, s32); void copyFixedString(void *, void *, s32);

/* Parses a bracketed list of fixed 8-byte names: reads the count, copies each name from the data at offset 0x572 into the parser's buffer, and checks the closing bracket. */
void parseNameList(char *data, Ob *parser) {
    s32 count, index, offset;

    count = parseBracketedInt(data, parser);
    expectToken(parser, 5);
    index = 0;
    offset = 0x572;
    while (({ s32 t = index < count; index++; t; })) {
        parser->vt[20].f((char *)parser + parser->vt[20].d);
        copyFixedString(data + offset, parser->buf, 8);
        offset += 8;
    }
    expectToken(parser, 6);
}
