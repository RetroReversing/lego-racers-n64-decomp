#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
typedef struct { s32 x, y, z; } V3;
typedef struct { f32 x, y, z; } VF3;
typedef struct { s16 d; s16 i; void (*f)(void *, f32); } VF;
void func_800FDAA0(u8 *a) { if (!(W(a,0x6AC) & 0x80002)) { W(a,0x6AC) |= 0x10000; if (W(a,0x730)) F(f32,a,0x764) = 1.70000005f; { f32 v = 176.0f; F(f32,a,0x720) = v; F(f32,a,0x5F8) = 1.5f; F(VF,W(a,0xCC),0x38).f(a + F(VF,W(a,0xCC),0x38).d, v); } } }
