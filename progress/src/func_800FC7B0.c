#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void freeHeapBlock();
void func_800FC9B8();
void func_800FC7B0(u8 *a) { W(a,0xD4) = 0; a[0] = 1; func_800FC9B8(a, 0, 0); W(a,0x140) = 0; W(a,0x14C) = 0; a[4] = 0; a[5] = 0; F(f32,a,0x100) = 0.0899999961f; F(f32,a,0x104) = 0.00444444409f; F(f32,a,0x108) = 0.0166666657f; }
