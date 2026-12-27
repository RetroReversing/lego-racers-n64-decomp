#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define F(p,o) (*(f32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { f32 x, y, z; } V3; typedef struct { s32 x, y, z; } I3; typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VS; typedef struct { s16 d; s16 i; u8 *(*f)(void *, ...); } VP;
static __inline__ f32 dot(V3 *a, V3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
static __inline__ void sub(V3 *d, V3 *a, V3 *b) { d->x = a->x - b->x; d->y = a->y - b->y; d->z = a->z - b->z; }
#define gp(o, v) ((VE *)P(o, 0x24))[2].f(o + ((VE *)P(o, 0x24))[2].d, v)
void func_80003C98(V3 *, V3 *);
static __inline__ void cross(V3 *o, V3 *a, V3 *b) { o->x = a->y * b->z - a->z * b->y; o->y = a->z * b->x - a->x * b->z; o->z = a->x * b->y - a->y * b->x; }
static __inline__ void st(V3 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }
void func_8010DE30(void *a) { V3 v, d, w, up, c; S(a, 0xD04) &= 0xFFFCFFFF; if (S(a, 0xD04) & 0x8000) { *(I3 *)&v = *(I3 *)A(a, 0x568); gp(P(a, 0x5C), &w); d.x = F(a, 0xDF0) - w.x; d.y = F(a, 0xDF4) - w.y; d.z = F(a, 0xDF8) - w.z; func_80003C98(&d, &d); if (!(0.5f <= dot(&v, &d))) { st(&up, 0.0f, 0.0f, 1.0f); cross(&c, &v, &up); if (0.0f < dot(&c, &d)) S(a, 0xD04) |= 0x10000; else S(a, 0xD04) |= 0x20000; } } }
