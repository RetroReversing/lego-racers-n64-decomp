typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { u8 p[0x28]; VE *vt; char p1[0x44-0x2C]; char buf[8]; } Rd;
s32 readArrayCount(Rd *); s32 readInt(Rd *); void expectToken(Rd *, s32); void copyFixedString(void *, void *, s32);
static __inline__ s32 rget(Rd *r) { return (s32)r->vt[20].f((u8 *)r + r->vt[20].d); }
typedef struct { char c[8]; } N8;
typedef struct { s32 a, b, n; u8 p[0x174]; N8 nm; char f[30][4]; char t[6][6]; u8 v[8]; } S;
s32 parseBracketedInt(S *, Rd *); char *strcpy(char *, const char *);

/* Parses a face table: a name, then a counted list of 4-char entries with values, and finally the six standard expression names. */
void parseFaceTable(S *face, Rd *r) {
    s32 i;
    face->n = parseBracketedInt(face, r);
    expectToken(r, 5);
    rget(r);
    face->nm = *(N8 *)r->buf;
    i = 0;
    while (1) {
        if (i >= face->n) break;
        rget(r);
        strcpy(face->f[i], r->buf);
        face->v[i] = readInt(r);
        i++;
    }
    expectToken(r, 6);
    strcpy(face->t[0], "dflt");
    strcpy(face->t[1], "angry");
    strcpy(face->t[2], "blink");
    strcpy(face->t[3], "happy");
    strcpy(face->t[4], "sad");
    strcpy(face->t[5], "suprz");
}
