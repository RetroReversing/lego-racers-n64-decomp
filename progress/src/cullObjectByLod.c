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
typedef struct { f32 x, y, z; } V;
typedef struct { u8 p[0x24]; VE *vt; u8 q[0x50]; s32 x78[3]; f32 r[3]; } S;
typedef struct { s32 a, b; } R;
void getObjectPosition(S *, V *); f32 getObjectRadius(S *); s32 frustumTestSphere(V *, V *, f32);
static __inline__ f32 dist2(V *a, V *b) { f32 dx = a->x - b->x; f32 dy = a->y - b->y; f32 dz = a->z - b->z; return dx * dx + dy * dy + dz * dz; }
/* Picks an object's level of detail from its squared distance to the view point, then sets whether its bounding sphere is in the view frustum. */
void cullObjectByLod(S *obj, V *viewPos, R *result) {
    V center; u32 lod;
    getObjectPosition(obj, &center);
    lod = 0;
    if (obj->r[0] != 1e37f) {
        f32 distSq = dist2(viewPos, &center);
        while (obj->r[lod] < distSq) { lod++; if (lod >= 3) { result->a = 0; return; } }
    }
    result->b = lod;
    if (obj->x78[lod] == 0) { result->a = 0; return; }
    if (lod != 0) { obj->vt[20].f((u8 *)obj + obj->vt[20].d, lod); getObjectPosition(obj, &center); }
    result->a = frustumTestSphere(viewPos, &center, getObjectRadius(obj));
}
