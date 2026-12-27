#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void func_80108D64(u8 *a) { u8 *p; if (W(a,0x3330)) { p = F(u8 *,a,0x14); F(VE,W(p,0x12C),0xB8).f(p + F(VE,W(p,0x12C),0xB8).d, 2); } else { p = F(u8 *,a,0x14); F(VE,W(p,0x12C),0xB8).f(p + F(VE,W(p,0x12C),0xB8).d, 6); } }
