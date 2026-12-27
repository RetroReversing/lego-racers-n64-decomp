#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
typedef struct { f32 x, y, z; } V3; typedef struct { s32 x, y, z; } I3; typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VS; typedef struct { s16 d; s16 i; u8 *(*f)(void *, ...); } VP;
static __inline__ f32 d2(V3 *a, V3 *b) { f32 x = a->x - b->x, y = a->y - b->y, z = a->z - b->z; return x * x + y * y + z * z; }
static __inline__ f32 dot(V3 *a, V3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
static __inline__ void sub(V3 *d, V3 *a, V3 *b) { d->x = a->x - b->x; d->y = a->y - b->y; d->z = a->z - b->z; }
void func_80003C98(V3 *, V3 *); void func_80058784(void *, s32, V3 *, f32 *); f32 sqrtf(f32);
static __inline__ void scl(V3 *o, V3 *a, f32 k) { o->x = a->x * k; o->y = a->y * k; o->z = a->z * k; }
static __inline__ void ad(V3 *o, V3 *a, V3 *b) { o->x = a->x + b->x; o->y = a->y + b->y; o->z = a->z + b->z; }
static __inline__ s32 far(V3 *a, V3 *b, f32 k) { f32 m = k * k; return d2(a, b) < m; }
s32 func_801156DC(void *m, V3 *p, V3 *q, V3 *o) { V3 c, d, w, s; f32 r, t, h, r2, k; func_80058784(P(m, 0x3C), 0, &c, &r); d.x = q->x - p->x; d.y = q->y - p->y; d.z = q->z - p->z; r2 = r * r; func_80003C98(&d, &d); sub(&w, &c, p); t = dot(&d, &w); h = r2 - (dot(&w, &w) - t * t); if (h <= 0.0f) return 0; k = t - sqrtf(h); if (far(p, q, k)) return 0; scl(&s, &d, k); ad(o, p, &s); return 1; }
