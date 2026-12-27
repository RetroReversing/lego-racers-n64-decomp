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
VEC s32 isPointInTriangle(); s32 func_8011EE24(u8 *a, u8 *b) { f32 d1 = dot((V3*)(b+0x24), (V3*)(a+0x18)) + F(b,0x30); f32 d2 = dot((V3*)(b+0x24), (V3*)(a+0x24)) + F(b,0x30); s32 s1 = d1 >= 0.0f; s32 s2 = d2 >= 0.0f; V3 w; f32 t; if (s1 == s2) return 0; if (s1) d2 = -d2; else d1 = -d1; sub((V3*)(a+0x24), (V3*)(a+0x18), (V3*)(a+0x30)); t = d1 / (d1 + d2); { V3 *q = (V3*)(a+0x30), *r = (V3*)(a+0x18); w.x = q->x * t; w.y = q->y * t; w.z = q->z * t; q->x = r->x + w.x; q->y = r->y + w.y; q->z = r->z + w.z; } return isPointInTriangle(a+0x30, b); }
