#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { f32 x, y, z; } V3;
typedef struct { s32 x0, x4; u8 p[0x1C]; V3 pos; u8 q[0x18]; } R;
static __inline__ void gp(u8 *o, V3 *v) { VE *t = (VE *)P(o, 0x24); t[2].f(o + t[2].d, v); }
static __inline__ f32 dist(V3 *a, V3 *b) { return (a->x - b->x) * (a->x - b->x) + (a->y - b->y) * (a->y - b->y) + (a->z - b->z) * (a->z - b->z); }
R *func_80111DF8(void *a, void *b) { V3 v, w; R *best = 0; f32 m = 1e37f; u32 i; f32 d; gp(P(b, 0x5C), &v); i = 0; while (1) { R *r; if (!(i < 6)) break; r = (R *)P(a, 0x190) + i; if (r->x4) { w = r->pos; d = dist(&w, &v); if (d < m) { m = d; best = r; } } i++; } return best; }
