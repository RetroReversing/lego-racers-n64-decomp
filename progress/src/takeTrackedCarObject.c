#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
typedef struct { u8 pad[0xD50]; s32 n; void *t[3]; } T;
typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { f32 x, y, z; } V3;
void func_80122A58(void *, V3);
static __inline__ void gp(u8 *o, V3 *v) { VE *t = (VE *)P(o, 0x24); t[2].f(o + t[2].d, v); }
void *takeTrackedCarObject(T *a) { V3 v, w; u32 i; void *r; if (a->n == 0) return 0; i = 0; while (1) { if (!(i < 3)) break; r = a->t[i]; if (r) { a->t[i] = 0; gp(P(a, 0x5C), &v); a->n--; w = v; func_80122A58(r, w); return r; } i++; } return 0; }
