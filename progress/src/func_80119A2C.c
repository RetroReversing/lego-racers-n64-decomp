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
VEC void startAlignedEffect(), emitTrailCurve(u8*, V3*, f32), finishTileBatch(); static __inline__ void gp(u8 *o, V3 *v) { VC(o,0x24,2), v); } static __inline__ void az(V3 *v, f32 z) { v->z += z; } void func_80119A2C(u8 *a, V3 *b, f32 t, f32 w) { V3 q, p, d; f32 dt, sx, sy, tt; u32 i; u8 *o; dt = t * 0.2f; dt *= 0.001f; o = P(P(a,0x9C),0x5C); gp(o, &p); p.z += F(a,0x220); sub(b, &p, &d); sx = d.x * 0.2f; sy = d.y * 0.2f; startAlignedEffect(a+0xA8, &p, &d); q.x = p.x; q.y = p.y; tt = 0.0f; i = 0; while (1) { if (i >= 4) break; tt += dt; q.x += sx; q.y += sy; q.z = F(a,0x18) + F(a,0x3C) * tt + F(a,0x40) * (tt * tt * 0.5f); emitTrailCurve(a+0xA8, &q, w); i++; w = -w; } emitTrailCurve(a+0xA8, b, w); finishTileBatch(a+0xA8); }
