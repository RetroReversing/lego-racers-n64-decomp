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
typedef struct { u8 p[4]; V3 v; u8 q[0xB8]; f32 k; } T; static __inline__ void add(V3 *a, V3 *b) { a->x += b->x; a->y += b->y; a->z += b->z; }
void func_8011E21C(T *t, V3 *b, f32 k) { V3 v; f32 s = k * t->k; v.x = b->x * s; v.y = b->y * s; v.z = b->z * s; add(&t->v, &v); }
