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
typedef struct { u8 p[0x1C]; V3 c; u8 q[0x90]; V3 t; } T; static __inline__ void sub(V3 *o, V3 *a, V3 *b) { o->x = a->x - b->x; o->y = a->y - b->y; o->z = a->z - b->z; } static __inline__ void cross(V3 *o, V3 *a, V3 *b) { o->x = a->y * b->z - a->z * b->y; o->y = a->z * b->x - a->x * b->z; o->z = a->x * b->y - a->y * b->x; } static __inline__ void add(V3 *a, V3 *b) { a->x += b->x; a->y += b->y; a->z += b->z; }
void func_80116EEC(T *t, V3 *f, V3 *p) { V3 d, c; sub(&d, p, &t->c); cross(&c, &d, f); add(&t->t, &c); }
