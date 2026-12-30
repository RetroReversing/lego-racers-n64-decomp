#define S(p,o) (((struct { u8 _[o]; s32 v; } *)(p))->v)
#define F(p,o) (((struct { u8 _[o]; f32 v; } *)(p))->v)
#define P(p,o) (((struct { u8 _[o]; u8 *v; } *)(p))->v)
#define UB(p,o) (*(u8*)((u8*)(p)+(o)))
typedef struct { s16 d; s16 i; s32 (*f)(); } VE;
typedef struct { s16 d; s16 i; void (*f)(); } VV;
#define VT(o,vo) ((VE*)S(o,vo))
#define VC(o,vo,k) VT(o,vo)[k].f((u8*)(o) + VT(o,vo)[k].d
typedef struct { s32 x, y, z; } I3;
typedef struct { f32 x, y, z; } V3;
#define VEC static __inline__ void add(V3 *a, V3 *b, V3 *o) { o->x = a->x + b->x; o->y = a->y + b->y; o->z = a->z + b->z; } static __inline__ void sub(V3 *a, V3 *b, V3 *o) { o->x = a->x - b->x; o->y = a->y - b->y; o->z = a->z - b->z; } static __inline__ void scl(V3 *a, f32 k, V3 *o) { o->x = a->x * k; o->y = a->y * k; o->z = a->z * k; } static __inline__ void cp(V3 *a, V3 *o) { o->x = a->x; o->y = a->y; o->z = a->z; } static __inline__ void set(V3 *o, f32 x, f32 y, f32 z) { o->x = x; o->y = y; o->z = z; } static __inline__ void cross(V3 *a, V3 *b, V3 *o) { o->x = a->y * b->z - a->z * b->y; o->y = a->z * b->x - a->x * b->z; o->z = a->x * b->y - a->y * b->x; } static __inline__ f32 dot(V3 *a, V3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
#define VIEW typedef struct { u8 *o; s32 w, e, c, d, x14, x18; f32 f1C, f20, f24, f28, f2C, f30, f34, f38; s32 p3C[6]; f32 f54, f58, f5C; s32 p60[2]; s32 x68; f32 f6C; s32 x70; } VI;
#define SAVE typedef struct { u8 p0[0xC]; I3 pC; u8 p18[0x24]; s32 x3C, x40, x44, x48, x4C; f32 f50, f54, f58, f5C, f60; I3 p64; } E; typedef struct { f32 m[9]; } M9; typedef struct { u8 p0[4]; I3 x4, x10, x1C; u8 p28[0x48]; M9 m70; I3 x94, xA0; u8 pAC[0x38]; u8 pE4[0x88]; I3 x16C; u8 p178[0x24]; E e[4]; u8 p35C[0x48]; I3 x3A4[4]; u8 p3D4[0x288]; f32 f65C; u8 p660[0xC]; f32 f66C; I3 x670, x67C; M9 x688; } T; static __inline__ void cpm(M9 *a, M9 *b) { b->m[0] = a->m[0]; b->m[1] = a->m[1]; b->m[2] = a->m[2]; b->m[3] = a->m[3]; b->m[4] = a->m[4]; b->m[5] = a->m[5]; b->m[6] = a->m[6]; b->m[7] = a->m[7]; b->m[8] = a->m[8]; } extern M9 D_80132EC0; extern I3 D_80132EF0, D_80132F00, D_80132F10, originPoint[4]; extern f32 D_80132270, D_80132274; extern E D_801322A8[4];
#define EDEF typedef struct { V3 n; V3 pC, p18, p24, p30; s32 x3C, x40; u8 *x44; s32 x48; f32 x4C, x50, x54, x58, x5C, x60; V3 p64; } E;
VEC void copyVec3(); s32 frustumTestSphere(); extern s32 D_80132480;
static __inline__ f32 dist(V3 *a, V3 *b) { f32 x = a->x - b->x, y = a->y - b->y, z = a->z - b->z; return x * x + y * y + z * z; }
static __inline__ f32 ds2(V3 *b, V3 *a) { f32 x = a->x - b->x, y = a->y - b->y, z = a->z - b->z; return x * x + y * y + z * z; } static __inline__ f32 d3(V3 *a, V3 *b) { return (a->x - b->x) * (a->x - b->x) + (a->y - b->y) * (a->y - b->y) + (a->z - b->z) * (a->z - b->z); } static __inline__ V3 *pos(u8 *b) { return (V3*)(b + 0x48); }
static __inline__ void mv(u8 *a, V3 *v) { u8 *o = P(a,0x34); VC(o,0x24,3), v); } static __inline__ s32 fr(V3 *q, V3 *v) { return frustumTestSphere(q, v, D_80132480); } static __inline__ s32 ts(V3 *q, V3 *v, f32 d) { if (d >= 160000.0f) return 0; return frustumTestSphere(q, v, D_80132480); } static __inline__ s32 tu(V3 *q, V3 *v, f32 d) { if (d >= 160000.0f || !frustumTestSphere(q, v, D_80132480)) return 0; return 1; }
static __inline__ s32 vis(u8 *a, V3 *q, V3 *v, f32 d) { if (d >= 160000.0f) return 0; if (!frustumTestSphere(q, v, D_80132480)) return 0; if (d < 105625.0f) S(a,0x50) |= 8; mv(a, v); return 1; } static __inline__ s32 vis2(u8 *a, V3 *v, V3 *q, f32 d) { return vis(a, q, v, d); } static __inline__ s32 v6(u8 *a, V3 *q, V3 *v) { f32 d = dist(q, v); return vis(a, q, v, d); } static __inline__ s32 v7(u8 *a, V3 *v, V3 *q) { f32 d = ds2(v, q); return vis2(a, v, q, d); }
s32 func_80123110(u8 *a, u8 *b) { V3 v; f32 d; V3 *q; u8 *c; copyVec3(a+8, &v); c = b; q = pos(c); d = dist(q, &v); return vis(a, q, &v, d); }
