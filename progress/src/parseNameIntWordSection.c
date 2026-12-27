typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { char pad[0x28]; VE *vt; char p1[0x44-0x2C]; char buf[8]; } Rd;
typedef struct { char c[8]; } N;
typedef struct { u8 p[0xC]; s32 count; u8 q[0x232]; N firstName, secondName, names[30]; s32 values[30]; u8 words[30]; } S;

s32 parseBracketedInt(S *, Rd *);
s32 readInt(Rd *);
void expectToken(Rd *, s32);
static __inline__ s32 readToken(Rd *r) { return (s32)r->vt[20].f((u8 *)r + r->vt[20].d); }

/* Parses a bracketed section: a count, two header names, then count entries of name, int and word. */
void parseNameIntWordSection(S *s, Rd *r) {
    s32 i;

    s->count = parseBracketedInt(s, r);
    expectToken(r, 5);
    readToken(r);
    s->firstName = *(N *)r->buf;
    readToken(r);
    s->secondName = *(N *)r->buf;
    i = 0;
    while (1) {
        if (i >= s->count) break;
        readToken(r);
        s->names[i] = *(N *)r->buf;
        s->values[i] = readInt(r);
        s->words[i] = readInt(r);
        i++;
    }
    expectToken(r, 6);
}
