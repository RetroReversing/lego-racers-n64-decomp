#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
void *func_8010EE60(void *);
extern u8 D_800CDE10[];
static __inline__ void *r(void *t) { P(t, 0x24) = D_800CDE10; S(t, 0x48) = 0; S(t, 0x4C) = 0; return t; }
void *func_80111F70(void *a) { func_8010EE60(a); return r(a); }
