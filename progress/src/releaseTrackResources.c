#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE;
void func_80119590(void *, void *); void func_80115BA4(void *); void func_800FDC00(void *);
static __inline__ void e(u8 *p) { S(p, 0x14) &= ~0x10; }
static __inline__ void vc(u8 *m) { u8 *o = m + 0x29C; VE *t = (VE *)P(o, 0x24); t[0x16].f(o + t[0x16].d); func_80115BA4(m); }
void releaseTrackResources(void *a) { if (P(a, 0xDA4)) { func_80119590(P(a, 4), P(a, 0xDA4)); P(a, 0xDA4) = 0; } S(a, 0xD74) = 0; S(a, 0xD04) &= ~0x800; e(A(a, 0xC70)); vc(A(a, 0x18)); func_800FDC00(A(a, 0x3FC)); }
