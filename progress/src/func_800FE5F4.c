#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void func_8011E884();
void func_800FE5F4(u8 *a) { if (W(a,0x730) == 0) { func_8011E884(a); return; } F(f32,a,0x660) = 0; F(f32,a,0x664) = 15.0f; F(f32,a,0x668) = 0; W(a,0x6AC) &= ~8; }
