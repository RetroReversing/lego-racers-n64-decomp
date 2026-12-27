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
void func_801171F8(), func_80116F9C(); static __inline__ void get(u8 *m, V3 *o) { o->x = F(m,0x34); o->y = F(m,0x38); o->z = F(m,0x3C); } static __inline__ void scl(V3 *o, f32 k) { o->x *= k; o->y *= k; o->z *= k; }
void func_8011BD74(u8 *a, f32 k, s32 c) { V3 v; if (S(a,0x5DC) == 0) { S(a,0x5E0) = c; get(a + 0xE4, &v); func_801171F8(a, &v); scl(&v, k); func_80116F9C(a, &v); } }
