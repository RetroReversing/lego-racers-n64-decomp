#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
typedef struct { s32 x, y, z; } V3;
typedef struct { f32 x, y, z; } VF3;
typedef struct { s32 a; s16 b, c, d, e; } S; void freeMemBlock();
void func_80100DE0(u8 *a) { S *s = (S *)(a + 0x1C); u8 *p; s->a = 0; s->d = 0; s->c = 0; s->b = 0; W(a,0) = 0; W(a,0x28) = 0; if (W(a,8)) { p = F(u8 *,a,4); F(VE,W(p,0),0xD8).f(p + F(VE,W(p,0),0xD8).d, W(a,8)); W(a,8) = 0; } W(a,4) = 0; W(a,0xC) = 0; W(a,0x10) = 0; W(a,0x14) = 0; if (W(a,0x18)) { freeMemBlock(W(a,0x18)); W(a,0x18) = 0; } }
