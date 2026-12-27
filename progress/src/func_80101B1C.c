#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void freeHeapBlock();
s32 func_8010155C();
s32 func_80101B1C(u8 *a, u8 *b) { if (func_8010155C(a, b)) return 1; if (W(b,4) != 2) return 0; if (W(a,0x28)) F(u8 *,W(a,0x28),0x18) = b; W(b,0x18) = 0; W(b,0x28) = W(a,0x28); F(u8 *,a,0x28) = b; return 1; }
