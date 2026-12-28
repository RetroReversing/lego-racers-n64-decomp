#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
typedef struct { s32 x, y, z; } V3;
typedef struct { f32 x, y, z; } VF3;
void func_8012C824(); void func_801131F8();
void func_801025FC(u8 *a) { if (W(a,0x60) & 1) { if ((u32)W(a,0x68) > 2000) { W(a,0x64) = 100; W(a,0x68) = 0; } } else if (W(a,0x64) && !(W(a,0x60) & 3)) { if ((u32)W(a,0x64) >= 60) func_8012C824(W(W(a,0),8), W(a,0), 1); else func_8012C824(W(W(a,0),8), W(a,0), 0); func_801131F8(W(a,0) + 0x18); W(a,0x64) = 0; } }
