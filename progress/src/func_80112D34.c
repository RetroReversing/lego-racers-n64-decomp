typedef struct { u8 pad[0x84]; f32 v[3]; } Q;
typedef struct { s32 fl; u8 pad[0x38]; Q *a, *b, *c, *d; u8 pad4c[0x68 - 0x4C]; f32 v[3]; } T;
static __inline__ void st(T *a, u32 i, f32 v) { a->a->v[i] = v; a->c->v[i] = v; a->d->v[i] = v; if (a->b) a->b->v[i] = v; }
static __inline__ void s1(Q *q, u32 i, f32 v) { q->v[i] = v; }
static __inline__ void sp(T *a, u32 i, f32 *v) { a->a->v[i] = *v; a->c->v[i] = *v; a->d->v[i] = *v; if (a->b) a->b->v[i] = *v; }
void func_80112D34(T *a) {  u32 i; a->fl &= ~2; i = 0; while (1) { if (!(i < 3)) break; st(a, i, -1.0f); i++; } }
