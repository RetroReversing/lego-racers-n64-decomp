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
typedef struct { f32 x, y, z; } V; typedef struct { u8 p[0x10]; V a; f32 w; V b; f32 w2; V c; } S; void vec3Normalize(V *, V *);
static __inline__ f32 dot(V *a, V *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
static __inline__ void crs(V *o, V *a, V *b) { o->x = a->y * b->z - a->z * b->y; o->y = a->z * b->x - a->x * b->z; o->z = a->x * b->y - a->y * b->x; }
/* Builds an orthonormal basis from a forward vector and an up hint: right, up and forward into the basis. */
void buildOrientationBasis(S *basis, V *forward, V *upHint) {
    V right, upOrtho, fwd; f32 upDot;
    vec3Normalize(forward, &fwd);
    upDot = dot(upHint, &fwd);
    upOrtho.x = upHint->x - upDot * fwd.x; upOrtho.y = upHint->y - upDot * fwd.y; upOrtho.z = upHint->z - upDot * fwd.z;
    vec3Normalize(&upOrtho, &upOrtho);
    crs(&right, &upOrtho, &fwd);
    basis->a.x = right.x; basis->a.y = right.y; basis->a.z = right.z; basis->b.x = upOrtho.x; basis->b.y = upOrtho.y; basis->b.z = upOrtho.z; basis->c.x = fwd.x; basis->c.y = fwd.y; basis->c.z = fwd.z;
}
