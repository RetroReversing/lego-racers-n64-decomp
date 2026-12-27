#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void freeHeapBlock();
void func_8010CD1C();
void func_801023C0(u8 *a, s32 b) { if (!(W(a,0x60) & 3)) { if (b) { W(a,0x5C) |= 0x10; func_8010CD1C(W(a,0)); } else W(a,0x5C) &= ~0x10; } }
