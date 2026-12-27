#define S(p,o) (*(s32*)((u8*)(p)+(o)))
#define F(p,o) (*(f32*)((u8*)(p)+(o)))
#define P(p,o) (*(u8**)((u8*)(p)+(o)))
#define UB(p,o) (*(u8*)((u8*)(p)+(o)))
typedef struct { s16 d; s16 i; s32 (*f)(); } VE;
typedef struct { s16 d; s16 i; void (*f)(); } VV;
#define VT(o,vo) ((VE*)S(o,vo))
#define VC(o,vo,k) VT(o,vo)[k].f((u8*)(o) + VT(o,vo)[k].d
typedef struct { s32 x, y, z; } I3;
typedef struct { f32 x, y, z; } V3;
#define VEC static __inline__ void add(V3 *a, V3 *b, V3 *o) { o->x = a->x + b->x; o->y = a->y + b->y; o->z = a->z + b->z; } static __inline__ void sub(V3 *a, V3 *b, V3 *o) { o->x = a->x - b->x; o->y = a->y - b->y; o->z = a->z - b->z; } static __inline__ void scl(V3 *a, f32 k, V3 *o) { o->x = a->x * k; o->y = a->y * k; o->z = a->z * k; } static __inline__ void cp(V3 *a, V3 *o) { o->x = a->x; o->y = a->y; o->z = a->z; } static __inline__ void set(V3 *o, f32 x, f32 y, f32 z) { o->x = x; o->y = y; o->z = z; } static __inline__ void cross(V3 *a, V3 *b, V3 *o) { o->x = a->y * b->z - a->z * b->y; o->y = a->z * b->x - a->x * b->z; o->z = a->x * b->y - a->y * b->x; } static __inline__ f32 dot(V3 *a, V3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
#define VIEW typedef struct { u8 *o; s32 w, e, c, d, x14, x18; f32 f1C, f20, f24, f28, f2C, f30, f34, f38; s32 p3C[6]; f32 f54, f58, f5C; s32 p60[2]; s32 x68; f32 f6C; s32 x70; } VI;
VEC void startAlignedEffect(), emitTrailCurve(u8*, V3*, f32), finishTileBatch(); s32 moveTowardTarget(V3*, V3*, f32, f32, f32); s32 func_80119BE8(u8 *a, s32 t) { V3 p, d, s; V3 *q; f32 dt, w; u32 i; u8 *o; dt = (f32)t * 0.001f; o = P(P(a,0x9C),0x5C); q = &p; VC(o,0x24,2), q); p.z += F(a,0x220); if (moveTowardTarget(q, (V3*)(a+0x230), 36.0f, 250.0f, dt)) { S(a,0x23C) = 0; return 4; } F(a,0x22C) -= dt; if (F(a,0x22C) < 0.0f) F(a,0x22C) = 0.0f; w = F(a,0x22C) * 10.0f; sub((V3*)(a+0x230), &p, &d); scl(&d, 0.2f, &s); startAlignedEffect(a+0xA8, &p, &d); i = 0; while (1) { if (i >= 4) break; add(&p, &s, &p); emitTrailCurve(a+0xA8, &p, w); w = -w; i++; } emitTrailCurve(a+0xA8, (V3*)(a+0x230), w); finishTileBatch(a+0xA8); return 1; }
