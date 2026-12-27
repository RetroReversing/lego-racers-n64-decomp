#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void freeHeapBlock();
void func_80102354(u8 *a, s32 b) { if (b) { u8 *p = F(u8 *,a,0) + 0x3FC; if (W(p,0x6AC) & 2) F(VE,W(p,0xCC),0x58).f(p + F(VE,W(p,0xCC),0x58).d); W(a,0x5C) |= 8; } else W(a,0x5C) &= ~8; }
