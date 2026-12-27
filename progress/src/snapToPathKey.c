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
typedef struct { f32 x, y, z; } V; typedef struct { f32 r; V v; u8 p[24]; } E; typedef struct { u8 p[0x2C]; E *e; } K;
typedef struct { u8 p0[0xC]; f32 xc; u8 p1[8]; V x18; u8 p2[0x38]; u32 x5c; u8 p3[0x48]; K *a8; u8 p4[8]; f32 b4, b8; u16 bc; V c0; } S;
void resetPathCache(S *);
/* Jumps a path follower to a key: resets its cache, sets the key index, and sets the blend and position from that key. */
void snapToPathKey(S *s, s32 keyIndex, s32 blend) {
    resetPathCache(s); s->bc = keyIndex; s->x5c = (s->x5c & 0xFFA1FFFF) | 0x40000; s->xc = -1.0f;
    s->b8 = s->a8->e[s->bc].r; if (blend) s->b4 = blend * s->b8; else s->b4 = 0.0f;
    s->c0 = s->a8->e[s->bc].v; s->x18 = s->c0;
}
