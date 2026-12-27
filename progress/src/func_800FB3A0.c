#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void freeHeapBlock();
typedef struct { s32 a; s16 b, c, d, e; } S;
static __inline__ void clr(S *s) { s->a = 0; s->d = 0; s->c = 0; s->b = 0; }
void func_800FB414();
void func_800FB3A0(u8 *a) { s32 i; i = 0; while (1) { if ((u32)i >= 3) break; clr((S *)(i * 12 + (s32)a + 0xC)); i++; } clr((S *)(a + 0x30)); clr((S *)(a + 0x3C)); func_800FB414(a); }
