#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
void freeHeapBlock();
void func_8011E944();
void func_800FE644(u8 *a) { func_8011E944(a); F(f32,a,0x7BC) = 50.0f; F(f32,a,0x764) = 0.100000001f; }
