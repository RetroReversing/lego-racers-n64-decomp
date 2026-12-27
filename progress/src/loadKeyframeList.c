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
typedef struct { u8 b[24]; } E; typedef struct { s32 a, b; E *e; u32 n; } S; extern s32 aux4MemRegion; extern char D_8003E640[]; void clearKeyframeEntry(E *); void setKeyframe(E *, s32, s32, s32, s32);
static __inline__ u32 nx(Rd *r) { u32 t = rget(r); return t; }
static __inline__ E *vn(s32 n) { E *b = allocMemBlock(n * sizeof(E)), *p = b; s32 i = n - 1; if (i >= 0) { do { clearKeyframeEntry(p); p++; i--; } while (i != -1); } return b; }
/* Reads a count-prefixed list of keyframes from a parser; each entry is a ( { ... } ) block of tagged values, and the list is stored in list->e. */
void loadKeyframeList(S *list, Rd *parser) {
    u32 index, token; s32 a, b, c, d;
    rget(parser); list->n = readArrayCount(parser); pushMemRegion(aux4MemRegion); list->e = vn(list->n); popMemRegion(); if (!list->e) fatalError(D_8003E640, 0, 0, 0);
    for (index = 0; index < list->n; index++) {
        a = 0; b = 1; c = 1; d = 0x1E; if (rget(parser) != 0x28) rerr(parser, 5); if (rget(parser) != 5) rerr(parser, 5);
        while ((token = nx(parser)) != 6) {
            switch (token) {
            case 0x27: a = readInt(parser); b = readInt(parser); break;
            case 0x29: c = readInt(parser); break;
            case 0x2A: d = readInt(parser); break;
            default: rerr(parser, 0); break;
            }
        }
        setKeyframe(&list->e[index], a, b, c, d);
    }
    if (rget(parser) != 6) rerr(parser, 6);
}
