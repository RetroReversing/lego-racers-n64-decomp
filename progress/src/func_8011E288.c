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
void func_801171F8(), startActorBounce(u8*, f32, s32); s32 func_8011953C(); static __inline__ void g(u8 *m, V3 *o) { o->x = F(m,0x40); o->y = F(m,0x44); o->z = F(m,0x48); } static __inline__ void lim(u8 *q, f32 a, f32 b) { F(q,0x2C) = a; F(q,0x30) = b; }
void func_8011E288(u8 *a, f32 x, f32 y, f32 z) { V3 v; if (S(a,0x6AC) & 2) return; g(a + 0xE4, &v); func_801171F8(a, &v); S(a,0x5EC) = 6.2831855f / y; startActorBounce(a, y, (s32)(x * (f32)S(a,0x5EC))); S(a,0x6AC) &= ~1; S(a,0x6AC) |= 6; if (z > 0.0f) { if (x < z) z = x; S(a,0x5E8) = z * (f32)S(a,0x5EC); } if (!S(a,0x6D0)) { if (S(a,0x6D8)) S(a,0x6D0) = func_8011953C(S(a,0x15C), 0x3C); if (S(a,0x6D0)) { u8 *o; lim(P(a,0x6D0), 900.0f, 90000.0f); o = P(a,0x6D0); VC(o,0x34,2), 1); } } }
