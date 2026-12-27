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
VEC extern f32 D_8002E2B0[]; void vec3Normalize(), func_8011D01C(), rotateVectorAroundAxis(V3*, V3*, V3*, f32); f32 sinf32(f32), cosf32(f32); static __inline__ void gp(u8 *m, V3 *o) { o->x = F(m,0x28); o->y = F(m,0x2C); o->z = F(m,0x30); } static __inline__ f32 acs(f32 d) { return D_8002E2B0[(s32)((d + 1.0f) * 511.5f) & 0x3FF]; } static __inline__ void rot(V3 *v, f32 s, f32 c) { v->x = v->x * c - v->y * s; v->y = v->x * s + v->y * c; } static __inline__ void sc(f32 a, f32 *s, f32 *c) { *s = sinf32(a); *c = cosf32(a); }
static __inline__ void rot2(V3 *v, f32 g) { f32 s, c; sc(g, &s, &c); v->x = v->x * c - v->y * s; v->y = v->x * s + v->y * c; } static __inline__ void rot3(V3 *v, f32 g) { f32 q[2]; sc(g, &q[0], &q[1]); v->x = v->x * q[1] - v->y * q[0]; v->y = v->x * q[0] + v->y * q[1]; } static __inline__ void rot4(V3 *v, f32 g) { f32 s, c, x; sc(g, &s, &c); x = v->x * c - v->y * s; v->y = x * s + v->y * c; v->x = x; }
void func_8011CD68(u8 *a, s32 dt) { V3 n, v, w; f32 s, c, d, ang, f; u32 k; gp(a+0xE4, &v); k = S(a,0x370); if (k == 0 || F(a,0x61C) < 0.03f) { func_8011D01C(a, dt, &v); return; } if (k < 3) { d = dot((V3*)(a+0x178), &v); scl((V3*)(a+0x178), d, &w); sub(&v, &w, &v); vec3Normalize(&v, &v); func_8011D01C(a, dt, &v); return; } if (!(S(a,0x6AC) & 1) || F(a,0x62C) <= 0.0f) { func_8011D01C(a, dt, &v); return; } { d = dot(&v, (V3*)(a+0x16C)); if (d > 1.0f) d = 1.0f; ang = F(a,0x654) * (f32)dt; { s32 e = (d + 1.0f) * 511.5f; f = D_8002E2B0[e & 0x3FF]; } if (ang > 0.0f) f += ang; else f -= ang; if (f > F(a,0x6B8)) { cross((V3*)(a+0x16C), &v, &n); rotateVectorAroundAxis(&v, (V3*)(a+0x16C), &n, F(a,0x6B8)); vec3Normalize(a+0x16C, a+0x16C); } else { { f32 x, y; sc(ang, &s, &c); x = F(a,0x16C); y = F(a,0x170); x = x * c - y * s; F(a,0x16C) = x; F(a,0x170) = x * s + F(a,0x170) * c; } vec3Normalize(a+0x16C, a+0x16C); } } }
