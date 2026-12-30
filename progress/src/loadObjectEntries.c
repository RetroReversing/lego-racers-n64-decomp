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
typedef struct { u8 b[44]; } E; typedef struct S { s32 x0, x4, x8, xc, x10, x14, x18, x1c, x20; u8 p[84-0x24]; u32 n; u8 q[136-84-4]; E *e; } S; typedef struct { s32 a; s32 b[3]; S *s; f32 v[3]; } L; extern s32 ENTRY_MEM_REGION; extern char gObjectErrorFileName[]; void initPlacedObjectEntry(E *); void setEmitterParams(E *, L *); f32 readFloat(Rd *);
static __inline__ u32 nx(Rd *r) { u32 t = rget(r); return t; }
typedef struct { s32 n; } Tb; void *findNameTableEntry(Tb *, char *);
static __inline__ void *fnd(Tb *t, char *n) { if (!t->n) return 0; return findNameTableEntry(t, n); }
static __inline__ void gn(Rd *r, char *n) { rget(r); copyFixedString(n, r->buf, 8); }
static __inline__ E *vn(s32 n) { E *b, *p; s32 i; u8 *h = allocMemBlock(n * sizeof(E) + 8); h = h + 8; ((s32 *)h)[-2] = n; b = (E *)h; p = b; i = n - 1; if (i >= 0) { do { initPlacedObjectEntry(p); p++; i--; } while (i != -1); } return b; }
/* Parses a count-prefixed list of object entries from the token stream; fl mirrors the Y coordinate. */ void loadObjectEntries(S *s, Rd *r, s32 fl) {
    u32 i, j, t;  L l; 
    s->n = readArrayCount(r); pushMemRegion(ENTRY_MEM_REGION); s->e = vn(s->n); popMemRegion(); if (!s->e) fatalError(gObjectErrorFileName, 0, 0, 0);
    i = 0;
    while (1) { if (i >= s->n) break;
        expectToken(r, 0x27); l.a = readInt(r); expectToken(r, 5); for (j = 0; j < 3; j++) l.b[j] = -1; l.s = s; l.v[0] = 0.0f; l.v[1] = 0.0f; l.v[2] = 0.0f;
        while ((t = nx(r)) != 6) {
            switch (t) {
            case 0x3B: l.v[0] = readFloat(r); l.v[1] = readFloat(r); l.v[2] = readFloat(r); if (fl) l.v[1] = -l.v[1]; break;
            case 0x27: { s32 k; switch (nx(r)) { case 0x36: k = 0; break; case 0x34: k = 1; break; case 0x37: k = 2; break; default: k = 3; rerr(r, 0); break; } l.b[k] = readInt(r); break; }
            default: rerr(r, 0); break;
            }
        }
        setEmitterParams(&s->e[i], &l); i++; }
    expectToken(r, 6);
}
