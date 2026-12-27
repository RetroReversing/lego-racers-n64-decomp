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
VEC extern f32 D_8002D2B0[]; s32 func_8011953C(); void setObjectScale(s32, f32); static __inline__ void g(u8 *m, V3 *o) { o->x = F(m,0x28); o->y = F(m,0x2C); o->z = F(m,0x30); } static __inline__ f32 tb(f32 x) { s32 i = x * 162.97466f; return D_8002D2B0[i & 0x3FF]; } static __inline__ void lim(u8 *q, f32 a, f32 b) { F(q,0x2C) = a; F(q,0x30) = b; } static __inline__ s32 chk(u8 *a, V3 *v) { s32 r = 0; if (!(S(a,0x6AC) & 8) && !S(a,0x3F0) && ((S(a,0x6AC) & 0x400) || dot(v, (V3*)(a+0x5FC)) < 0.9f)) r = 1; return r; }
void func_8011DFD8(u8 *a, s32 b, s32 c, f32 d) { S(a,0x6B0) = b; S(a,0x6BC) = c; S(a,0x6AC) |= 1; F(a,0x6B8) = d; F(a,0x6B4) = tb(d); if (!S(a,0x6D4)) { V3 v; g(a+0xE4, &v); if (chk(a, &v)) { if (S(a,0x6D8)) S(a,0x6D4) = func_8011953C(S(a,0x15C), 0x3A); if (S(a,0x6D4)) { u8 *o; lim(P(a,0x6D4), 900.0f, 90000.0f); setObjectScale(S(a,0x6D4), 0.8f); o = P(a,0x6D4); VC(o,0x34,2), 1); } } } }
