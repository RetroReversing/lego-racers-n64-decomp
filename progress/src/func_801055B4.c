#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
typedef struct { s16 d; s16 i; u8 *(*f)(); } VP;
void func_801055B4(u8 *a) { u8 *p = F(u8 *,a,0x10); u8 *q; q = F(VP,W(p,0),0x70).f(p + F(VP,W(p,0),0x70).d); F(u8 *,a,0x2F60) = q; F(VE,W(q,8),0x40).f(q + F(VE,W(q,8),0x40).d, W(a,0x14), a + 0x187, W(W(a,4),0x1C)); }
