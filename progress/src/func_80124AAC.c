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
#define SAVE typedef struct { u8 p0[0xC]; I3 pC; u8 p18[0x24]; s32 x3C, x40, x44, x48, x4C; f32 f50, f54, f58, f5C, f60; I3 p64; } E; typedef struct { f32 m[9]; } M9; typedef struct { u8 p0[4]; I3 x4, x10, x1C; u8 p28[0x48]; M9 m70; I3 x94, xA0; u8 pAC[0x38]; u8 pE4[0x88]; I3 x16C; u8 p178[0x24]; E e[4]; u8 p35C[0x48]; I3 x3A4[4]; u8 p3D4[0x288]; f32 f65C; u8 p660[0xC]; f32 f66C; I3 x670, x67C; M9 x688; } T; static __inline__ void cpm(M9 *a, M9 *b) { b->m[0] = a->m[0]; b->m[1] = a->m[1]; b->m[2] = a->m[2]; b->m[3] = a->m[3]; b->m[4] = a->m[4]; b->m[5] = a->m[5]; b->m[6] = a->m[6]; b->m[7] = a->m[7]; b->m[8] = a->m[8]; } extern M9 D_80132EC0; extern I3 D_80132EF0, D_80132F00, D_80132F10, D_80132278[4]; extern f32 D_80132270, D_80132274; extern E D_801322A8[4];
#undef S
#undef F
#undef P
#define S(p,o) (((struct { u8 _[o]; s32 v; } *)(p))->v)
#define F(p,o) (((struct { u8 _[o]; f32 v; } *)(p))->v)
#define P(p,o) (((struct { u8 _[o]; u8 *v; } *)(p))->v)
VEC  void func_801194C0(s32, s32, V3*, f32, f32, f32, f32); static __inline__ void c2(u8 *o, V3 *v) { F(o,0x20) = v->x; F(o,0x24) = v->y; F(o,0x28) = v->z; } static __inline__ void add2(V3 *a, V3 *b) { a->x += b->x; a->y += b->y; a->z += b->z; } extern u32 D_8002FAB0; extern u16 D_8002F2B0[]; static __inline__ u16 rnd(void) { D_8002FAB0 = (D_8002FAB0 + 1) & 0x3FF; return D_8002F2B0[D_8002FAB0]; } static __inline__ u16 rn(u32 n) { return rnd() % n; }
void func_80124AAC(u8 *a, u32 dt) { if (S(a,0x240)) { *(I3*)(P(a,0x240)+0x14) = *(I3*)P(a,0x244); c2(P(a,0x240), (V3*)(P(a,0x244)+0xC)); switch (S(a,4)) { case 2: F(P(a,0x240),4) = 1.0f - (f32)S(a,8) * 0.1f / 500.0f; break; case 3: F(P(a,0x240),4) = 1.0f; break; case 4: F(P(a,0x240),4) = 1.0f - (f32)(500 - S(a,8)) * 0.1f / 500.0f; break; } } if (S(a,4) == 3) { if ((u32)S(a,0x234) < dt) { V3 p, w; f32 r; *(I3*)&p = *(I3*)P(a,0x244); r = (f32)(u16)(rnd() % 50); scl((V3*)(P(a,0x244)+0x18), r, &w); add(&p, &w, &p); func_801194C0(S(a,0x10), 0x45, &p, 30.0f, 300.0f, 1.0f, 1.0f); S(a,0x234) = (u16)(rnd() % 300) + 200; } else S(a,0x234) -= dt; } }
