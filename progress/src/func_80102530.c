#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void func_8012C824();
void func_80102530(u8 *a) { W(a,0x60) &= ~1; if (W(a,0x64)) { if ((u32)W(a,0x64) >= 60) func_8012C824(W(W(a,0),8), W(a,0), 1); else func_8012C824(W(W(a,0),8), W(a,0), 0); W(a,0x64) = 0; } else if (!(W(a,0x60) & 8)) W(a,0x64) = 100; }
