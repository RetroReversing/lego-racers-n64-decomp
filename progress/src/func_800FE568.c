#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
typedef struct { s32 x, y, z; } V3;
typedef struct { f32 x, y, z; } VF3;
void func_8011E834(); void func_800FE7C4(void *, f32, s32);
void func_800FE568(u8 *a) { if (W(a,0x730) == 0) { func_8011E834(a); return; } if (!(W(a,0x6AC) & 8)) { func_800FE7C4(a, -0.003f, 250); W(a,0x6AC) |= 8; F(f32,a,0x65C) = 0; F(f32,a,0x66C) = 0; F(f32,a,0x660) = 6.0f; F(f32,a,0x664) = 3.0f; F(f32,a,0x668) = 0; } }
