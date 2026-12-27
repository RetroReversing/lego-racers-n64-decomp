#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void freeHeapBlock();
void func_800FE4CC(u8 *a) { if (W(a,0x730)) { F(f32,a,0x764) = 4.5f; W(a,0x6AC) |= 0x30008; if (!(W(a,0x6AC) & 8)) { F(f32,a,0x65C) = 0; F(f32,a,0x66C) = 0; } F(f32,a,0x660) = 6.0f; F(f32,a,0x668) = 0; F(f32,a,0x664) = 3.0f; } }
