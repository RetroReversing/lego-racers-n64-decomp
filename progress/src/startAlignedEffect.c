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
typedef struct { f32 x, y, z; } V; typedef struct { u8 p[0x20]; u32 *a; u8 q[0x14]; s32 d; VE *vt; } G; typedef struct { s32 a, b, c; } R; typedef struct { s32 a; G *g; s32 x8, xc, x10, x14; u8 x18[0x98]; s32 b0, b4, b8, bc, c0, c4, c8, cc, d0, d4; u8 q[0x10]; s32 e8; u8 r[0x54]; u32 fl; s32 z; V x148, x154, x160; s32 x16c, x170, x174; } S; extern V D_800CA9C0;
void emitVertexBatch(S *, V *, V *, s32, s32); void setObjectPosition(void *, V *); void vec3Normalize(V *, V *); void buildLookMatrix(void *, V *, V *);
static __inline__ f32 dot(V *a, V *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
static __inline__ void lc(G *g, s32 i) { g->a[i] = 0x40000000; g->a[i] |= 0; g->d = 1; }
/* Restarts an effect at a surface point: resets its timers and counters, toggles its
 * ping-pong phase, and orients its frame so that the local up axis follows the
 * surface normal n (falling back to the +X axis when n is parallel to world up). */
void startAlignedEffect(S *emitter, V *pos, V *normal) {
    V fwd, up = D_800CA9C0, zero; R *info; f32 d;
    emitter->g->vt[11].f((u8 *)emitter->g + emitter->g->vt[11].d, &emitter->x8); emitter->g->vt[13].f((u8 *)emitter->g + emitter->g->vt[13].d, &info);
    emitter->xc = info->c; emitter->b0 = 0; emitter->b4 = -emitter->e8; emitter->b8 = 0; { s32 t = emitter->x174; emitter->x170 = t; emitter->bc = emitter->x174; emitter->c0 = emitter->x174; }
    if (emitter->x174 == 0) emitter->x174 = emitter->x16c; else emitter->x174 = 0;
    emitter->cc = 0; emitter->c8 = 0; emitter->c4 = 0; emitter->fl &= ~1; lc(emitter->g, emitter->cc++);
    emitter->x148 = *pos; emitter->x154 = emitter->x148; emitter->d0 = 0; zero.x = 0.0f; zero.y = 0.0f; zero.z = 0.0f;
    emitVertexBatch(emitter, &zero, &emitter->x160, 0, 0); emitter->d4 = 1; setObjectPosition(emitter->x18, pos); vec3Normalize(normal, &fwd);
    d = dot(&fwd, &up); if (d >= 1.0f || d <= -1.0f) { up.x = 1.0f; up.y = 0.0f; up.z = 0.0f; }
    buildLookMatrix(emitter->x18, &fwd, &up);
}
