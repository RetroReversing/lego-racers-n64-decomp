#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void freeHeapBlock();
typedef struct { s32 a; s16 b, c, d, e; } S; void releaseBlockPair();
void func_80105548(u8 *a) { u8 *p = F(u8 *,a,0x10); S *s; if (p && W(a,0x2D48)) { F(VE,W(p,0),0xE0).f(p + F(VE,W(p,0),0xE0).d, W(a,0x2D48)); W(a,0x2D48) = 0; } s = (S *)(a + 0x2D54); s->a = 0; s->d = 0; s->c = 0; s->b = 0; releaseBlockPair(a + 0x30C8); }
