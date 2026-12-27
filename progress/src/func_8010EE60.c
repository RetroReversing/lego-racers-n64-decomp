#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
void *func_801016B0(void *);
extern u8 D_800CDCB0[];
static __inline__ void *r(void *t) { P(t, 0x24) = D_800CDCB0; S(t, 0x2C) = 0; return t; }
void *func_8010EE60(void *a) { func_801016B0(a); return r(a); }
