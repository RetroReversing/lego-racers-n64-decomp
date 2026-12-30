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
#define SAVE typedef struct { u8 p0[0xC]; I3 pC; u8 p18[0x24]; s32 x3C, x40, x44, x48, x4C; f32 f50, f54, f58, f5C, f60; I3 p64; } E; typedef struct { f32 m[9]; } M9; typedef struct { u8 p0[4]; I3 x4, x10, x1C; u8 p28[0x48]; M9 m70; I3 x94, xA0; u8 pAC[0x38]; u8 pE4[0x88]; I3 x16C; u8 p178[0x24]; E e[4]; u8 p35C[0x48]; I3 x3A4[4]; u8 p3D4[0x288]; f32 f65C; u8 p660[0xC]; f32 f66C; I3 x670, x67C; M9 x688; } T; static __inline__ void cpm(M9 *a, M9 *b) { b->m[0] = a->m[0]; b->m[1] = a->m[1]; b->m[2] = a->m[2]; b->m[3] = a->m[3]; b->m[4] = a->m[4]; b->m[5] = a->m[5]; b->m[6] = a->m[6]; b->m[7] = a->m[7]; b->m[8] = a->m[8]; } extern M9 D_80132EC0; extern I3 D_80132EF0, D_80132F00, D_80132F10, originPoint[4]; extern f32 D_80132270, D_80132274; extern E D_801322A8[4];
#undef S
#undef F
#undef P
#define S(p,o) (((struct { u8 _[o]; s32 v; } *)(p))->v)
#define F(p,o) (((struct { u8 _[o]; f32 v; } *)(p))->v)
#define P(p,o) (((struct { u8 _[o]; u8 *v; } *)(p))->v)
extern f32 D_80132480; f32 sqrtf(f32); void func_80122E94(), setBoxCenterThunk(), setBoundRadius(u8*, f32); static __inline__ f32 len(V3 *v) { return sqrtf(v->x * v->x + v->y * v->y + v->z * v->z); } static __inline__ void sr(f32 *r, f32 k) { *r = k; } static __inline__ void sph(u8 *q, V3 *c, f32 *r) { *(I3*)c = *(I3*)(q+0x10); *r = F(q,0x1C); }
static __inline__ void ar(f32 *r, f32 k) { *r += k; } static __inline__ void mr(f32 *r, f32 k) { *r *= k; } static __inline__ void upd(u8 *o, V3 *c, f32 *r) { f32 l; sph(P(P(o,0xA8),0x2C), c, r); ar(r, len(c)); *r = F(P(o,0x78),0x34) * *r; if (*r > D_80132480) D_80132480 = *r; }
void setupBoundElement(u8 *a, s32 b, s32 c, s32 d, u8 *e, u8 *f) { V3 v; f32 r; u8 *m; if (S(a,4)) func_80122E94(a); S(a,4) = b; S(a,0x44) = c; S(a,0x34) = (s32)e; S(a,0x38) = (s32)f; m = a + 8; setBoxCenterThunk(m, d); setBoundRadius(m, 2.0f); S(a,0x3C) = 1; S(a,0x4C) = 0xBB8; upd(e, &v, &r); upd(f, &v, &r); }
