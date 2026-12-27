#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
typedef struct { s16 d; s16 i; void (*f)(void *, void *, s32, s32, s32, f32, f32, s32, s32); } VG;
void func_801012AC(u8 *a) { s32 pad[4]; u8 *o = F(u8 *,a,0); F(VG,W(o,0x12C),0xD8).f(o + F(VG,W(o,0x12C),0xD8).d, a + 0x1C, W(a,0x28), W(a,0x2C), 20, 1.0f, 1.0f, 0, 0); }
