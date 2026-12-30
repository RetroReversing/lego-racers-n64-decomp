#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define H(p,o) (*(u16 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
void func_80119590(void *, void *); void releaseSkidEffects(void *); void func_800FDA64(void *); void func_800F2D2C(void *); void func_8010A228(void *);
#define FR(o) if (P(a, o)) { func_80119590(P(a, 4), P(a, o)); P(a, o) = 0; }
static __inline__ void zz(u8 *p) { S(p, 0) = 0; H(p, 8) = 0; H(p, 6) = 0; H(p, 4) = 0; }
void func_8010A0D8(void *a) { FR(0xD90) FR(0xD8C) FR(0xD88) FR(0xD84) FR(0xD94) FR(0xD98) FR(0xD9C) FR(0xDA0) FR(0xDA4) zz(A(a, 0xDE4)); releaseSkidEffects(A(a, 0x18)); func_800FDA64(A(a, 0x3FC)); func_800F2D2C(A(a, 0xC70)); func_8010A228(a); }
