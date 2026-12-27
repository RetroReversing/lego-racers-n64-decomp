typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct Sub { s32 a[3]; u32 fl; } Sub;
typedef struct A { u8 p[0x34]; VE *vt; s32 x38; struct A *next; Sub c; u8 r[0x68-0x50]; } A;
typedef struct B { VE *vt; void *a; struct B *next; u32 fl; u8 p[0x18]; } B;
typedef struct { void *vt; u32 x4; s32 a[2]; B *bl; A *al; B bs[48]; A as[48]; s32 x1b18; s32 q; s32 x1b20; } O;
static __inline__ u32 aon(A *a) { return a->c.fl & 1; }
static __inline__ Sub *asub(A *a) { return &a->c; }
static __inline__ u32 bon(B *a) { return a->fl & 1; }
void pushMemRegion(s32); void popMemRegion(void); void *allocMemBlock(u32); void fatalError(char *, s32, s32, s32);
typedef struct { char pad[0x28]; VE *vt; char p1[0x44-0x2C]; char buf[8]; } Rd;
s32 readArrayCount(Rd *); s32 readInt(Rd *); void expectToken(Rd *, s32); void copyFixedString(void *, void *, s32);
static __inline__ s32 rget(Rd *r) { return (s32)r->vt[20].f((u8 *)r + r->vt[20].d); }
static __inline__ void rerr(Rd *r, s32 k) { r->vt[19].f((u8 *)r + r->vt[19].d, k); }
typedef struct { char c[13]; } N; typedef struct { u8 p[0x6DA]; N a, b, c; } S; s32 parseBracketedInt(S *, Rd *);
/* Parses one bracketed section: an int, then three 13-byte names read between the open token (5) and the close token (6). */ /* Parses one bracketed section: an int, then three 12-character names read between the open token (5) and the close token (6). */ void parseNameTripleSection(S *s, Rd *r) {
    parseBracketedInt(s, r); expectToken(r, 5); rget(r); s->a = *(N *)r->buf; rget(r); s->b = *(N *)r->buf; rget(r); s->c = *(N *)r->buf; expectToken(r, 6);
}
