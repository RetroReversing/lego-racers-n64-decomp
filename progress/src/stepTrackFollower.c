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
typedef struct { f32 x, y, z; } V; typedef struct { s32 a; u32 x4; } K; typedef struct { u8 p[0x14]; K *k; u8 q[0xBC]; s32 d4; u8 r[0x64]; u32 x13c; u8 t[0x14]; V x154; V x160; } S; f32 sqrtf(f32);
void emitVertexBatch(S *, V *, V *, s32, s32); void appendStripTriangles(S *); void flushTileLoads(S *); void updateTrackPoint(S *, V *);
static __inline__ void sub(V *o, V *a, V *b) { o->x = a->x - b->x; o->y = a->y - b->y; o->z = a->z - b->z; }
static __inline__ f32 ds(V *a, V *b) { f32 x = a->x - b->x, y = a->y - b->y, z = a->z - b->z; return x * x + y * y + z * z; }
static __inline__ f32 dot(V *a, V *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
/* Once the follower has moved at least 0.02 units from its last point, emits a step of that length and updates the track point. */
void stepTrackFollower(S *follower, V *pos) {
    V step; f32 distSq;
    distSq = ds(pos, &follower->x154);
    if (distSq < 0.02f) return;
    step.x = sqrtf(distSq); step.y = 0.0f; step.z = 0.0f;
    emitVertexBatch(follower, &step, &follower->x160, follower->d4, 0); appendStripTriangles(follower);
    if (follower->k->x4 & 8) { if (follower->x13c < ++follower->d4) { emitVertexBatch(follower, &step, &follower->x160, 0, 0); follower->d4 = 1; } }
    flushTileLoads(follower); updateTrackPoint(follower, pos);
}
